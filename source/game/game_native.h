#pragma once

#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

/**
 * Initializes and installs all native reimplementations.
 * Replaces ARM64 guest procedures with native x86_64 C++ implementations.
 */
void game_native_install(void);

/**
 * Resolves the address of a symbol exported by libGame.so.
 */
uintptr_t game_native_find_symbol(const char *symbol);

/**
 * Hooks a guest function in libGame.so with a native host function.
 * Any guest call to this symbol will immediately divert to native_func.
 */
bool game_native_hook(const char *symbol, uintptr_t native_func);

/**
 * Calls an unported ARM64 guest function with integer/pointer arguments.
 */
uint64_t game_native_call(uintptr_t func_addr, int num_args, ...);

#ifdef __cplusplus
}
#endif
