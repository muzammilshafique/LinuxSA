# Technical Fixes Reference

This document records the root causes and native hook/recompilation fixes implemented for **GTA: San Andreas Linux** (`libGame.so` ARM64 v2.11.311).

---

## 1. Flying VTOL Controls (Hydra)

### Problem
In the Android port, pressing `2` retracted/deployed the Hydra's landing gear (`HID_MAPPING_TOGGLE_LANDING_GEAR = 102`), but there was no working PC keyboard control to rotate the VTOL thrusters between **Vertical Hover** and **Forward Jet Flight**. Additionally, several flight and aircraft `HIDMapping` enum IDs in the PC default table did not match `libGame.so` v2.11.311's actual `CHID::CHID()` (`0x728f3c`) enum layout.

### Root Cause
1. **Android `CPlane::ProcessControlInputs()` (`0x6cc7c8`) thruster logic:**
   * Stock Android code tracks thruster direction in a global integer `s_HydraThrustDir` at `libGame.so + 0x884b78` (`+1` = rotate nozzles down toward `5000` for VTOL hover, `-1` = rotate nozzles back toward `0` for forward jet flight).
   * Stock `CPlane::ProcessControlInputs()` only toggles `s_HydraThrustDir` on `CHID::IsReleased(87)` (`MAPPING_FLIGHT_DESCEND`), which conflicts with `S` (descend/brake) and completely ignores standard PC thruster keys (`Num 8` / `Num 2`).
2. **Misaligned `HIDMapping` enum IDs:**
   * Aircraft controls (`MAPPING_FLIGHT_ASCEND = 86`, `MAPPING_FLIGHT_DESCEND = 87`, `MAPPING_FLIGHT_PRIMARY_ATTACK = 88`, `MAPPING_FLIGHT_SECONDARY_ATTACK = 89`, `MAPPING_FLIGHT_ALT_* = 90..93`, `HID_MAPPING_TOGGLE_LANDING_GEAR = 102`) were previously bound to wrong IDs, and `Num 8` / `Num 2` were bound to `VEHICLE_STEER_Y` (`25`), causing thruster keys to pitch the aircraft instead of rotating nozzles.

### Fix
* **Vtable hook on `CPlane::ProcessControlInputs`** (`source/hooks/hook_fixes.c`, `_ZTV6CPlane` slot `0x831450` → `CPlane_ProcessControlInputs_Hook`):
  * Checks if the plane is a Hydra (`*(uint16_t *)(plane + 0x32) == 520`) and input is in Keyboard+Mouse mode (`CHID::GetInputType() == 2`).
  * Synchronizes initial `s_HydraThrustDir` from the Hydra's current thruster angle (`*(uint16_t *)(plane + 0xa88) >= 2500 ? +1 : -1`) whenever entering a new Hydra so freshly spawned Hydras remain in hover mode.
  * Reads physical key/mouse states directly from `pGameKeys` / `pGamePointers`:
    * **`Num 8`** (`OSKey 87`) or **`8`** (`OSKey 22`) → Forward Jet Fly mode (`dir = -1`, nozzles rotate toward `0`)
    * **`Num 2`** (`OSKey 94`) or **`9`** (`OSKey 23`) → Vertical VTOL Hover mode (`dir = +1`, nozzles rotate toward `5000`)
    * **`Left Alt`** (`OSKey 67`) or **`Right Mouse Button`** (just-pressed) → Toggle Fly ↔ Hover (`dir = -dir`)
  * Writes `dir` to `s_HydraThrustDir` before calling stock `CPlane::ProcessControlInputs` and restores `dir` immediately afterward so releasing `S` (`MAPPING_FLIGHT_DESCEND`) cannot accidentally flip the thruster mode.
  * Leaves Gamepad and Touch modes completely untouched so stock controller controls work natively.
* **Corrected native `HIDMapping` bindings** (`source/platform/controls.c`, `s_pc_defaults[]`):
  * Aligned all aircraft mappings to the exact `CHID::CHID()` enum IDs (`86`–`93`, `102`).
  * Removed `Num 8` / `Num 2` from `VEHICLE_STEER_Y` (`25`) and `Num 2` from `TOGGLE_LANDING_GEAR` (`102`) so landing gear (`2` / `G`), pitch (`Up` / `Down`), and VTOL thrusters (`Num 8` / `Num 2` / `8` / `9` / `LAlt` / `RMB`) do not collide.

| Action | Keys (Keyboard + Mouse) |
| :--- | :--- |
| Forward Jet Flight (thrusters back) | `Num 8` or `8` |
| Vertical VTOL Hover (thrusters down) | `Num 2` or `9` |
| Toggle Fly ↔ Hover | `Left Alt` or `Right Click` |
| Landing Gear | `2` or `G` |
| Ascend / Descend | `W` / `LShift` and `S` |
| Pitch / Yaw | `Up` / `Down` and `Q` / `E` (or `Num 4` / `Num 6`) |
| Flares / Missiles | `LMB` / `E` and `LCtrl` / `Space` / `Q` |

---

## 2. San Fierro Spinning Crane

### Problem
In Doherty, San Fierro (and other crane locations when loading 32-bit/PC saves), the massive 40-meter tower crane arm (`TwrCrane_M_01`, model ID `1384`) spins continuously on its own like a floating weapon pickup, even when the player is not operating it.

### Root Cause
In Android 64-bit `libGame.so` v2.11.311:
1. `CEntity::m_nFlags` grew from 4 bytes (32-bit/PC) to 8 bytes (64-bit), shifting `CObjectSaveStructure::m_nObjectFlags` to offset `+0x2a`.
2. When loading a 32-bit/PC save file, `CObject::Load` misreads bytes `05 00 00 00` from `0x00050000` into `m_nObjectFlags` (`obj + 0x1a4`), setting **bit 0 (`bIsPickup = 1`)** on dozens of world/mission `CObject` instances—including the San Fierro tower crane arm (`TwrCrane_M_01`, model `1384`).
3. Because `TwrCrane_M_01` also has `m_bHasPreRenderEffects = 1` (for its red aircraft warning beacon 2dfx), `CEntity::PreRender()` sees `bIsPickup == 1` and invokes `CPickups::DoPickUpEffects(crane)` every frame, rotating the crane arm continuously like a floating pickup.

### Fix
Implemented a two-layer cure in `source/hooks/hook_fixes.c`:
1. **Sanitize and heal on save load — `CPools::LoadObjectPool` GOT hook (`0x849e20` → `CPools_LoadObjectPool_Hook`):**
   * After stock `CPools::LoadObjectPool()` finishes, iterates all active slots in `CPools::ms_pObjectPool` (`libGame.so + 0xa019e0`, stride `0x220`).
   * For every mission object loaded by `CObject::Load` (`*(uint8_t *)(obj + 0x1a0) == 2`), clears the corrupted `bIsPickup` flag (`*(uint32_t *)(obj + 0x1a4) &= ~1U`), since real pickups live in `BLOCK[18]`, never in `ObjectPool`.
   * If a `TwrCrane_M_01` (model `1384`) was already saved mid-spin, finds its paired stationary `LODCrane_M_01` (model `1403`) at the same world position (`dist² < 1.0`) and copies its 3×3 orientation matrix (`0x2c` bytes) to immediately realign the crane arm.
2. **Runtime pickup-effect guard — `CPickups::DoPickUpEffects` (`0x843b30`) & `CPickups::DoMineEffects` (`0x843b60`):**
   * Checks the entity's model ID (`*(int16_t *)(entity + 0x32)`) against all crane model IDs (`1376..1406`, `2917`, `3474`, `10825`, `16328..16337`).
   * If matched, clears bit 0 on `m_nObjectFlags` (`+0x1a4`) and returns without running pickup spin/bob effects.
   * Because only `CPickups::DoPickUpEffects` / `DoMineEffects` are blocked, the crane stays completely stationary until the player enters it and moves it normally via the mission scripts (`crane1`/`crane2`/`crane3.scm`).

---

## 3. Enabled Free Aim

### Problem
The Android version of *GTA: San Andreas* defaults to console/touch auto lock-on targeting, snapping the camera onto nearby pedestrians when aiming instead of allowing smooth PC-style manual aiming with the mouse or optional free-aim on a gamepad.

### Root Cause
Weapon targeting in `libGame.so` checks `MobileSettings::IsFreeAimMode()` and `MobileSettings::IsLockOnMode()` to decide whether to run auto-target acquisition in `CPlayerPed::FindWeaponLockOnTarget()`, and `CPad::AimWeaponLeftRight()` / `CPad::AimWeaponUpDown()` only drive manual aim from analog sticks unless hooked for mouse deltas in Keyboard+Mouse mode.

### Fix
Implemented device-aware free-aim and mouse aiming in `source/hooks/hook_input.c` and `source/platform/config.c`:
1. **Configuration (`source/platform/config.c` & `settings.conf`):**
   * Added integer option `free_aim` (defaults to `1` in `config.c`).
2. **Free-Aim & Lock-On Hooks (`source/hooks/hook_input.c`):**
   * **`MobileSettings::IsFreeAimMode`** (GOT `0x840028` + direct ARM64 hook → `MobileSettings_IsFreeAimMode_Hook`):
     * Always returns `1` when `CHID::GetInputType() == 2` (**Keyboard+Mouse**), so mouse aiming always uses true PC free-aim.
     * In **Gamepad** (`1`) mode, returns `1` when `config.free_aim == 1` (or when toggled on via `GTASA_FREE_AIM` D-pad Down), and `0` (native lock-on) when `config.free_aim == 0`.
     * In **Touch** (`0`) mode, falls back to stock `MobileSettings::settings` (`+256`) and `CGameLogic::IsCoopGameGoingOn()`.
   * **`MobileSettings::IsLockOnMode`** (GOT `0x840038` + direct ARM64 hook → `MobileSettings_IsLockOnMode_Hook`):
     * Returns the exact inverse of `MobileSettings_IsFreeAimMode_Hook` (`0` in free-aim, `1` in lock-on).
   * **`CPlayerPed::FindWeaponLockOnTarget`** (GOT `0x84abd8` → `CPlayerPed_FindWeaponLockOnTarget_Hook`):
     * Returns immediately without locking onto any ped whenever `MobileSettings_IsFreeAimMode_Hook()` is active; otherwise delegates to stock lock-on targeting.
   * **`CPlayerPed::Clear3rdPersonMouseTarget`** (direct ARM64 hook → `CPlayerPed_Clear3rdPersonMouseTarget_Hook`):
     * Cleans up the player's cached target entity reference (`playerPed + 0x988`) via `CEntity::CleanUpOldReference` and resets any per-aim `g_free_aim` toggle state when exiting aim mode.
   * **Optional on-the-fly gamepad toggle (`GTASA_FREE_AIM`):**
     * Hooks `CTaskSimplePlayerOnFoot::ProcessPlayerWeapon` (`+0x14ac` → `free_aim_stub` / `free_aim_maybe`) so pressing **D-pad Down** while aiming on a controller clears the current weapon target (`CPlayerPed::ClearWeaponTarget`) and switches into free-aim for that aim hold.
3. **Mouse Aim Integration (`source/hooks/hook_input.c`):**
   * Hooked `CPad::UpdateMouse` (GOT `0x846760`), `CPad::AimWeaponLeftRight` (GOT `0x845538`), and `CPad::AimWeaponUpDown` (GOT `0x845540`) so Keyboard+Mouse mode (`CHID::GetInputType() == 2`) feeds locked relative SDL mouse deltas (`pVecMouseDelta`) directly into 3rd-person and sniper/free-aim camera movement, while delegating 100% back to stock analog stick logic in Gamepad/Touch modes.

---

## 4. Restored "Quit Game" Option & Confirmation Dialog in Main Menu

### Problem
Later Android versions of *GTA: San Andreas* (`libGame.so` v2.11.311) removed the **Quit Game** button from the far-right side of the main menu carousel (`MainMenuScreen`). As a result, players had no dedicated **Quit Game** button on the Main Menu with an in-game `"Are you sure you want to quit the game?"` confirmation dialog.

### Root Cause
1. Although the original Android texture entry (`menu_mainquit`, `64x64` in `GAME/texdb/menu/menu.txt`) and localized GXT strings (`FEP_QUI` = `"Quit Game"`, `FEQ_SRW` = `"Are you sure you want to quit the game?"` across `GAME/text/*.gxt`) still ship in the game assets, `MainMenuScreen::AddAllItems()` (`0x70e8a4`) no longer calls `FlowScreen::AddItem()` for `menu_mainquit`.
2. In `scripts/a64recomp.py`, GOT offset `0x84d458` (`_ZN14MainMenuScreen11AddAllItemsEv`) was not listed in `HOOKED_GOT_OFFSETS`, so callers (`MobileMenu::InitForPause`, `MobileMenu::InitForTitle`, and `MobileMenu::InitForSignedOut`) jumped directly to the recompiled function (`recomp_g_70e8a4`) without routing through the live GOT slot.

### Fix
1. **Dynamic GOT Routing (`scripts/a64recomp.py` & `source/game/recomp/gen/recomp_misc_7.cpp`):**
   * Added `0x84d458` (`MainMenuScreen::AddAllItems`) to `HOOKED_GOT_OFFSETS` and regenerated recompiled C++ code so all calls to `0x70e8a4` dispatch through `recomp_call_got(..., 0x84d458ULL)`.
2. **Restoring the Rightmost Main Menu Item (`source/hooks/hook_fixes.c`):**
   * In `hook_fixes_install()`, resolved `FlowScreen::AddItem` (`_ZN10FlowScreen7AddItemEPKcS1_PFvvE`), `YesNoScreen` constructor (`_ZN11YesNoScreenC2EPKcS1_PFvPvES2_S4_b`), `MobileMenu::AddScreen` (`_ZN10MobileMenu9AddScreenEP10MenuScreenb`), and `OS_Quit` (`_Z7OS_Quitv`), created host thunks `s_menu_quit_thunk` and `s_confirm_quit_thunk`, and hooked `GOT 0x84d458` with `MainMenuScreen_AddAllItems_Hook`.
   * `MainMenuScreen_AddAllItems_Hook` calls the original `MainMenuScreen::AddAllItems()` first and then appends `FlowScreen::AddItem(this, "menu_mainquit", "FEP_QUI", s_menu_quit_thunk)` at the end, placing **Quit Game** at the most right side of the Main Menu (both Title Screen and Pause Menu).
3. **Native `YesNoScreen` Confirmation Dialog & Clean Exit (`source/hooks/hook_fixes.c`):**
   * Selecting **Quit Game** triggers `Menu_QuitGame_Callback()`:
     * Allocates `0x80` bytes via guest `_Znwm` (GOT `0x83f1d0`, falling back to `calloc(1, 0x80)` if unavailable).
     * Constructs a native `YesNoScreen` with title GXT `"FEP_QUI"` (`"Quit Game"`), message GXT `"FEQ_SRW"` (`"Are you sure you want to quit the game?"`), `s_confirm_quit_thunk` for the **Yes** callback, `NULL` for the **No** callback, and back-button support enabled (`1`).
     * Links the new dialog's previous screen (`vtable + 0x28` → `SetPreviousScreen`) to the top screen in `gMobileMenu` (`GOT 0x8373f0`, stack count `+0x24`, stack array `+0x28`) and pushes it synchronously via `MobileMenu::AddScreen(gMobileMenu, screen, 1)`.
   * Choosing **No** (or pressing Back/Cancel) lets `YesNoScreen::NoFunc` pop the confirmation dialog cleanly back to `MainMenuScreen`.
   * Choosing **Yes** pops the dialog and invokes `Menu_ConfirmQuit_Callback()`, which sets `RsGlobal.quit = 1` (`GOT 0x837290 + 0x14`), sets `jni_quit_requested = 1`, and calls `OS_Quit()` (`_Z7OS_Quitv`) to terminate the game loop cleanly (with direct fallback to `Menu_ConfirmQuit_Callback(0)` if dialog construction fails).

---

## 5. Remaster Straight-Line Horizon Cutoff & Extended Draw Distance

### Problem
In the Android/Remaster release of *GTA: San Andreas* (`libGame.so` v2.11.311), viewing the world from high rooftops, hills, or aircraft reveals a harsh, razor-sharp straight horizontal line cutting across the map where distant city blocks and terrain abruptly terminate against the sky—an artifact that does not occur in the original PC/PS2 releases. In addition, several outdoor weather presets in `GAME/data/timecyc.dat` (especially San Fierro) use aggressively short mobile far-clip distances (`450–600 m`), causing nearby city blocks to slice off mid-view.

### Root Cause
Disassembly of `libGame.so` v2.11.311 shaders, sky rendering, and timecycle logic identified five compounding defects introduced in the mobile/remaster port:

1. **Vertex Shader Fog Clamped to `0.90` Instead of `1.00` (`libGame.so` `.rodata` @ `0x2434b1`):**
   * The embedded OpenGL ES 2.0 vertex shader computes distance fog as:
     `Out_FogAmt = clamp((length(WorldPos.xyz - CameraPosition.xyz) - FogDistances.x) * FogDistances.z, 0.0, 0.90);`
   * Because `Out_FogAmt` stops at `0.90`, the farthest visible geometry stays **10% un-fogged** all the way to the far clip plane (`FarClp`), leaving a crisp silhouette edge where geometry clips out instead of dissolving smoothly into the horizon fog.
2. **Below-Horizon Sky Cap Skipped Below 105 m (`CClouds::RenderSkyPolys`, `0x5cbf38`):**
   * `CClouds::RenderSkyPolys()` skips drawing the lower-hemisphere sky skirt/cap quad whenever the camera/player is below `105 m` altitude and not airborne (`cbz w8, 0x5cc080`).
3. **Color Buffer Clear Skipped (`DoRWStuffStartOfFrame_Horizon`, `0x497e2c`):**
   * The frame setup skips clearing the color buffer (`rwCAMERACLEARZ` only), so wherever distant geometry clips out and the below-horizon sky cap is omitted, stale pixels or the sky/ground seam remain exposed as a straight horizontal cutoff line.
4. **Hardcoded Dark-Grey Below-Horizon Color (`CTimeCycle::m_BelowHorizonGrey`, `0xa1a310`):**
   * Even when the below-horizon cap does draw, `CTimeCycle::m_BelowHorizonGrey` is initialized to a fixed dark grey `RGB(70, 70, 70)` instead of tracking the live timecycle fog/lower-sky color (`SkyBottomRGB`), producing a visible grey horizontal band below the bright horizon sky.
5. **Short Mobile `FarClp` & Fixed `CRenderer` List Capacities:**
   * Mobile `GAME/data/timecyc.dat` sets `FarClp` as low as `450–600 m` for San Fierro clear/foggy weather, while `CRenderer::ms_aVisibleEntityPtrs` (`1000`), `ms_aVisibleLodPtrs` (`1000`), and `ms_aVisibleSuperLodPtrs` (`56`) have fixed `.bss` capacities with no bounds checks in `AddEntityToRenderList`, risking memory corruption if draw distance is extended without expanding them.

### Fix
Implemented a non-destructive, configurable fix controlled by `fix_horizon_fog` (default `1`) and `draw_distance_scale` (default `1.5`, range `1.0..3.0`) in `settings.conf`:

1. **Full 100% Distance Fog Fade (`source/android/imports.c`, `glShaderSource_w`):**
   * Intercepts `glShaderSource` when `config.fix_horizon_fog == 1` and replaces `FogDistances.z, 0.0, 0.90);` with `FogDistances.z, 0.0, 1.00);` (identical byte length, zero `.rodata` mutation) before shader compilation, allowing distant geometry to reach full fog opacity prior to `FarClp`.
2. **Always Render Below-Horizon Sky Cap (`scripts/a64recomp.py`, `LINUX_RUNTIME_COND_PATCHES` @ `0x5cbf38`):**
   * Patched `CClouds::RenderSkyPolys` (`0x5cbf38`) to check `g_cfg_fix_horizon_fog` so the below-horizon sky cap always renders regardless of altitude, eliminating exposed clip seams from rooftops, hills, and bridges.
3. **Horizon Color Sync & Safe Outdoor Draw Distance Scaling (`source/hooks/hook_fixes.c`, `CTimeCycle_Update_Hook` @ GOT `0x8462d8`):**
   * When `fix_horizon_fog == 1`, synchronizes `CTimeCycle::m_BelowHorizonGrey` (`0xa1a310`) every tick to `m_CurrentColours.SkyBottomRGB` (`+0x2a..+0x2e`), ensuring 100%-fogged terrain, the horizon band, and the below-horizon cap match to the exact RGB value.
   * When `draw_distance_scale > 1.0`, scales outdoor `fFarClip` (`+0x50`), `fFogStart` (`+0x54`), and `fLodDistMult` (`+0xa8`) dynamically without modifying `GAME/data/timecyc.dat`:
     * Lifts abnormally short clear-sky city clips (such as San Fierro `450 m` → `975 m` at `1.5×`, capped at `2400 m`).
     * Preserves dense fog, sandstorm, and underwater weather atmosphere with a gentler multiplier (`1 + (scale - 1) * 0.4`) and enforces a smooth fog ramp (`FogStart <= 40%` of `FarClp`, minimum `150 m` fade band).
     * Automatically skips interiors (`CGame::currArea != 0`) and extra-color zones (`CTimeCycle::m_bExtraColourOn != 0`).
4. **Expanded `CRenderer` Visible Entity Lists (`source/hooks/hook_fixes.c`, `hook_fixes_install`):**
   * Relocated `CRenderer::ms_aVisibleEntityPtrs` (GOT `0x83a488`: `1000 → 4096`), `ms_aVisibleLodPtrs` (GOT `0x83a490`: `1000 → 4096`), and `ms_aVisibleSuperLodPtrs` (GOT `0x83a4a0`: `56 → 1024`) to expanded host buffers so high draw distances never overflow `libGame.so`'s `.bss` arrays.

---

## 6. San Fierro Rainbow-Flagged Lamp Posts & Traffic Signals (Queens)

### Problem
In San Fierro (Queens / King's and nearby blocks), street lamp posts and intersection traffic signal poles display rainbow flags mounted onto the poles.

### Root Cause
Inspection of `GAME/data/maps/sf/sfxref.ide`, `GAME/texdb/gta3.img` (`12,964` `.dff` files and `164` binary `.ipl` streams), and `GAME/texdb/` texture databases pinpointed three cross-referenced models using the `gay_xref` texture dictionary:
* Model `3853` (`Gay_lamppost`, `gay_lamppost.dff`, texture `ws_gayflag1`): `21` map placements across `sfs_stream0.ipl`, `sfs_stream1.ipl`, `sfs_stream2.ipl`, and `sfs_stream8.ipl` (`X: [-2674.5, -2420.3]`, `Y: [153.6, 487.8]`), matching `1226` (`lamppost3`) geometry + flag.
* Model `3855` (`GAY_TRAFFIC_LIGHT`, `gay_traffic_light.dff`, texture `ws_gayflag1`, `MI_TRAFFICLIGHTS_GAY` @ `0x87a028`): `23` map placements across `sfs_stream0/1/2/8.ipl` (`X: [-2656.9, -2534.6]`, `Y: [147.5, 358.5]`), matching `1350` (`CJ_TRAFFIC_LIGHT4`, `MI_TRAFFICLIGHTS_4`) geometry + flag.
* Model `3854` (`GAY_telgrphpole`, `gay_telgrphpole.dff`, texture `ws_gayflag2`): `0` stock IPL placements, matching `1308` (`telgrphpole02`) geometry + flag.

Because `CIplStore::LoadIplBoundingBox` (`0x3ab614`) unconditionally dereferences the pointer returned by `CFileLoader::LoadObjectInstance` (`0x491984`), returning `NULL` would crash when Queens streams in.

### Fix
Implemented a non-destructive, asset-preserving fix controlled by `sf_rainbow_flags` (default `1`, valid range `0..2`) in `settings.conf`:
1. **Configuration & Runtime Sync (`source/platform/config.c`, `source/game/recomp/recomp_runtime.cpp`, `source/hooks/hook_fixes.c`):**
   * Exposes `sf_rainbow_flags`: `1` = clean replacement (`3853 → 1226`, `3854 → 1308`, `3855 → 1350`, keeping streetlights/signals/collision working without flags), `2` = complete hide (strips visibility, collision, and lights/coronas cleanly without returning `NULL`), `0` = stock behavior.
2. **Static Recompiler Patches (`scripts/a64recomp.py`, `LINUX_RUNTIME_COND_PATCHES`):**
   * `0x4919b4` (`CFileLoader::LoadObjectInstance`): when `g_cfg_sf_rainbow_flags == 1`, remaps `pInst->m_nModelIndex` (`3853 → 1226`, `3854 → 1308`, `3855 → 1350`) before `ms_modelInfoPtrs` lookup and `SetModelIndex`.
   * `0x491e44`, `0x4b63ec` (`CRenderer::SetupEntityVisibility`), `0x5cff1c` (`CEntity::ProcessLightsForEntity`), and `0x451910` (`CTrafficLights::DisplayActualLight`): when `g_cfg_sf_rainbow_flags == 2`, clears `bUsesCollision` (`0x1`) & `bIsVisible` (`0x80`) on load, suppresses `SetupEntityVisibility` (`0`), and skips light/corona emission so nothing renders.
3. **Save-Game Object Pool Sanitization (`source/hooks/hook_fixes.c`, `CPools_LoadObjectPool_Hook`):**
   * Scans `CPools::ms_pObjectPool` (`0xa019e0`) after loading a save and cleanly remaps (`DeleteRwObject` + `SetModelIndex`) or hides any previously knocked-down dynamic `CObject` instances with IDs `3853`/`3854`/`3855`.

---

## 7. Character Model & Face Distortion (`fix_skin_weights`)

### Problem
In the Android/Remaster port (`libGame.so` v2.11.311), pedestrian character models—most noticeably CJ's face, jaw, neck, shoulders, and hands during cutscenes and close-ups—appear pinched, blocky, or distorted compared to the original PC/PS2 release.

### Root Cause
To save mobile memory bandwidth, RenderWare's OpenGL ES skin instancer (`_rpGeometryNeedsPreciseSkin` @ `0x73fde0` and the vertex-array instancer `sub_7857f4` @ `0x7857f4`) only enables **16-bit (`GL_UNSIGNED_SHORT`, 2-byte) 4-bone skin weights** when a mesh explicitly reports 4 bones per vertex (`maxWeights == 4`) and has a non-zero 4th bone weight. For nearly all GTA:SA ped/character geometries, it falls back to **8-bit (`GL_UNSIGNED_BYTE`, 1-byte) quantized weights** (`stride - 0x8` instead of `stride - 0xc`), causing severe rounding error across facial and joint skinning weights (1/255 precision vs 1/65535 precision).

### Fix
Controlled by `fix_skin_weights` (default `1`) in [settings.conf](../runtime/settings.conf) and synced to `g_cfg_fix_skin_weights` ([config.h](../source/platform/config.h), [config.c](../source/platform/config.c), [recomp_runtime.cpp](../source/game/recomp/recomp_runtime.cpp), [hook_fixes.c](../source/hooks/hook_fixes.c)):
1. **`_rpGeometryNeedsPreciseSkin` (`0x73fde0`, [recomp_renderware_1.cpp](../source/game/recomp/gen/recomp_renderware_1.cpp#L9467-L9470)):**
   * Immediately returns `1` when `g_cfg_fix_skin_weights` is enabled so every skinned character geometry requests 16-bit precise skinning weights.
2. **Vertex Buffer Instancer (`sub_7857f4` @ `0x7857f4`, [recomp_local_1.cpp](../source/game/recomp/gen/recomp_local_1.cpp#L10094-L10162)):**
   * Reserves the full 12-byte bone-index + 4×`GL_UNSIGNED_SHORT` weight layout (`r26 = 1`, `r27 = stride - 0xc`) on the cached VBO path.
   * Jumps directly to the 16-bit weight packing path (`L_7859e0`) on the freshly instanced VBO path instead of quantizing weights down to 8-bit `GL_UNSIGNED_BYTE`.

---

## 8. Bicycle Controls (Tap-to-Sprint & `MAPPING_BIKE_PEDAL`)

### Problem
In PC and PS2 *GTA: San Andreas*, holding accelerate on a bicycle (`BMX` `481`, `Bike` `509`, `Mountain Bike` `510`, `m_nVehicleSubClass == 10`) pedals seated at normal cruising speed, while rapidly tapping/spamming builds momentum into the out-of-the-saddle standing sprint (`BMX_sprint`)—even while steering. On Android `libGame.so` v2.11.311, tapping `W` or a gamepad button did not trigger bicycle sprint at all, holding accelerate auto-sprinted only when steering dead-straight (`m_fSteerAngle == 0.0f`) and dropped sprint as soon as you turned, and Gamepad had no dedicated bicycle pedal mapping (leaving `BUTTON_CROSS` locked to rear handbrake).

### Root Cause
Rockstar's authentic PC/PS2 `CPlayerPed::ControlButtonSprint(SPRINT_BMX=1)` engine and `PLAYER_SPRINT_SET[1]` tuning table (`0x88229c`) are still intact inside `libGame.so`, but four Android mobile changes disabled them for physical input:
1. **`CBmx::ProcessAI` (`0x6be460`, [recomp_misc_7.cpp](../source/game/recomp/gen/recomp_misc_7.cpp#L1900-L1948)):** Added a touch-screen shortcut (`r23 = (GetAccelerate() != 0 && m_fSteerAngle == 0.0f)`) that forces `bmx[+0xa1c] = 5.0001f` when holding straight and drops out whenever steering.
2. **`CPad::SprintJustDown` (`0x49f580`, [recomp_misc_3.cpp](../source/game/recomp/gen/recomp_misc_3.cpp#L2871)):** Immediately returns `0` whenever `FindPlayerVehicle(-1, 0) != NULL`, preventing `ControlButtonSprint(1)` from ever seeing pedal taps.
3. **`CPad::GetSprint(int type)` (`0x49f4a8`, [recomp_misc_3.cpp](../source/game/recomp/gen/recomp_misc_3.cpp#L2814)):** Explicitly returns `0` when `type == 1` (`SPRINT_BMX`), preventing sustained seated cruising while holding pedal.
4. **`CPad::GetAccelerateJustDown` (`0x49e7b0`, [recomp_misc_3.cpp](../source/game/recomp/gen/recomp_misc_3.cpp#L1870)):** Only polled touch widgets (`0x2` / `0x9e`), ignoring keyboard and gamepad taps when stamina is depleted.

### Fix
Implemented strictly device-aware, bicycle-only (`m_nVehicleSubClass == 10`) pedaling across [bike_pedal.h](../source/hooks/bike_pedal.h), [controls.h](../source/platform/controls.h), [controls.c](../source/platform/controls.c), [hook_fixes.c](../source/hooks/hook_fixes.c), [recomp_misc_7.cpp](../source/game/recomp/gen/recomp_misc_7.cpp), and [recomp_misc_3.cpp](../source/game/recomp/gen/recomp_misc_3.cpp):
1. **Dedicated Gamepad Binding (`MAPPING_BIKE_PEDAL` = `132`, default `BUTTON_CROSS`):**
   * Added `MAPPING_BIKE_PEDAL` to [runtime/controls.txt](../runtime/controls.txt) and `controls.c`.
   * On Gamepad while riding a bicycle (`subClass == 10`), `CPad::GetAccelerate()` reads `MAPPING_BIKE_PEDAL` (falling back to `MAPPING_ACCELERATE` / `R2` if set to `BUTTON_UNUSED`).
   * In `CPad::GetHandBrake()`, suppresses rear handbrake on bicycles when `MAPPING_BIKE_PEDAL` shares the same button as `MAPPING_HANDBRAKE` (default `BUTTON_CROSS`) so pressing `Cross` pedals cleanly without locking the rear wheel (`L2` brake and `L1` bunny-hop remain unaffected; cars and motorbikes `subClass == 9` remain untouched).
2. **Authentic PC/PS2 Tap-to-Sprint State Machine (`bike_pedal_step`):**
   * Called once per frame in `CBmx::ProcessAI` (`L_6beb5c`): when `CHID::GetInputType() != 0` (Keyboard or Gamepad), records `down` and single-frame rising-edge `just_down` (guarded against vehicle-mount and input-mode switches) and forces `r23 = 0` so the mobile straight-line auto-sprint hack is disabled.
   * Wired `gtasa_bike_pedal_is_just_down()` into `CPad::SprintJustDown()` and `CPad::GetAccelerateJustDown()`, and `gtasa_bike_pedal_is_down()` into `CPad::GetSprint(1)` — restoring smooth seated cruising when held and authentic standing sprint acceleration when tapped (including while steering).
   * Touch controls (`GetInputType() == 0`) and motorbikes (`subClass == 9`) remain 100% unchanged.

---

## 9. Flying Vehicle Camera Controls (Planes, Helicopters, Hydra & Radar Clipping)

### Problem
While flying planes, helicopters, or the Hydra in `libGame.so` v2.11.311:
1. Free camera orbiting with both Mouse and Gamepad Right Stick was locked out in aircraft (`L_454694` unconditionally jumped to `L_4546ec`, hard-snapping `cam->Alpha` behind the aircraft every frame).
2. The Hydra used the fixed plane camera preset even while hovering in VTOL mode, and the Vortex hovercraft (`539`) was misclassified as a plane.
3. Once free-look was unlocked, the camera failed to follow behind planes during banked turns, slow flight, or after releasing look input (and aggressive global `CARCAM_SET` overrides shook the camera against look input).
4. The aircraft artificial horizon sprite (`radarRingPlane`) on the radar was drawn unmasked with `ZTESTENABLE = FALSE`, causing its left/right edges to bleed past the circular black radar border.

### Root Cause
Unlocking free-look bypassed Android's hard-lock jump (`L_4546ec`) into the vehicle follow path (`L_454bbc → L_454828 → L_4550fc → L_455200 / L_4552e0`), exposing four distinct issues for aircraft:
1. **Starved Plane/Heli `CARCAM_SET` Follow Constants (`0x8794f8`):**
   * `CARCAM_SET[3]` (Plane) has velocity-heading gain `[10] = 0.005f` (15× weaker than Car's `0.075f`) and trailing rubber-band radius `[4] = 25.0 m` (vs `15.0 m` for Car). Even in Gamepad mode this left ~31°–58° lag during a 90° turn and almost zero follow during slow flight or taxiing.
2. **Mouse Mode Destroys Horizontal Follow Speed Every Frame (`L_455e3c` & `L_4552e0`):**
   * On every frame in Keyboard+Mouse mode (`r22 == 1`), `L_455e3c` zeroes `cam->AlphaSpeed` (`r19 + 0x98 = 0`), so stock damping at `L_455140` (`(1 - damp^dt) * v12`) threw away ~80% of horizontal follow velocity every frame before `L_4552e0` smoothed `cam->Alpha` toward `g_targetAlpha` (`0x9f9660`) at `min(dt_sec * 12.5, 1.0)`. Combined with `CARCAM_SET[3][10] = 0.005f`, a 90° plane turn produced **67°–80° camera lag**—effectively not following the plane at all.
   * `g_targetAlpha` (`0x9f9660`) and `g_targetBeta` (`0x9f9670`) could also go stale on vehicle entry, Look Behind, or Gamepad→Mouse switches if `cam->m_bResetStatics` (`r19 + 0xb`) was not flagged.
3. **Auto-Pitch-Return Register Clobber (`L_4550b0`):**
   * On vehicles with `r23 == 1`, stock vertical auto-pitch-return overwrote `v15` before the free-look hold timer ran, falsely triggering the active-look hold window when the player wasn't moving the camera.
4. **Unmasked Radar Horizon Sprite (`CHud::DrawRadar`):**
   * `radarRingPlane` was rendered with `ZTESTENABLE = 0`, ignoring `CRadar::DrawRadarMask`'s circular depth mask.

### Fix
Controlled by `fix_heli_plane_camera` (default `1`) in [settings.conf](../runtime/settings.conf) across [aircraft_cam.h](../source/hooks/aircraft_cam.h), [hook_patches.c](../source/hooks/hook_patches.c), [recomp_entities_0.cpp](../source/game/recomp/gen/recomp_entities_0.cpp), [recomp_core_math_0.cpp](../source/game/recomp/gen/recomp_core_math_0.cpp), and [recomp_ui_1.cpp](../source/game/recomp/gen/recomp_ui_1.cpp):
1. **Unlocked Mouse & Gamepad Right Stick Free-Look:**
   * Bypassed the `subClass == 3 || subClass == 4` aircraft lockouts in `CPad::AimWeaponLeftRight` (`L_49fe24`), `CPad::AimWeaponUpDown` (`L_4a020c`), and `CCam::Process_FollowCar_SA` (`L_454694`, `L_4551a0`, `L_455240`, `L_4555d4`) when `g_cfg_fix_heli_plane_camera` is enabled.
2. **Dynamic Hydra & Vortex Camera Presets (`CCam::Process_FollowCar_SA`):**
   * Selects the helicopter preset (`2`) for Hydra (`520`) while VTOL thrusters are tilted down (`m_nJetThrustAngle >= 3000`), plane preset (`3`) in forward jet flight, and car preset (`0`) for Vortex (`539`), while clearing Hydra's forced pitch-lock flag (`r23 = 0`).
3. **Active Heading Auto-Follow + Shake-Free Orbit Separation ([aircraft_cam.h](../source/hooks/aircraft_cam.h) & `CCam::Process_FollowCar_SA`):**
   * Captures pure user look deltas `(_ac_user_dx, _ac_user_dy)` at `L_454ff4` **before** stock vertical auto-pitch-return (`L_4550b0`) can overwrite `v15`.
   * At `L_4550fc`, reads the aircraft's transform forward/up vectors (`veh->m_matrix + 0x10 / +0x28`, falling back to `veh + 0x14`) and velocity (`veh + 0x68..+0x70`) and runs `aircraft_cam_step()`:
     * **Free-Look Hold & Ramp:** While Mouse or Right Stick is moving (and for `~0.40 s` after release), sets `auto_blend = 0.0` and zeroes follow velocity so aircraft heading never fights or shakes against 360° free-look; then ramps `auto_blend` smoothly `0.0 → 1.0` over `~0.30 s`.
     * **Flight-Heading Auto-Follow (`follow_yaw_step`):** Computes the aircraft's target heading in `CCam::Alpha` space by smoothly blending velocity heading (70%) and upright nose heading (30%) during forward flight, using nose heading while taxiing/reversing/hovering, and fading confidence to `0` near vertical loop poles so barrel rolls and vertical loops never snap. Emits a frame-rate-independent, exponentially smoothed, overshoot-clamped `follow_yaw_step` (`~7°–10°` natural cinematic lag during a 45°/s banked turn).
     * **Unified Gamepad & Mouse Application:** Replaces the starved stock horizontal `v12`/`AlphaSpeed` path for aircraft—applying `follow_yaw_step + pad_yaw_step` directly to `cam->Alpha` at `L_455200` (Gamepad), and applying `follow_yaw_step + mouse_dx` directly to `g_targetAlpha` (`0x9f9660`, using `g_targetAlpha` as `ref_alpha` for zero 2nd-order overshoot) at `L_4552e0` (Mouse). Flags `r19 + 0xb = 1` on vehicle entry, Look Behind/Reset, or Gamepad→Mouse switches so `g_targetAlpha`/`g_targetBeta` stay cleanly synchronized, and syncs `v15 = cam->Beta` at `L_4556e0` so trailing pitch stays consistent.
     * **Smooth Gamepad Right Stick:** Frame-rate-normalizes and exponentially smooths right-stick yaw & pitch (`pad_yaw_step`, `pad_pitch_step`).
4. **Per-Preset Vertical & Orbit `CARCAM_SET` Tuning ([hook_patches.c](../source/hooks/hook_patches.c#L78-L95)):**
   * Preserves snappy ground/water tuning for cars/bikes/boats while giving Helicopter (`i = 2`) a 45° upward free-look limit (`[13] = 0.7854f`) and Plane (`i = 3`) smooth vertical climb/dive pitch follow (`[5] = 0.72f`, `[6] = 0.12f`).
5. **Circular Radar Horizon Clipping (`CHud::DrawRadar`, [recomp_ui_1.cpp](../source/game/recomp/gen/recomp_ui_1.cpp#L10140-L10240)):**
   * Keeps `radarRingPlane`'s full `1.6f` span so the white horizon bar meets the inner black border edge-to-edge, while enabling `rwRENDERSTATEZTESTENABLE = TRUE` (`ZWRITE = FALSE`, `NearScreenZ + 1.0f`) around `CSprite2d::Draw` when outdoors (`CGame::currArea == 0`) to hardware-clip the sprite strictly inside `CRadar::DrawRadarMask`'s circular Z-mask.





