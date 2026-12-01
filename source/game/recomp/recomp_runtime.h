/* recomp_runtime.h -- C/C++ interface to the static AArch64->x86_64 recompiled engine */

#ifndef GTASA_RECOMP_RUNTIME_H
#define GTASA_RECOMP_RUNTIME_H

#include <stdint.h>
#include <stddef.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Initialize recompilation dispatch tables after libGame.so (and optional libc++_shared.so) are loaded */
void recomp_init(uintptr_t game_base, uintptr_t donor_base);

/* Install 8-byte SVC #1 trampolines into libGame.so for all recompiled functions (Dynarmic hybrid mode) */
void recomp_install_dynarmic_trampolines(void);

/* Register a native host C function override at a guest address (called by hook_arm64_named) */
void recomp_register_host_hook(uintptr_t guest_addr, uintptr_t host_func, const char *name);

/* Register a variadic host C function (e.g. sscanf/sprintf) needing >6 stack args copied */
void recomp_register_varargs_host_fn(uintptr_t host_func);

/* Check if a guest address has a natively recompiled implementation */
int recomp_has_function(uintptr_t guest_addr);

/* Returns count of registered native recompiled functions */
size_t recomp_get_function_count(void);

/* Invoke a recompiled function from host C/C++ code (reentrant across Host <-> Recomp <-> Dynarmic) */
uint64_t recomp_call_fp(uintptr_t func_addr,
                        int num_int_args, const uint64_t *int_args,
                        int num_fp_args, const float *fp_args);

/* Returns the s0 (float) return value from the most recent recomp_call_fp on this thread */
float recomp_get_last_ret_f32(void);

/* Fast entry from Dynarmic CallSVC(1) directly with raw register buffers */
int recomp_enter_from_dynarmic(uintptr_t guest_addr,
                               uint64_t *regs31,
                               uint64_t *sp,
                               void *vecs32,
                               uint64_t tpidr_el0);

/* Returns active thread's guest SP inside recompiled code (or 0 if none active) */
uint64_t recomp_get_current_sp(void);

/* Auto-generated registration entrypoint implemented by generated recomp_*.cpp files */
void recomp_register_all_functions(void);

/* Hardware null-page (<0x10000) SIGSEGV recovery for A64_RECOMP_FN code */
int recomp_handle_null_fault(int sig, void *info, void *ucontext);

#ifdef __cplusplus
}
#endif

#endif /* GTASA_RECOMP_RUNTIME_H */

