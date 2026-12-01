/* null_fault_test.cpp -- Exhaustive hardware SIGSEGV null-page guard & fast FP verifier */

#include "game/recomp/a64_runtime.h"
#include "game/recomp/recomp_runtime.h"

#include <cassert>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <limits>
#include <signal.h>

static volatile int g_unexpected_faults = 0;

static void test_sigsegv_handler(int sig, siginfo_t *info, void *ucontext) {
    if (recomp_handle_null_fault(sig, info, ucontext)) {
        return;
    }
    g_unexpected_faults = g_unexpected_faults + 1;
    signal(sig, SIG_DFL);
    raise(sig);
}

/* Exercises EVERY guarded load/store width + SIB/disp addressing + high registers (r8..r15, xmm8..xmm15) */
A64_RECOMP_FN __attribute__((noinline))
static void test_all_null_loads_and_stores(uint64_t null_base, uint64_t idx, uint64_t *valid_buf) {
    /* Null-page loads at offset 0, disp8, disp32, and SIB (base + idx*8 + disp) */
    uint8_t  v_u8  = a64_ld<uint8_t>(null_base);
    int8_t   v_s8  = a64_ld<int8_t>(null_base + 0x18ULL);
    uint16_t v_u16 = a64_ld<uint16_t>(null_base + 0x200ULL);
    int16_t  v_s16 = a64_ld<int16_t>(null_base + idx * 2ULL + 0x10ULL);
    uint32_t v_u32 = a64_ld<uint32_t>(null_base + 0x38ULL);
    int32_t  v_s32 = a64_ld<int32_t>(null_base + idx * 4ULL + 0x100ULL);
    uint64_t v_u64 = a64_ld<uint64_t>(null_base + idx * 8ULL + 0x400ULL);
    float    v_f32 = a64_ld<float>(null_base + 0x24ULL);
    double   v_f64 = a64_ld<double>(null_base + 0x30ULL);
    __uint128_t v_128 = a64_ld<__uint128_t>(null_base + 0x50ULL);
    A64VReg  rv8   = a64_ld_v8(null_base + 1ULL);
    A64VReg  rv16  = a64_ld_v16(null_base + 2ULL);
    A64VReg  rv32  = a64_ld_v32(null_base + 0x104ULL);
    A64VReg  rv64  = a64_ld_v64(null_base + 0x208ULL);
    A64VReg  rv128 = a64_ld_v128(null_base + 0x310ULL);

    /* Force simultaneous liveness across many GPRs & XMMs (forces r8..r15 / xmm8..xmm15 / 3-byte VEX) */
    uint64_t x0 = a64_ld<uint64_t>(null_base + 0x08ULL);
    uint64_t x1 = a64_ld<uint64_t>(null_base + 0x10ULL);
    uint64_t x2 = a64_ld<uint64_t>(null_base + 0x18ULL);
    uint64_t x3 = a64_ld<uint64_t>(null_base + 0x20ULL);
    uint64_t x4 = a64_ld<uint64_t>(null_base + 0x28ULL);
    uint64_t x5 = a64_ld<uint64_t>(null_base + 0x30ULL);
    uint64_t x6 = a64_ld<uint64_t>(null_base + 0x38ULL);
    uint64_t x7 = a64_ld<uint64_t>(null_base + 0x40ULL);
    uint64_t x8 = a64_ld<uint64_t>(null_base + 0x48ULL);
    uint64_t x9 = a64_ld<uint64_t>(null_base + 0x50ULL);
    float f0 = a64_ld<float>(null_base + 0x60ULL);
    float f1 = a64_ld<float>(null_base + 0x64ULL);
    float f2 = a64_ld<float>(null_base + 0x68ULL);
    float f3 = a64_ld<float>(null_base + 0x6cULL);
    float f4 = a64_ld<float>(null_base + 0x70ULL);
    float f5 = a64_ld<float>(null_base + 0x74ULL);
    float f6 = a64_ld<float>(null_base + 0x78ULL);
    float f7 = a64_ld<float>(null_base + 0x7cULL);
    float f8 = a64_ld<float>(null_base + 0x80ULL);
    float f9 = a64_ld<float>(null_base + 0x84ULL);

    assert(v_u8 == 0 && v_s8 == 0 && v_u16 == 0 && v_s16 == 0);
    assert(v_u32 == 0 && v_s32 == 0 && v_u64 == 0);
    assert(v_f32 == 0.0f && v_f64 == 0.0 && v_128 == 0);
    assert(rv8.u128 == 0 && rv16.u128 == 0 && rv32.u128 == 0 && rv64.u128 == 0 && rv128.u128 == 0);
    assert((x0 | x1 | x2 | x3 | x4 | x5 | x6 | x7 | x8 | x9) == 0);
    assert((f0 + f1 + f2 + f3 + f4 + f5 + f6 + f7 + f8 + f9) == 0.0f);

    /* Null-page stores (must silently no-op across all widths & registers) */
    a64_st<uint8_t>(null_base + 1ULL, 0xAB);
    a64_st<uint16_t>(null_base + 4ULL, 0xCDEF);
    a64_st<uint32_t>(null_base + 0x18ULL, 0x12345678U);
    a64_st<uint64_t>(null_base + idx * 8ULL + 0x200ULL, 0xDEADBEEFCAFEBABEULL);
    a64_st<float>(null_base + 0x30ULL, 3.14159f);
    a64_st<double>(null_base + 0x40ULL, 2.718281828);
    __uint128_t pat = ((__uint128_t)0x1122334455667788ULL << 64) | 0x99AABBCCDDEEFF00ULL;
    a64_st<__uint128_t>(null_base + 0x50ULL, pat);

    /* Valid memory loads & stores (including unaligned offsets!) */
    const uint64_t vb = reinterpret_cast<uintptr_t>(valid_buf);
    a64_st<uint8_t>(vb + 1, 0x7F);
    a64_st<uint16_t>(vb + 3, 0xBEEF);
    a64_st<uint32_t>(vb + 7, 0xCAFE1234U);
    a64_st<uint64_t>(vb + 13, 0x0123456789ABCDEFULL);
    a64_st<float>(vb + 25, -42.5f);
    a64_st<double>(vb + 33, 12345.6789);
    a64_st<__uint128_t>(vb + 45, pat);

    assert(a64_ld<uint8_t>(vb + 1) == 0x7F);
    assert(a64_ld<int8_t>(vb + 1) == 0x7F);
    assert(a64_ld<uint16_t>(vb + 3) == 0xBEEF);
    assert(a64_ld<int16_t>(vb + 3) == (int16_t)0xBEEF);
    assert(a64_ld<uint32_t>(vb + 7) == 0xCAFE1234U);
    assert(a64_ld<int32_t>(vb + 7) == (int32_t)0xCAFE1234);
    assert(a64_ld<uint64_t>(vb + 13) == 0x0123456789ABCDEFULL);
    assert(a64_ld<float>(vb + 25) == -42.5f);
    assert(a64_ld<double>(vb + 33) == 12345.6789);
    assert(a64_ld<__uint128_t>(vb + 45) == pat);
    A64VReg lv32 = a64_ld_v32(vb + 25);
    assert(lv32.f32[0] == -42.5f && lv32.u32[1] == 0 && lv32.u64[1] == 0);
    A64VReg lv64 = a64_ld_v64(vb + 33);
    assert(lv64.f64[0] == 12345.6789 && lv64.u64[1] == 0);
    A64VReg lv128 = a64_ld_v128(vb + 45);
    assert(lv128.u128 == pat);
}

static void test_fast_fp_and_flags(void) {
    const float qnan = std::numeric_limits<float>::quiet_NaN();
    const float inf = std::numeric_limits<float>::infinity();
    const double dqnan = std::numeric_limits<double>::quiet_NaN();

    /* Branchless fcmp32/fcmp64 exact ARMv8 NZCV verification */
    A64Flags fl;
    fl.fcmp32(1.0f, 1.0f);
    assert(fl.n == 0 && fl.z == 1 && fl.c == 1 && fl.v == 0);
    assert(fl.cond(0) && !fl.cond(1) && fl.cond(10) && !fl.cond(11) && !fl.cond(12) && fl.cond(13));
    fl.fcmp32(-2.0f, 3.0f);
    assert(fl.n == 1 && fl.z == 0 && fl.c == 0 && fl.v == 0);
    assert(!fl.cond(0) && fl.cond(1) && fl.cond(3) && fl.cond(4) && fl.cond(11) && fl.cond(13) && !fl.cond(10));
    fl.fcmp32(5.0f, 3.0f);
    assert(fl.n == 0 && fl.z == 0 && fl.c == 1 && fl.v == 0);
    assert(fl.cond(8) && fl.cond(10) && fl.cond(12) && !fl.cond(13));
    fl.fcmp32(qnan, 1.0f);
    assert(fl.n == 0 && fl.z == 0 && fl.c == 1 && fl.v == 1);
    assert(!fl.cond(0) && fl.cond(1) && fl.cond(2) && !fl.cond(3) && !fl.cond(4) && fl.cond(5) &&
           fl.cond(6) && !fl.cond(7) && fl.cond(8) && !fl.cond(9) && !fl.cond(10) && fl.cond(11) &&
           !fl.cond(12) && fl.cond(13));

    fl.fcmp64(dqnan, 0.0);
    assert(fl.n == 0 && fl.z == 0 && fl.c == 1 && fl.v == 1);

    /* Fast saturating FP-to-int conversions */
    assert(a64_fcvts_i32_f32(42.9f) == 42u);
    assert(a64_fcvts_i32_f32(-42.9f) == (uint32_t)-42);
    assert(a64_fcvts_i32_f32(qnan) == 0u);
    assert(a64_fcvts_i32_f32(inf) == (uint32_t)INT32_MAX);
    assert(a64_fcvts_i32_f32(-inf) == (uint32_t)INT32_MIN);
    assert(a64_fcvts_i32_f32(1e20f) == (uint32_t)INT32_MAX);
    assert(a64_fcvts_i32_f32(-1e20f) == (uint32_t)INT32_MIN);

    assert(a64_fcvtu_u32_f32(42.9f) == 42u);
    assert(a64_fcvtu_u32_f32(-1.0f) == 0u);
    assert(a64_fcvtu_u32_f32(qnan) == 0u);
    assert(a64_fcvtu_u32_f32(1e20f) == UINT32_MAX);

    assert(a64_fcvts_i32(1e20) == (uint32_t)INT32_MAX);
    assert(a64_fcvts_i32(-1e20) == (uint32_t)INT32_MIN);
    assert(a64_fcvts_i32(dqnan) == 0u);
    assert(a64_fcvts_i64(1e30) == (uint64_t)INT64_MAX);
    assert(a64_fcvts_i64(-1e30) == (uint64_t)INT64_MIN);
    assert(a64_fcvts_i64(dqnan) == 0ull);

    /* Fast fminnm/fmaxnm */
    assert(a64_fminnm32(qnan, 5.0f) == 5.0f);
    assert(a64_fminnm32(5.0f, qnan) == 5.0f);
    assert(a64_fmaxnm32(qnan, -3.0f) == -3.0f);
    assert(a64_fmaxnm32(-3.0f, qnan) == -3.0f);
    assert(std::isnan(a64_fmin32(qnan, 5.0f)));
    assert(std::isnan(a64_fmax32(5.0f, qnan)));
}

int main(void) {
    struct sigaction sa;
    memset(&sa, 0, sizeof(sa));
    sa.sa_flags = SA_SIGINFO | SA_NODEFER;
    sa.sa_sigaction = test_sigsegv_handler;
    sigaction(SIGSEGV, &sa, nullptr);

    alignas(16) uint64_t valid_buf[16] = {0};
    test_all_null_loads_and_stores(0ULL, 3ULL, valid_buf);
    test_all_null_loads_and_stores(0x100ULL, 7ULL, valid_buf);
    assert(g_unexpected_faults == 0);

    test_fast_fp_and_flags();

    printf("null_fault_test: PASS (all widths, SIB/disp, high regs, and fast FP/flags verified)\n");
    return 0;
}
