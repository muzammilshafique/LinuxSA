/* arm64_backend.h -- Unified execution backend interface for ARM64 runtime
 *
 * Allows switching between QEMU TCG and Dynarmic A64 JIT execution engines.
 */

#ifndef __ARM64_BACKEND_H__
#define __ARM64_BACKEND_H__

#include <stdint.h>
#include <stddef.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Arm64Backend {
    const char *name;
    int (*init)(void);
    void (*shutdown)(void);
    void (*register_memory)(uintptr_t addr, size_t size, int is_exec, int is_write);
    uintptr_t (*create_host_thunk)(uintptr_t host_func, const char *name);
    int (*is_guest_code)(uintptr_t addr);
    void (*set_vreg_float)(int reg_idx, float val);
    void (*set_vreg_double)(int reg_idx, double val);
    uint64_t (*call)(uintptr_t func_addr, int num_args, ...);
    uint64_t (*call_fp)(uintptr_t func_addr,
                        int num_int_args, const uint64_t *int_args,
                        int num_fp_args, const float *fp_args);
    void (*dump_registers)(void);
    void (*dump_thunk_trace)(void);
    int (*handle_fault)(int sig, void *info, void *ucontext);
} Arm64Backend;

extern Arm64Backend *g_arm64;

int arm64_backend_init(void);
void arm64_backend_shutdown(void);
int arm64_backend_is_native(void);
void arm64_backend_register_memory(uintptr_t addr, size_t size, int is_exec, int is_write);
uintptr_t arm64_backend_create_host_thunk(uintptr_t host_func, const char *name);
int arm64_backend_is_guest_code(uintptr_t addr);
void arm64_backend_set_vreg_float(int reg_idx, float val);
void arm64_backend_set_vreg_double(int reg_idx, double val);
uint64_t arm64_backend_call(uintptr_t func_addr, int num_args, ...);
uint64_t arm64_backend_call_fp(uintptr_t func_addr,
                               int num_int_args, const uint64_t *int_args,
                               int num_fp_args, const float *fp_args);
void arm64_backend_dump_registers(void);
void arm64_backend_dump_thunk_trace(void);
int arm64_backend_handle_fault(int sig, void *info, void *ucontext);

/* Backward compatibility aliases for arm64_tcg_* */
int arm64_tcg_init(void);
void arm64_tcg_shutdown(void);
void arm64_tcg_register_memory(uintptr_t addr, size_t size, int is_exec, int is_write);
uintptr_t arm64_tcg_create_host_thunk(uintptr_t host_func, const char *name);
int arm64_tcg_is_guest_code(uintptr_t addr);
void arm64_tcg_set_vreg_float(int reg_idx, float val);
void arm64_tcg_set_vreg_double(int reg_idx, double val);
uint64_t arm64_tcg_call(uintptr_t func_addr, int num_args, ...);
uint64_t arm64_tcg_call_fp(uintptr_t func_addr,
                           int num_int_args, const uint64_t *int_args,
                           int num_fp_args, const float *fp_args);

#ifdef __cplusplus
}
#endif

#endif /* __ARM64_BACKEND_H__ */
