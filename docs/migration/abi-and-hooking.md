# Low-Level Technical Guide & Architecture Details

> **Historical Note:** Parts of sections 1 and 3 describe the earlier hybrid Dynarmic JIT bridge (`game_native_call`). With the completion of static recompilation (all 18,878 functions native in `LinuxSA`), normal builds run 100% natively on x86_64 (`-DUSE_DYNARMIC=OFF`).

This document explains the low-level mechanics of bridging the ARM64 Android image (`libGame.so`) with native x86_64 host code (`LinuxSA`), critical calling convention differences, and common reverse-engineering pitfalls.

---

## 1. Trampoline Hooking (`hook_arm64_named`)

When an ARM64 guest function is replaced with native x86_64 code, an **inline jump trampoline** is installed at the guest function's memory address in `libGame.so`.

### The 16-Byte ARM64 Trampoline:
```arm64
ldr x17, #8       ; 0x58000051 (Load 64-bit target from PC + 8)
br  x17           ; 0xd61f0220 (Branch to register x17)
.quad <thunk_ptr> ; 8-byte pointer to Dynarmic host thunk
```

### The 16-Byte Minimum Size Constraint (CRITICAL GOTCHA):
Because the trampoline is **16 bytes** (4 ARM64 instructions / data bytes):
- If the target symbol is smaller than 16 bytes (e.g. `CAEAudioHardware::CheckDVD` which is only 8 bytes: `mov w0, wzr; ret`), writing 16 bytes **tramples over whatever function or table follows it in memory** (e.g., `init_array[10]`).
- **Safety Guard:** In `game_native_hook()`, `so_find_size()` queries the dynamic symbol table `st_size`. If `size > 0 && size < 16`, the inline hook is automatically skipped to prevent memory corruption.

---

## 2. ABI & Calling Convention Discrepancies

### Traps Discovered During Migration:
1. **Aggregates by Pointer vs by Value (`CRGBA`):**
   - On x86_64 SysV ABI, a small 4-byte struct like `struct CRGBA { uint8_t r, g, b, a; }` is packed into integer register `%rdi` as an integer.
   - On ARM64 (in `libGame.so`), functions taking `CRGBA` mangled as `E5CRGBA` (such as `CFont::SetColor`) receive `CRGBA*` as a **pointer** in `x0`.
   - Wrapping an ARM64 function taking `CRGBA*` with an x86_64 function taking `CRGBA` by value caused the pointer address (`0x7f89...`) to be treated as a 32-bit color, turning all UI elements green!

2. **RenderWare Matrix Conventions:**
   - RenderWare matrices are 4x3 row vectors: `right` [0..11], `forward` [16..27], `up` [32..43], and `pos` [48..59].
   - Rotations post-multiply the matrix ($M_{new} = M \times R$), meaning that rotation around an axis modifies the corresponding coordinates across **all 4 row vectors**, not just two.

3. **Dynamic BSS Arrays (`CStreamingInfo::ms_pArrayBase`):**
   - In `libGame.so`, global arrays such as `ms_pArrayBase` (`0x8e42d0`) are located in the uninitialized `.bss` section and are dynamically allocated during `CStreaming::Init2()`.
   - Native code must access these through a dynamic pointer dereference (`*s_ppArrayBase`) rather than caching a snapshot at startup when the pointer is still NULL.

---

## 3. Invoking Guest ARM64 from Native x86_64 (`game_native_call`)

Native x86_64 host code **must never** cast a pointer returned by `game_native_find_symbol()` to a C function pointer and call it directly. Doing so causes the x86_64 CPU to execute ARM64 opcodes directly, triggering immediate segmentation faults.

Instead, all calls to unported guest code must use:
```cpp
uint64_t game_native_call(uintptr_t func_addr, int num_args, ...);
```
This routes through Dynarmic's JIT bridge, switching execution to the ARM64 guest core and returning the result safely.

---

## 4. Reverse-Engineering Workflow

1. Look up symbol addresses and sizes in `data/symbols_catalog.json`.
2. Inspect guest disassembly using:
   ```bash
   aarch64-linux-gnu-objdump -d --start-address=<addr> --stop-address=<addr+size> build-linux/GAME/libGame.so
   ```
3. Implement clean, standalone C++ classes in `source/game/<subsystem>/`.
4. Write comprehensive unit tests in `tests/<subsystem>_test.cpp`.
5. Verify zero regressions with MangoHud:
   ```bash
   cmake --build build -j$(nproc) && mangohud ./GAME/LinuxSA
   ```
