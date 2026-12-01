/* arm64_dynarmic.h -- Dynarmic A64 JIT execution runtime header
 */

#ifndef __ARM64_DYNARMIC_H__
#define __ARM64_DYNARMIC_H__

#include <stdint.h>
#include <stddef.h>
#include "arm64_backend.h"

#ifdef __cplusplus
extern "C" {
#endif

extern Arm64Backend g_arm64_dynarmic_backend;

int arm64_dynarmic_init(void);
void arm64_dynarmic_shutdown(void);
void arm64_dynarmic_register_memory(uintptr_t addr, size_t size, int is_exec, int is_write);
uintptr_t arm64_dynarmic_create_host_thunk(uintptr_t host_func, const char *name);
int arm64_dynarmic_is_guest_code(uintptr_t addr);
void arm64_dynarmic_set_vreg_float(int reg_idx, float val);
void arm64_dynarmic_set_vreg_double(int reg_idx, double val);
uint64_t arm64_dynarmic_call(uintptr_t func_addr, int num_args, ...);
uint64_t arm64_dynarmic_call_fp(uintptr_t func_addr,
                                int num_int_args, const uint64_t *int_args,
                                int num_fp_args, const float *fp_args);
void arm64_dynarmic_clear_cache(void);
void arm64_dynarmic_invalidate_range(uintptr_t addr, size_t size);

#ifdef __cplusplus
}
#endif

#endif /* __ARM64_DYNARMIC_H__ */
