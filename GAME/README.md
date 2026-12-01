# `GAME/` Directory — Place Your GTA: San Andreas Assets Here

This directory is where the compiled `LinuxSA` binary is automatically copied when you build the project, and where your user-supplied game files should be placed.

*(All game assets, saves, configs, and compiled binaries in this folder are ignored by `.gitignore` so proprietary files are never committed to Git.)*

## Required Files (From Android GTA: San Andreas v2.11.311, ARM64-v8a)

1. **Data/Metadata Libraries** (extracted from `lib/arm64-v8a/` inside the APK):
   - `libGame.so` *(used strictly as a read-only/data memory image for strings, globals, vtables, and GOT; all executable code runs natively in x86_64 inside `LinuxSA`)*
   - `libc++_shared.so`
2. **Game Asset Folders** (extracted from the APK/OBB archives):
   - `anim/`
   - `audio/`
   - `data/`
   - `models/`
   - `texdb/`
   - `textures/`
   - `text/`

## Building & Running

```bash
# 1. Build (automatically copies LinuxSA and any missing default configs into GAME/)
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build -j$(nproc)

# 2. Launch the game
./GAME/LinuxSA
```

See [docs/asset-setup.md](../docs/asset-setup.md) for detailed asset extraction steps.

