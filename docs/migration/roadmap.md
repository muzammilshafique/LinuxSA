# Master Migration Roadmap: ARM64 to Native Linux x86_64

This roadmap records the completed transition from ARM64 emulation to 100% native x86_64 execution (`LinuxSA`) for GTA: San Andreas (v2.11.311).

---

## Migration Phases Overview

| Phase | Subsystem | Symbol Count | Target Completion | Status |
|---|---|---|---|---|
| **Phase 0** | Scaffold, Tooling & Dynamic Linker | N/A | Infrastructure | **COMPLETED** |
| **Phase 1** | Core Math & Geometric Types | ~1,154 | Fundamental Foundation | **COMPLETED** |
| **Phase 2** | System, Timers & Platform Clocks | ~228 | Time Pacing | **COMPLETED** |
| **Phase 3** | UI, Font Details & 2D Sprites | ~949 | HUD & Menu Bindings | **COMPLETED** |
| **Phase 4** | Audio Engine & Utility Functions | ~783 | Sound & Probabilities | **COMPLETED** |
| **Phase 5** | Asset Streaming & IEEE 802.3 Hashing | ~274 | Resource Management | **COMPLETED** |
| **Phase 6** | World, Collision & Geometry | ~503 | Physical Boundaries | **COMPLETED** |
| **Phase 7** | Mission Scripts & Opcode VM | ~372 | SCM Script Runtime | **COMPLETED** |
| **Phase 8** | Entities, Peds & Characters | ~3,000 | Pedestrians & Player | **COMPLETED** |
| **Phase 9** | Vehicles & Automobile Physics | ~3,000 | Handling, Suspension, Cars | **COMPLETED** |
| **Phase 10** | RenderWare Graphics & Shaders | ~1,411 | 3D Graphics & Models | **COMPLETED** |
| **Phase 11** | Artificial Intelligence, Paths & Tasks | ~1,200 | Ped & Vehicle AI Tasks | **COMPLETED** |
| **Phase 12** | Effects, Particles, Decals & Water | ~850 | Visual FX & Water Engine | **COMPLETED** |
| **Phase 13** | Camera, Weather, TimeCycle & Logic | ~920 | Director & Sky Lighting | **COMPLETED** |
| **Phase 14** | Weapons, Inventory, Pickups & Fire | ~680 | Combat & Hazard Sim | **COMPLETED** |
| **Phase 15** | World Runtime, Streaming & Loop | ~540 | Scene Graph & Runtime | **COMPLETED** |
| **Phase 16** | Emulation Decoupling & Native Standalone | 0 left | Standalone Fallback | **COMPLETED** |
| **Phase 17** | AArch64->x86_64 Static Recompiler (All 10 Subsystems) | 16,902 + 825 local + 2,265 libc++ | 100.0% Native x86_64 | **COMPLETED** |
| **Phase 18** | Pure Dynarmic-Free Playable Native Execution | 18,878 functions | Full Game (`-DUSE_DYNARMIC=OFF`) | **COMPLETED** |

---

## Verification & Safety Rules

Every phase must satisfy three strict verification gates before moving to the next:
1. **Zero Regressions:** The game binary must compile without errors or warnings and boot to 60 FPS under MangoHud without hangs or segmentation faults.
2. **100% Unit Test Pass:** All CTest targets in [`tests/`](../../tests/) must pass without failures.
3. **Progress Documentation:** Symbol status and function metrics must be updated via `scripts/progress_tracker.py`.
