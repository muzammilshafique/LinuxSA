# GTA: San Andreas — Native Linux x86_64 Migration Architecture

## 1. Status & Achievement

The migration of *Grand Theft Auto: San Andreas* (Android ARM64-v8a v2.11.311) to **100% native Linux x86_64 execution** is **complete**.

- **16,902 / 16,902** exported `libGame.so` functions (**100.00%**) across all 10 subsystems are compiled directly to native x86_64 C++20.
- **825** internal/local `.eh_frame` functions and all **2,265** `libc++_shared.so` functions are also compiled to native x86_64 (**18,878** native functions total).
- **Zero CPU emulation / zero Dynarmic JIT** is required: the default CMake build (`USE_DYNARMIC=OFF`) links zero Dynarmic code and executes every instruction natively on x86_64.

> **Note on `libGame.so` and `libc++_shared.so` at runtime:** Both `.so` files are still loaded into process memory at startup strictly as **data images** (for `.rodata` string tables, `.data`/`.bss` globals, vtables, and GOT relocations). **Zero ARM64 instructions are ever executed** — 100% of executable code runs natively from `LinuxSA`.

---

## 2. Native x86_64 Execution Architecture

```
+-----------------------------------------------------------------------------+
|                         LinuxSA (100% Native x86_64)                        |
|                                                                             |
|  +-------------------------------+     +---------------------------------+  |
|  |  Hand-Written Native C++      |     | Statically Recompiled x86_64    |  |
|  |  Subsystems & Linux Hooks     |     | Translation Units               |  |
|  |  (source/game/*, hooks/*)     |<--->| (source/game/recomp/gen/*.cpp)  |  |
|  |                               |     |                                 |  |
|  | * SDL3 Window / EGL / GLES2   |     | * 16,613 libGame.so functions   |  |
|  | * OpenAL Soft -> PipeWire     |     | *  2,265 libc++_shared funcs    |  |
|  | * Keyboard, Mouse & Gamepad   |     | * 17 Linux gameplay patches     |  |
|  | * Save / Font / Camera fixes  |     | * 20 A53 veneers inlined        |  |
|  +---------------+---------------+     +----------------+----------------+  |
|                  |                                      |                   |
|                  +------------------+-------------------+                   |
|                                     v                                       |
|                   +-----------------------------------+                     |
|                   |  Flat O(1) Native Dispatch &      |                     |
|                   |  x86_64 Host C ABI Bridge         |                     |
|                   |  (source/game/recomp/)            |                     |
|                   +-----------------+-----------------+                     |
|                                     | reads/writes data only                |
|                                     v                                       |
|                   +-----------------------------------+                     |
|                   |  ELF Data Image (.rodata/.data/   |                     |
|                   |  .bss/GOT/vtables via so_util.c)  |                     |
|                   +-----------------------------------+                     |
+-----------------------------------------------------------------------------+
```

### Core Components

1. **AArch64 → x86_64 Static Recompiler (`scripts/a64recomp.py`):**
   - **100.0000% ARMv8-A decode coverage** audited across `1,221,654` `libGame.so` instructions and `169,599` `libc++_shared.so` instructions (0 failures).
   - Bakes in all 17 verified Linux gameplay patches from `source/hooks/hook_patches.c`, reverses and inlines all 20 Cortex-A53 Erratum 843419 linker veneers, handles 24-byte BTI PLT entries and `__lcxx_override` (`_Znwm`/`_Znam`), and preserves all 74 `HOOK_GOT` slots and platform overrides.
   - Emits 56 balanced C++20 shards in `source/game/recomp/gen/`, compiled with `-O2 -march=native -fno-lto`.
2. **Native Execution Runtime (`source/game/recomp/`):**
   - `a64_runtime.h`: Exact ARMv8-A register state, unaligned memory primitives with null-page guards, NZCV flag helpers, saturating FP conversions, atomics, and NEON SIMD helpers.
   - `recomp_runtime.cpp`: Flat O(1) dispatch tables, reentrant per-thread 16 MB stacks/TLS (for `CdStream`, `RenderQueue`, `BankLoader`, `StreamThread`), and a 1024-byte SysV x86_64 host C ABI bridge supporting large variadic `sscanf` calls (e.g., `CTimeCycle::Initialise`).
3. **Hand-Written Native Subsystems (`source/game/`):**
   - Clean, standalone, unit-tested native C++ implementations for `core/` (math), `system/` (timers, standalone fallback lifecycle), `ui/`, `audio/`, `streaming/`, `world/`, `scripts/`, `entities/`, `vehicles/`, `renderware/`, `ai/`, `fx/`, `camera/`, `weapons/`, and `world_runtime/`.
4. **Linux Platform & Compatibility Layer (`source/platform/`, `source/android/`, `source/hooks/`):**
   - SDL3 windowing + OpenGL ES 2.0 / EGL context handoff, OpenAL Soft loopback audio to SDL3/PipeWire, native PC keyboard/mouse + SDL3 gamepad input, Bionic/JNI shims, and ELF data relocation (`so_util.c`).

---

## 3. Verification & Benchmarks

- **ISA Differential Oracle:** Tested all **1,491** unique ALU, bitfield, FP, NEON, NZCV flag, and Load/Store encodings from `libGame.so` and `libc++_shared.so` directly against Dynarmic (0 real mismatches).
- **Function Differential Suite (`recomp_verify`):** **2,752 / 2,752** randomized trials across 86 real `libGame.so` functions matched Dynarmic bit-for-bit.
- **Unit Test Suite:** **19 / 19** CTests passing in pure native mode (`USE_DYNARMIC=OFF`), **20 / 20** passing in optional hybrid mode (`USE_DYNARMIC=ON`).
- **Measured Performance (`GTASA_FRAME_PROFILE=1`):**
  - Lifecycle init (`implOnActivityCreated` → `implOnResume`): **6 ms** (vs ~200–400 ms Dynarmic JIT warmup).
  - Splash / frontend `game_p95`: **0.12–0.14 ms** (~3× faster than Dynarmic's 0.35–0.46 ms).
  - `RenderQueue` asset initialization spike: **~5.4× faster** than JIT hybrid execution.
  - Full live gameplay & save loading verified natively with zero Dynarmic symbols linked.

---

## 4. Building & Running

### Default Pure Native x86_64 Build (Recommended — No Dynarmic)

```bash
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build -j$(nproc)
ctest --test-dir build --output-on-failure

# Launch (CMake auto-stages LinuxSA and default configs into GAME/; place your game assets inside GAME/ first)
./GAME/LinuxSA
```

### Optional Dynarmic Hybrid / Verification Build

If you want to run the differential verification test (`recomp_verify`) against Dynarmic (CMake automatically fetches Dynarmic into `build-hybrid/_deps/dynarmic` and overlays `tests/dynarmic-sa/`):

```bash
cmake -S . -B build-hybrid -DUSE_DYNARMIC=ON -DCMAKE_BUILD_TYPE=Release
cmake --build build-hybrid -j$(nproc)
ctest --test-dir build-hybrid --output-on-failure
```

---

## 5. Documentation Map

- [`docs/migration/README.md`](README.md) — This native x86_64 architecture overview.
- [`docs/migration/roadmap.md`](roadmap.md) — Master 18-phase migration roadmap.
- [`docs/migration/phase-notes.md`](phase-notes.md) — Detailed phase-by-phase implementation notes and benchmarks.
- [`docs/migration/symbol-inventory.md`](symbol-inventory.md) — Complete 16,902-function subsystem completion report (100.00%).
- [`docs/migration/abi-and-hooking.md`](abi-and-hooking.md) — Low-level ABI, hooking, and calling convention notes.
- [`GAME/README.md`](../../GAME/README.md) — Quick guide for placing your Android GTA:SA assets in `GAME/`.
