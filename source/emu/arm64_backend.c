/* arm64_backend.c -- Unified execution backend dispatcher
 */

#include "arm64_backend.h"
#include "config.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdarg.h>

extern Arm64Backend g_arm64_native_backend;

static int native_backend_init(void) {
    printf("[Backend] Native x86_64 Direct Execution active (zero emulation overhead).\n");
    return 0;
}

static void native_backend_shutdown(void) {
}

static void native_backend_register_memory(uintptr_t addr, size_t size, int is_exec, int is_write) {
    (void)addr;
    (void)size;
    (void)is_exec;
    (void)is_write;
}

static uintptr_t native_backend_create_host_thunk(uintptr_t host_func, const char *name) {
    (void)name;
    return host_func;
}

extern int recomp_has_function(uintptr_t guest_addr) __attribute__((weak));

static int native_backend_is_guest_code(uintptr_t addr) {
    if (recomp_has_function && recomp_has_function(addr))
        return 1;
    return 0;
}

static void native_backend_set_vreg_float(int reg_idx, float val) {
    (void)reg_idx;
    (void)val;
}

static void native_backend_set_vreg_double(int reg_idx, double val) {
    (void)reg_idx;
    (void)val;
}

extern int so_is_guest_address(uintptr_t addr) __attribute__((weak));
extern int recomp_has_function(uintptr_t guest_addr) __attribute__((weak));
extern uint64_t recomp_call_fp(uintptr_t func_addr,
                               int num_int_args, const uint64_t *int_args,
                               int num_fp_args, const float *fp_args) __attribute__((weak));

int arm64_backend_is_native(void) {
    return (g_arm64 == &g_arm64_native_backend);
}

static uint64_t native_backend_call_fp(uintptr_t func_addr,
                                      int num_int_args, const uint64_t *int_args,
                                      int num_fp_args, const float *fp_args) {
    if (!func_addr) return 0;
    if (recomp_has_function && recomp_call_fp && recomp_has_function(func_addr)) {
        return recomp_call_fp(func_addr, num_int_args, int_args, num_fp_args, fp_args);
    }
    if (so_is_guest_address && so_is_guest_address(func_addr)) {
        /* Address is in guest ARM64 space; cannot execute directly on x86_64 host without emulator */
        return 0;
    }
    (void)num_fp_args;
    (void)fp_args;
    typedef uint64_t (*NativeFn)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t);
    NativeFn fn = (NativeFn)func_addr;
    uint64_t a0 = num_int_args > 0 && int_args ? int_args[0] : 0;
    uint64_t a1 = num_int_args > 1 && int_args ? int_args[1] : 0;
    uint64_t a2 = num_int_args > 2 && int_args ? int_args[2] : 0;
    uint64_t a3 = num_int_args > 3 && int_args ? int_args[3] : 0;
    uint64_t a4 = num_int_args > 4 && int_args ? int_args[4] : 0;
    uint64_t a5 = num_int_args > 5 && int_args ? int_args[5] : 0;
    uint64_t a6 = num_int_args > 6 && int_args ? int_args[6] : 0;
    uint64_t a7 = num_int_args > 7 && int_args ? int_args[7] : 0;
    return fn(a0, a1, a2, a3, a4, a5, a6, a7);
}

static void native_backend_dump_registers(void) {
    printf("[Backend] Native x86_64 execution (no virtual CPU registers to dump).\n");
}

static void native_backend_dump_thunk_trace(void) {
}

extern int recomp_handle_null_fault(int sig, void *info, void *ucontext) __attribute__((weak));

static int native_backend_handle_fault(int sig, void *info, void *ucontext) {
    if (recomp_handle_null_fault && recomp_handle_null_fault(sig, info, ucontext))
        return 1;
    return 0;
}

Arm64Backend g_arm64_native_backend = {
    .name = "Native x86_64 Direct Execution",
    .init = native_backend_init,
    .shutdown = native_backend_shutdown,
    .register_memory = native_backend_register_memory,
    .create_host_thunk = native_backend_create_host_thunk,
    .is_guest_code = native_backend_is_guest_code,
    .set_vreg_float = native_backend_set_vreg_float,
    .set_vreg_double = native_backend_set_vreg_double,
    .call = NULL,
    .call_fp = native_backend_call_fp,
    .dump_registers = native_backend_dump_registers,
    .dump_thunk_trace = native_backend_dump_thunk_trace,
    .handle_fault = native_backend_handle_fault,
};

#ifdef USE_DYNARMIC
extern Arm64Backend g_arm64_dynarmic_backend;
Arm64Backend *g_arm64 = &g_arm64_dynarmic_backend;
#else
Arm64Backend *g_arm64 = &g_arm64_native_backend;
#endif

int arm64_backend_init(void) {
    const char *backend_env = getenv("GTASA_BACKEND");
    if (backend_env && strcmp(backend_env, "native") == 0) {
        g_arm64 = &g_arm64_native_backend;
    }
#ifdef USE_DYNARMIC
    else if (!g_arm64) {
        g_arm64 = &g_arm64_dynarmic_backend;
    }
#else
    else {
        g_arm64 = &g_arm64_native_backend;
    }
#endif
    printf("[Backend] Using execution backend: %s\n", g_arm64->name);
    fflush(stdout);
    return g_arm64->init();
}

void arm64_backend_shutdown(void) {
    if (g_arm64 && g_arm64->shutdown)
        g_arm64->shutdown();
}

void arm64_backend_register_memory(uintptr_t addr, size_t size, int is_exec, int is_write) {
    if (g_arm64 && g_arm64->register_memory)
        g_arm64->register_memory(addr, size, is_exec, is_write);
}

uintptr_t arm64_backend_create_host_thunk(uintptr_t host_func, const char *name) {
    if (g_arm64 && g_arm64->create_host_thunk)
        return g_arm64->create_host_thunk(host_func, name);
    return 0;
}

int arm64_backend_is_guest_code(uintptr_t addr) {
    if (g_arm64 && g_arm64->is_guest_code)
        return g_arm64->is_guest_code(addr);
    return 0;
}

void arm64_backend_set_vreg_float(int reg_idx, float val) {
    if (g_arm64 && g_arm64->set_vreg_float)
        g_arm64->set_vreg_float(reg_idx, val);
}

void arm64_backend_set_vreg_double(int reg_idx, double val) {
    if (g_arm64 && g_arm64->set_vreg_double)
        g_arm64->set_vreg_double(reg_idx, val);
}

uint64_t arm64_backend_call(uintptr_t func_addr, int num_args, ...) {
    uint64_t args[8] = {0};
    va_list ap;
    va_start(ap, num_args);
    for (int i = 0; i < num_args && i < 8; i++) {
        args[i] = va_arg(ap, uint64_t);
    }
    va_end(ap);
    return g_arm64->call_fp(func_addr, num_args, args, 0, NULL);
}

uint64_t arm64_backend_call_fp(uintptr_t func_addr,
                               int num_int_args, const uint64_t *int_args,
                               int num_fp_args, const float *fp_args) {
    if (g_arm64 && g_arm64->call_fp)
        return g_arm64->call_fp(func_addr, num_int_args, int_args, num_fp_args, fp_args);
    return 0;
}

void arm64_backend_dump_registers(void) {
    if (g_arm64 && g_arm64->dump_registers)
        g_arm64->dump_registers();
}

void arm64_backend_dump_thunk_trace(void) {
    if (g_arm64 && g_arm64->dump_thunk_trace)
        g_arm64->dump_thunk_trace();
}

int arm64_backend_handle_fault(int sig, void *info, void *ucontext) {
    if (g_arm64 && g_arm64->handle_fault)
        return g_arm64->handle_fault(sig, info, ucontext);
    return 0;
}

/* Backward-compatible symbols for modules linking against arm64_tcg_* (e.g. input_linux.c) */
int arm64_tcg_init(void) {
    return arm64_backend_init();
}

void arm64_tcg_shutdown(void) {
    arm64_backend_shutdown();
}

void arm64_tcg_register_memory(uintptr_t addr, size_t size, int is_exec, int is_write) {
    arm64_backend_register_memory(addr, size, is_exec, is_write);
}

uintptr_t arm64_tcg_create_host_thunk(uintptr_t host_func, const char *name) {
    return arm64_backend_create_host_thunk(host_func, name);
}

int arm64_tcg_is_guest_code(uintptr_t addr) {
    return arm64_backend_is_guest_code(addr);
}

void arm64_tcg_set_vreg_float(int reg_idx, float val) {
    arm64_backend_set_vreg_float(reg_idx, val);
}

void arm64_tcg_set_vreg_double(int reg_idx, double val) {
    arm64_backend_set_vreg_double(reg_idx, val);
}

uint64_t arm64_tcg_call(uintptr_t func_addr, int num_args, ...) {
    uint64_t args[8] = {0};
    va_list ap;
    va_start(ap, num_args);
    for (int i = 0; i < num_args && i < 8; i++) {
        args[i] = va_arg(ap, uint64_t);
    }
    va_end(ap);
    return arm64_backend_call_fp(func_addr, num_args, args, 0, NULL);
}

uint64_t arm64_tcg_call_fp(uintptr_t func_addr,
                           int num_int_args, const uint64_t *int_args,
                           int num_fp_args, const float *fp_args) {
    return arm64_backend_call_fp(func_addr, num_int_args, int_args, num_fp_args, fp_args);
}
