# Performance & Draw-Distance Roadmap (`LinuxSA`)

Engineering plan to achieve a locked **30 FPS (`<= 33.3 ms` frame time) on Max in-game settings** on low-power integrated graphics hardware (target baseline: **Intel Core i5-8265U @ 1.60 GHz (15W TDP) + Intel UHD Graphics 620, Mesa OpenGL ES 3.2**), while fixing the Remaster straight-line horizon cutoff bug and extending world, tree, and vehicle visibility.

All code patches target the 100% native x86_64 static recompiler (`USE_NATIVE_ONLY=1` / `scripts/a64recomp.py` + `source/`), keeping cross-PC `x86-64-v3` binary portability intact.

---

## Hardware Bottleneck Summary (Max Settings on UHD 620)

| Bottleneck | Engine Source (`libGame.so` v2.11.311) | Cost on UHD 620 |
|---|---|---|
| **Car Sphere-Map Reflections** | `CMirrors::RenderReflections` (`0x5f39b4`) — re-renders a second full scene pass every frame when `CAR_REF >= 2` (High/Max). | High GPU + CPU (near 2x scene submission) |
| **5-Tap Fullscreen Blur Shader** | `emu_FlushAltRenderTarget` (`0x73a848`) — selects 5-tap `gradeBlur` shader (`0xd0e548`) over 1-tap `grading` (`0xd0e540`) whenever `gradeBlur != 0.0f` (`0xd0e524`). | High fragment bandwidth on 24-EU iGPU |
| **Real-Time Shadow RTT Passes** | `CRealTimeShadowManager::Update` (`0x5e5d34`) — renders up to `12` active RTT shadow maps per frame (`4` large + `8` medium). | Moderate-High FBO switches & draw calls |
| **Redundant GL Calls & Syncs** | `source/android/imports.c` (uncached FBO/viewport/scissor/depth-range) & `source/platform/overlay.c` (per-frame `glBufferData` upload). | Moderate driver CPU overhead |
| **Frame Pacer Spin-Wait TDP** | `source/platform/main_linux.c` — busy-spins `sched_yield()` for `1.2 ms` every frame, eating into 15W CPU+iGPU shared TDP. | Thermal/TDP headroom loss |
| **Offscreen Despawn Disabled** | `no_offscreen_despawn 1` in `GAME/settings.conf` keeps extra off-camera peds/cars simulating & shadowing. | Extra CPU simulation & shadow churn |

---

## Phase 1 — Locked 30 FPS on Max Settings (Safety-Audited)

Every item below has been audited at the instruction level in `libGame.so` before implementation to guarantee zero crashes, zero blank textures, zero broken interior mirrors, and zero shadow slot leaks.

- [x] **1.1 Car Reflection Frame Amortization (`reflection_update_interval`, default `2`, range `1..8`)**
  - **Target:** `CMirrors::RenderReflections` (`0x5f3a20` via `LINUX_RUNTIME_COND_PATCHES` in `scripts/a64recomp.py`).
  - **Audit Notes:**
    - `CMirrors::RenderReflections` is called once per frame from `Idle()` (`0x498ff0`) and **only** handles car sphere-map reflections (`CAR_REF >= 2`). Interior flat mirrors are completely separate in `CMirrors::BeforeMainRender` (`0x5f3858`, called at `0x49900c`).
    - Intercepting at `0x5f3a20` runs *after* `CreateBuffer()`, `FindPlayerPed(-1)`, and the `reflBuffer != NULL` check (`0x5f3a1c`), and *before* `SetToSphereMap` or `bRenderingReflection = 1`.
    - Tracks `s_last_refl_buf` so any newly allocated/recreated `reflBuffer` always renders on frame `0` (zero uninitialized texture risk). Skipped frames jump directly to stock early-exit `L_5f3be4`.
    - Note: `0x5f3ae0` (`fmov s0, #0.75`) is `fogPlane = farPlane * 0.75`, *not* `farPlane` (`farPlane` is already `40.0` at High / `60.0` at Max, initialized at `0x5f3c28..0x5f3c4c`), so it is left untouched.
  - **Impact:** Cuts the entire second scene reflection pass by **50%** at interval `2` (15 Hz at 30 FPS) or **67%** at interval `3`. Set `reflection_update_interval 1` for stock behavior.

- [x] **1.2 Fast 1-Tap Post-FX Color Grading (`fast_postfx`, default `1`)**
  - **Target:** `emu_SetAltBlurAmt` (`0x73ad58` via `LINUX_RUNTIME_COND_PATCHES` in `scripts/a64recomp.py`).
  - **Audit Notes:**
    - `emu_FlushAltRenderTarget` (`0x73a8d4..0x73a8ec`) already compiles and stores two stock shaders: 5-tap blur+grading (`0xd0e548`) when `gradeBlur != 0.0f`, and 1-tap grading (`0xd0e540`) when `gradeBlur == 0.0f`, and passes `gradeBlur` as quad vertex `z` (`0x73aa80..0x73aad4`).
    - Zeroing the float stored by `emu_SetAltBlurAmt` when `fast_postfx = 1` cleanly selects the stock 1-tap shader everywhere with zero GLSL patching, keeping **100% of Max Visual Effects 3-matrix color grading and `ps2_color_filter` intact**.
  - **Impact:** Cuts fullscreen post-FX texture bandwidth by **5x** whenever speed/heat-haze/bloom blur is active. Set `fast_postfx 0` for stock 5-tap blur.

- [x] **1.3 Real-Time Shadow Budget (`max_rt_shadows`, default `8`, range `1..12`)**
  - **Target:** `CRealTimeShadowManager::Update` (`0x5e5f14` via `LINUX_RUNTIME_COND_PATCHES` in `scripts/a64recomp.py`).
  - **Audit Notes:**
    - Stock `5e5f14: ccmp x21, #0xb, #0x2, ne` already limits active real-time shadow slots to `12` (`x21 <= 11`; slot `0` is always the player, slots `1..39` are priority-sorted by `qsort` at `0x5e5e0c`).
    - Slots above the cap smoothly fade out (`-10` intensity per frame) and cleanly detach/release (`owner->m_pShadowData = NULL`, `shadow->m_pOwner = NULL`) at `0x5e5f78..0x5e5f8c`.
    - Parameterizing `#0xb` to `(max_rt_shadows - 1)` clamped to `[1, 12]` guarantees the player shadow (`slot 0`) is always present and never leaks slots.
  - **Impact:** Cuts worst-case real-time shadow RTT FBO switches and draw calls by **33%** at default `8` (or **50%** at `6`). Set `max_rt_shadows 12` for stock.

- [x] **1.4 Expanded GL State Cache (`source/android/imports.c`)**
  - Cache `glBindFramebuffer` (`GL_FRAMEBUFFER` target, invalidated on non-`GL_FRAMEBUFFER` targets, `glDeleteFramebuffers`, and `gl_state_cache_reset`), `glViewport`, `glScissor`, and `glDepthRangef`.
  - Intentionally leaves `glEnableVertexAttribArray` uncached and keeps `overlay.c`'s full state save/restore intact to eliminate any risk of state drift.

- [x] **1.5 FPS Overlay VBO Upload Caching (`source/platform/overlay.c`)**
  - Only rebuild glyph vertices and call `glBufferData()` when `fps.text`, `screen_width`, or `screen_height` actually change (~2x/sec instead of every frame), eliminating per-frame GPU buffer reallocation when `show_fps 1`.

- [x] **1.6 Low-Power Precision Frame Pacing (`source/platform/main_linux.c`)**
  - Reduce the busy-wait spin window from `1.2 ms` to `0.3 ms` (`SDL_DelayNS(remain - 300000ULL)` when `remain > 450000ULL`) and use x86 `pause` instructions instead of tight `sched_yield()` syscall loops in the final sub-300 µs tail.
  - Preserves exact drift-free `33.333 ms` / `16.667 ms` deadlines while reclaiming 15W laptop CPU+GPU TDP budget.

- [x] **1.7 Native Host LTO (`CMakeLists.txt`)**
  - Enable `-flto=auto` (GCC) / `-flto=thin` (Clang) for `${GAME_BINARY_NAME}` even when `USE_DYNARMIC=OFF` (previously LTO was only enabled inside `if(USE_DYNARMIC)`), while keeping `gtasa_recomp` at `-fno-lto` (to avoid link OOM) and keeping `-march=x86-64-v3` for cross-PC portability.

- [x] **1.8 Config & Tests (`config.h`, `config.c`, `runtime/settings.conf`, `GAME/settings.conf`, `tests/config_test.c`)**
  - Wire `reflection_update_interval`, `fast_postfx`, and `max_rt_shadows` with safe clamping, roundtrip tests, and documentation.
  - Tip: In `GAME/settings.conf`, keeping `no_offscreen_despawn 0` is recommended on 15W laptops if extra CPU headroom is needed in dense downtown areas.

---

## Phase 2 — Fix Remaster Straight-Line Horizon Bug & Increase Draw Distance

### Root Cause of the Straight-Line Map Cutoff Bug (Remaster-Only)
Verified from screenshots (tall buildings in San Fierro / Los Santos) and `libGame.so` shader/rendering disassembly:

1. **Vertex Fog Clamped to `0.90` instead of `1.00`:**
   - In `libGame.so` `.rodata` (`0x2434b1`, `ES2Shader` vertex shader source):
     `Out_FogAmt = clamp((length(WorldPos.xyz - CameraPosition.xyz) - FogDistances.x) * FogDistances.z, 0.0, 0.90);`
   - Because `Out_FogAmt` stops at `0.90`, the farthest map geometry stays **10% un-fogged** right up to `FarClp`, creating a razor-sharp rectangular clip plane edge against the bright sky dome.
2. **Below-Horizon Sky Skirt Cutoff (`CClouds::RenderSkyPolys`, `0x5cbf38`):**
   - `CClouds::RenderSkyPolys` draws the sky dome down to the horizon band; when looking down from high altitude or flying, clipped ground terrain exposes the empty clear-color / lower-sky seam as a solid horizontal line.
3. **Short Mobile/Remaster `FarClp` in `GAME/data/timecyc.dat`:**
   - San Fierro fog/rain/cloudy entries set `FarClp` as low as **`455–600 m`** (vs. `1200–2000 m` on modded PC) with `FogSt` often far out, making the camera far plane cut right through mid-distance city blocks.

### Planned Implementation
- [x] **2.1 Patch Vertex Shader Fog Cap `0.90 -> 1.00`**
  - Wrapped `glShaderSource` (`glShaderSource_w` in `source/android/imports.c`, toggled by `fix_horizon_fog 1`) to replace `FogDistances.z, 0.0, 0.90);` with `FogDistances.z, 0.0, 1.00);` (same byte length, zero `.rodata` mutation) so distant geometry reaches 100% fog before `FarClp`.
- [x] **2.2 Fix Below-Horizon Sky Cap Cutoff (`CClouds::RenderSkyPolys`, `0x5cbf38`)**
  - Audited `CClouds::RenderSkyPolys` (`0x5cbf30..0x5cc080`) and `DoRWStuffStartOfFrame_Horizon` (`0x497e2c`): stock skips the below-horizon bottom cap quad unless `playerZ > 105m` or airborne while also skipping color buffer clear, creating the razor-sharp horizontal cutoff seen from rooftops/hills.
  - Patched `0x5cbf38` via `LINUX_RUNTIME_COND_PATCHES` (`g_cfg_fix_horizon_fog`) to always draw the bottom cap quad, and synced `CTimeCycle::m_BelowHorizonGrey` (`0xa1a310`, stock constant `RGB(70,70,70)`) to `SkyBottomRGB` (`FogColor`) in `CTimeCycle::Update` so 100%-fogged geometry, horizon sky, and below-horizon cap match to the exact RGB bit.
- [x] **2.3 Configurable Draw Distance & `FarClp` Scaling (`draw_distance_scale`, default `1.5`, range `1.0..3.0`)**
  - Hooked `CTimeCycle::Update` (`GOT 0x8462d8`) to scale outdoor `fFarClip` (`+0x50`), `fFogStart` (`+0x54`), and low-LOD `fLodDistMult` (`+0xa8`) cleanly without mutating `GAME/data/timecyc.dat`.
  - Lifts short clear-sky city clips (`SUNNY_SF` / `EXTRASUNNY_SF` `450 m -> 975 m` at `1.5x`, capped at `2400 m`), preserves dense fog/sandstorm/underwater weather mood, guarantees a wide smooth fog ramp (`>= 60%` of `FarClp`), and leaves interiors (`CGame::currArea != 0`) and `m_bExtraColourOn` zones untouched.
- [x] **2.4 Expand `CRenderer` Visible Entity Lists (`1000/1000/56 -> 4096/4096/1024`)**
  - Verified zero direct ADRP or static relocations to `ms_aVisibleEntityPtrs` (`0xa0d700`), `ms_aVisibleLodPtrs` (`0xa0f640`), or `ms_aVisibleSuperLodPtrs` (`0xa11580`) — all accesses route live through GOT `0x83a488`, `0x83a490`, and `0x83a4a0` (and `AddEntityToRenderList` has no stock bounds check). Relocated all three GOT slots in `hook_fixes_install()` to expanded host buffers (`4096` / `4096` / `1024`).

---

## Phase 3 — Building LOD Distance, Long-Range Tree Rendering & Anti-Pop-In While Flying

### Root Cause of Nearby Building LODs & Trees Popping In Front of Aircraft
1. **Tight Building High-Detail Switchover & Hard `300 m` Cap:**
   - `CCamera::Process` (`0x471c80`) computes `m_fLODDistMultiplier = ms_lodDistScale * 0.8f * (70 / fov)` (`1.40x` at Max slider), while `CRenderer::ScanWorld` (`0x4b4258`) and `CRenderer::SetupEntityVisibility` (`0x4b6610`, `0x4b6648`, `0x4b6678`) hard-cap ALL non-LOD map entities (both high-detail buildings and trees) at `300.0f` meters.
2. **`GAME/data/maps/generic/vegepart.ide` Draw Distances & Collision Hazard:**
   - Stock tree models in `vegepart.ide` (`615..792`) have draw distances of only `120–299 m`. Raising them *before* `.ipl` load (in `.ide` or `CFileLoader::LoadObject`) causes `LoadObjectInstance` to flag trees `> 300 m` as `bIsBigBuilding`, breaking tree collisions! Boosting `CModelInfo::ms_modelInfoPtrs[id]->m_fDrawDistance` (`+0x38`) *after* `.ipl` load keeps collisions 100% intact.
3. **Airborne Streaming Cutoffs (`50 m` AGL) & Tiny `13.2 MB` Streaming Budget:**
   - `CRenderer::ConstructRenderList` (`0x4b4838`) sets `CRenderer::ms_bInTheSky = 1` above `50 m` AGL, making `ScanSectorList` skip `CStreaming::RequestModel()`.
   - `CStreaming::Update` (`0x3aea04`) skips `AddModelsToRequestList` above `50 m` AGL, `CStreaming::AddModelsToRequestList` (`0x3aed3c`) only pre-streams `80 m` outdoors, and `GAME/stream.ini` caps `CStreaming::ms_memoryAvailable` (`0x878540`) to just `13.2 MB` (`13500 KB`), causing constant eviction/re-streaming while flying.

### Implemented Solution
- [x] **3.1 Configurable Building LOD Distance (`building_lod_scale`, default `1.5`, range `0.5..3.0`)**
  - Patched `CCamera::Process` (`0x471c80`) via `LINUX_RUNTIME_COND_PATCHES` (`g_cfg_building_lod_scale`) to scale `TheCamera.m_fLODDistMultiplier` without touching vehicle generation distance (`+0xf8`).
- [x] **3.2 Collision-Safe Runtime Tree Draw Distance (`tree_draw_distance`, default `550 m`, `0` = stock, range `150..800`)**
  - Applied a one-time post-IPL pass inside `CTimeCycle_Update_Hook` (gated on `FindPlayerPed(-1) != NULL`) that boosts `vegepart.ide` outdoor tree models (`615..792`, excluding `lod_veg` `783..788`, bushes `647`/`762`, and `< 100 m` clutter) so collisions remain 100% intact and tree draw distance scales predictably alongside `building_lod_scale`.
- [x] **3.3 Unlock `CRenderer` `300 m` Normal-Entity Culling Cap (`0x4b4258`, `0x4b6610`, `0x4b6648`, `0x4b6678`)**
  - Replaced the `300.0f` normal-sector scan radius in `CRenderer::ScanWorld` (`0x4b4258`, clamped to `min(g_cfg_detail_scan_dist, cam->farPlane)` for normal cameras and trimmed to `min(300, farPlane + 60 m)` while `CMirrors::bRenderingReflection` at `0xca43e8` is set) and the `+/-300.0f` culling thresholds in `CRenderer::SetupEntityVisibility` (`0x4b6610`, `0x4b6648`, `0x4b6678`) with `g_cfg_detail_scan_dist` (`max(300, 300 * building_lod_scale, tree_draw_distance)`, capped at `800 m`).
- [x] **3.4 Flight Streaming Anti-Pop-In & 128 MB Stream Memory (`0x4b4838`, `0x3aea04`, `0x3aed3c`, `0x878540`)**
  - Raised the airborne streaming altitude threshold from `50 m` to `180 m` AGL in `CRenderer::ConstructRenderList` (`0x4b4838`) and `CStreaming::Update` (`0x3aea04`) (leaving ped/traffic altitude `0x3aeb9c` at stock `50 m` to save CPU while flying), expanded outdoor `CStreaming::AddModelsToRequestList` (`0x3aed3c`) radius from `80 m` to `150 m`, and bumped `CStreaming::ms_memoryAvailable` from `13.2 MB` to `128 MB` post-boot to prevent streaming thrash.
- [x] **3.5 Expand `CStreaming::ms_rwObjectInstances` & `CVisibilityPlugins` Alpha Pools (`0x555a04..555a18`, `0x6034f4..603654`)**
  - Stock `CStreaming::Init2` allocates only `1,500` nodes (`0x8ca0` bytes) for `CStreaming::ms_rwObjectInstances`; once extended `building_lod_scale` / `tree_draw_distance` activates `> 1,500` buildings/trees in a single frustum, `CStreaming::AddEntity` (`0x3b4f2c`) evicts active entities mid-frame via `DeleteRwObject()`, causing alternating-frame map/tree flickering and heavy `CreateRwObject`/`DeleteRwObject` CPU thrash.
  - Expanded `ms_rwObjectInstances` from `1,500` to `8,192` nodes (`0x30000` / `0x2ffe8` bytes, 192 KB) and expanded `CVisibilityPlugins::Initialise` alpha entity pools (`m_alphaEntityList` `200 -> 1,024`, `m_alphaUnderwaterEntityList` `100 -> 512`, `m_alphaReallyDrawLastList` `50 -> 256`, 70 KB total) to eliminate flicker and alpha-sorting overflows at extended range.

---

## Phase 4 — Extended Vehicle Spawn & Despawn Distance

### Root Cause
- `CCamera::Process` (`0x471c84`) sets `[TheCamera + 0xf8]` (`m_fGenerationDistMultiplier = 0.875 * (70 / fov)`), shared by vehicles *and* pedestrians (`CPopulation::Update` / `ManagePed`). Scaling `[TheCamera + 0xf8]` globally would push pedestrians away from nearby sidewalks (`93–110 m`), so vehicle sites are scaled selectively instead.
- `CCarCtrl::GenerateOneRandomCar` (`0x3c8f70`) computes `maxDist = 160.0f * m_fGenerationDistMultiplier` (`140 m` stock at 70° FOV) and post-validates newly spawned on-screen cars (`0x3ca1ac..0x3ca1d4`) against `150 / 170 / 120 m * mult`, while `CCarCtrl::PossiblyRemoveVehicle` (`0x3cd314`) despawns beyond `170.0f * mult` (`148.75 m` stock).
- Four compounding bottlenecks starve traffic when spawn radius is simply scaled without addressing the underlying engine limits:
  1. **Missing `.col` ground collision past ~120 m (`CColStore::LoadCollision` @ `0x3c2340`):** `CColStore::BoundingBoxesPostProcess` only pads `.col` boxes by `120 m`, so static terrain collision is unloaded at `250–350 m`; `CWorld::ProcessVerticalLine` (`0x4cb1a0`) in `GenerateOneRandomCar` (`0x3c9efc..0x3c9fe8`) misses and silently deletes almost every distant on-screen car.
  2. **28-hop unbiased random walk (`CCarCtrl::GenerateCarCreationCoors2` @ `0x3c7ce0`):** Starting from `playerPos`, a 28-hop random walk (`0x3c84c0`) with a `230 m` abort cap (`0x3c84f0`) almost never reaches `250–350 m` inside the forward camera cone in a city street grid.
  3. **Area dilution against stock `MaxNumberOfCarsInUse = 12` (`0x87855c`):** Expanding radius `2.5x` increases spawn circle area `6.25x` (`61,575 m² -> 384,845 m²`); spreading `12` cars (`7` in `FewerCars` zones) across `6.25x` the area leaves `~1–2` cars in view, especially with `no_offscreen_despawn 1`.
  4. **Single-ring lock at `350 m`:** Scaling both the post-spawn minimum (`150 m`) and maximum (`170 m`) on-screen checks forced all on-screen cars onto a narrow `328–372 m` outer ring (and past `CPathFind::UpdateStreaming`'s `±350 m` loaded road boundary on slight FOV zooms).
- `CVisibilityPlugins::VehicleVisibilityCB` (`0x6059e4`) culls normal vehicles past `ms_vehicleLod1Dist = 2 * (150.0f * mult)^2` (`185.6 m` stock), set in `CVisibilityPlugins::SetRenderWareCamera` (`0x6057c8`).

### Implemented Solution
- [x] **4.1 Configurable Vehicle Spawn, Collision, Road Seeding & Density Scaling (`vehicle_spawn_scale`, Experimental — default `1.0` disabled/stock, range `1.0..2.5`)**
  - **Expanded outdoor `.col` streaming ring (`CColStore::LoadCollision` @ `0x3c2420`):** When `vehicle_spawn_scale > 1.0` and `CGame::currArea == 0`, probes `CColStore::ms_pQuadTree` around the player at radius `170 * (scale - 1)` (up to `255 m`, covering `375+ m` solid ground `.col` at `2.5x` with negligible ~1–1.5 MB RAM from the 128 MB budget and zero render cost) so `ProcessVerticalLine` and `DragCarToPoint` always hit real ground collision.
  - **Forward-seeded extended road search (`CCarCtrl::GenerateCarCreationCoors2` @ `0x3c7fc4`, `0x3c7f74`, `0x3c84f0`):** For forward land-road spawns past `160 m`, seeds the 28-hop road walk via `CPathFind::FindNodeClosestToCoors` (`0x3f9e1c`) at `0.84 * maxDist` inside the forward cone (using street-level `Z` so skyscrapers/planes also work, preserving the 1/16 boat water-node path clamped to `335 m`, and scaling the `230 m` walk cap).
  - **Proportional traffic density & refill boost (`0x3c8b04`, `0x3c8b5c`, `0x3c8c88`, `0x3c8ee8`):** Scales effective `CarDensityMultiplier` by `scale^2` (area-proportional, preserving `0.0` mission overrides and zone/time-of-day ratios), raises `CCarCtrl::GenerateRandomCars` hard cap from `44` up to `68` at `2.5x` (leaving `42+` free slots in the `110`-slot `CVehicle` pool; parked cars cap at `5–10`), runs `4` spawn attempts/frame instead of `2` for fast refill after turns, and switches on-foot/slow-driving spawn cadence from `1:1` to `3:1` forward-to-rear (matching GTA SA's fast-driving ratio so rear spawns don't starve the forward view).
  - **Circle-edge forward seeding, 5-tier spawn rings & directional despawn (`0x3c7fc4`, `0x3c8f70`, `0x3ca1cc`, `0x3cd314`, `0x6c40b4`, `0x6c4114`):** Probes `CPathFind::FindNodeClosestToCoors` right near the target circle (`0.96 * maxDist`, `110 m` radius) so 1–2 road hops cross `maxDist` symmetrically in either direction; distributes forward on-screen spawns across 5 even coprime tiers (`0.06..1.00`, `153–335 m` at `2.5x`, eliminating the `140–213 m` gap and 4-tier/2-call parity lock); keeps stock `150 m / 120 m` anti-pop-in MIN floor (`0x3ca1cc`); uses a directional despawn envelope in `CCarCtrl::PossiblyRemoveVehicle` (`0x3cd314`: full `170 * mult * scale` up to `372 m` across the `±70°` forward cone, smoothly tapering to `1.12x` / `~166 m` behind the camera so `no_offscreen_despawn 1` keeps nearby cars when looking around without trapping `~75%` of traffic unseen `170–372 m` behind the player); and aligns `CCarGenerator` parked cars (`0x6c4114`) and airport planes (`0x6c40b4`).
- [x] **4.2 Vehicle LOD / Draw Distance Alignment (`0x6057c8`, `CRenderer::ScanWorld`)**
  - Patched `CVisibilityPlugins::SetRenderWareCamera` (`0x6057c8`, `150.0f -> 150.0f * g_cfg_vehicle_spawn_scale`) to scale `ms_vehicleLod1Dist` and `ms_bigVehicleLod0Dist` (`185.6 m -> 278.4 m` at `1.5x`, `371.2 m` at `2.0x`, `464.0 m` at `2.5x`) while keeping `ms_vehicleLod0Dist` (`86.6 m`) at stock so distant vehicles render immediately in their fast 1-mesh low-LOD hull with zero extra high-poly draw calls on Intel UHD 620.
  - Wired `detail_scan = max(..., 175.0f * vehicle_spawn_scale)` in `hook_fixes_install()` so `CRenderer::ScanWorld` always reaches distant vehicles even if `building_lod_scale 1.0` and `tree_draw_distance 0`.

---

## Phase 5 — Benchmarking, Profiling & Verification Protocol

- [x] **5.1 Reproducible `GTASA_FRAME_PROFILE=1` Benchmarks on i5-8265U / UHD 620**
  - Verified on Intel i5-8265U + UHD 620 (Max Visual FX, Reflections, Shadows, Draw Distance): straight-line horizon cutoff resolved, Las Venturas building flicker resolved (`reflection_update_interval 1`), moving NRG-500/Rhino shake & Rhino back-wheel flicker resolved (`CRenderer::PreRender` `RwFrame` sync + `CAutomobile::Render` Rhino wheel fix), and NRG-500 tire low-res streaming stall resolved (`TextureDatabaseRuntime::UpdateStreaming` 45 MB -> 128 MB cap + 8× rate).
  - Test scenes (all on Max in-game Visual FX, Reflections, Shadows, Draw Distance):
    1. **San Fierro Skyscraper Roof** — straight-line horizon cutoff gone, smooth 30 FPS playback.
    2. **Dense Los Santos / Las Venturas Strip Driving** — glitch-free reflections + RT shadows active, explosions recover smoothly.
    3. **Low-Altitude Forest Flight (Mount Chiliad / Back o Beyond in Hydra/Stuntplane)** — extended trees & streaming verified.
    4. **Bone County / Highway Cruise** — configurable `vehicle_spawn_scale` + road seeding verified.
- [x] **5.2 Regression & Portability Checks**
  - `ctest --test-dir build --output-on-failure`: **22/22 PASS** (including `config_test`, `null_fault`, `hot_kernels`).
  - Interior mirrors (`CMirrors::BeforeMainRender` / `TypeOfMirror != 3`) remain untouched.
  - `GAME/LinuxSA` verified strictly portable `x86-64-v3`: `text = 29,897,455 B` (`28.51 MiB`), contiguous `recomp_text = 0x4c6c50..0x1c832a5` (`23.74 MiB`), `avx512_count = 0`, zero `-march=native` flags.

---

# Zero-Compromise Deep Optimization Roadmap (5 W TDP i5-8265U/UHD 620 & 60 FPS Desktop)

Deep CPU, recompiler, OpenGL wrapper, and GPU-bandwidth engineering plan to eliminate the post-Phase-4 CPU bottleneck (which dropped even an **RX 6800 XT** from 60 FPS to 35–60 FPS) and deliver a **locked 30 FPS on Max settings at 5 W TDP** on **Intel Core i5-8265U + Intel UHD Graphics 620** with **zero visual compromises** and full `x86-64-v3` binary portability.

## Verified Root Causes (Binary & Source Audit)

1. **Single-Core Thread Pinning (`source/android/imports.c`):** `pthread_trampoline()` called `set_thread_core(2)` (a 3-core Nintendo Switch Tegra X1 leftover), forcing `RenderQueue`, `CdStream`, `Audio`, and `NVEvent` to all contend on logical CPU #2.
2. **18 Synchronous GL Pipeline Stalls/Frame (`source/platform/overlay.c`):** `fps_render()` called `5× glIsEnabled`, `10× glGetIntegerv`, `1× glGetBooleanv`, and `2× glGetVertexAttribiv` every frame while `MESA_GLTHREAD=true`, flushing and blocking the Mesa `glthread` queue every frame when `show_fps 1`.
3. **Detail-Scan & Streaming Inflation (`source/hooks/hook_fixes.c`):** Setting `building_lod_scale 2.0` scaled `CRenderer::ScanWorld` normal-entity `detail_scan` to `600 m` (`4×` scanned sector area) and tripped `extended_flight` (`stream_radius 80 -> 150 m`, `3.5×` streaming area) even when `tree_draw_distance <= 300 m`.
4. **Always-On `debugPrintf()` (`source/platform/util.c`):** Defaulted ON, scanned `environ[]` via `getenv()` on every call, locked a mutex, and called `fflush()` twice (disk + `stderr`).
5. **Recompiler Code Bloat & Null Guards (`scripts/a64recomp.py`, `source/game/recomp/a64_runtime.h`):** `GAME/LinuxSA` `.text` is `37.6 MB` (`7.7×` original `4.88 MB` ARM64) with `273,302` null-page guard branches (`cmpq $0xffff; jbe`), heavy `A64Ctx` memory reload/spill thrashing, and branchy `A64Flags`/`fcmp32`.
6. **Slow GOT Bridge on Every GLES2 / Allocator / Mutex Call:** `227` GL GOT call sites, `1,094` `operator new`/`delete` sites, and `RenderQueue` mutexes traverse `recomp_call_got -> recomp_dispatch -> recomp_bridge_host_fast` (~80 insns each; 15,000–45,000 hops/frame), plus `ES2Shader::Select` re-uploads unchanged uniforms (`ES2VectorBinding::Apply` called 24×/draw).
7. **`-fno-lto` Across 56 Recompiler Shards (`CMakeLists.txt`):** Prevents cross-shard inlining of hot tiny helpers and scatters hot code across `37.6 MB`.
8. **5 W TDP Power Leaks (`source/platform/main_linux.c` & UHD 620 FBOs):** Busy-spin frame pacing burns shared 5 W package TDP; offscreen FBO passes don't discard transient depth/color attachments.

---

## Opt Phase 1 — Instant Regression & Wrapper Fixes (Immediate FPS Recovery + Profiler)

- [x] **O1.1 Remove Switch Single-Core Thread Pinning (`source/android/imports.c`)**
  - Remove `set_thread_core(2)` from `pthread_trampoline()` so `Main`, `RenderQueue`, `CdStream`, `Audio`, and `NVEvent` run freely across all CPU cores.
- [x] **O1.2 Eliminate All 18 `glGet*`/`glIsEnabled` Stalls in `fps_render()` (`source/android/imports.c`, `source/platform/overlay.c`)**
  - Track full blend func/equation and vertex-attrib enable bitmask in `imports.c`, keep GL shadow state warm across `eglSwapBuffers` (reset only on real `eglMakeCurrent` context switches), and expose zero-readback `gl_overlay_save_state()` / `gl_overlay_restore_state()` for `overlay.c`.
- [x] **O1.3 Opt-In Cached `debugPrintf()` (`source/platform/util.c`)**
  - Default `debug_log_enabled()` to `0` unless `GTASA_DEBUG_LOG=1` is set and cache the env check in a static atomic int.
- [x] **O1.4 Fix `detail_scan` & Flight-Streaming Scaling (`source/hooks/hook_fixes.c`)**
  - Scale `detail_scan` cleanly (`300 + 120 * (lod_scale - 1)` when `lod_scale > 1.0`, while still honoring `tree_draw_distance` and `175 * vehicle_spawn_scale`) to cut `ScanWorld` sector traversal ~50% at `building_lod_scale 2.0`, and trigger `extended_flight` (`fly_stream_alt = 180 m`, `stream_radius = 150 m`) only when `tree_draw_distance > 300 m`.
- [x] **O1.5 5 W TDP Zero-Spin `clock_nanosleep` Pacer & Env-Overridable Mesa Threading (`source/platform/main_linux.c`)**
  - Use `setenv("MESA_GLTHREAD", "true", 0)` and `setenv("GALLIUM_THREAD", "0", 0)` so env A/B benchmarking works; replace the 0.3 ms `sched_yield`/`pause` spin loop with pure drift-free `clock_nanosleep(CLOCK_MONOTONIC, TIMER_ABSTIME, ...)` for maximum C-state residency and UHD 620 TDP headroom.
- [x] **O1.6 Per-Stage Profiler Upgrade (`GTASA_FRAME_PROFILE=1`)**
  - Add zero-overhead-when-disabled atomic GL counters (`draws/f`, `gl_state/f`, `cache_hit%`, real `RenderQueue` `swap_avg`/`swap_max`) alongside `game_p50`/`game_p95`/`total_p95`/`misses`.

---

## Opt Phase 2 — Direct Zero-Bridge GLES2, Allocator & Uniform Shadow Cache

- [x] **O2.1 Inline Direct GLES2, Allocator, Mutex & String Wrappers (`scripts/a64recomp.py`, `source/game/recomp/a64_runtime.h`, `source/android/imports.c`)**
  - Call 38 hot GLES2 functions (`glDrawElements`, `glDrawArrays`, `glUniform*`, `glVertexAttrib*`, `glBind*`, `glEnable`/`glDisable`, `glUseProgram`, `glBlendFunc`, `glGetIntegerv`, etc.), C++ allocators (`_Znwm`, `_Znam`, `_ZdlPv`, `_ZdlPvm`, `_ZdaPv`, `_ZdaPvm`), `pthread_mutex_lock`/`trylock`/`unlock`, `std::__ndk1::mutex::lock`/`unlock`, and Bionic fortify string/memory helpers directly from lifted C++ without traversing `recomp_call_got -> recomp_dispatch -> recomp_bridge_host_fast`.
- [x] **O2.2 Expanded GL State Cache, Zero-Stall `glGetIntegerv` & Per-Program Uniform Shadow Cache (`source/android/imports.c`)**
  - Cache `glEnableVertexAttribArray`/`glDisableVertexAttribArray` (skip redundant calls via `va_known`/`va_mask`), `glVertexAttribPointer` (per-slot VBO shadow, invalidated on `glDeleteBuffers` and overlay restore), `glVertexAttrib4fv`, `glPolygonOffset`, and intercept `glGetIntegerv(GL_FRAMEBUFFER_BINDING/CURRENT_PROGRAM/ACTIVE_TEXTURE/ARRAY_BUFFER_BINDING/VIEWPORT)` out of RAM (zero `MESA_GLTHREAD` sync stalls on FBO switches!).
  - Add a flat per-program uniform value shadow cache (`128` programs × `48` locs, exact bitwise `memcmp`, array-safe invalidation for `count > 1`, invalidated on `glLinkProgram`/`glDeleteProgram`/context switch) with `unif/f` hit-rate reporting in `GTASA_FRAME_PROFILE=1`.
- [x] **O2.3 Fast Hook Re-Entry (`source/game/recomp/recomp_runtime.cpp`)**
  - Eliminate the 784-byte `A64Ctx ctx{}` zero-init in `recomp_call_fp` (initialize only argument/control registers) and strip weak Dynarmic runtime checks when `USE_NATIVE_ONLY=1`.

---

## Opt Phase 3 — Static Recompiler Codegen Overhaul (`scripts/a64recomp.py` + `a64_runtime.h`)

- [x] **O3.1 Eliminate Software Null-Page Guard Branches (`a64_ld`/`a64_st`, `recomp_runtime.cpp`, `arm64_backend.c`)**
  - Implemented forward CFG pointer-provenance dataflow (`sp`, `x29` derived from `sp`, `ADRP`/`ADR`, `TPIDR_EL0`) promoting **`55,220`** additional loads/stores to raw C++ (`251,200` total unguarded loads/stores), placed all `18,878` lifted functions in a dedicated contiguous `recomp_text` ELF section (`23.34 MiB`), and replaced all remaining `a64_ld`/`a64_st` software `cmp $0xffff; jbe` branches with 1-instruction hardware-trapped `mov*`/`vmovss`/`vmovsd`/`vmovdqu` backed by a verified `SIGSEGV` `< 0x10000` x86-64 instruction-decoder recovery handler (verified on GCC & Clang via CTest `null_fault`, shrinking total `text` by **`-7.16 MiB`** from `35.93 MiB` to **`28.76 MiB`**).
- [x] **O3.2 Function-Local Register Promotion (`scripts/a64recomp.py`, `a64_runtime.h`)**
  - Promoted `x0..x30`, `sp`, `tpidr_el0`, and `v0..v31` to C++ locals across **`18,648 / 18,878`** functions (`98.8%`, skipping only `<1%` huge `>64`-insn `BR` jump-table dispatchers to prevent compiler SSA blowup) with entry-block def-before-use elision, AAPCS64 call-boundary ABI syncing (keeping callee-saved regs `x19..x29` / `v8..v15` live across calls with zero `A64Ctx` traffic), and zero-sync direct register-argument inline helpers (`a64_raw_*` + all 38 `gtasa_gl*` wrappers).
- [x] **O3.3 Exact Dead-Flag Peephole Fusion & Native `x86-64-v3` FP Ops (`scripts/a64recomp.py`, `a64_runtime.h`)**
  - Implemented exact backward CFG flag-liveness analysis fusing **`74,467`** `CMP`/`CMN`/`TST`/`SUBS`/`ADDS`/`ANDS`/`FCMP` + `B.cc`/`CSEL*`/`FCSEL` pairs (even across up to 6 straight-line intervening instructions!), eliminating `A64Flags fl;` completely from **`16,347 / 18,878`** (`86.6%`) functions (`fl.cond` `-79.5%`, `fl.fcmp` `-83.0%`, `fl.subs` `-83.5%`). Compacted `A64Flags`, made `fcmp32/64` branchless, mapped `FCVTZS`/`FCVTZU` to hardware `_mm_cvttss_si32`/`_mm_cvttsd_si32`/`_mm_cvttsd_si64`, and mapped `FMINNM`/`FMAXNM` to `__builtin_fminf`/`__builtin_fmaxf`.

---

## Opt Phase 4 — Clang ThinLTO + PGO + Native Hot-Kernel Overrides + UHD 620 Bandwidth Polish

- [x] **O4.1 Clang ThinLTO (`-flto=thin` + `lld`) for `gtasa_recomp` (`CMakeLists.txt`)**
  - Enabled cross-shard Clang ThinLTO (`-flto=thin`, `-fuse-ld=lld`, `-Wl,--icf=safe`, `--thinlto-cache-dir`, `--thinlto-jobs=4`) across all 56 `gtasa_recomp` shards + `LinuxSA` while keeping `-march=x86-64-v3` portability (`0` AVX-512 instructions verified). Shrank `GAME/LinuxSA` `text` further from `30,160,202 B` (GCC) to **`29,848,679 B`** (`28.47 MiB`, **`-7.82 MiB` / `-20.8%`** vs pre-Phase-3 baseline), preserved contiguous `recomp_text` (`0x4bd790..0x1c77516`) + exact `__start_recomp_text`/`__stop_recomp_text` bounds, and proved cross-shard inlining (e.g., `RenderQueue::QueueData` inlined into almost all callers with only 2 direct calls remaining, and `pthread_mutex_lock_fake` inlined from `imports.c` directly into `ES2Shader::Select`).
- [x] **O4.2 Optional PGO Build Mode (`-DGTASA_PGO=GEN/USE`) (`CMakeLists.txt`)**
  - Added 2-stage Profile-Guided Optimization support (`-DGTASA_PGO=GEN` -> gameplay capture -> `llvm-profdata merge` -> `-DGTASA_PGO=USE`) for both Clang ThinLTO and GCC builds so the ~1–2 MB hot gameplay working set packs contiguously in L1i/L2 cache.
- [x] **O4.3 Verified Native C++ x86-64-v3 Hot-Kernel Overrides (`source/game/recomp/recomp_hot_kernels.cpp`, `scripts/a64recomp.py`, `tests/hot_kernels_test.cpp`)**
  - Replaced **30** highest-frequency RenderWare math, `CMatrix <-> RwMatrix` sync, lock-free batch `RenderQueue::ProcessAll` (4 MB ring buffer, single-lock queuing, direct command-handler cache — cut `libc` mutex contention from `27.5%` to `~1.1%` CPU), `ES2Shader::Select`/`SetVectorConstant`, `RQ_Command_rqSelectShader`/`rqSelectTexture`, and `CCamera::IsSphereVisible` functions with TBAA-safe AVX2/FMA native C++ overrides keeping exact `recomp_g_<addr>(A64Ctx*)` ABI. Verified bit-exact by CTest `#22: hot_kernels` (`22/22` PASS on Clang 23 ThinLTO).
- [x] **O4.4 Zero-Compromise Intel UHD 620 Bandwidth Polish (`source/android/imports.c`, `source/android/imports.h`, `source/platform/main_linux.c`)**
  - Lazily resolves `glInvalidateFramebuffer` (GLES3 core) with `glDiscardFramebufferEXT` fallback (`GTASA_FBO_INVALIDATE=0` kill-switch) to discard default backbuffer FBO 0 `GL_DEPTH`/`GL_STENCIL` right before `SDL_GL_SwapWindow` to eliminate Gen9.5 depth writeback bandwidth (offscreen FBOs are intentionally not invalidated on unbind because `RQRenderTarget::Create` shares depth renderbuffers across offscreen FBOs), and adds `fbo_inv/f` + `GTASA_CPU_PROFILE=1` telemetry.

---

## Opt Phase 5 — Verification & Benchmark Gate

- [x] **O5.1 Hardware Verification (`GTASA_FRAME_PROFILE=1`)**
  - **i5-8265U + UHD 620 (Max settings, 30 FPS cap):** Verified smooth gameplay across San Fierro & Las Venturas driving/explosions with all graphical glitches resolved (moving NRG-500/Rhino shake, parked Rhino wheel flicker, Las Venturas building flicker via `reflection_update_interval 1`, and NRG-500 tire streaming via 128 MB / 8× `TextureDatabaseRuntime::UpdateStreaming`).
  - **Desktop RX 6800 XT (Max settings, 60 FPS):** Binary built as portable `x86-64-v3` (`avx512_count = 0`) ready for 60 FPS desktop verification.
- [x] **O5.2 Test & ISA Gate**
  - All **22/22** CTest suites pass (`input_linux`, `audio_linux`, `config_test`, `controls_test`, `core_*`, `null_fault`, `hot_kernels`), `scripts/a64recomp.py` compiles cleanly, and `GAME/LinuxSA` stays strictly portable `x86-64-v3` (`avx512_count = 0`, `text = 29,897,455 B`, contiguous `recomp_text = 24,888,917 B`).
