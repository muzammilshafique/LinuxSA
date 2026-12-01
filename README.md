# LinuxSA — GTA: San Andreas (Native Linux x86_64)

[![CI](https://github.com/muzammilshafique/LinuxSA/actions/workflows/ci.yml/badge.svg)](https://github.com/muzammilshafique/LinuxSA/actions/workflows/ci.yml)
[![Release](https://img.shields.io/github/v/release/muzammilshafique/LinuxSA?label=release)](https://github.com/muzammilshafique/LinuxSA/releases)
[![License: MIT](https://img.shields.io/badge/License-MIT-blue.svg)](LICENSE)
![Platform](https://img.shields.io/badge/Platform-Linux%20x86__64-informational)

A **100% native Linux x86_64** static-recompilation port of *Grand Theft Auto: San Andreas* (Android ARM64-v8a v2.11.311). All **16,902** exported functions from `libGame.so` (plus internal helpers and `libc++_shared.so`) are lifted ahead of time to C++20 and compiled directly into native x86_64 machine code — **no QEMU, no Dynarmic JIT, and zero CPU emulation overhead**.

---

## Highlights

- **100% Native x86_64 Execution:** Builds cleanly out of the box with `USE_DYNARMIC=OFF` (default) — all 18,878 game and runtime functions execute natively on x86_64.
- **Modern Linux Stack:** SDL3 windowing, native EGL / OpenGL ES 2.0 graphics, and OpenAL Soft 3D loopback audio routed to SDL3 / PipeWire.
- **PC Controls & Gamepads:** Native keyboard & mouse support (WASD movement, mouse free-aim, in-game Redefine Controls) alongside plug-and-play SDL3 gamepad support with Xbox / PlayStation prompts and unified `controls.txt` remapping.
- **Portable `GAME/` Layout:** Built binaries copy automatically into `./GAME/LinuxSA`, and all configs, saves, and user assets live neatly inside `./GAME/`.

---

## Screenshots

### Mobile Filter vs. PS2 Filter (Side-by-Side)

<table>
  <tr>
    <th width="50%" align="center">Mobile Filter</th>
    <th width="50%" align="center">PS2 Filter (<code>ps2_color_filter 1</code>)</th>
  </tr>
  <tr>
    <td width="50%"><img src="docs/images/new-game-mobile-filter.png" alt="New Game - Mobile Filter" width="100%"></td>
    <td width="50%"><img src="docs/images/new-game-ps2-filter.png" alt="New Game - PS2 Filter" width="100%"></td>
  </tr>
  <tr>
    <td width="50%"><img src="docs/images/street-mobile-filter.png" alt="Grove Street - Mobile Filter" width="100%"></td>
    <td width="50%"><img src="docs/images/street-ps2-filter.png" alt="Grove Street - PS2 Filter" width="100%"></td>
  </tr>
</table>

### More In-Game Shots (PS2 Filter)

**Fixed Horizon Fog & Extended Draw Distance (`fix_horizon_fog`, `draw_distance_scale`):**
![Horizon Fix - PS2 Filter](docs/images/horizon-fix-ps2-filter.png)

**Hydra Flight, Long-Range Trees & Clipped Radar Horizon (`fix_heli_plane_camera`, `tree_draw_distance`):**
![Hydra Flying - PS2 Filter](docs/images/hydra-flying-ps2-filter.png)

**16-Bit Ped Skin Weights & PS2 Cutscene Lighting (`fix_skin_weights`):**
![Cutscene - PS2 Filter](docs/images/cutscene-ps2-filter.png)

---

## How It Works

### From Emulation to Pure Native x86_64
`LinuxSA` evolved across three execution architectures:
1. **QEMU TCG (Early Bring-Up):** Initial Linux loader and Bionic/JNI compatibility layer ran `libGame.so` under QEMU TCG user-mode ARM64 emulation.
2. **Dynarmic JIT + Native Subsystems:** Migrated to Dynarmic's A64 JIT while incrementally rewriting core engine subsystems (`core/`, `system/`, `ui/`, `audio/`, `world/`, `entities/`, `vehicles/`, `renderware/`, etc.) in native C++ and verifying behavior against the binary.
3. **100% Static Recompilation (Current Default):** Replaced JIT/emulation completely with ahead-of-time static ARM64 → x86_64 recompilation. Every function now compiles directly into native x86_64 code inside `LinuxSA`.

### Architecture Overview
- **Ahead-of-Time Static Recompiler ([`scripts/a64recomp.py`](scripts/a64recomp.py)):** Decodes all ARMv8-A instructions from Android `libGame.so` (`16,902` exported + `825` local `.eh_frame` functions) and `libc++_shared.so` (`2,265` functions), bakes in Linux gameplay patches and Cortex-A53 veneer inlining, and emits balanced C++20 shards in [`source/game/recomp/gen/`](source/game/recomp/gen/) compiled with Clang ThinLTO (`-march=x86-64-v3`).
- **Native Runtime & ABI Bridge ([`source/game/recomp/`](source/game/recomp/)):** Provides flat O(1) function dispatch, per-thread native stacks/TLS, and a SysV x86_64 host C ABI bridge connecting recompiled game functions with hand-written C/C++ subsystems ([`source/game/`](source/game/)).
- **Why `libGame.so` and `libc++_shared.so` are still in `GAME/`:** [`source/android/so_util.c`](source/android/so_util.c) maps both `.so` files at startup strictly as **read-only/data memory images** (`.rodata` strings and shaders, `.data`/`.bss` globals, vtables, and GOT slots). **Zero ARM64 instructions are ever executed** — 100% of executable code runs natively from `LinuxSA`.
- **Linux Platform & Engine Hooks ([`source/platform/`](source/platform/), [`source/hooks/`](source/hooks/)):** Native SDL3 window/input drivers, EGL/OpenGL ES 2.0 graphics, OpenAL Soft audio, Bionic/JNI shims, and GOT/vtable hooks implementing PC controls, SkyGFX/PS2 effects, horizon/draw-distance fixes, and save compatibility.
- **Optional Verification Oracle:** Passing `-DUSE_DYNARMIC=ON` builds an optional Dynarmic A64 differential test harness (`tests/dynarmic-sa/`) used only for developer verification (`recomp_verify`), never in normal gameplay builds.

*(Deep dive: [docs/migration/README.md](docs/migration/README.md).)*

---

## What's Fixed & Enhanced

All fixes and visual enhancements are configurable in [`runtime/settings.conf`](runtime/settings.conf):

### Visuals & Graphics
- **Fixed Straight-Line Horizon Cutoff (`fix_horizon_fog`):** Eliminates the Remaster's sharp horizontal clip seam by fixing vertex shader fog clamping (`0.90` → `1.00`), rendering the below-horizon sky cap at all altitudes, syncing `CTimeCycle::m_BelowHorizonGrey`, and expanding `CRenderer` visible entity lists (`1000` → `4096`).
- **Extended Draw Distance:** Configurable outdoor clip scaling (`draw_distance_scale`), building LOD multiplier (`building_lod_scale`), and collision-safe tree render distance (`tree_draw_distance`).
- **16-Bit Ped Skin Weights (`fix_skin_weights`):** Restores `GL_UNSIGNED_SHORT` skinning weights instead of quantized 8-bit weights, fixing pinched/distorted character faces and hands in cutscenes and close-ups.
- **PS2 / SkyGFX Effects:** PS2 warm timecycle color filter (`ps2_color_filter`), PS2 radiosity bloom (`ps2_radiosity`), PS2 car reflections (`ps2_car_reflections`), and rotating sun corona (`ps2_corona_rotation`).
- **San Fierro Lamp Posts & Signals (`sf_rainbow_flags`):** Configurable clean replacement or hiding of the rainbow-flagged poles/traffic signals in Queens.
- **Performance Tuning:** Frame-amortized car reflections (`reflection_update_interval`), 1-tap post-FX color grading (`fast_postfx`), shadow slot budget (`max_rt_shadows`), and Clang ThinLTO / optional PGO support.

### Controls, Camera & Gameplay
- **PC Free Aim & Mouse Look:** True manual mouse aiming and device-aware free-aim (`free_aim`) with stock gamepad lock-on preserved when disabled.
- **Flying Vehicle Camera & Radar (`fix_heli_plane_camera`):** Unlocks 360° mouse and right-stick free-look in planes and helicopters with smooth flight-heading auto-follow, dynamic Hydra VTOL/Vortex presets, and circular Z-masked radar horizon clipping.
- **Hydra VTOL Controls:** Dedicated PC thruster controls (`Num 8` / `8` forward jet, `Num 2` / `9` vertical hover, `Left Alt` / `Right Click` toggle).
- **Bicycle Tap-to-Sprint (`MAPPING_BIKE_PEDAL`):** Restores authentic PC/PS2 seated pedaling when held and standing sprint when tapped (including while steering), with a dedicated gamepad mapping.
- **Restored Main Menu "Quit Game":** Restores the removed **Quit Game** carousel option and native `"Are you sure you want to quit the game?"` confirmation dialog.
- **San Fierro Spinning Crane Fix:** Prevents the Doherty tower crane (`TwrCrane_M_01`) from spinning like a pickup on save load.

*(Full technical root-cause writeups: [docs/fixes.md](docs/fixes.md).)*

---

> **Known Issues:** See [docs/known-issues.md](docs/known-issues.md) for current known issues and workarounds.

## Planned Improvements

- **Cheat Codes (Not Yet Implemented):** Direct keyboard cheat typing and restoring the 26 PC cheats removed in Android `v2.11.311` have not been added yet.
- **Keyboard Control Fixes:** Audit remaining keyboard binding and **Redefine Controls** edge cases.
- **More SkyGFX Presets & Options:** Expand beyond the current PS2 toggles to full SkyGFX presets (PS2 / Xbox / PC / Mobile) and finer visual/shader options.
- **Cut Radio Songs Restoration:** Native Linux tooling / playback support to restore the 19 cut PC radio tracks into `GAME/audio/streams/`.
- **Ongoing Playthrough Bug Fixes:** Catch and fix subtle mission, shop, audio, and UI edge cases across a full playthrough.

*(Full roadmap: [docs/pending-features.md](docs/pending-features.md).)*

---

## How to Install & Play

### 1. Download & Extract LinuxSA
1. Download the latest `LinuxSA-*-linux-x86_64.tar.gz` archive from [Releases](https://github.com/muzammilshafique/LinuxSA/releases).
2. Make sure basic runtime libraries are installed on your system (`openal`, `libmpg123`, and Mesa/GPU EGL + OpenGL ES 2.0 drivers — `libSDL3.so.0` is already bundled inside `GAME/`).
3. Extract the archive — this creates a ready-to-use `GAME/` folder containing `LinuxSA`, `libSDL3.so.0`, and default runtime configs (`settings.conf`, `controls.txt`, `Adjustable.cfg`, `assetfile.txt`):
   ```sh
   tar -xzf LinuxSA-*-linux-x86_64.tar.gz
   ```

> **CPU Note:** Prebuilt release binaries target `x86-64-v3` (Intel Haswell 2013+ / AMD Ryzen+ / Steam Deck). For older CPUs, build from source with `-DGTASA_CPU_ARCH=x86-64-v2` (or `x86-64`).

### 2. Extract Your Own Android Copy & Copy Files into `GAME/`
You must supply game files from your own legally purchased copy of **Android GTA: San Andreas `v2.11.311` (`arm64-v8a`)**:

1. **Extract your APK / asset packs:** An `.apk` file is a standard ZIP archive — you can extract it with `unzip`, 7-Zip, or any archive manager (or use the [GTAExtractor](https://github.com/RyouVC/GTAExtractor/) helper app).
2. **Copy the two `.so` data images** from `lib/arm64-v8a/` inside the APK (`split_config.arm64_v8a.apk`) directly into `GAME/`:
   - `libGame.so` *(loaded strictly as a read-only data/vtable image; zero ARM64 code is executed)*
   - `libc++_shared.so`
3. **Copy the game assets** from `assets/` inside your APK/OBB (`split_data_main.apk` + Play Asset Delivery audio packs `data_sfx1`, `data_sfx2`, `data_streams`) directly into `GAME/`:
   - `anim/`, `audio/` (`config/`, `sfx/`, `streams/`), `data/`, `models/`, `texdb/`, `textures/`, `text/`, and any top-level data files (`scache*.txt`, `stream.ini`, `version.txt`, etc.).
   - **Important:** Do **not** leave an extra `assets/` wrapper folder inside `GAME/` — `assets/data/` must be `GAME/data/`, and `assets/audio/streams/` must be `GAME/audio/streams/`.

*(Full step-by-step ADB & GTAExtractor instructions: [docs/asset-setup.md](docs/asset-setup.md).)*

### 3. Expected `GAME/` Folder Layout
Once copied, your `GAME/` folder should look like this:

```text
GAME/
├── LinuxSA                  # Compiled native x86_64 executable (included in release)
├── libSDL3.so.0             # Bundled SDL3 runtime library (included in release)
├── settings.conf            # Video, audio & SkyGFX settings (included in release)
├── controls.txt             # Gamepad & extra keyboard bindings (included in release)
├── Adjustable.cfg           # HUD layout config (included in release)
├── assetfile.txt            # Asset manifest (included in release)
├── libGame.so               # From your APK: lib/arm64-v8a/libGame.so
├── libc++_shared.so         # From your APK: lib/arm64-v8a/libc++_shared.so
├── anim/                    # From your APK/OBB assets/
├── audio/                   # From your APK/OBB assets/audio/
│   ├── config/
│   ├── sfx/                 # From data_sfx1 + data_sfx2 packs
│   └── streams/             # From data_streams pack (radio & speech)
├── data/                    # From your APK/OBB assets/
├── models/                  # From your APK/OBB assets/
├── texdb/                   # From your APK/OBB assets/
├── text/                    # From your APK/OBB assets/
└── textures/                # From your APK/OBB assets/
```

### 4. Launch the Game
```sh
./GAME/LinuxSA
```

---

## Dependencies (Building from Source)

### System Requirements
- **OS:** 64-bit Linux (`x86_64`, default target `x86-64-v3`)
- **GPU:** OpenGL ES 2.0 / EGL capable driver (Mesa, NVIDIA, Intel, AMD)
- **Build Tools:** CMake >= 3.20, Clang 14+ (recommended with `lld` for ThinLTO) or GCC 11+ (C11 / C++20), Make or Ninja

### Development Packages

**Arch Linux / Manjaro / SteamOS:**
```sh
sudo pacman -S base-devel cmake ninja git pkgconf sdl3 openal libmpg123 mesa clang lld
```

**Debian / Ubuntu / Linux Mint / Pop!_OS:**
```sh
sudo apt update
sudo apt install -y build-essential cmake ninja-build git pkg-config \
    clang lld libsdl3-dev libopenal-dev libmpg123-dev libegl-dev libgles2-mesa-dev
```
*(If your distribution's `apt` repo does not yet package `libsdl3-dev`, build and install [SDL3](https://github.com/libsdl-org/SDL) via CMake first.)*

**Fedora:**
```sh
sudo dnf install -y gcc gcc-c++ clang lld cmake ninja-build git pkgconf-pkg-config \
    SDL3-devel openal-soft-devel libmpg123-devel mesa-libEGL-devel mesa-libGLES-devel
```

---

## Building from Source

### 1. Clone the Repository
```sh
git clone https://github.com/muzammilshafique/LinuxSA.git
cd LinuxSA
```

### 2. Configure & Compile (100% Native x86_64)
```sh
cmake -S . -B build -G Ninja \
    -DCMAKE_BUILD_TYPE=Release \
    -DCMAKE_C_COMPILER=clang \
    -DCMAKE_CXX_COMPILER=clang++
cmake --build build -j$(nproc)
```

CMake automatically copies the compiled executable (`GAME/LinuxSA`) and any missing default configuration templates (`settings.conf`, `controls.txt`, `Adjustable.cfg`, `assetfile.txt`) into `GAME/` without overwriting your existing edits.

<details>
<summary>Optional CMake Build Flags (CPU Baseline, PGO, Dynarmic Verification)</summary>

| Option | Default | Description |
| :--- | :--- | :--- |
| `-DGTASA_CPU_ARCH=...` | `x86-64-v3` | Target CPU ISA (`x86-64-v3` for AVX2/FMA/BMI2, or `x86-64-v2` / `x86-64` for older CPUs) |
| `-DGTASA_RECOMP_THINLTO=ON\|OFF` | `ON` | Enables Clang ThinLTO + `ld.lld` across all recompiler shards |
| `-DGTASA_PGO=OFF\|GEN\|USE` | `OFF` | Two-stage Profile-Guided Optimization (`GEN` → play → merge `.profdata` → `USE`) |
| `-DUSE_DYNARMIC=ON\|OFF` | `OFF` | Enables optional Dynarmic A64 JIT differential verification oracle (`tests/dynarmic-sa/`) |

</details>

### 3. Run the Unit Tests
```sh
ctest --test-dir build --output-on-failure
```

Once built, follow steps 2–4 in [How to Install & Play](#how-to-install--play) to copy your GTA:SA assets into `GAME/` and run `./GAME/LinuxSA`.

---

## Controls

### Keyboard & Mouse
| Action | Default Key / Input |
| :--- | :--- |
| **Move** | `W` / `A` / `S` / `D` |
| **Look / Aim** | Mouse Motion (auto-captured in gameplay) |
| **Fire / Attack** | Left Mouse Button |
| **Aim / Lock-On** | Right Mouse Button |
| **Sprint** | Left Shift |
| **Jump** | Space |
| **Crouch** | `C` |
| **Enter / Exit Vehicle** | `F` / Enter |
| **Hydra VTOL Thrusters** | `Num 8` / `8` (Jet), `Num 2` / `9` (Hover), `Left Alt` / `RMB` (Toggle) |
| **Next / Prev Weapon** | Mouse Wheel, `.` / `,` |
| **Map** | `Tab` |
| **Pause Menu** | `Esc` |
| **Clean Quit** | `Alt + F4` or Main Menu → **Quit Game** *(optional `Ctrl + Q` if `ctrl_q_quit 1` in `GAME/settings.conf`)* |

Customize standard keyboard/mouse bindings in-game (**Options → Redefine Controls**), gamepad & port-exclusive keyboard keys (Slow Walk, Hydra VTOL, Bicycle Pedal) in `GAME/controls.txt`, and video/audio/enhancement options in `GAME/settings.conf` (set `vsync 0` for uncapped framerate).

---

## Repository Structure

- `CMakeLists.txt` — Pure native x86_64 CMake build system (`USE_DYNARMIC=OFF` by default).
- `GAME/` — Ready-to-use game directory (contains `GAME/README.md`; user assets and binaries are gitignored).
- `source/` — Native C/C++ platform layer, SDL3/OpenAL/EGL drivers, engine hooks, and statically recompiled native x86_64 game code (`source/game/recomp/`).
- `runtime/` — Default configuration templates (`settings.conf`, `controls.txt`, `Adjustable.cfg`, `assetfile.txt`), auto-copied into `GAME/` on build if missing.
- `scripts/` — Static ARM64→x86_64 recompiler (`a64recomp.py`).
- `tests/` — CTest verification suite (`24` native tests, plus optional `-DUSE_DYNARMIC=ON` differential debug oracle in `tests/dynarmic-sa/`).
- `docs/` — Documentation index ([docs/README.md](docs/README.md)), screenshots ([docs/images/](docs/images/)), asset setup ([docs/asset-setup.md](docs/asset-setup.md)), fixes log ([docs/fixes.md](docs/fixes.md)), known issues ([docs/known-issues.md](docs/known-issues.md)), pending features ([docs/pending-features.md](docs/pending-features.md)), and migration archive ([docs/migration/README.md](docs/migration/README.md)).

---

## Legal

- *Grand Theft Auto* and *Grand Theft Auto: San Andreas* are registered trademarks of Rockstar Games, Inc. and Take-Two Interactive Software, Inc.
- This repository contains **no proprietary game assets, audio, or Android binary payloads**. Users must supply their own legally purchased copy.
- Wrapper and native runtime source code is licensed under the [MIT License](LICENSE).
