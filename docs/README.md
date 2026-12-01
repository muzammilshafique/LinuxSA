# Documentation Index (`LinuxSA`)

Welcome to the documentation for **GTA: San Andreas — Native Linux x86_64 (`LinuxSA`)**.

---

## User & Setup Guides

- **[Main README](../README.md)** — Dependencies, clean CMake build (`USE_DYNARMIC=OFF`), controls, and quick start.
- **[Game Directory Guide (`GAME/README.md`)](../GAME/README.md)** — What files go into `GAME/` and how to launch `./GAME/LinuxSA`.
- **[Asset Setup Guide](asset-setup.md)** — Extracting `libGame.so`, `libc++_shared.so`, and APK/OBB assets from Android GTA:SA v2.11.311 into `GAME/`.

---

## Technical Reference & Fixes

- **[Technical Fixes Reference](fixes.md)** — Root-cause analyses and Linux fixes (Hydra VTOL controls, San Fierro spinning crane save-load bug, PC Free Aim, Main Menu Quit Game dialog, Remaster straight-line horizon cutoff & draw distance, 16-bit ped skin weights, bicycle tap-to-sprint, aircraft camera & radar clipping).
- **[Performance & Draw-Distance Engineering Notes (`todo.md`)](todo.md)** — Completed 5-phase optimization and draw-distance engineering notes (frame pacing, shader/GL state caching, ThinLTO/PGO, horizon fix, extended tree/LOD/vehicle visibility).
- **[Known Issues](known-issues.md)** — Verified bugs deferred for future fixes with root-cause details and implementation notes (fast-food shop `Enter` exit conflict & `CHID::currentInstanceIndex` clobbering).

---

## Roadmap & Pending Work

- **[Pending Features & Improvements](pending-features.md)** — Planned work not yet implemented: PC/gamepad cheat input & restored cheats, keyboard control fixes, additional SkyGFX presets & options, restoring cut radio tracks into `GAME/audio/streams/`, and ongoing bug fixes.

---

## Native x86_64 Migration Archive (`docs/migration/`)

Historical engineering documentation covering how `libGame.so` and `libc++_shared.so` (18,878 ARM64 functions) were migrated to 100% native Linux x86_64 execution:

- **[Migration Architecture Overview](migration/README.md)** — Current 100% native architecture, ISA verification, benchmarks, and build options.
- **[Migration Roadmap](migration/roadmap.md)** — Phase roadmap (`Phase 0` through `Phase 18`, all completed).
- **[Phase Notes & Benchmarks](migration/phase-notes.md)** — Detailed breakdown of each completed phase.
- **[Symbol Inventory & Completion Report](migration/symbol-inventory.md)** — Per-function completion catalog across all subsystems (`16,902 / 16,902` exported `libGame.so` symbols).
- **[ABI & Hooking Notes (Historical)](migration/abi-and-hooking.md)** — ABI traps (`CRGBA*`, RenderWare matrices, `.bss` arrays) and early hooking mechanics.

