// Auto-generated native x86_64 C++ recompilation unit: subsystem=ui shard=2
#include "recomp_decls.h"

// _ZN17CWidgetVitalStats4DrawEv @ 0x726384 (2316 bytes)
A64_RECOMP_FN void recomp_g_726384(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r5 = ctx->x[5], r6 = ctx->x[6], r8, r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r26 = ctx->x[26], r27 = ctx->x[27], r28 = ctx->x[28], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1], v2 = ctx->v[2], v3 = ctx->v[3], v4 = ctx->v[4], v5 = ctx->v[5], v8 = ctx->v[8], v9 = ctx->v[9], v10 = ctx->v[10], v11 = ctx->v[11], v12 = ctx->v[12], v13 = ctx->v[13], v14 = ctx->v[14], v15 = ctx->v[15];
    r_sp = ((r_sp - 0x160ULL));
    { uint64_t _a = (r_sp + (192LL)); a64_st_raw<uint64_t>(_a, v15.u64[0]); a64_st_raw<uint64_t>(_a + 8, v14.u64[0]); }
    { uint64_t _a = (r_sp + (208LL)); a64_st_raw<uint64_t>(_a, v13.u64[0]); a64_st_raw<uint64_t>(_a + 8, v12.u64[0]); }
    { uint64_t _a = (r_sp + (224LL)); a64_st_raw<uint64_t>(_a, v11.u64[0]); a64_st_raw<uint64_t>(_a + 8, v10.u64[0]); }
    { uint64_t _a = (r_sp + (240LL)); a64_st_raw<uint64_t>(_a, v9.u64[0]); a64_st_raw<uint64_t>(_a + 8, v8.u64[0]); }
    { uint64_t _a = (r_sp + (256LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (272LL)); a64_st_raw<uint64_t>(_a, r28); a64_st_raw<uint64_t>(_a + 8, r27); }
    { uint64_t _a = (r_sp + (288LL)); a64_st_raw<uint64_t>(_a, r26); a64_st_raw<uint64_t>(_a + 8, r25); }
    { uint64_t _a = (r_sp + (304LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (320LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (336LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x100ULL));
    r20 = (r_tp);
    { uint64_t _a = (r20 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-80LL)); a64_st_raw<uint64_t>(_a, r8); }
    { uint64_t _a = (r0 + 0x58ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_726b84;
    r21 = (r0);
    r0 = (uint64_t)(uint32_t)(0xffffffffU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_4af7d4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    if (r0 == 0) goto L_726400;
    r0 = (uint64_t)(uint32_t)(0xffffffffU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_4af7d4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint64_t _a = (r0 + 0x8dcULL); int64_t _v = a64_ld<int8_t>(_a); r9 = ((uint64_t)_v); }
    r8 = (uint64_t)(uint32_t)(0x1cU);
    r9 = ((r0 + ((uint64_t)(r9) << 5)));
    { uint64_t _a = (r9 + 0x730ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r9) == (uint32_t)(0x20U)) ? ((uint32_t)r8) : ((uint32_t)r9));
    { uint64_t _a = (r_sp + 0xcULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    goto L_726404;
L_726400:
    { uint64_t _a = (r_sp + 0xcULL); a64_st_raw<uint32_t>(_a, 0U); }
L_726404:
    r8 = (g_recomp_game_base + 0x835000ULL);
    r8 = ((r8 + 0x250ULL));
    r0 = (uint64_t)(uint32_t)(0xffffffffU);
    { uint64_t _a = (r8 + (0LL)); A64VReg _v1 = a64_ld_v128_raw(_a); A64VReg _v2 = a64_ld_v128_raw(_a + 16); v0 = _v1; v1 = _v2; }
    { uint64_t _a = (r8 + 0x20ULL); A64VReg _v = a64_ld_v128_raw(_a); v2 = _v; }
    r8 = (g_recomp_game_base + 0x26d000ULL);
    r8 = ((r8 + 0xf24ULL));
    r1 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = (r_sp + 0xa0ULL); a64_st_raw<__uint128_t>(_a, v2.u128); }
    { uint64_t _a = (r_sp + (128LL)); a64_st_raw<__uint128_t>(_a, v0.u128); a64_st_raw<__uint128_t>(_a + 16, v1.u128); }
    { uint64_t _a = (r8 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r8 = (0x19ULL);
    r8 = ((r8 & 0xffff0000ffffffffULL) | 0xe100000000ULL);
    { uint64_t _a = (r_sp + 0x60ULL); a64_st_raw<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r_sp + 0x70ULL); a64_st_raw<uint64_t>(_a, r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_4afb0c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    if (r0 == 0) goto L_72648c;
    r0 = (uint64_t)(uint32_t)(0xffffffffU);
    r1 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_4afb0c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint64_t _a = (r0 + 0x738ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x4U))) goto L_726478;
    r0 = (uint64_t)(uint32_t)(0xffffffffU);
    r1 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_4afb0c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint64_t _a = (r0 + 0x738ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x3U))) goto L_726bdc;
L_726478:
    r8 = (g_recomp_game_base + 0x245000ULL);
    r8 = ((r8 + 0xcf1ULL));
    { uint64_t _a = (r_sp + 0x88ULL); a64_st_raw<uint64_t>(_a, r8); }
    r8 = (uint64_t)(uint32_t)(0xdfU);
L_726488:
    { uint64_t _a = (r_sp + 0x64ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
L_72648c:
    r8 = (g_recomp_game_base + 0x837000ULL);
    r9 = (uint64_t)(uint32_t)(0x1d8U);
    { uint64_t _a = (r8 + 0x378ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r8 = ((0ULL + ((uint64_t)(uint32_t)r8 * (uint64_t)(uint32_t)r9)));
    r9 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r9 + 0x358ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r9 + r8); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x538ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5a9cfc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    if (r0 == 0) goto L_7264c4;
    r8 = (g_recomp_game_base + 0x25b000ULL);
    r8 = ((r8 + 0x74aULL));
    goto L_7264dc;
L_7264c4:
    { uint64_t _a = (r_sp + 0xcULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 - 0x16U));
    if (((uint32_t)((uint32_t)r8) > (uint32_t)(0xaU))) goto L_726bc4;
    r8 = (g_recomp_game_base + 0x247000ULL);
    r8 = ((r8 + 0x84cULL));
L_7264dc:
    r24 = (uint64_t)(uint32_t)(0U);
    r26 = (uint64_t)(uint32_t)(0x6U);
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r8); }
    { uint64_t _a = (r_sp + 0xa8ULL); a64_st_raw<uint64_t>(_a, r8); }
L_7264ec:
    { uint64_t _a = (r21 + 0x58ULL); A64VReg _v = a64_ld_v8(_a); v0 = _v; }
    r8 = (uint64_t)(uint32_t)(0x437f0000U);
    r19 = (uint64_t)(uint32_t)(0xffU);
    v1.u128 = 0; v1.u32[0] = (uint32_t)r8;
    r8 = (uint64_t)(uint32_t)(0x42f00000U);
    r0 = ((r_sp + 0x34ULL));
    { float _r = (float)v0.u32[0]; v0.u128 = 0; v0.f32[0] = _r; }
    v2.u128 = 0; v2.u32[0] = (uint32_t)r8;
    r8 = (uint64_t)(uint32_t)(0xcccdU);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x3e4c0000U);
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0U);
    v3.u128 = 0; v3.u32[0] = (uint32_t)r8;
    r3 = (uint64_t)(uint32_t)(0U);
    { float _r = (v0.f32[0] / v1.f32[0]); v8.u128 = 0; v8.f32[0] = _r; }
    { uint64_t _a = (r21 + 0x30ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { uint64_t _a = (r21 + 0x38ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = std::fabs(v0.f32[0] - v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = std::fma(v0.f32[0], v3.f32[0], v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r21 + 0x2cULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint64_t _a = (r_sp + (80LL)); a64_st_raw<uint32_t>(_a, v1.u32[0]); a64_st_raw<uint32_t>(_a + 4, v0.u32[0]); }
    { float _r = (v8.f32[0] * v2.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    r8 = (uint64_t)(uint32_t)(a64_fcvtu_u32_f32(v2.f32[0]));
    { uint64_t _a = (r21 + (52LL)); A64VReg _v = a64_ld_v64(_a); v2 = _v; }
    { uint64_t _a = (r_sp + 0x58ULL); a64_st_raw<uint64_t>(_a, v2.u64[0]); }
    r22 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r8) < (uint32_t)(0xffU)) ? ((uint32_t)r8) : ((uint32_t)r19));
    r4 = (uint64_t)(uint32_t)((uint32_t)r22);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = ((r_sp + 0x4cULL));
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0U);
    r3 = (uint64_t)(uint32_t)(0U);
    r4 = (uint64_t)(uint32_t)((uint32_t)r22);
    { uint64_t _a = (r_sp + 0x0ULL); a64_st_raw<uint64_t>(_a, r20); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r8 = (uint64_t)(uint32_t)(0x435c0000U);
    v0.u128 = 0; v0.u32[0] = (uint32_t)r8;
    { float _r = (v8.f32[0] * v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    r8 = (uint64_t)(uint32_t)(a64_fcvtu_u32_f32(v0.f32[0]));
    r23 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r8) < (uint32_t)(0xffU)) ? ((uint32_t)r8) : ((uint32_t)r19));
    r0 = ((r_sp + 0x48ULL));
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0U);
    r3 = (uint64_t)(uint32_t)(0U);
    r4 = (uint64_t)(uint32_t)((uint32_t)r23);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = ((r_sp + 0x44ULL));
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0U);
    r3 = (uint64_t)(uint32_t)(0U);
    r4 = (uint64_t)(uint32_t)((uint32_t)r23);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = ((r_sp + 0x50ULL));
    r1 = ((r_sp + 0x34ULL));
    r2 = ((r_sp + 0x4cULL));
    r3 = ((r_sp + 0x48ULL));
    r4 = ((r_sp + 0x44ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5f89c8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint64_t _a = (r21 + (52LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v3 = _v1; v0 = _v2; }
    { float _r = (float)((uint32_t)r26); v10.u128 = 0; v10.f32[0] = _r; }
    { uint64_t _a = (r21 + (44LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v2 = _v1; v1 = _v2; }
    r8 = (uint64_t)(uint32_t)(0xd70aU);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x3c230000U);
    v5.u128 = 0; v5.u32[0] = 0x40000000U;
    r0 = ((r_sp + 0x4cULL));
    v4.u128 = 0; v4.u32[0] = (uint32_t)r8;
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0U);
    { float _r = std::fabs(v1.f32[0] - v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    v1.u128 = 0; v1.u32[0] = 0x40c00000U;
    r3 = (uint64_t)(uint32_t)(0U);
    r4 = (uint64_t)(uint32_t)((uint32_t)r22);
    { float _r = (v10.f32[0] / v1.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { float _r = (v0.f32[0] * v4.f32[0]); v4.u128 = 0; v4.f32[0] = _r; }
    { float _r = a64_fmaxnm32(v4.f32[0], v5.f32[0]); v4.u128 = 0; v4.f32[0] = _r; }
    { uint64_t _a = (r_sp + 0x54ULL); A64VReg _v = a64_ld_v32_raw(_a); v5 = _v; }
    { float _r = (v5.f32[0] + v4.f32[0]); v4.u128 = 0; v4.f32[0] = _r; }
    { float _r = std::fma(v0.f32[0], v1.f32[0], v4.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r_sp + (60LL)); a64_st_raw<uint32_t>(_a, v3.u32[0]); a64_st_raw<uint32_t>(_a + 4, v4.u32[0]); }
    { uint64_t _a = (r_sp + (52LL)); a64_st_raw<uint32_t>(_a, v2.u32[0]); a64_st_raw<uint32_t>(_a + 4, v0.u32[0]); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = ((r_sp + 0x48ULL));
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0U);
    r3 = (uint64_t)(uint32_t)(0U);
    r4 = (uint64_t)(uint32_t)((uint32_t)r22);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = ((r_sp + 0x44ULL));
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0U);
    r3 = (uint64_t)(uint32_t)(0U);
    r4 = (uint64_t)(uint32_t)((uint32_t)r23);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = ((r_sp + 0x30ULL));
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0U);
    r3 = (uint64_t)(uint32_t)(0U);
    r4 = (uint64_t)(uint32_t)((uint32_t)r23);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = ((r_sp + 0x34ULL));
    r1 = ((r_sp + 0x4cULL));
    r2 = ((r_sp + 0x48ULL));
    r3 = ((r_sp + 0x44ULL));
    r4 = ((r_sp + 0x30ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5f89c8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint64_t _a = (r_sp + 0x38ULL); A64VReg _v = a64_ld_v32_raw(_a); v9 = _v; }
    { uint64_t _a = (r_sp + 0x40ULL); A64VReg _v = a64_ld_v32_raw(_a); v11 = _v; }
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d8054(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d824c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d81b4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r8 = (uint64_t)(uint32_t)(0x437f0000U);
    r9 = (uint64_t)(uint32_t)(0xffU);
    r0 = ((r_sp + 0x2cULL));
    v0.u128 = 0; v0.u32[0] = (uint32_t)r8;
    r1 = (uint64_t)(uint32_t)(0xffU);
    r2 = (uint64_t)(uint32_t)(0xffU);
    r3 = (uint64_t)(uint32_t)(0xffU);
    { float _r = (v8.f32[0] * v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    r8 = (uint64_t)(uint32_t)(a64_fcvtu_u32_f32(v0.f32[0]));
    r21 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r8) < (uint32_t)(0xffU)) ? ((uint32_t)r8) : ((uint32_t)r9));
    r4 = (uint64_t)(uint32_t)((uint32_t)r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = ((r_sp + 0x2cULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d7e54(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = ((r_sp + 0x28ULL));
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0U);
    r3 = (uint64_t)(uint32_t)(0U);
    r4 = (uint64_t)(uint32_t)((uint32_t)r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = ((r_sp + 0x28ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d8148(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r8 = (uint64_t)(uint32_t)(0x999aU);
    { float _r = std::fabs(v9.f32[0] - v11.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    r0 = (uint64_t)(uint32_t)(0x1U);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x3d990000U);
    v1.u128 = 0; v1.u32[0] = (uint32_t)r8;
    { float _r = (v0.f32[0] * v1.f32[0]); v11.u128 = 0; v11.f32[0] = _r; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d81ec(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint64_t _a = (r_sp + 0x54ULL); A64VReg _v = a64_ld_v32_raw(_a); v0 = _v; }
    { uint64_t _a = (r_sp + 0x5cULL); A64VReg _v = a64_ld_v32_raw(_a); v1 = _v; }
    r8 = (uint64_t)(uint32_t)(0x5c29U);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x3d0f0000U);
    { float _r = std::fabs(v0.f32[0] - v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    v1.u128 = 0; v1.u32[0] = (uint32_t)r8;
    { float _r = (v0.f32[0] * v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d8014(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint64_t _a = (r_sp + 0x54ULL); A64VReg _v = a64_ld_v32_raw(_a); v0 = _v; }
    { uint64_t _a = (r_sp + 0x5cULL); A64VReg _v = a64_ld_v32_raw(_a); v1 = _v; }
    v12.u128 = 0; v12.u32[0] = 0x3f000000U;
    r0 = (uint64_t)(uint32_t)(0U);
    { float _r = (v0.f32[0] + v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r_sp + 0x50ULL); A64VReg _v = a64_ld_v32_raw(_a); v1 = _v; }
    { float _r = (v11.f32[0] + v1.f32[0]); v8.u128 = 0; v8.f32[0] = _r; }
    { float _r = (v0.f32[0] * v12.f32[0]); v9.u128 = 0; v9.f32[0] = _r; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d6050(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r22 = (g_recomp_game_base + 0x837000ULL);
    r1 = (g_recomp_game_base + 0x256000ULL);
    r1 = ((r1 + 0xa3eULL));
    { uint64_t _a = (r22 + 0x2b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r22 = (_v); }
    { float _r = std::fma(-(v0.f32[0]), v12.f32[0], v9.f32[0]); v9.u128 = 0; v9.f32[0] = _r; }
    r0 = (r22);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_call_got(ctx, g_recomp_game_base, 0x83ef30ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint32_t _u = v8.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    { uint32_t _u = v9.u32[0]; v1.u128 = 0; v1.u32[0] = _u; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d6ec4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d6090(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = (uint64_t)(uint32_t)(0x2U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d824c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = (uint64_t)(uint32_t)(0x2U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d8054(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint64_t _a = (r_sp + 0x54ULL); A64VReg _v = a64_ld_v32_raw(_a); v0 = _v; }
    { uint64_t _a = (r_sp + 0x5cULL); A64VReg _v = a64_ld_v32_raw(_a); v1 = _v; }
    r8 = (uint64_t)(uint32_t)(0x47aeU);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x3ce10000U);
    { float _r = std::fabs(v0.f32[0] - v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    v1.u128 = 0; v1.u32[0] = (uint32_t)r8;
    { float _r = (v0.f32[0] * v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d8014(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r8 = (g_recomp_game_base + 0x838000ULL);
    r1 = (0xffffffffffffffffULL);
    { uint64_t _a = (r8 + 0xb18ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r3 = (uint64_t)(uint32_t)(_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_726c90(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r1 = (g_recomp_game_base + 0x837000ULL);
    r0 = (r22);
    { uint64_t _a = (r1 + 0x3c0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r1 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_call_got(ctx, g_recomp_game_base, 0x83ef30ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint64_t _a = (r_sp + (88LL)); A64VReg _v1 = a64_ld_v32_raw(_a); A64VReg _v2 = a64_ld_v32_raw(_a + 4); v1 = _v1; v2 = _v2; }
    r23 = (r0);
    { uint64_t _a = (r_sp + 0x54ULL); A64VReg _v = a64_ld_v32_raw(_a); v0 = _v; }
    r0 = (uint64_t)(uint32_t)(0U);
    { float _r = (v0.f32[0] + v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v1.f32[0] - v11.f32[0]); v8.u128 = 0; v8.f32[0] = _r; }
    { float _r = (v0.f32[0] * v12.f32[0]); v9.u128 = 0; v9.f32[0] = _r; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d6050(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { float _r = std::fma(-(v0.f32[0]), v12.f32[0], v9.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { uint32_t _u = v8.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    r0 = (r23);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d6ec4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d6090(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint64_t _a = (r_sp + (56LL)); A64VReg _v1 = a64_ld_v32_raw(_a); A64VReg _v2 = a64_ld_v32_raw(_a + 4); v0 = _v1; v2 = _v2; }
    r8 = (uint64_t)(uint32_t)(0xd70aU);
    { uint64_t _a = (r_sp + 0x40ULL); A64VReg _v = a64_ld_v32_raw(_a); v1 = _v; }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x3d230000U);
    { float _r = (v11.f32[0] + v1.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { float _r = (v0.f32[0] - v11.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v2.f32[0] - v11.f32[0]); v8.u128 = 0; v8.f32[0] = _r; }
    { float _r = std::fabs(v0.f32[0] - v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r_sp + 0x18ULL); a64_st_raw<uint32_t>(_a, v1.u32[0]); }
    v1.u128 = 0; v1.u32[0] = (uint32_t)r8;
    { float _r = (v0.f32[0] / v10.f32[0]); v14.u128 = 0; v14.f32[0] = _r; }
    { uint64_t _a = (r_sp + 0x34ULL); A64VReg _v = a64_ld_v32_raw(_a); v0 = _v; }
    { float _r = (v11.f32[0] + v0.f32[0]); v13.u128 = 0; v13.f32[0] = _r; }
    { float _r = (v14.f32[0] * v1.f32[0]); v9.u128 = 0; v9.f32[0] = _r; }
    { uint32_t _u = v9.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d8014(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d824c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { float _r = std::fabs(v8.f32[0] - v13.f32[0]); v10.u128 = 0; v10.f32[0] = _r; }
    { uint64_t _a = (r_sp + 0x1cULL); a64_st_raw<uint32_t>(_a, v13.u32[0]); }
    { float _r = std::fma(v10.f32[0], v12.f32[0], v13.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d8108(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint64_t _a = (r_sp + 0x80ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r1 = (_v); }
    r0 = (r22);
    { float _r = (v10.f32[0] * v12.f32[0]); v11.u128 = 0; v11.f32[0] = _r; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_call_got(ctx, g_recomp_game_base, 0x83ef30ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d788c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    if (!((v0.f32[0]) > (v11.f32[0]))) goto L_7268b4;
    { float _r = (v11.f32[0] / v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v9.f32[0] * v0.f32[0]); v9.u128 = 0; v9.f32[0] = _r; }
    { uint32_t _u = v9.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d8014(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
L_7268b4:
    r0 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r_sp + 0x88ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r1 = (_v); }
    { uint64_t _a = (r0 + 0x2b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_call_got(ctx, g_recomp_game_base, 0x83ef30ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d788c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    if (!((v0.f32[0]) > (v11.f32[0]))) goto L_7268e8;
    { float _r = (v11.f32[0] / v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v9.f32[0] * v0.f32[0]); v9.u128 = 0; v9.f32[0] = _r; }
    { uint32_t _u = v9.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d8014(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
L_7268e8:
    r0 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r_sp + 0x90ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r1 = (_v); }
    { uint64_t _a = (r0 + 0x2b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_call_got(ctx, g_recomp_game_base, 0x83ef30ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d788c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    if (!((v0.f32[0]) > (v11.f32[0]))) goto L_72691c;
    { float _r = (v11.f32[0] / v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v9.f32[0] * v0.f32[0]); v9.u128 = 0; v9.f32[0] = _r; }
    { uint32_t _u = v9.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d8014(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
L_72691c:
    r0 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r_sp + 0x98ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r1 = (_v); }
    { uint64_t _a = (r0 + 0x2b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_call_got(ctx, g_recomp_game_base, 0x83ef30ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d788c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    if (!((v0.f32[0]) > (v11.f32[0]))) goto L_726950;
    { float _r = (v11.f32[0] / v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v9.f32[0] * v0.f32[0]); v9.u128 = 0; v9.f32[0] = _r; }
    { uint32_t _u = v9.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d8014(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
L_726950:
    r0 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r_sp + 0xa0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r1 = (_v); }
    { uint64_t _a = (r0 + 0x2b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_call_got(ctx, g_recomp_game_base, 0x83ef30ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d788c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    if (!((v0.f32[0]) > (v11.f32[0]))) goto L_726984;
    { float _r = (v11.f32[0] / v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v9.f32[0] * v0.f32[0]); v9.u128 = 0; v9.f32[0] = _r; }
    { uint32_t _u = v9.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d8014(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
L_726984:
    r26 = (uint64_t)(uint32_t)((uint32_t)r26);
    if (((r24 >> 0) & 1ULL)) goto L_7269bc;
    r0 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r_sp + 0xa8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r1 = (_v); }
    { uint64_t _a = (r0 + 0x2b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_call_got(ctx, g_recomp_game_base, 0x83ef30ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d788c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    if (!((v0.f32[0]) > (v11.f32[0]))) goto L_7269bc;
    { float _r = (v11.f32[0] / v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v9.f32[0] * v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d8014(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
L_7269bc:
    r8 = (uint64_t)(uint32_t)(0xcccdU);
    { uint64_t _a = (r_sp + 0x1cULL); A64VReg _v = a64_ld_v32_raw(_a); v1 = _v; }
    r9 = (uint64_t)(uint32_t)(0x447a0000U);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x3f0c0000U);
    v15.u128 = 0; v15.u32[0] = (uint32_t)r9;
    r25 = (g_recomp_game_base + 0x83a000ULL);
    v0.u128 = 0; v0.u32[0] = (uint32_t)r8;
    r8 = (uint64_t)(uint32_t)(0x47aeU);
    v13.u128 = 0; v13.u32[0] = 0x40000000U;
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x3ee10000U);
    r24 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r25 + 0x588ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r25 = (_v); }
    { uint64_t _a = (r24 + 0x2b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r24 = (_v); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r20 = (_v); }
    r27 = (0ULL);
    { float _r = std::fma(v10.f32[0], v0.f32[0], v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    v1.u128 = 0; v1.u32[0] = (uint32_t)r8;
    r28 = ((r_sp + 0x60ULL));
    r22 = (g_recomp_game_base + 0x247000ULL);
    r22 = ((r22 + 0x84cULL));
    r19 = ((r_sp + 0x80ULL));
    { float _r = (v10.f32[0] * v1.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    r8 = (uint64_t)(uint32_t)(a64_fcvts_i32_f32(v0.f32[0]));
    r23 = (uint64_t)(uint32_t)(a64_fcvts_i32_f32(v1.f32[0]));
    { float _r = (float)((int32_t)(uint32_t)r8); v9.u128 = 0; v9.f32[0] = _r; }
    r8 = (uint64_t)(uint32_t)(0x42c80000U);
    v8.u128 = 0; v8.u32[0] = (uint32_t)r8;
L_726a28:
    { uint64_t _a = (r28 + (r27 << 2)); uint32_t _v = a64_ld<uint32_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_4baeb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { float _r = (v0.f32[0] / v15.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { bool _fc = ((uint64_t)(r27) != (uint64_t)(0x5ULL)); { float _r = (v0.f32[0] * v8.f32[0]); v10.u128 = 0; v10.f32[0] = _r; } if (_fc) goto L_726ac0; }
    r0 = (r20);
    r1 = (r22);
    r0 = a64_raw_strcasecmp(r0, r1);
    if ((uint32_t)r0 != 0) goto L_726ac0;
    { uint64_t _a = (r_sp + 0xcULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_703498(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r8 = (uint64_t)(uint32_t)(((uint32_t)r0 - 0x17U));
    r20 = (uint64_t)(uint32_t)(((uint32_t)r0 - 0x39U));
    { uint64_t _a = (r25 + ((uint64_t)(int64_t)(int32_t)(uint32_t)r8 << 2)); A64VReg _v = a64_ld_v32(_a); v10 = _v; }
    { uint64_t _a = (r25 + ((uint64_t)(int64_t)(int32_t)(uint32_t)r20 << 2)); A64VReg _v = a64_ld_v32(_a); v11 = _v; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_4baeb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r8 = (uint64_t)(uint32_t)(0xc000U);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x44790000U);
    v1.u128 = 0; v1.u32[0] = (uint32_t)r8;
    if (!((v0.f32[0]) > (v1.f32[0]))) goto L_726a8c;
    r8 = (uint64_t)(uint32_t)(0x42c80000U);
    v10.u128 = 0; v10.u32[0] = (uint32_t)r8;
    goto L_726abc;
L_726a8c:
    r8 = ((uint64_t)(int64_t)(int32_t)r20);
    { float _r = (v10.f32[0] * v11.f32[0]); v3.u128 = 0; v3.f32[0] = _r; }
    { uint64_t _a = (r25 + (r8 << 2)); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    r8 = (uint64_t)(uint32_t)(0xcccdU);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x3dcc0000U);
    v2.u128 = 0; v2.u32[0] = (uint32_t)r8;
    { float _r = std::fma(v1.f32[0], v2.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v3.f32[0] / v15.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { float _r = (v0.f32[0] / v3.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = std::floor(v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v1.f32[0] * v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v0.f32[0] * v8.f32[0]); v10.u128 = 0; v10.f32[0] = _r; }
L_726abc:
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r20 = (_v); }
L_726ac0:
    { float _r = (float)((uint32_t)r27); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r_sp + 0x18ULL); A64VReg _v = a64_ld_v32_raw(_a); v1 = _v; }
    r0 = (uint64_t)(uint32_t)(0U);
    { float _r = std::fma(v0.f32[0], v14.f32[0], v1.f32[0]); v11.u128 = 0; v11.f32[0] = _r; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d6050(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { float _r = (v14.f32[0] - v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    v1.u128 = 0; v1.u32[0] = 0x3f000000U;
    { uint64_t _a = (r19 + (r27 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    r0 = (r24);
    { float _r = (v0.f32[0] * v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v11.f32[0] + v0.f32[0]); v11.u128 = 0; v11.f32[0] = _r; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_call_got(ctx, g_recomp_game_base, 0x83ef30ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint32_t _u = v11.u32[0]; v1.u128 = 0; v1.u32[0] = _u; }
    { uint64_t _a = (r_sp + 0x1cULL); A64VReg _v = a64_ld_v32_raw(_a); v0 = _v; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d6ec4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d6050(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = ((r_sp + 0x24ULL));
    r1 = (uint64_t)(uint32_t)(0xc8U);
    r2 = (uint64_t)(uint32_t)(0xc8U);
    r3 = (uint64_t)(uint32_t)(0xc8U);
    r4 = (uint64_t)(uint32_t)((uint32_t)r21);
    { uint32_t _u = v0.u32[0]; v12.u128 = 0; v12.u32[0] = _u; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = ((r_sp + 0x20ULL));
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0U);
    r3 = (uint64_t)(uint32_t)(0U);
    r4 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    v1.u128 = 0; v1.u32[0] = 0xc0000000U;
    { float _r = (v11.f32[0] + v13.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v12.f32[0] + v1.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    r8 = (uint64_t)(uint32_t)(a64_fcvts_i32_f32(v0.f32[0]));
    r1 = (uint64_t)(uint32_t)(a64_fcvts_i32_f32(v1.f32[0]));
    { float _r = (float)((int32_t)(uint32_t)r8); v1.u128 = 0; v1.f32[0] = _r; }
    { uint32_t _u = v9.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    { uint32_t _u = v10.u32[0]; v2.u128 = 0; v2.u32[0] = _u; }
    r5 = ((r_sp + 0x24ULL));
    r6 = ((r_sp + 0x20ULL));
    r0 = (uint64_t)(uint32_t)((uint32_t)r23);
    r2 = (uint64_t)(uint32_t)(0U);
    r3 = (uint64_t)(uint32_t)(0U);
    r4 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5f8240(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r27 = ((r27 + 0x1ULL));
    if (((uint64_t)(r26) != (uint64_t)(r27))) goto L_726a28;
    { uint64_t _a = (r_sp + 0x0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r20 = (_v); }
L_726b84:
    { uint64_t _a = (r20 + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-80LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_726c8c;
    { uint64_t _a = (r_sp + (336LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (320LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (304LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (288LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r26 = (_v1); r25 = (_v2); }
    { uint64_t _a = (r_sp + (272LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r28 = (_v1); r27 = (_v2); }
    { uint64_t _a = (r_sp + (256LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    { uint64_t _a = (r_sp + (240LL)); A64VReg _v1 = a64_ld_v64_raw(_a); A64VReg _v2 = a64_ld_v64_raw(_a + 8); v9 = _v1; v8 = _v2; }
    { uint64_t _a = (r_sp + (224LL)); A64VReg _v1 = a64_ld_v64_raw(_a); A64VReg _v2 = a64_ld_v64_raw(_a + 8); v11 = _v1; v10 = _v2; }
    { uint64_t _a = (r_sp + (208LL)); A64VReg _v1 = a64_ld_v64_raw(_a); A64VReg _v2 = a64_ld_v64_raw(_a + 8); v13 = _v1; v12 = _v2; }
    { uint64_t _a = (r_sp + (192LL)); A64VReg _v1 = a64_ld_v64_raw(_a); A64VReg _v2 = a64_ld_v64_raw(_a + 8); v15 = _v1; v14 = _v2; }
    r_sp = ((r_sp + 0x160ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[27] = r27; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[8] = v8; ctx->v[9] = v9; ctx->v[10] = v10; ctx->v[11] = v11; ctx->v[12] = v12; ctx->v[13] = v13; ctx->v[14] = v14; ctx->v[15] = v15; return;
L_726bc4:
    r8 = (g_recomp_game_base + 0x25b000ULL);
    r8 = ((r8 + 0x74aULL));
    r26 = (uint64_t)(uint32_t)(0x5U);
    r24 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r8); }
    goto L_7264ec;
L_726bdc:
    r0 = (uint64_t)(uint32_t)(0xffffffffU);
    r1 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_4afb0c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint64_t _a = (r0 + 0x738ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x9U))) goto L_726c08;
    r8 = (g_recomp_game_base + 0x247000ULL);
    r8 = ((r8 + 0x844ULL));
    { uint64_t _a = (r_sp + 0x88ULL); a64_st_raw<uint64_t>(_a, r8); }
    r8 = (uint64_t)(uint32_t)(0xe5U);
    goto L_726488;
L_726c08:
    r0 = (uint64_t)(uint32_t)(0xffffffffU);
    r1 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_4afb0c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint64_t _a = (r0 + 0x738ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0xaU))) goto L_726c34;
    r8 = (g_recomp_game_base + 0x259000ULL);
    r8 = ((r8 + 0xb30ULL));
    { uint64_t _a = (r_sp + 0x88ULL); a64_st_raw<uint64_t>(_a, r8); }
    r8 = (uint64_t)(uint32_t)(0xe6U);
    goto L_726488;
L_726c34:
    r8 = (g_recomp_game_base + 0x253000ULL);
    r8 = ((r8 + 0xb1dULL));
    { uint64_t _a = (r_sp + 0x88ULL); a64_st_raw<uint64_t>(_a, r8); }
    r8 = (uint64_t)(uint32_t)(0xa0U);
    goto L_726488;
    goto L_726c74;
    goto L_726c74;
    goto L_726c74;
    goto L_726c74;
    goto L_726c74;
    goto L_726c74;
    goto L_726c74;
    goto L_726c74;
    goto L_726c74;
    goto L_726c74;
    goto L_726c74;
L_726c74:
    { uint64_t _a = (r_sp + 0x0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-80LL)); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_726c8c;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_7f0b18(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
L_726c8c:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[27] = r27; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[8] = v8; ctx->v[9] = v9; ctx->v[10] = v10; ctx->v[11] = v11; ctx->v[12] = v12; ctx->v[13] = v13; ctx->v[14] = v14; ctx->v[15] = v15;
}

// _ZN17CWidgetVitalStatsD0Ev @ 0x726d3c (40 bytes)
A64_RECOMP_FN void recomp_g_726d3c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; recomp_g_503be8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xa8U);
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    a64_raw_free(r0); ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN17CWidgetVitalStats7GetNameEv @ 0x726d64 (12 bytes)
A64_RECOMP_FN void recomp_g_726d64(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0;
    r0 = (g_recomp_game_base + 0x246000ULL);
    r0 = ((r0 + 0xb4cULL));
    ctx->x[0] = r0; return;
}

// _ZN19CWidgetHorseResultsC1EPKcRK14WidgetPosition / _ZN19CWidgetHorseResultsC2EPKcRK14WidgetPosition @ 0x726d70 (172 bytes)
A64_RECOMP_FN void recomp_g_726d70(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r3, r4, r8 = ctx->x[8], r9 = ctx->x[9], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r3 = (uint64_t)(uint32_t)(0x14U);
    r4 = (uint64_t)(uint32_t)(0U);
    r19 = (r0);
    ctx->sp = r_sp; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_503a14(ctx); r0 = ctx->x[0]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0];
    r8 = (g_recomp_game_base + 0x83e000ULL);
    v0.u64[0] = 0x0000000000000000ULL; v0.u64[1] = 0x0000000000000000ULL;
    r9 = ((r19 + 0x3bcULL));
    { uint64_t _a = (r8 + 0xb0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r19 + 0x2b0ULL); a64_st<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r19 + 0xa4ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    r8 = ((r8 + 0x10ULL));
    { uint64_t _a = (r19 + 0x124ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint64_t>(_a, r8); }
    r8 = ((r19 + 0x1a4ULL));
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r8 + (5LL)); a64_st<uint64_t>(_a, 0ULL); }
    r8 = ((r19 + 0x2b0ULL));
    { uint64_t _a = (r8 + (5LL)); a64_st<uint64_t>(_a, 0ULL); }
    r8 = ((r19 + 0x4c8ULL));
    { uint64_t _a = (r8 + (5LL)); a64_st<uint64_t>(_a, 0ULL); }
    r8 = ((r19 + 0x5d4ULL));
    { uint64_t _a = (r8 + (5LL)); a64_st<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint64_t>(_a, 0ULL); }
    r8 = ((r19 + 0x6e0ULL));
    { uint64_t _a = (r19 + 0x230ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    { uint64_t _a = (r19 + 0x33cULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    { uint64_t _a = (r19 + 0x448ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    { uint64_t _a = (r19 + 0x554ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    { uint64_t _a = (r19 + 0x660ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    { uint64_t _a = (r19 + 0x76cULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    { uint64_t _a = (r19 + 0x7ecULL); a64_st<uint32_t>(_a, 0U); }
    { uint64_t _a = (r19 + 0x7f0ULL); a64_st<uint64_t>(_a, v0.u64[0]); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r9 + (5LL)); a64_st<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r19 + 0x4c8ULL); a64_st<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r19 + 0x6e0ULL); a64_st<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r8 + (5LL)); a64_st<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; return;
}

// _ZN19CWidgetHorseResults6UpdateEv @ 0x726e1c (36 bytes)
A64_RECOMP_FN void recomp_g_726e1c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; recomp_g_503d2c(ctx); r0 = ctx->x[0];
    r0 = (r19);
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; recomp_g_505128(ctx); return;
}

// _ZN19CWidgetHorseResults4DrawEv @ 0x726e40 (2052 bytes)
A64_RECOMP_FN void recomp_g_726e40(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r5 = ctx->x[5], r6 = ctx->x[6], r7 = ctx->x[7], r8, r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r26 = ctx->x[26], r27 = ctx->x[27], r28 = ctx->x[28], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1], v2 = ctx->v[2], v3 = ctx->v[3], v4 = ctx->v[4], v5 = ctx->v[5], v8 = ctx->v[8], v9 = ctx->v[9], v10 = ctx->v[10], v11 = ctx->v[11], v12 = ctx->v[12], v13 = ctx->v[13], v14 = ctx->v[14], v15 = ctx->v[15];
    { uint64_t _a = (r_sp + (-160LL)); a64_st_raw<uint64_t>(_a, v15.u64[0]); a64_st_raw<uint64_t>(_a + 8, v14.u64[0]); r_sp = (r_sp + (-160LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, v13.u64[0]); a64_st_raw<uint64_t>(_a + 8, v12.u64[0]); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, v11.u64[0]); a64_st_raw<uint64_t>(_a + 8, v10.u64[0]); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, v9.u64[0]); a64_st_raw<uint64_t>(_a + 8, v8.u64[0]); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (80LL)); a64_st_raw<uint64_t>(_a, r28); a64_st_raw<uint64_t>(_a + 8, r27); }
    { uint64_t _a = (r_sp + (96LL)); a64_st_raw<uint64_t>(_a, r26); a64_st_raw<uint64_t>(_a + 8, r25); }
    { uint64_t _a = (r_sp + (112LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (128LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (144LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x40ULL));
    r_sp = ((r_sp - 0x560ULL));
    r27 = (r_tp);
    { uint64_t _a = (r27 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-80LL)); a64_st_raw<uint64_t>(_a, r8); }
    { uint64_t _a = (r0 + 0x58ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_7275b8;
    r21 = (r0);
    r19 = (r0);
    { uint64_t _a = (r21 + (164LL)); uint32_t _v = a64_ld<uint8_t>(_a); r21 = (r21 + (164LL)); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_7270bc;
    r1 = (g_recomp_game_base + 0x251000ULL);
    r1 = ((r1 + 0x4d9ULL));
    r0 = (r21);
    r0 = a64_raw_strcasecmp(r0, r1);
    r20 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r0) == (uint32_t)(0x0U)) ? (0U) : ((0U + 1U)));
    { uint64_t _a = (r19 + 0x1b0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_726ecc;
L_726eb4:
    r1 = (g_recomp_game_base + 0x251000ULL);
    r1 = ((r1 + 0x4d9ULL));
    r0 = ((r19 + 0x1b0ULL));
    r0 = a64_raw_strcasecmp(r0, r1);
    r20 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r0) == (uint32_t)(0x0U)) ? ((uint32_t)r20) : (((uint32_t)r20 + 1U)));
L_726ecc:
    { uint64_t _a = (r19 + 0x2bcULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_726eec;
    r1 = (g_recomp_game_base + 0x251000ULL);
    r1 = ((r1 + 0x4d9ULL));
    r0 = ((r19 + 0x2bcULL));
    r0 = a64_raw_strcasecmp(r0, r1);
    r20 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r0) == (uint32_t)(0x0U)) ? ((uint32_t)r20) : (((uint32_t)r20 + 1U)));
L_726eec:
    { uint64_t _a = (r19 + 0x3c8ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_726f0c;
    r1 = (g_recomp_game_base + 0x251000ULL);
    r1 = ((r1 + 0x4d9ULL));
    r0 = ((r19 + 0x3c8ULL));
    r0 = a64_raw_strcasecmp(r0, r1);
    r20 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r0) == (uint32_t)(0x0U)) ? ((uint32_t)r20) : (((uint32_t)r20 + 1U)));
L_726f0c:
    { uint64_t _a = (r19 + 0x4d4ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_726f2c;
    r1 = (g_recomp_game_base + 0x251000ULL);
    r1 = ((r1 + 0x4d9ULL));
    r0 = ((r19 + 0x4d4ULL));
    r0 = a64_raw_strcasecmp(r0, r1);
    r20 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r0) == (uint32_t)(0x0U)) ? ((uint32_t)r20) : (((uint32_t)r20 + 1U)));
L_726f2c:
    { uint64_t _a = (r19 + 0x5e0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_726f4c;
    r1 = (g_recomp_game_base + 0x251000ULL);
    r1 = ((r1 + 0x4d9ULL));
    r0 = ((r19 + 0x5e0ULL));
    r0 = a64_raw_strcasecmp(r0, r1);
    r20 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r0) == (uint32_t)(0x0U)) ? ((uint32_t)r20) : (((uint32_t)r20 + 1U)));
L_726f4c:
    { uint64_t _a = (r19 + 0x6ecULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_7275b8;
    r1 = (g_recomp_game_base + 0x251000ULL);
    r1 = ((r1 + 0x4d9ULL));
    r0 = ((r19 + 0x6ecULL));
    r0 = a64_raw_strcasecmp(r0, r1);
    r8 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r0) == (uint32_t)(0x0U)) ? ((uint32_t)r20) : (((uint32_t)r20 + 1U)));
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x7U))) goto L_7275b8;
    { uint64_t _a = (r19 + 0x58ULL); A64VReg _v = a64_ld_v8(_a); v0 = _v; }
    r8 = (uint64_t)(uint32_t)(0x437f0000U);
    { uint64_t _a = (r19 + 0x30ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    v8.u128 = 0; v8.u32[0] = (uint32_t)r8;
    { uint64_t _a = (r19 + 0x38ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    r0 = (uint64_t)(uint32_t)(0U);
    { float _r = (float)v0.u32[0]; v0.u128 = 0; v0.f32[0] = _r; }
    r1 = (uint64_t)(uint32_t)(0U);
    { float _r = (v0.f32[0] / v8.f32[0]); v9.u128 = 0; v9.f32[0] = _r; }
    { float _r = std::fabs(v1.f32[0] - v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    v1.u128 = 0; v1.u32[0] = 0xc0c00000U;
    { float _r = (v0.f32[0] + v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    v1.u128 = 0; v1.u32[0] = 0x3e000000U;
    { float _r = (v0.f32[0] * v1.f32[0]); v13.u128 = 0; v13.f32[0] = _r; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d81fc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d81ec(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d824c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    v0.u64[0] = 0x0000000000000000ULL; v0.u64[1] = 0ULL;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d8128(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d81b4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { float _r = (v9.f32[0] * v8.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    r9 = (uint64_t)(uint32_t)(0xffU);
    r0 = ((r_sp + 0x4cULL));
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0U);
    r3 = (uint64_t)(uint32_t)(0U);
    r8 = (uint64_t)(uint32_t)(a64_fcvtu_u32_f32(v0.f32[0]));
    r20 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r8) < (uint32_t)(0xffU)) ? ((uint32_t)r8) : ((uint32_t)r9));
    r4 = (uint64_t)(uint32_t)((uint32_t)r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = ((r_sp + 0x4cULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d8148(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x290ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { float _r = (float)v0.s32[0]; v0.u128 = 0; v0.f32[0] = _r; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d8108(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = (uint64_t)(uint32_t)(0x2U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d8054(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r8 = (uint64_t)(uint32_t)(0x831U);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x3cac0000U);
    v0.u128 = 0; v0.u32[0] = (uint32_t)r8;
    { float _r = (v13.f32[0] * v0.f32[0]); v14.u128 = 0; v14.f32[0] = _r; }
    { uint32_t _u = v14.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d8014(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    v10.u128 = 0; v10.u32[0] = 0x3f200000U;
    r22 = (g_recomp_game_base + 0x837000ULL);
    r24 = (uint64_t)(uint32_t)(0x7U);
    { uint64_t _a = (r22 + 0x2b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r22 = (_v); }
    r23 = (g_recomp_game_base + 0x251000ULL);
    r23 = ((r23 + 0x4d9ULL));
    goto L_727060;
L_727054:
    { uint64_t _fa = (r24); uint64_t _fb = (0x1ULL); r24 = ((_fa - _fb)); bool _fc = ((uint64_t)(_fa) == (uint64_t)(_fb)); r21 = ((r21 + 0x10cULL)); if (_fc) goto L_7270cc; }
L_727060:
    { uint64_t _a = (r21 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_727054;
    { uint64_t _a = (r19 + 0x34ULL); A64VReg _v = a64_ld_v32(_a); v8 = _v; }
    { uint64_t _a = (r19 + 0x2cULL); A64VReg _v = a64_ld_v32(_a); v11 = _v; }
    r0 = (r21);
    r1 = (r23);
    r0 = a64_raw_strcasecmp(r0, r1);
    if ((uint32_t)r0 == 0) goto L_727054;
    { float _r = std::fabs(v8.f32[0] - v11.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    r0 = (r22);
    r1 = (r21);
    { float _r = (v0.f32[0] * v10.f32[0]); v8.u128 = 0; v8.f32[0] = _r; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_call_got(ctx, g_recomp_game_base, 0x83ef30ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d788c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    if (!((v0.f32[0]) > (v8.f32[0]))) goto L_727054;
    { float _r = (v8.f32[0] / v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v14.f32[0] * v0.f32[0]); v14.u128 = 0; v14.f32[0] = _r; }
    { uint32_t _u = v14.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d8014(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    goto L_727054;
L_7270bc:
    r20 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = (r19 + 0x1b0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 != 0) goto L_726eb4;
    goto L_726ecc;
L_7270cc:
    v15.u128 = 0; v15.u32[0] = 0x3fc00000U;
    v0.u128 = 0; v0.u32[0] = 0x3f800000U;
    r22 = (g_recomp_game_base + 0x837000ULL);
    r8 = (uint64_t)(uint32_t)(a64_fcvtu_u32(std::ldexp((double)v9.f32[0], 7)));
    { uint64_t _a = (r19 + 0x38ULL); A64VReg _v = a64_ld_v32(_a); v12 = _v; }
    r9 = (uint64_t)(uint32_t)(0xffU);
    { uint64_t _a = (r22 + 0x2b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r22 = (_v); }
    r25 = (uint64_t)(uint32_t)(0x677eU);
    r21 = (0ULL);
    { float _r = (v14.f32[0] * v15.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { float _r = std::fma(v13.f32[0], v15.f32[0], v0.f32[0]); v9.u128 = 0; v9.f32[0] = _r; }
    { float _r = (v13.f32[0] + v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    r28 = ((r19 + 0x1a4ULL));
    r25 = (uint64_t)(uint32_t)(((uint32_t)r25 & 0xffffU) | 0x207e0000U);
    r23 = (g_recomp_game_base + 0x245000ULL);
    r23 = ((r23 + 0x56dULL));
    r24 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r8) < (uint32_t)(0xffU)) ? ((uint32_t)r8) : ((uint32_t)r9));
    { uint64_t _a = (r_sp + 0x14ULL); a64_st_raw<uint32_t>(_a, v1.u32[0]); }
    { uint64_t _a = (r_sp + (8LL)); a64_st_raw<uint32_t>(_a, v9.u32[0]); a64_st_raw<uint32_t>(_a + 4, v0.u32[0]); }
    goto L_727134;
L_727120:
    { float _r = (v12.f32[0] + v0.f32[0]); v12.u128 = 0; v12.f32[0] = _r; }
    r21 = ((r21 + 0x1ULL));
    r28 = ((r28 + 0x10cULL));
    if (((uint64_t)(r21) == (uint64_t)(0x7ULL))) goto L_7275b8;
L_727134:
    { float _r = (v13.f32[0] + v12.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { uint64_t _a = (r19 + 0x34ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { uint64_t _a = (r19 + 0x2cULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { bool _fc = ((uint32_t)((uint32_t)r21) == (uint32_t)(0x6U)); { uint64_t _a = (r_sp + (68LL)); a64_st_raw<uint32_t>(_a, v0.u32[0]); a64_st_raw<uint32_t>(_a + 4, v12.u32[0]); } { uint64_t _a = (r_sp + (60LL)); a64_st_raw<uint32_t>(_a, v2.u32[0]); a64_st_raw<uint32_t>(_a + 4, v1.u32[0]); } if (_fc) goto L_727154; }
    if ((uint32_t)r21 != 0) goto L_727160;
L_727154:
    { float _r = std::fma(v13.f32[0], v15.f32[0], v12.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r_sp + 0x48ULL); a64_st_raw<uint32_t>(_a, v12.u32[0]); }
    { uint64_t _a = (r_sp + 0x40ULL); a64_st_raw<uint32_t>(_a, v0.u32[0]); }
L_727160:
    r0 = ((r_sp + 0x50ULL));
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0U);
    r3 = (uint64_t)(uint32_t)(0U);
    r4 = (uint64_t)(uint32_t)((uint32_t)r24);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = ((r_sp + 0x20ULL));
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0U);
    r3 = (uint64_t)(uint32_t)(0U);
    r4 = (uint64_t)(uint32_t)((uint32_t)r24);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = ((r_sp + 0x38ULL));
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0U);
    r3 = (uint64_t)(uint32_t)(0U);
    r4 = (uint64_t)(uint32_t)((uint32_t)r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = ((r_sp + 0x34ULL));
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0U);
    r3 = (uint64_t)(uint32_t)(0U);
    r4 = (uint64_t)(uint32_t)((uint32_t)r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = ((r_sp + 0x3cULL));
    r1 = ((r_sp + 0x50ULL));
    r2 = ((r_sp + 0x20ULL));
    r3 = ((r_sp + 0x38ULL));
    r4 = ((r_sp + 0x34ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5f89c8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, 0ULL); a64_st_raw<uint64_t>(_a + 8, 0ULL); }
    if ((uint32_t)r21 == 0) goto L_7271e8;
    if (((uint32_t)((uint32_t)r21) != (uint32_t)(0x6U))) goto L_7272cc;
L_7271e8:
    r1 = ((r28 - 0x100ULL));
    r0 = (r22);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_call_got(ctx, g_recomp_game_base, 0x83ef30ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r1 = (r0);
    r0 = ((r_sp + 0x250ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d52a8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = ((r_sp + 0x450ULL));
    r1 = ((r_sp + 0x50ULL));
    { uint64_t _a = (r_sp + 0x450ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r25); }
    { uint64_t _a = (r_sp + 0x454ULL); a64_st_raw<uint8_t>(_a, (uint8_t)0U); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d5254(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = ((r_sp + 0x250ULL));
    r1 = ((r_sp + 0x50ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d527c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = (r22);
    r1 = (r23);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_call_got(ctx, g_recomp_game_base, 0x83ef30ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r1 = (r0);
    r0 = ((r_sp + 0x250ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d527c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint64_t _a = (r28 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r3 = (uint64_t)(uint32_t)(_v); }
    r0 = ((r_sp + 0x450ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_727644(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = ((r_sp + 0x450ULL));
    r1 = ((r_sp + 0x50ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d5254(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = ((r_sp + 0x250ULL));
    r1 = ((r_sp + 0x50ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d527c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint64_t _a = (r_sp + 0x14ULL); A64VReg _v = a64_ld_v32_raw(_a); v0 = _v; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d8014(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = ((r_sp + 0x18ULL));
    r1 = (uint64_t)(uint32_t)(0xffU);
    r2 = (uint64_t)(uint32_t)(0xffU);
    r3 = (uint64_t)(uint32_t)(0xffU);
    r4 = (uint64_t)(uint32_t)((uint32_t)r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = ((r_sp + 0x18ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d7e54(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d824c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint64_t _a = (r_sp + (60LL)); A64VReg _v1 = a64_ld_v32_raw(_a); A64VReg _v2 = a64_ld_v32_raw(_a + 4); v0 = _v1; v1 = _v2; }
    v11.u128 = 0; v11.u32[0] = 0x3f000000U;
    { uint64_t _a = (r_sp + (68LL)); A64VReg _v1 = a64_ld_v32_raw(_a); A64VReg _v2 = a64_ld_v32_raw(_a + 4); v2 = _v1; v3 = _v2; }
    r0 = (uint64_t)(uint32_t)(0U);
    { float _r = (v0.f32[0] + v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v1.f32[0] + v3.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { float _r = (v0.f32[0] * v11.f32[0]); v10.u128 = 0; v10.f32[0] = _r; }
    { float _r = (v1.f32[0] * v11.f32[0]); v8.u128 = 0; v8.f32[0] = _r; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d6050(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { float _r = (v0.f32[0] * v11.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    r0 = ((r_sp + 0x250ULL));
    { float _r = (v8.f32[0] - v0.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { uint32_t _u = v10.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d6ec4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d6090(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    goto L_72759c;
L_7272cc:
    r26 = (r28);
    { uint64_t _a = r26; uint32_t _v = a64_ld<uint32_t>(_a); r26 = (r26 + (-256LL)); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_7272fc;
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x1U))) goto L_727328;
L_7272e0:
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x2U))) goto L_727354;
L_7272e8:
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x3U))) goto L_727380;
L_7272f0:
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x4U))) goto L_7273ac;
    goto L_7273cc;
L_7272fc:
    r0 = ((r_sp + 0x38ULL));
    r1 = (uint64_t)(uint32_t)(0x2aU);
    r2 = (uint64_t)(uint32_t)(0x60U);
    r3 = (uint64_t)(uint32_t)(0xe4U);
    r4 = (uint64_t)(uint32_t)((uint32_t)r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint64_t _a = (r_sp + 0x38ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r28 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r_sp + 0x50ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r9); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U))) goto L_7272e0;
L_727328:
    r0 = ((r_sp + 0x38ULL));
    r1 = (uint64_t)(uint32_t)(0xd1U);
    r2 = (uint64_t)(uint32_t)(0x74U);
    r3 = (uint64_t)(uint32_t)(0x74U);
    r4 = (uint64_t)(uint32_t)((uint32_t)r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint64_t _a = (r_sp + 0x38ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r28 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r_sp + 0x50ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r9); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x2U))) goto L_7272e8;
L_727354:
    r0 = ((r_sp + 0x38ULL));
    r1 = (uint64_t)(uint32_t)(0xdeU);
    r2 = (uint64_t)(uint32_t)(0xb9U);
    r3 = (uint64_t)(uint32_t)(0x67U);
    r4 = (uint64_t)(uint32_t)((uint32_t)r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint64_t _a = (r_sp + 0x38ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r28 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r_sp + 0x50ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r9); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x3U))) goto L_7272f0;
L_727380:
    r0 = ((r_sp + 0x38ULL));
    r1 = (uint64_t)(uint32_t)(0x85U);
    r2 = (uint64_t)(uint32_t)(0x41U);
    r3 = (uint64_t)(uint32_t)(0xbeU);
    r4 = (uint64_t)(uint32_t)((uint32_t)r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint64_t _a = (r_sp + 0x38ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r28 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r_sp + 0x50ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r9); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x4U))) goto L_7273cc;
L_7273ac:
    r0 = ((r_sp + 0x38ULL));
    r1 = (uint64_t)(uint32_t)(0x41U);
    r2 = (uint64_t)(uint32_t)(0xbeU);
    r3 = (uint64_t)(uint32_t)(0x97U);
    r4 = (uint64_t)(uint32_t)((uint32_t)r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint64_t _a = (r_sp + 0x38ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r_sp + 0x50ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
L_7273cc:
    { uint64_t _a = (r_sp + (60LL)); A64VReg _v1 = a64_ld_v32_raw(_a); A64VReg _v2 = a64_ld_v32_raw(_a + 4); v2 = _v1; v1 = _v2; }
    r8 = (uint64_t)(uint32_t)(0x999aU);
    { uint64_t _a = (r_sp + 0x48ULL); A64VReg _v = a64_ld_v32_raw(_a); v0 = _v; }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x3e190000U);
    v5.u128 = 0; v5.u32[0] = 0xc0000000U;
    v4.u128 = 0; v4.u32[0] = (uint32_t)r8;
    { float _r = std::fabs(v1.f32[0] - v0.f32[0]); v3.u128 = 0; v3.f32[0] = _r; }
    { float _r = (v3.f32[0] * v4.f32[0]); v4.u128 = 0; v4.f32[0] = _r; }
    { float _r = std::fma(v4.f32[0], v5.f32[0], v3.f32[0]); v3.u128 = 0; v3.f32[0] = _r; }
    { float _r = (v2.f32[0] + v4.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    { float _r = (v1.f32[0] - v4.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { float _r = (v0.f32[0] + v4.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v2.f32[0] + v3.f32[0]); v3.u128 = 0; v3.f32[0] = _r; }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint32_t>(_a, v2.u32[0]); a64_st_raw<uint32_t>(_a + 4, v1.u32[0]); }
    { uint64_t _a = (r_sp + (40LL)); a64_st_raw<uint32_t>(_a, v3.u32[0]); a64_st_raw<uint32_t>(_a + 4, v0.u32[0]); }
    r0 = ((r_sp + 0x20ULL));
    r1 = ((r_sp + 0x50ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5f858c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint32_t _u = v14.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d8014(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d824c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = ((r_sp + 0x1cULL));
    r1 = (uint64_t)(uint32_t)(0xffU);
    r2 = (uint64_t)(uint32_t)(0xffU);
    r3 = (uint64_t)(uint32_t)(0xffU);
    r4 = (uint64_t)(uint32_t)((uint32_t)r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = ((r_sp + 0x1cULL));
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint32_t>(_a, v12.u32[0]); }
    { uint32_t _u = v14.u32[0]; v12.u128 = 0; v12.u32[0] = _u; }
    { uint32_t _u = v13.u32[0]; v14.u128 = 0; v14.u32[0] = _u; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d7e54(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint64_t _a = (r_sp + 0x28ULL); A64VReg _v = a64_ld_v32_raw(_a); v13 = _v; }
    { uint64_t _a = (r19 + 0x34ULL); A64VReg _v = a64_ld_v32(_a); v9 = _v; }
    { uint64_t _a = (r19 + 0x2cULL); A64VReg _v = a64_ld_v32(_a); v8 = _v; }
    { uint64_t _a = (r_sp + 0x40ULL); A64VReg _v = a64_ld_v32_raw(_a); v11 = _v; }
    { uint64_t _a = (r_sp + 0x48ULL); A64VReg _v = a64_ld_v32_raw(_a); v15 = _v; }
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d6050(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = (r22);
    r1 = (r26);
    { uint32_t _u = v0.u32[0]; v10.u128 = 0; v10.u32[0] = _u; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_call_got(ctx, g_recomp_game_base, 0x83ef30ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { float _r = (v11.f32[0] + v15.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    v2.u128 = 0; v2.u32[0] = 0x3f000000U;
    r8 = (uint64_t)(uint32_t)(0xc28fU);
    { float _r = std::fabs(v9.f32[0] - v8.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x3cf50000U);
    { float _r = (v0.f32[0] * v2.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    v0.u128 = 0; v0.u32[0] = 0xbf000000U;
    { float _r = (v10.f32[0] * v0.f32[0]); v3.u128 = 0; v3.f32[0] = _r; }
    v0.u128 = 0; v0.u32[0] = (uint32_t)r8;
    { float _r = std::fma(v1.f32[0], v0.f32[0], v13.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v2.f32[0] + v3.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d6ec4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint32_t _u = v14.u32[0]; v13.u128 = 0; v13.u32[0] = _u; }
    { uint32_t _u = v12.u32[0]; v14.u128 = 0; v14.u32[0] = _u; }
    { uint64_t _a = (r_sp + 0x10ULL); A64VReg _v = a64_ld_v32_raw(_a); v12 = _v; }
    v15.u128 = 0; v15.u32[0] = 0x3fc00000U;
    if (((int32_t)((uint32_t)r21) > (int32_t)(0x3U))) goto L_7274f0;
    if (((uint32_t)((uint32_t)r21) == (uint32_t)(0x1U))) goto L_727530;
    { bool _fc = ((uint32_t)((uint32_t)r21) == (uint32_t)(0x2U)); r1 = (g_recomp_game_base + 0x257000ULL); r1 = ((r1 + 0xdd4ULL)); if (_fc) goto L_727538; }
    if (((uint32_t)((uint32_t)r21) != (uint32_t)(0x3U))) goto L_72754c;
    r1 = (g_recomp_game_base + 0x253000ULL);
    r1 = ((r1 + 0xb25ULL));
    goto L_727538;
L_7274f0:
    r8 = (uint64_t)(uint32_t)(((uint32_t)r21 - 0x4U));
    if (((uint32_t)((uint32_t)r8) >= (uint32_t)(0x2U))) goto L_72754c;
    r0 = (r22);
    r1 = (g_recomp_game_base + 0x247000ULL);
    r1 = ((r1 + 0x854ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_call_got(ctx, g_recomp_game_base, 0x83ef30ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r7 = ((r_sp + 0x250ULL));
    r1 = (uint64_t)(uint32_t)((uint32_t)r21);
    r2 = (uint64_t)(uint32_t)(0xffffffffU);
    r3 = (uint64_t)(uint32_t)(0xffffffffU);
    r4 = (uint64_t)(uint32_t)(0xffffffffU);
    r5 = (uint64_t)(uint32_t)(0xffffffffU);
    r6 = (uint64_t)(uint32_t)(0xffffffffU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_69dea8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    goto L_72754c;
L_727530:
    r1 = (g_recomp_game_base + 0x25b000ULL);
    r1 = ((r1 + 0x752ULL));
L_727538:
    r0 = (r22);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_call_got(ctx, g_recomp_game_base, 0x83ef30ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r1 = (r0);
    r0 = ((r_sp + 0x250ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d52a8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
L_72754c:
    r0 = (uint64_t)(uint32_t)(0x2U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d824c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint64_t _a = (r_sp + (60LL)); A64VReg _v1 = a64_ld_v32_raw(_a); A64VReg _v2 = a64_ld_v32_raw(_a + 4); v9 = _v1; v10 = _v2; }
    { uint64_t _a = (r_sp + (68LL)); A64VReg _v1 = a64_ld_v32_raw(_a); A64VReg _v2 = a64_ld_v32_raw(_a + 4); v8 = _v1; v11 = _v2; }
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d6050(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { float _r = (v10.f32[0] + v11.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    v3.u128 = 0; v3.u32[0] = 0x3f000000U;
    r8 = (uint64_t)(uint32_t)(0xc28fU);
    { float _r = std::fabs(v8.f32[0] - v9.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0xbcf50000U);
    { float _r = (v1.f32[0] * v3.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { float _r = (v0.f32[0] * v3.f32[0]); v3.u128 = 0; v3.f32[0] = _r; }
    v0.u128 = 0; v0.u32[0] = (uint32_t)r8;
    { float _r = std::fma(v2.f32[0], v0.f32[0], v8.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v1.f32[0] - v3.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    r0 = ((r_sp + 0x250ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d6ec4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_5d6090(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint64_t _a = (r_sp + 0x8ULL); A64VReg _v = a64_ld_v32_raw(_a); v9 = _v; }
L_72759c:
    { uint32_t _u = v9.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    if ((uint32_t)r21 == 0) goto L_727120;
    { uint32_t _u = v9.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    if (((uint32_t)((uint32_t)r21) == (uint32_t)(0x6U))) goto L_727120;
    { uint64_t _a = (r_sp + 0xcULL); A64VReg _v = a64_ld_v32_raw(_a); v0 = _v; }
    goto L_727120;
L_7275b8:
    { uint64_t _a = (r27 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-80LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_727640;
    r_sp = ((r_sp + 0x560ULL));
    { uint64_t _a = (r_sp + (144LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (128LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (112LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (96LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r26 = (_v1); r25 = (_v2); }
    { uint64_t _a = (r_sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r28 = (_v1); r27 = (_v2); }
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    { uint64_t _a = (r_sp + (48LL)); A64VReg _v1 = a64_ld_v64_raw(_a); A64VReg _v2 = a64_ld_v64_raw(_a + 8); v9 = _v1; v8 = _v2; }
    { uint64_t _a = (r_sp + (32LL)); A64VReg _v1 = a64_ld_v64_raw(_a); A64VReg _v2 = a64_ld_v64_raw(_a + 8); v11 = _v1; v10 = _v2; }
    { uint64_t _a = (r_sp + (16LL)); A64VReg _v1 = a64_ld_v64_raw(_a); A64VReg _v2 = a64_ld_v64_raw(_a + 8); v13 = _v1; v12 = _v2; }
    { uint64_t _a = r_sp; A64VReg _v1 = a64_ld_v64_raw(_a); A64VReg _v2 = a64_ld_v64_raw(_a + 8); r_sp = (r_sp + (160LL)); v15 = _v1; v14 = _v2; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[27] = r27; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[8] = v8; ctx->v[9] = v9; ctx->v[10] = v10; ctx->v[11] = v11; ctx->v[12] = v12; ctx->v[13] = v13; ctx->v[14] = v14; ctx->v[15] = v15; return;
    goto L_72762c;
    goto L_72762c;
    goto L_72762c;
    goto L_72762c;
    goto L_72762c;
    goto L_72762c;
    goto L_72762c;
    goto L_72762c;
    goto L_72762c;
    goto L_72762c;
    goto L_72762c;
    goto L_72762c;
    goto L_72762c;
L_72762c:
    { uint64_t _a = (r27 + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-80LL)); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_727640;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_7f0b18(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
L_727640:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[27] = r27; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[8] = v8; ctx->v[9] = v9; ctx->v[10] = v10; ctx->v[11] = v11; ctx->v[12] = v12; ctx->v[13] = v13; ctx->v[14] = v14; ctx->v[15] = v15;
}

// _ZN19CWidgetHorseResults14SetWidgetInfo2EiiiiPcS0_ @ 0x7276e8 (216 bytes)
A64_RECOMP_FN void recomp_g_7276e8(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r5 = ctx->x[5], r6 = ctx->x[6], r8, r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r26 = ctx->x[26], r27 = ctx->x[27], r28 = ctx->x[28], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0x180ULL));
    { uint64_t _a = (r_sp + (288LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (304LL)); a64_st_raw<uint64_t>(_a, r28); a64_st_raw<uint64_t>(_a + 8, r27); }
    { uint64_t _a = (r_sp + (320LL)); a64_st_raw<uint64_t>(_a, r26); a64_st_raw<uint64_t>(_a + 8, r25); }
    { uint64_t _a = (r_sp + (336LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (352LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (368LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x120ULL));
    r25 = (r_tp);
    { uint64_t _a = (r25 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { bool _fc = ((uint32_t)((uint32_t)r1) > (uint32_t)(0x6U)); { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); } if (_fc) goto L_72778c; }
    { bool _fc = ((uint64_t)(r5) == (uint64_t)(0x0ULL)); r26 = (g_recomp_game_base + 0x245000ULL); r26 = ((r26 + 0x52dULL)); r20 = (uint64_t)(uint32_t)((uint32_t)r1); r22 = (uint64_t)(uint32_t)((uint32_t)r2); r23 = (r0); r1 = (_fc ? (r26) : (r5)); }
    r0 = ((r_sp + 0xcULL));
    r2 = (uint64_t)(uint32_t)(0x80U);
    r24 = (r6);
    r19 = (uint64_t)(uint32_t)((uint32_t)r4);
    r21 = (uint64_t)(uint32_t)((uint32_t)r3);
    r27 = ((r_sp + 0xcULL));
    a64_raw_strcpy(r0, r1);
    { bool _fc = ((uint64_t)(r24) == (uint64_t)(0x0ULL)); r0 = ((r27 + 0x80ULL)); r2 = (uint64_t)(uint32_t)(0x80U); r1 = (_fc ? (r26) : (r24)); }
    a64_raw_strcpy(r0, r1);
    r8 = (uint64_t)(uint32_t)(0x10cU);
    r1 = ((r_sp + 0xcULL));
    r2 = (uint64_t)(uint32_t)(0x10cU);
    r8 = ((r23 + ((uint64_t)(uint32_t)r20 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r_sp + 0x10cULL); a64_st_raw<uint32_t>(_a, (uint32_t)r22); }
    { uint64_t _a = (r_sp + 0x110ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r21); }
    { uint64_t _a = (r_sp + 0x114ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r19); }
    r0 = ((r8 + 0xa4ULL));
    a64_raw_memcpy(r0, r1, r2);
L_72778c:
    { uint64_t _a = (r25 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_7277bc;
    { uint64_t _a = (r_sp + (368LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (352LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (336LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (320LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r26 = (_v1); r25 = (_v2); }
    { uint64_t _a = (r_sp + (304LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r28 = (_v1); r27 = (_v2); }
    { uint64_t _a = (r_sp + (288LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x180ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[27] = r27; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7277bc:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[27] = r27; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _ZN19CWidgetHorseResultsD0Ev @ 0x7277c0 (40 bytes)
A64_RECOMP_FN void recomp_g_7277c0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; recomp_g_503be8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x7f8U);
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    a64_raw_free(r0); ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN19CWidgetHorseResults7GetNameEv @ 0x7277e8 (12 bytes)
A64_RECOMP_FN void recomp_g_7277e8(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0;
    r0 = (g_recomp_game_base + 0x254000ULL);
    r0 = ((r0 + 0x68aULL));
    ctx->x[0] = r0; return;
}

// _ZN19CWidgetButtonRocketC1EPKcRK14WidgetPosition / _ZN19CWidgetButtonRocketC2EPKcRK14WidgetPosition @ 0x7277f4 (60 bytes)
A64_RECOMP_FN void recomp_g_7277f4(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r3, r4, r5, r8 = ctx->x[8], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r3 = (uint64_t)(uint32_t)(0x1U);
    r4 = (uint64_t)(uint32_t)(0U);
    r5 = (uint64_t)(uint32_t)(0x59U);
    r19 = (r0);
    ctx->sp = r_sp; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; recomp_g_5054fc(ctx); r0 = ctx->x[0]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5];
    r8 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0xb8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r8 = ((r8 + 0x10ULL));
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint64_t>(_a, r8); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN19CWidgetButtonRocket6UpdateEv @ 0x727830 (4 bytes)
A64_RECOMP_FN void recomp_g_727830(A64Ctx * __restrict ctx) {
    (void)ctx;
    recomp_g_505564(ctx); return;
}

// _ZN19CWidgetButtonRocketD0Ev @ 0x727834 (64 bytes)
A64_RECOMP_FN void recomp_g_727834(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0x837000ULL);
    r19 = (r0);
    { uint64_t _a = (r8 + 0x2a0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r8 = ((r8 + 0x10ULL));
    { uint64_t _a = r0; a64_st<uint64_t>(_a, r8); r0 = (r0 + (176LL)); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_5f6ae4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_503be8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xc8U);
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    a64_raw_free(r0); ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN19CWidgetButtonRocket7GetNameEv @ 0x727874 (12 bytes)
A64_RECOMP_FN void recomp_g_727874(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0;
    r0 = (g_recomp_game_base + 0x25a000ULL);
    r0 = ((r0 + 0xbf4ULL));
    ctx->x[0] = r0; return;
}

// _ZN16CWidgetInfoFrameC1EPKcRK14WidgetPosition / _ZN16CWidgetInfoFrameC2EPKcRK14WidgetPosition @ 0x727880 (112 bytes)
A64_RECOMP_FN void recomp_g_727880(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r3, r4, r8 = ctx->x[8], r9 = ctx->x[9], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r3 = (uint64_t)(uint32_t)(0x14U);
    r4 = (uint64_t)(uint32_t)(0U);
    r19 = (r0);
    ctx->sp = r_sp; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_503a14(ctx); r0 = ctx->x[0]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r9 = (g_recomp_game_base + 0x83e000ULL);
    r8 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r9 + 0xc0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r8 + 0xc8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r9 = ((r9 + 0x10ULL));
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint64_t>(_a, r9); }
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r19 + (168LL)); a64_st<uint64_t>(_a, r9); a64_st<uint64_t>(_a + 8, 0ULL); }
    if (r9 == 0) goto L_7278c8;
    { uint64_t _a = (r9 + 0xb0ULL); a64_st<uint64_t>(_a, r19); }
    goto L_7278d4;
L_7278c8:
    r9 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r9 + 0xd0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint64_t>(_a, r19); }
L_7278d4:
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint64_t>(_a, r19); }
    { uint64_t _a = (r19 + 0xb8ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    { uint64_t _a = (r19 + (196LL)); a64_st<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r19 + 0xccULL); a64_st<uint32_t>(_a, 0U); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN16CWidgetInfoFrameD1Ev / _ZN16CWidgetInfoFrameD2Ev @ 0x7278f0 (80 bytes)
A64_RECOMP_FN void recomp_g_7278f0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8, r9, r10;
    r8 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0xc0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r10 = ((r8 + 0x10ULL));
    { uint64_t _a = (r0 + (168LL)); uint64_t _v1 = a64_ld<uint64_t>(_a); uint64_t _v2 = a64_ld<uint64_t>(_a + 8); r9 = (_v1); r8 = (_v2); }
    { uint64_t _a = (r0 + 0x0ULL); a64_st<uint64_t>(_a, r10); }
    if (r9 == 0) goto L_72791c;
    { uint64_t _a = (r9 + 0xb0ULL); a64_st<uint64_t>(_a, r8); }
    { uint64_t _a = (r0 + 0xa8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    if (r8 == 0) goto L_727930;
L_727914:
    { uint64_t _a = (r8 + 0xa8ULL); a64_st<uint64_t>(_a, r9); }
    ctx->x[8] = r8; ctx->x[9] = r9; ctx->x[10] = r10; recomp_g_503be8(ctx); return;
L_72791c:
    r9 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r9 + 0xd0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint64_t>(_a, r8); }
    { uint64_t _a = (r0 + 0xa8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    if (r8 != 0) goto L_727914;
L_727930:
    r8 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0xc8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint64_t>(_a, r9); }
    ctx->x[8] = r8; ctx->x[9] = r9; ctx->x[10] = r10; recomp_g_503be8(ctx); return;
}

// _ZN16CWidgetInfoFrameD0Ev @ 0x727940 (40 bytes)
A64_RECOMP_FN void recomp_g_727940(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; recomp_g_7278f0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xd0U);
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    a64_raw_free(r0); ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN16CWidgetInfoFrame6UpdateEv @ 0x727968 (68 bytes)
A64_RECOMP_FN void recomp_g_727968(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0x837000ULL);
    r19 = (r0);
    { uint64_t _a = (r8 + 0x8a0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_727994;
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_505018(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
L_727994:
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_503d2c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    r0 = (r19);
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; recomp_g_505128(ctx); return;
}

// _ZN16CWidgetInfoFrame4DrawEv @ 0x7279ac (716 bytes)
A64_RECOMP_FN void recomp_g_7279ac(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r8, r9 = ctx->x[9], r10 = ctx->x[10], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r28 = ctx->x[28], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1], v2 = ctx->v[2], v3 = ctx->v[3], v4 = ctx->v[4], v8 = ctx->v[8], v9 = ctx->v[9], v10 = ctx->v[10], v11 = ctx->v[11], v12 = ctx->v[12];
    r_sp = ((r_sp - 0x190ULL));
    { uint64_t _a = (r_sp + 0x130ULL); a64_st_raw<uint64_t>(_a, v12.u64[0]); }
    { uint64_t _a = (r_sp + (312LL)); a64_st_raw<uint64_t>(_a, v11.u64[0]); a64_st_raw<uint64_t>(_a + 8, v10.u64[0]); }
    { uint64_t _a = (r_sp + (328LL)); a64_st_raw<uint64_t>(_a, v9.u64[0]); a64_st_raw<uint64_t>(_a + 8, v8.u64[0]); }
    { uint64_t _a = (r_sp + (344LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x168ULL); a64_st_raw<uint64_t>(_a, r28); }
    { uint64_t _a = (r_sp + (368LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (384LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x158ULL));
    r22 = (r_tp);
    { uint64_t _a = (r22 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-48LL)); a64_st_raw<uint64_t>(_a, r8); }
    { uint64_t _a = (r0 + 0x58ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_727c40;
    { float _r = (float)((uint32_t)r8); v0.u128 = 0; v0.f32[0] = _r; }
    r8 = (uint64_t)(uint32_t)(0x437f0000U);
    { uint64_t _a = (r0 + 0x38ULL); A64VReg _v = a64_ld_v32(_a); v9 = _v; }
    v8.u128 = 0; v8.u32[0] = (uint32_t)r8;
    r19 = (r0);
    r1 = (uint64_t)(uint32_t)(0U);
    { float _r = (v0.f32[0] / v8.f32[0]); v11.u128 = 0; v11.f32[0] = _r; }
    { uint64_t _a = (r0 + 0x30ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    r0 = (uint64_t)(uint32_t)(0U);
    { float _r = std::fabs(v0.f32[0] - v9.f32[0]); v10.u128 = 0; v10.f32[0] = _r; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; recomp_g_5d81fc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4];
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; recomp_g_5d81ec(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4];
    r0 = (uint64_t)(uint32_t)(0x2U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; recomp_g_5d8054(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4];
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; recomp_g_5d824c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4];
    v0.u64[0] = 0x0000000000000000ULL; v0.u64[1] = 0ULL;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; recomp_g_5d8128(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4];
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; recomp_g_5d81b4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4];
    { float _r = (v11.f32[0] * v8.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    r21 = (uint64_t)(uint32_t)(0xffU);
    r0 = ((r_sp + 0x24ULL));
    r1 = (uint64_t)(uint32_t)(0xffU);
    r2 = (uint64_t)(uint32_t)(0xffU);
    r3 = (uint64_t)(uint32_t)(0xffU);
    r8 = (uint64_t)(uint32_t)(a64_fcvtu_u32_f32(v0.f32[0]));
    r20 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r8) < (uint32_t)(0xffU)) ? ((uint32_t)r8) : ((uint32_t)r21));
    r4 = (uint64_t)(uint32_t)((uint32_t)r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4];
    r0 = ((r_sp + 0x24ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; recomp_g_5d7e54(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4];
    r0 = ((r_sp + 0x20ULL));
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0U);
    r3 = (uint64_t)(uint32_t)(0U);
    r4 = (uint64_t)(uint32_t)((uint32_t)r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4];
    r0 = ((r_sp + 0x20ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; recomp_g_5d8148(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4];
    r8 = (uint64_t)(uint32_t)(0xd70aU);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x3ca30000U);
    v0.u128 = 0; v0.u32[0] = (uint32_t)r8;
    { float _r = (v10.f32[0] * v0.f32[0]); v8.u128 = 0; v8.f32[0] = _r; }
    { uint32_t _u = v8.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; recomp_g_5d8014(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4];
    { uint64_t _a = (r19 + 0x34ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { uint64_t _a = (r19 + 0x2cULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    r8 = (uint64_t)(uint32_t)(0xcccdU);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x3f1c0000U);
    r0 = (g_recomp_game_base + 0x837000ULL);
    r1 = ((r19 + 0xb8ULL));
    { float _r = std::fabs(v0.f32[0] - v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    v1.u128 = 0; v1.u32[0] = (uint32_t)r8;
    { uint64_t _a = (r0 + 0x2b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    { float _r = (v0.f32[0] * v1.f32[0]); v12.u128 = 0; v12.f32[0] = _r; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; recomp_call_got(ctx, g_recomp_game_base, 0x83ef30ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4];
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; recomp_g_5d788c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4];
    if (!((v0.f32[0]) > (v12.f32[0]))) goto L_727af4;
    { float _r = (v12.f32[0] / v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v8.f32[0] * v0.f32[0]); v8.u128 = 0; v8.f32[0] = _r; }
    { uint32_t _u = v8.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; recomp_g_5d8014(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4];
L_727af4:
    r8 = (uint64_t)(uint32_t)(0x42c80000U);
    { float _r = (v9.f32[0] + v10.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { uint64_t _a = (r19 + 0x2cULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    v0.u128 = 0; v0.u32[0] = (uint32_t)r8;
    r0 = ((r_sp + 0x28ULL));
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0U);
    r3 = (uint64_t)(uint32_t)(0U);
    { float _r = (v11.f32[0] * v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint32_t>(_a, v2.u32[0]); a64_st_raw<uint32_t>(_a + 4, v1.u32[0]); }
    r8 = (uint64_t)(uint32_t)(a64_fcvtu_u32_f32(v0.f32[0]));
    { uint64_t _a = (r19 + 0x34ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { uint64_t _a = (r_sp + (24LL)); a64_st_raw<uint32_t>(_a, v0.u32[0]); a64_st_raw<uint32_t>(_a + 4, v9.u32[0]); }
    r21 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r8) < (uint32_t)(0xffU)) ? ((uint32_t)r8) : ((uint32_t)r21));
    r4 = (uint64_t)(uint32_t)((uint32_t)r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4];
    r0 = ((r_sp + 0xcULL));
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0U);
    r3 = (uint64_t)(uint32_t)(0U);
    r4 = (uint64_t)(uint32_t)((uint32_t)r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4];
    r0 = ((r_sp + 0x8ULL));
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0U);
    r3 = (uint64_t)(uint32_t)(0U);
    r4 = (uint64_t)(uint32_t)((uint32_t)r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4];
    r0 = ((r_sp + 0x4ULL));
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0U);
    r3 = (uint64_t)(uint32_t)(0U);
    r4 = (uint64_t)(uint32_t)((uint32_t)r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4];
    r0 = ((r_sp + 0x10ULL));
    r1 = ((r_sp + 0x28ULL));
    r2 = ((r_sp + 0xcULL));
    r3 = ((r_sp + 0x8ULL));
    r4 = ((r_sp + 0x4ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; recomp_g_5f89c8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4];
    r0 = (g_recomp_game_base + 0x837000ULL);
    r1 = ((r19 + 0xb8ULL));
    { uint64_t _a = (r0 + 0x2b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; recomp_call_got(ctx, g_recomp_game_base, 0x83ef30ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4];
    { uint64_t _a = (r19 + 0xcaULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U))) goto L_727bf0;
    { uint64_t _a = (r19 + 0xc4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r9 = (uint64_t)(uint32_t)(0x8889U);
    r2 = (g_recomp_game_base + 0x23e000ULL);
    r2 = ((r2 + 0x69dULL));
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 & 0xffffU) | 0x88880000U);
    r0 = ((r_sp + 0x28ULL));
    r9 = ((0ULL + (uint64_t)((int64_t)(int32_t)(uint32_t)r8 * (int64_t)(int32_t)(uint32_t)r9)));
    r9 = ((r9 >> 32));
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 + (uint32_t)r8));
    r10 = (uint64_t)(uint32_t)((uint32_t)((int32_t)(uint32_t)r9 >> 5));
    r3 = (uint64_t)(uint32_t)(((uint32_t)r10 + ((uint32_t)((uint32_t)r9) >> 31)));
    r9 = (uint64_t)(uint32_t)(0x3cU);
    r4 = (uint64_t)(uint32_t)(((uint32_t)r8 - ((uint32_t)r3 * (uint32_t)r9)));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; recomp_g_727c78(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4];
    goto L_727c1c;
L_727bf0:
    { uint64_t _a = (r19 + 0xc9ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r19 + 0xc4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r3 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U))) goto L_727c0c;
    r2 = (g_recomp_game_base + 0x258000ULL);
    r2 = ((r2 + 0x41dULL));
    goto L_727c14;
L_727c0c:
    r2 = (g_recomp_game_base + 0x253000ULL);
    r2 = ((r2 + 0x279ULL));
L_727c14:
    r0 = ((r_sp + 0x28ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; recomp_g_727c78(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4];
L_727c1c:
    { uint64_t _a = (r19 + 0xc8ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U))) goto L_727c40;
    { uint32_t _u = v8.u32[0]; v4.u128 = 0; v4.u32[0] = _u; }
    { uint64_t _a = (r_sp + (16LL)); A64VReg _v1 = a64_ld_v32_raw(_a); A64VReg _v2 = a64_ld_v32_raw(_a + 4); v0 = _v1; v1 = _v2; }
    { uint64_t _a = (r_sp + (24LL)); A64VReg _v1 = a64_ld_v32_raw(_a); A64VReg _v2 = a64_ld_v32_raw(_a + 4); v2 = _v1; v3 = _v2; }
    r1 = ((r_sp + 0x28ULL));
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; recomp_g_727d1c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4];
L_727c40:
    { uint64_t _a = (r22 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-48LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_727c74;
    { uint64_t _a = (r_sp + (384LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x168ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r28 = (_v); }
    { uint64_t _a = (r_sp + (368LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + 0x130ULL); A64VReg _v = a64_ld_v64_raw(_a); v12 = _v; }
    { uint64_t _a = (r_sp + (344LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    { uint64_t _a = (r_sp + (328LL)); A64VReg _v1 = a64_ld_v64_raw(_a); A64VReg _v2 = a64_ld_v64_raw(_a + 8); v9 = _v1; v8 = _v2; }
    { uint64_t _a = (r_sp + (312LL)); A64VReg _v1 = a64_ld_v64_raw(_a); A64VReg _v2 = a64_ld_v64_raw(_a + 8); v11 = _v1; v10 = _v2; }
    r_sp = ((r_sp + 0x190ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[8] = v8; ctx->v[9] = v9; ctx->v[10] = v10; ctx->v[11] = v11; ctx->v[12] = v12; return;
L_727c74:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[8] = v8; ctx->v[9] = v9; ctx->v[10] = v10; ctx->v[11] = v11; ctx->v[12] = v12;
}

// _ZN16CWidgetInfoFrame13SetWidgetInfoEPcfbbbbi @ 0x727fa8 (144 bytes)
A64_RECOMP_FN void recomp_g_727fa8(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r5 = ctx->x[5], r6 = ctx->x[6], r8 = ctx->x[8], r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v8 = ctx->v[8];
    { uint64_t _a = (r_sp + (-80LL)); a64_st_raw<uint64_t>(_a, v8.u64[0]); r_sp = (r_sp + (-80LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x10ULL));
    r23 = (uint64_t)(uint32_t)((uint32_t)r2);
    r24 = (r0);
    r0 = ((r0 + 0xb8ULL));
    r2 = (uint64_t)(uint32_t)(0xaU);
    r19 = (uint64_t)(uint32_t)((uint32_t)r6);
    r20 = (uint64_t)(uint32_t)((uint32_t)r5);
    r21 = (uint64_t)(uint32_t)((uint32_t)r4);
    r22 = (uint64_t)(uint32_t)((uint32_t)r3);
    { uint32_t _u = v0.u32[0]; v8.u128 = 0; v8.u32[0] = _u; }
    a64_raw_strcpy(r0, r1);
    r8 = (uint64_t)(uint32_t)(0x447a0000U);
    (void)(fl.logic32(((uint32_t)r21 & 0x1U)));
    r9 = (uint64_t)(uint32_t)(0x2U);
    v0.u128 = 0; v0.u32[0] = (uint32_t)r8;
    { uint64_t _a = (r24 + 0xc8ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r23); }
    { uint64_t _a = (r24 + 0xc9ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r22); }
    { uint64_t _a = (r24 + 0xcaULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r21); }
    { float _r = (v8.f32[0] / v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r24 + 0xcbULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r20); }
    { uint64_t _a = (r24 + 0xccULL); a64_st<uint32_t>(_a, (uint32_t)r19); }
    { uint32_t _u = fl.cond(1) ? v0.u32[0] : v8.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    r8 = (uint64_t)(uint32_t)(a64_fcvts_i32_f32(v0.f32[0]));
    { uint64_t _a = (r24 + 0xc4ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    { uint64_t _a = (r24 + 0x88ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    { uint64_t _a = r_sp; A64VReg _v = a64_ld_v64_raw(_a); r_sp = (r_sp + (80LL)); v8 = _v; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[8] = v8; return;
}

// _ZN16CWidgetInfoFrame16AnyObjectEnabledEv @ 0x728038 (72 bytes)
A64_RECOMP_FN void recomp_g_728038(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r8, r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0xd0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
    if (r19 == 0) goto L_72806c;
L_728054:
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_504400(ctx); r0 = ctx->x[0];
    if (((r0 >> 0) & 1ULL)) goto L_728070;
    { uint64_t _a = (r19 + 0xb0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
    if (r19 != 0) goto L_728054;
    goto L_728070;
L_72806c:
    r0 = (uint64_t)(uint32_t)(0U);
L_728070:
    r0 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0x1U));
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN16CWidgetInfoFrame7GetNameEv @ 0x728080 (12 bytes)
A64_RECOMP_FN void recomp_g_728080(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0;
    r0 = (g_recomp_game_base + 0x24c000ULL);
    r0 = ((r0 + 0x66dULL));
    ctx->x[0] = r0; return;
}

// _ZN18CHIDJoystickAmazonC1EPKc / _ZN18CHIDJoystickAmazonC2EPKc @ 0x72808c (1476 bytes)
A64_RECOMP_FN void recomp_g_72808c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8 = ctx->x[8], r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_72df04(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r8 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0xd8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r8 = ((r8 + 0x10ULL));
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint64_t>(_a, r8); }
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0x2U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0x8U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x2U);
    r2 = (uint64_t)(uint32_t)(0x3U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x2U);
    r2 = (uint64_t)(uint32_t)(0x6U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x3U);
    r2 = (uint64_t)(uint32_t)(0x5U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xdU);
    r2 = (uint64_t)(uint32_t)(0x9U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xdU);
    r2 = (uint64_t)(uint32_t)(0xaU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x8U);
    r2 = (uint64_t)(uint32_t)(0xcU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x9U);
    r2 = (uint64_t)(uint32_t)(0xdU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x6U);
    r2 = (uint64_t)(uint32_t)(0xeU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x44U);
    r2 = (uint64_t)(uint32_t)(0x10U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x7U);
    r2 = (uint64_t)(uint32_t)(0x7U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x45U);
    r2 = (uint64_t)(uint32_t)(0xfU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xcU);
    r2 = (uint64_t)(uint32_t)(0x4U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xcU);
    r2 = (uint64_t)(uint32_t)(0xbU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x4U);
    r2 = (uint64_t)(uint32_t)(0x11U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x44U);
    r2 = (uint64_t)(uint32_t)(0x13U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x45U);
    r2 = (uint64_t)(uint32_t)(0x14U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x3U);
    r2 = (uint64_t)(uint32_t)(0x16U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xdU);
    r2 = (uint64_t)(uint32_t)(0x17U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0x20U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x6U);
    r2 = (uint64_t)(uint32_t)(0x21U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x44U);
    r2 = (uint64_t)(uint32_t)(0x22U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x45U);
    r2 = (uint64_t)(uint32_t)(0x23U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x7U);
    r2 = (uint64_t)(uint32_t)(0x24U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xaU);
    r2 = (uint64_t)(uint32_t)(0x25U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x44U);
    r2 = (uint64_t)(uint32_t)(0x26U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x45U);
    r2 = (uint64_t)(uint32_t)(0x27U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x40U);
    r2 = (uint64_t)(uint32_t)(0x18U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x41U);
    r2 = (uint64_t)(uint32_t)(0x19U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x42U);
    r2 = (uint64_t)(uint32_t)(0x1cU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x43U);
    r2 = (uint64_t)(uint32_t)(0x1dU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x40U);
    r2 = (uint64_t)(uint32_t)(0x1eU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x41U);
    r2 = (uint64_t)(uint32_t)(0x1fU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0x28U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x4U);
    r2 = (uint64_t)(uint32_t)(0x29U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0x29U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xaU);
    r2 = (uint64_t)(uint32_t)(0x2aU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xbU);
    r2 = (uint64_t)(uint32_t)(0x2bU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x8U);
    r2 = (uint64_t)(uint32_t)(0x2cU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x9U);
    r2 = (uint64_t)(uint32_t)(0x2dU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x41U);
    r2 = (uint64_t)(uint32_t)(0x2eU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x41U);
    r2 = (uint64_t)(uint32_t)(0x2fU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x40U);
    r2 = (uint64_t)(uint32_t)(0x30U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x40U);
    r2 = (uint64_t)(uint32_t)(0x31U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0x32U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x3U);
    r2 = (uint64_t)(uint32_t)(0x33U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x6U);
    r2 = (uint64_t)(uint32_t)(0x34U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0x35U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x2U);
    r2 = (uint64_t)(uint32_t)(0x36U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0x37U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0x38U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x3U);
    r2 = (uint64_t)(uint32_t)(0x39U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x7U);
    r2 = (uint64_t)(uint32_t)(0x3aU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0x3bU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x9U);
    r2 = (uint64_t)(uint32_t)(0x3cU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x8U);
    r2 = (uint64_t)(uint32_t)(0x3dU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xaU);
    r2 = (uint64_t)(uint32_t)(0x3eU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xbU);
    r2 = (uint64_t)(uint32_t)(0x3fU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x4U);
    r2 = (uint64_t)(uint32_t)(0x40U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0x40U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0x41U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x3U);
    r2 = (uint64_t)(uint32_t)(0x42U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0x43U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x3U);
    r2 = (uint64_t)(uint32_t)(0x44U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x40U);
    r2 = (uint64_t)(uint32_t)(0x46U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0x47U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xaU);
    r2 = (uint64_t)(uint32_t)(0x48U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xbU);
    r2 = (uint64_t)(uint32_t)(0x49U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x7U);
    r2 = (uint64_t)(uint32_t)(0x4aU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x2U);
    r2 = (uint64_t)(uint32_t)(0x4bU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0x4cU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0x4dU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0x4eU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x2U);
    r2 = (uint64_t)(uint32_t)(0x4fU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0x52U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x8U);
    r2 = (uint64_t)(uint32_t)(0x53U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x9U);
    r2 = (uint64_t)(uint32_t)(0x54U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xdU);
    r2 = (uint64_t)(uint32_t)(0x55U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x7U);
    r2 = (uint64_t)(uint32_t)(0x58U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0x59U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0x5eU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x6U);
    r2 = (uint64_t)(uint32_t)(0x60U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x7U);
    r2 = (uint64_t)(uint32_t)(0x61U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x6U);
    r2 = (uint64_t)(uint32_t)(0x64U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x7U);
    r2 = (uint64_t)(uint32_t)(0x65U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x6U);
    r2 = (uint64_t)(uint32_t)(0x67U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; return;
    r20 = (r0);
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_704b50(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7f0b18(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _ZN18CHIDJoystickAmazon18FindUVsFromMappingEPKc10HIDMappingb @ 0x728650 (484 bytes)
A64_RECOMP_FN void recomp_g_728650(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
L_728650:
    { uint64_t _a = (ctx->sp + (-48LL)); a64_st_raw<uint64_t>(_a, ctx->x[29]); a64_st_raw<uint64_t>(_a + 8, ctx->x[30]); ctx->sp = (ctx->sp + (-48LL)); }
L_728654:
    { uint64_t _a = (ctx->sp + (16LL)); a64_st_raw<uint64_t>(_a, ctx->x[22]); a64_st_raw<uint64_t>(_a + 8, ctx->x[21]); }
L_728658:
    { uint64_t _a = (ctx->sp + (32LL)); a64_st_raw<uint64_t>(_a, ctx->x[20]); a64_st_raw<uint64_t>(_a + 8, ctx->x[19]); }
L_72865c:
    ctx->x[29] = ((ctx->sp + 0x0ULL));
L_728660:
    { uint64_t _a = (ctx->x[0] + 0xcULL); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_728664:
    ctx->x[19] = (ctx->x[1]);
L_728668:
    if ((uint32_t)ctx->x[8] == 0) goto L_728758;
L_72866c:
    { uint64_t _a = (ctx->x[0] + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[10] = (_v); }
L_728670:
    ctx->x[20] = (uint64_t)(uint32_t)(0U);
L_728674:
    ctx->x[21] = (uint64_t)(uint32_t)(0U);
L_728678:
    ctx->x[9] = (g_recomp_game_base + 0x26d000ULL);
L_72867c:
    ctx->x[9] = ((ctx->x[9] + 0xf8fULL));
L_728680:
    ctx->x[10] = ((ctx->x[10] + 0x4ULL));
L_728684:
    goto L_72869c;
L_728688:
    ctx->x[20] = (uint64_t)(uint32_t)(0x1U);
L_72868c:
    ctx->x[21] = (uint64_t)(uint32_t)((uint32_t)ctx->x[11]);
L_728690:
    ctx->x[8] = (fl.subs64(ctx->x[8], 0x1ULL));
L_728694:
    ctx->x[10] = ((ctx->x[10] + 0x14ULL));
L_728698:
    if (fl.cond(0)) goto L_728760;
L_72869c:
    { uint64_t _a = (ctx->x[10] + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[11] = (uint64_t)(uint32_t)(_v); }
L_7286a0:
    (void)(fl.subs32((uint32_t)ctx->x[11], (uint32_t)ctx->x[2]));
L_7286a4:
    if (fl.cond(1)) goto L_728690;
L_7286a8:
    { uint64_t _a = (ctx->x[10] + (-4LL)); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[11] = (uint64_t)(uint32_t)(_v); }
L_7286ac:
    (void)(fl.subs32((uint32_t)ctx->x[11], 0x45U));
L_7286b0:
    if (fl.cond(8)) goto L_728690;
L_7286b4:
    ctx->x[12] = (g_recomp_game_base + 0x728688ULL);
L_7286b8:
    { uint64_t _a = (ctx->x[9] + ctx->x[11]); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[13] = (uint64_t)(uint32_t)(_v); }
L_7286bc:
    ctx->x[12] = ((ctx->x[12] + ((uint64_t)(ctx->x[13]) << 2)));
L_7286c0:
    { uint64_t _tgt = ctx->x[12];
      if (_tgt >= g_recomp_game_base + 0x728650ULL && _tgt < g_recomp_game_base + 0x728834ULL) {
          switch (_tgt - (g_recomp_game_base + 0x728650ULL)) {
              case 0x0: goto L_728650;
              case 0x4: goto L_728654;
              case 0x8: goto L_728658;
              case 0xc: goto L_72865c;
              case 0x10: goto L_728660;
              case 0x14: goto L_728664;
              case 0x18: goto L_728668;
              case 0x1c: goto L_72866c;
              case 0x20: goto L_728670;
              case 0x24: goto L_728674;
              case 0x28: goto L_728678;
              case 0x2c: goto L_72867c;
              case 0x30: goto L_728680;
              case 0x34: goto L_728684;
              case 0x38: goto L_728688;
              case 0x3c: goto L_72868c;
              case 0x40: goto L_728690;
              case 0x44: goto L_728694;
              case 0x48: goto L_728698;
              case 0x4c: goto L_72869c;
              case 0x50: goto L_7286a0;
              case 0x54: goto L_7286a4;
              case 0x58: goto L_7286a8;
              case 0x5c: goto L_7286ac;
              case 0x60: goto L_7286b0;
              case 0x64: goto L_7286b4;
              case 0x68: goto L_7286b8;
              case 0x6c: goto L_7286bc;
              case 0x70: goto L_7286c0;
              case 0x74: goto L_7286c4;
              case 0x78: goto L_7286c8;
              case 0x7c: goto L_7286cc;
              case 0x80: goto L_7286d0;
              case 0x84: goto L_7286d4;
              case 0x88: goto L_7286d8;
              case 0x8c: goto L_7286dc;
              case 0x90: goto L_7286e0;
              case 0x94: goto L_7286e4;
              case 0x98: goto L_7286e8;
              case 0x9c: goto L_7286ec;
              case 0xa0: goto L_7286f0;
              case 0xa4: goto L_7286f4;
              case 0xa8: goto L_7286f8;
              case 0xac: goto L_7286fc;
              case 0xb0: goto L_728700;
              case 0xb4: goto L_728704;
              case 0xb8: goto L_728708;
              case 0xbc: goto L_72870c;
              case 0xc0: goto L_728710;
              case 0xc4: goto L_728714;
              case 0xc8: goto L_728718;
              case 0xcc: goto L_72871c;
              case 0xd0: goto L_728720;
              case 0xd4: goto L_728724;
              case 0xd8: goto L_728728;
              case 0xdc: goto L_72872c;
              case 0xe0: goto L_728730;
              case 0xe4: goto L_728734;
              case 0xe8: goto L_728738;
              case 0xec: goto L_72873c;
              case 0xf0: goto L_728740;
              case 0xf4: goto L_728744;
              case 0xf8: goto L_728748;
              case 0xfc: goto L_72874c;
              case 0x100: goto L_728750;
              case 0x104: goto L_728754;
              case 0x108: goto L_728758;
              case 0x10c: goto L_72875c;
              case 0x110: goto L_728760;
              case 0x114: goto L_728764;
              case 0x118: goto L_728768;
              case 0x11c: goto L_72876c;
              case 0x120: goto L_728770;
              case 0x124: goto L_728774;
              case 0x128: goto L_728778;
              case 0x12c: goto L_72877c;
              case 0x130: goto L_728780;
              case 0x134: goto L_728784;
              case 0x138: goto L_728788;
              case 0x13c: goto L_72878c;
              case 0x140: goto L_728790;
              case 0x144: goto L_728794;
              case 0x148: goto L_728798;
              case 0x14c: goto L_72879c;
              case 0x150: goto L_7287a0;
              case 0x154: goto L_7287a4;
              case 0x158: goto L_7287a8;
              case 0x15c: goto L_7287ac;
              case 0x160: goto L_7287b0;
              case 0x164: goto L_7287b4;
              case 0x168: goto L_7287b8;
              case 0x16c: goto L_7287bc;
              case 0x170: goto L_7287c0;
              case 0x174: goto L_7287c4;
              case 0x178: goto L_7287c8;
              case 0x17c: goto L_7287cc;
              case 0x180: goto L_7287d0;
              case 0x184: goto L_7287d4;
              case 0x188: goto L_7287d8;
              case 0x18c: goto L_7287dc;
              case 0x190: goto L_7287e0;
              case 0x194: goto L_7287e4;
              case 0x198: goto L_7287e8;
              case 0x19c: goto L_7287ec;
              case 0x1a0: goto L_7287f0;
              case 0x1a4: goto L_7287f4;
              case 0x1a8: goto L_7287f8;
              case 0x1ac: goto L_7287fc;
              case 0x1b0: goto L_728800;
              case 0x1b4: goto L_728804;
              case 0x1b8: goto L_728808;
              case 0x1bc: goto L_72880c;
              case 0x1c0: goto L_728810;
              case 0x1c4: goto L_728814;
              case 0x1c8: goto L_728818;
              case 0x1cc: goto L_72881c;
              case 0x1d0: goto L_728820;
              case 0x1d4: goto L_728824;
              case 0x1d8: goto L_728828;
              case 0x1dc: goto L_72882c;
              case 0x1e0: goto L_728830;
              default: break;
          }
      }
      recomp_dispatch(ctx, _tgt); return; }
L_7286c4:
    ctx->x[21] = (uint64_t)(uint32_t)(0U);
L_7286c8:
    ctx->x[20] = (uint64_t)(uint32_t)(0x3U);
L_7286cc:
    goto L_728690;
L_7286d0:
    ctx->x[21] = (uint64_t)(uint32_t)(0U);
L_7286d4:
    ctx->x[20] = (uint64_t)(uint32_t)(0x4U);
L_7286d8:
    goto L_728690;
L_7286dc:
    ctx->x[20] = (uint64_t)(uint32_t)(0x3U);
L_7286e0:
    ctx->x[21] = (uint64_t)(uint32_t)(0x2U);
L_7286e4:
    goto L_728690;
L_7286e8:
    ctx->x[21] = (uint64_t)(uint32_t)(0U);
L_7286ec:
    ctx->x[20] = (uint64_t)(uint32_t)(0x2U);
L_7286f0:
    goto L_728690;
L_7286f4:
    ctx->x[20] = (uint64_t)(uint32_t)(0x3U);
L_7286f8:
    goto L_728738;
L_7286fc:
    ctx->x[20] = (uint64_t)(uint32_t)(0x2U);
L_728700:
    ctx->x[21] = (uint64_t)(uint32_t)(0x3U);
L_728704:
    goto L_728690;
L_728708:
    ctx->x[21] = (uint64_t)(uint32_t)(0x3U);
L_72870c:
    ctx->x[20] = (uint64_t)(uint32_t)(0x3U);
L_728710:
    goto L_728690;
L_728714:
    ctx->x[20] = (uint64_t)(uint32_t)(0U);
L_728718:
    goto L_728738;
L_72871c:
    ctx->x[21] = (uint64_t)(uint32_t)(0x2U);
L_728720:
    ctx->x[20] = (uint64_t)(uint32_t)(0x2U);
L_728724:
    goto L_728690;
L_728728:
    ctx->x[20] = (uint64_t)(uint32_t)(0x3U);
L_72872c:
    ctx->x[21] = (uint64_t)(uint32_t)(0x4U);
L_728730:
    goto L_728690;
L_728734:
    ctx->x[20] = (uint64_t)(uint32_t)(0x2U);
L_728738:
    ctx->x[21] = (uint64_t)(uint32_t)(0x1U);
L_72873c:
    goto L_728690;
L_728740:
    ctx->x[21] = (uint64_t)(uint32_t)(0U);
L_728744:
    ctx->x[20] = (uint64_t)(uint32_t)(0x5U);
L_728748:
    goto L_728690;
L_72874c:
    ctx->x[21] = (uint64_t)(uint32_t)(0U);
L_728750:
    ctx->x[20] = (uint64_t)(uint32_t)(0x6U);
L_728754:
    goto L_728690;
L_728758:
    ctx->x[21] = (uint64_t)(uint32_t)(0U);
L_72875c:
    ctx->x[20] = (uint64_t)(uint32_t)(0U);
L_728760:
    if (ctx->x[19] == 0) goto L_7287a0;
L_728764:
    ctx->x[1] = (g_recomp_game_base + 0x252000ULL);
L_728768:
    ctx->x[1] = ((ctx->x[1] + 0x7dfULL));
L_72876c:
    ctx->x[0] = (ctx->x[19]);
L_728770:
    ctx->x[0] = a64_raw_strstr(ctx->x[0], ctx->x[1]);
L_728774:
    if (ctx->x[0] == 0) goto L_728784;
L_728778:
    ctx->x[20] = (uint64_t)(uint32_t)(0x5U);
L_72877c:
    ctx->x[21] = (uint64_t)(uint32_t)(0x2U);
L_728780:
    goto L_7287a0;
L_728784:
    ctx->x[1] = (g_recomp_game_base + 0x247000ULL);
L_728788:
    ctx->x[1] = ((ctx->x[1] + 0x1dbULL));
L_72878c:
    ctx->x[0] = (ctx->x[19]);
L_728790:
    ctx->x[0] = a64_raw_strstr(ctx->x[0], ctx->x[1]);
L_728794:
    if (ctx->x[0] == 0) goto L_7287c8;
L_728798:
    ctx->x[20] = (uint64_t)(uint32_t)(0x5U);
L_72879c:
    ctx->x[21] = (uint64_t)(uint32_t)(0x3U);
L_7287a0:
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[21] + 0x1U));
L_7287a4:
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[20] + 0x1U));
L_7287a8:
    { float _r = std::ldexp((float)((uint32_t)ctx->x[21]), -3); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
L_7287ac:
    { float _r = std::ldexp((float)((uint32_t)ctx->x[20]), -3); ctx->v[3].u128 = 0; ctx->v[3].f32[0] = _r; }
L_7287b0:
    { float _r = std::ldexp((float)((uint32_t)ctx->x[8]), -3); ctx->v[2].u128 = 0; ctx->v[2].f32[0] = _r; }
L_7287b4:
    { float _r = std::ldexp((float)((uint32_t)ctx->x[9]), -3); ctx->v[1].u128 = 0; ctx->v[1].f32[0] = _r; }
L_7287b8:
    { uint64_t _a = (ctx->sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); ctx->x[20] = (_v1); ctx->x[19] = (_v2); }
L_7287bc:
    { uint64_t _a = (ctx->sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); ctx->x[22] = (_v1); ctx->x[21] = (_v2); }
L_7287c0:
    { uint64_t _a = ctx->sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); ctx->sp = (ctx->sp + (48LL)); ctx->x[29] = (_v1); ctx->x[30] = (_v2); }
L_7287c4:
    return;
L_7287c8:
    ctx->x[1] = (g_recomp_game_base + 0x25b000ULL);
L_7287cc:
    ctx->x[1] = ((ctx->x[1] + 0x27fULL));
L_7287d0:
    ctx->x[0] = (ctx->x[19]);
L_7287d4:
    ctx->x[0] = a64_raw_strstr(ctx->x[0], ctx->x[1]);
L_7287d8:
    if (ctx->x[0] != 0) goto L_728778;
L_7287dc:
    ctx->x[1] = (g_recomp_game_base + 0x23f000ULL);
L_7287e0:
    ctx->x[1] = ((ctx->x[1] + 0xc42ULL));
L_7287e4:
    ctx->x[0] = (ctx->x[19]);
L_7287e8:
    ctx->x[0] = a64_raw_strstr(ctx->x[0], ctx->x[1]);
L_7287ec:
    if (ctx->x[0] != 0) goto L_728798;
L_7287f0:
    ctx->x[1] = (g_recomp_game_base + 0x255000ULL);
L_7287f4:
    ctx->x[1] = ((ctx->x[1] + 0x97bULL));
L_7287f8:
    ctx->x[0] = (ctx->x[19]);
L_7287fc:
    ctx->x[0] = a64_raw_strstr(ctx->x[0], ctx->x[1]);
L_728800:
    ctx->x[22] = (uint64_t)(uint32_t)(0x5U);
L_728804:
    if (ctx->x[0] == 0) goto L_728814;
L_728808:
    ctx->x[21] = (uint64_t)(uint32_t)(0x4U);
L_72880c:
    ctx->x[20] = (uint64_t)(uint32_t)(0x5U);
L_728810:
    goto L_7287a0;
L_728814:
    ctx->x[1] = (g_recomp_game_base + 0x24e000ULL);
L_728818:
    ctx->x[1] = ((ctx->x[1] + 0xd7dULL));
L_72881c:
    ctx->x[0] = (ctx->x[19]);
L_728820:
    ctx->x[0] = a64_raw_strstr(ctx->x[0], ctx->x[1]);
L_728824:
    (void)(fl.subs64(ctx->x[0], 0x0ULL));
L_728828:
    ctx->x[21] = (uint64_t)(uint32_t)(fl.cond(0) ? ((uint32_t)ctx->x[21]) : ((0U + 1U)));
L_72882c:
    ctx->x[20] = (uint64_t)(uint32_t)(fl.cond(0) ? ((uint32_t)ctx->x[20]) : ((uint32_t)ctx->x[22]));
L_728830:
    goto L_7287a0;
}

// _ZN18CHIDJoystickAmazonD0Ev @ 0x728834 (72 bytes)
A64_RECOMP_FN void recomp_g_728834(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0x83d000ULL);
    r19 = (r0);
    { uint64_t _a = (r8 + 0xd00ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r8 = ((r8 + 0x10ULL));
    { uint64_t _a = r0; a64_st<uint64_t>(_a, r8); r0 = (r0 + (24LL)); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_5f6ae4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    { uint64_t _a = (r19 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r19 + 0xcULL); a64_st<uint32_t>(_a, 0U); }
    if (r0 == 0) goto L_728868;
    a64_raw_free(r0);
L_728868:
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x28U);
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    a64_raw_free(r0); ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN22CWidgetButtonTargetingC1EPKcRK14WidgetPosition / _ZN22CWidgetButtonTargetingC2EPKcRK14WidgetPosition @ 0x72887c (60 bytes)
A64_RECOMP_FN void recomp_g_72887c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r3, r4, r5, r8 = ctx->x[8], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r3 = (uint64_t)(uint32_t)(0x1U);
    r4 = (uint64_t)(uint32_t)(0U);
    r5 = (uint64_t)(uint32_t)(0x24U);
    r19 = (r0);
    ctx->sp = r_sp; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; recomp_g_5054fc(ctx); r0 = ctx->x[0]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5];
    r8 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0xe0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r8 = ((r8 + 0x10ULL));
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint64_t>(_a, r8); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN22CWidgetButtonTargeting6UpdateEv @ 0x7288b8 (4 bytes)
A64_RECOMP_FN void recomp_g_7288b8(A64Ctx * __restrict ctx) {
    (void)ctx;
    recomp_g_505564(ctx); return;
}

// _ZN22CWidgetButtonTargetingD0Ev @ 0x7288bc (64 bytes)
A64_RECOMP_FN void recomp_g_7288bc(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0x837000ULL);
    r19 = (r0);
    { uint64_t _a = (r8 + 0x2a0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r8 = ((r8 + 0x10ULL));
    { uint64_t _a = r0; a64_st<uint64_t>(_a, r8); r0 = (r0 + (176LL)); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_5f6ae4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_503be8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xc8U);
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    a64_raw_free(r0); ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN22CWidgetButtonTargeting7GetNameEv @ 0x7288fc (12 bytes)
A64_RECOMP_FN void recomp_g_7288fc(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0;
    r0 = (g_recomp_game_base + 0x255000ULL);
    r0 = ((r0 + 0x4aaULL));
    ctx->x[0] = r0; return;
}

// _ZN23CWidgetSaveNotificationC2EPKcRK14WidgetPosition / _ZN23CWidgetSaveNotificationC1EPKcRK14WidgetPosition @ 0x728908 (60 bytes)
A64_RECOMP_FN void recomp_g_728908(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r3, r4, r8 = ctx->x[8], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r3 = (uint64_t)(uint32_t)(0x4U);
    r4 = (uint64_t)(uint32_t)(0U);
    r19 = (r0);
    ctx->sp = r_sp; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_503a14(ctx); r0 = ctx->x[0]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r8 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0xe8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r8 = ((r8 + 0x10ULL));
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint64_t>(_a, r8); }
    { uint64_t _a = (r19 + (164LL)); a64_st<uint32_t>(_a, 0U); a64_st<uint32_t>(_a + 4, 0U); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN23CWidgetSaveNotification6UpdateEv @ 0x728944 (92 bytes)
A64_RECOMP_FN void recomp_g_728944(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r8 = ctx->x[8], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_503d2c(ctx); r0 = ctx->x[0]; v0 = ctx->v[0]; v1 = ctx->v[1];
    { uint64_t _a = (r19 + 0xa4ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x288ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { double _r = (double)v0.f32[0]; v0.u128 = 0; v0.f64[0] = _r; }
    { uint64_t _a = (r8 + 0x0ULL); A64VReg _v = a64_ld_v64(_a); v1 = _v; }
    { double _r = (v0.f64[0] - v1.f64[0]); v0.u128 = 0; v0.f64[0] = _r; }
    v1.u64[0] = 0x0000000000000000ULL; v1.u64[1] = 0ULL;
    { double _r = a64_fmaxnm64(v0.f64[0], v1.f64[0]); v0.u128 = 0; v0.f64[0] = _r; }
    { float _r = (float)v0.f64[0]; v0.u128 = 0; v0.f32[0] = _r; }
    { bool _fc = !((v0.f32[0]) > (0.0f)); { uint64_t _a = (r19 + 0xa4ULL); a64_st<uint32_t>(_a, v0.u32[0]); } if (_fc) goto L_728990; }
    r8 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r19 + 0x59ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r8); }
L_728990:
    r0 = (r19);
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_505128(ctx); return;
}

// _ZN23CWidgetSaveNotification4DrawEv @ 0x7289a0 (592 bytes)
A64_RECOMP_FN void recomp_g_7289a0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r8, r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1], v2 = ctx->v[2], v3 = ctx->v[3], v8 = ctx->v[8], v9 = ctx->v[9], v10 = ctx->v[10];
    r_sp = ((r_sp - 0x80ULL));
    { uint64_t _a = (r_sp + 0x40ULL); a64_st_raw<uint64_t>(_a, v10.u64[0]); }
    { uint64_t _a = (r_sp + (72LL)); a64_st_raw<uint64_t>(_a, v9.u64[0]); a64_st_raw<uint64_t>(_a + 8, v8.u64[0]); }
    { uint64_t _a = (r_sp + (88LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x68ULL); a64_st_raw<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + (112LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x58ULL));
    r20 = (r_tp);
    { uint64_t _a = (r20 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-32LL)); a64_st_raw<uint64_t>(_a, r8); }
    { uint64_t _a = (r0 + 0x58ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_728bc0;
    { float _r = std::ldexp((float)((uint32_t)r8), -1); v0.u128 = 0; v0.f32[0] = _r; }
    r21 = (uint64_t)(uint32_t)(0xffU);
    r19 = (r0);
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0U);
    r3 = (uint64_t)(uint32_t)(0U);
    r8 = (uint64_t)(uint32_t)(a64_fcvtu_u32_f32(v0.f32[0]));
    { uint64_t _a = (r0 + (44LL)); A64VReg _v = a64_ld_v128(_a); v0 = _v; }
    r0 = ((r_sp + 0x1cULL));
    { uint64_t _a = (r_sp + 0x20ULL); a64_st_raw<__uint128_t>(_a, v0.u128); }
    r4 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r8) < (uint32_t)(0xffU)) ? ((uint32_t)r8) : ((uint32_t)r21));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    { uint64_t _a = (r19 + 0x58ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r0 = ((r_sp + 0x18ULL));
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0U);
    r3 = (uint64_t)(uint32_t)(0U);
    { float _r = std::ldexp((float)((uint32_t)r8), -1); v0.u128 = 0; v0.f32[0] = _r; }
    r8 = (uint64_t)(uint32_t)(a64_fcvtu_u32_f32(v0.f32[0]));
    r4 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r8) < (uint32_t)(0xffU)) ? ((uint32_t)r8) : ((uint32_t)r21));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    { uint64_t _a = (r19 + 0x58ULL); uint32_t _v = a64_ld<uint8_t>(_a); r4 = (uint64_t)(uint32_t)(_v); }
    r0 = ((r_sp + 0x14ULL));
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0U);
    r3 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    { uint64_t _a = (r19 + 0x58ULL); uint32_t _v = a64_ld<uint8_t>(_a); r4 = (uint64_t)(uint32_t)(_v); }
    r0 = ((r_sp + 0x10ULL));
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0U);
    r3 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    r0 = ((r_sp + 0x20ULL));
    r1 = ((r_sp + 0x1cULL));
    r2 = ((r_sp + 0x18ULL));
    r3 = ((r_sp + 0x14ULL));
    r4 = ((r_sp + 0x10ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5f89c8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    r0 = (uint64_t)(uint32_t)(0U);
    r1 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d81fc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d81ec(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d8054(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d824c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    v0.u64[0] = 0x0000000000000000ULL; v0.u64[1] = 0ULL;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d8128(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d81b4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    { uint64_t _a = (r19 + 0x58ULL); uint32_t _v = a64_ld<uint8_t>(_a); r4 = (uint64_t)(uint32_t)(_v); }
    r0 = ((r_sp + 0xcULL));
    r1 = (uint64_t)(uint32_t)(0xffU);
    r2 = (uint64_t)(uint32_t)(0xffU);
    r3 = (uint64_t)(uint32_t)(0xffU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    r0 = ((r_sp + 0xcULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d7e54(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    { uint64_t _a = (r19 + 0x58ULL); uint32_t _v = a64_ld<uint8_t>(_a); r4 = (uint64_t)(uint32_t)(_v); }
    r0 = ((r_sp + 0x8ULL));
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0U);
    r3 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    r0 = ((r_sp + 0x8ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d8148(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    r21 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r21 + 0x290ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = (r21 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { float _r = (float)v0.s32[0]; v0.u128 = 0; v0.f32[0] = _r; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d8108(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    { uint64_t _a = (r21 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { float _r = (float)v0.s32[0]; v0.u128 = 0; v0.f32[0] = _r; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d8118(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    { uint64_t _a = (r19 + 0x30ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { uint64_t _a = (r19 + 0x38ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    r8 = (uint64_t)(uint32_t)(0x1eb8U);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x3d050000U);
    { float _r = std::fabs(v0.f32[0] - v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    v1.u128 = 0; v1.u32[0] = (uint32_t)r8;
    { float _r = (v0.f32[0] * v1.f32[0]); v8.u128 = 0; v8.f32[0] = _r; }
    { uint32_t _u = v8.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d8014(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    { uint64_t _a = (r19 + 0x34ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { uint64_t _a = (r19 + 0x2cULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    r0 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r0 + 0x2b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    r1 = (g_recomp_game_base + 0x253000ULL);
    r1 = ((r1 + 0xb2bULL));
    { float _r = std::fabs(v0.f32[0] - v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    v1.u128 = 0; v1.u32[0] = 0x3f600000U;
    { float _r = (v0.f32[0] * v1.f32[0]); v9.u128 = 0; v9.f32[0] = _r; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_call_got(ctx, g_recomp_game_base, 0x83ef30ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d788c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    if (!((v0.f32[0]) > (v9.f32[0]))) goto L_728b74;
    { float _r = (v9.f32[0] / v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v8.f32[0] * v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d8014(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
L_728b74:
    { uint64_t _a = (r19 + (44LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v0 = _v1; v1 = _v2; }
    v9.u128 = 0; v9.u32[0] = 0x3f000000U;
    { uint64_t _a = (r19 + (52LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v2 = _v1; v3 = _v2; }
    r0 = (uint64_t)(uint32_t)(0U);
    { float _r = (v0.f32[0] + v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v1.f32[0] + v3.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { float _r = (v0.f32[0] * v9.f32[0]); v8.u128 = 0; v8.f32[0] = _r; }
    { float _r = (v1.f32[0] * v9.f32[0]); v10.u128 = 0; v10.f32[0] = _r; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d6050(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    { float _r = (v0.f32[0] * v9.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    r0 = (g_recomp_game_base + 0x837000ULL);
    r1 = (g_recomp_game_base + 0x253000ULL);
    r1 = ((r1 + 0xb2bULL));
    { uint64_t _a = (r0 + 0x2b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    { float _r = (v10.f32[0] - v0.f32[0]); v9.u128 = 0; v9.f32[0] = _r; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_call_got(ctx, g_recomp_game_base, 0x83ef30ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    { uint32_t _u = v8.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    { uint32_t _u = v9.u32[0]; v1.u128 = 0; v1.u32[0] = _u; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d6ec4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
L_728bc0:
    { uint64_t _a = (r20 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-32LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_728bec;
    { uint64_t _a = (r_sp + (112LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x68ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = (r_sp + (88LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    { uint64_t _a = (r_sp + 0x40ULL); A64VReg _v = a64_ld_v64_raw(_a); v10 = _v; }
    { uint64_t _a = (r_sp + (72LL)); A64VReg _v1 = a64_ld_v64_raw(_a); A64VReg _v2 = a64_ld_v64_raw(_a + 8); v9 = _v1; v8 = _v2; }
    r_sp = ((r_sp + 0x80ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[8] = v8; ctx->v[9] = v9; ctx->v[10] = v10; return;
L_728bec:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[8] = v8; ctx->v[9] = v9; ctx->v[10] = v10;
}

// _ZN23CWidgetSaveNotification7EndSaveEv @ 0x728bf0 (56 bytes)
A64_RECOMP_FN void recomp_g_728bf0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8;
    A64VReg v0, v1, v2, v3 = ctx->v[3];
    r8 = (g_recomp_game_base + 0x837000ULL);
    v3.u64[0] = 0x0000000000000000ULL; v3.u64[1] = 0ULL;
    { uint64_t _a = (r8 + 0x2e0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r0 + 0xa8ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { double _r = (double)v0.f32[0]; v0.u128 = 0; v0.f64[0] = _r; }
    { uint64_t _a = (r8 + 0x0ULL); A64VReg _v = a64_ld_v64(_a); v1 = _v; }
    { double _r = (v1.f64[0] - v0.f64[0]); v0.u128 = 0; v0.f64[0] = _r; }
    v1.u128 = 0; v1.u32[0] = 0x40000000U;
    { float _r = (float)v0.f64[0]; v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v1.f32[0] - v0.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    { uint32_t _u = ((v0.f32[0]) > (v1.f32[0])) ? v3.u32[0] : v2.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    { uint64_t _a = (r0 + 0xa4ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; return;
}

// _ZN23CWidgetSaveNotificationD0Ev @ 0x728c28 (40 bytes)
A64_RECOMP_FN void recomp_g_728c28(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; recomp_g_503be8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xb0U);
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    a64_raw_free(r0); ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN23CWidgetSaveNotification7GetNameEv @ 0x728c50 (12 bytes)
A64_RECOMP_FN void recomp_g_728c50(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0;
    r0 = (g_recomp_game_base + 0x256000ULL);
    r0 = ((r0 + 0xef5ULL));
    ctx->x[0] = r0; return;
}

// _ZN27CWidgetRegionPoolBallInHandC1EPKcRK14WidgetPosition / _ZN27CWidgetRegionPoolBallInHandC2EPKcRK14WidgetPosition @ 0x728c5c (56 bytes)
A64_RECOMP_FN void recomp_g_728c5c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r3, r4, r8 = ctx->x[8], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r3 = (uint64_t)(uint32_t)(0x4U);
    r4 = (uint64_t)(uint32_t)(0U);
    r19 = (r0);
    ctx->sp = r_sp; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_505b94(ctx); r0 = ctx->x[0]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r8 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0xf0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r8 = ((r8 + 0x10ULL));
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint64_t>(_a, r8); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN27CWidgetRegionPoolBallInHand15GetWidgetValue2EPfS0_ @ 0x728c94 (164 bytes)
A64_RECOMP_FN void recomp_g_728c94(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8 = ctx->x[8], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1], v8 = ctx->v[8], v9 = ctx->v[9];
    { uint64_t _a = (r_sp + (-64LL)); a64_st_raw<uint64_t>(_a, v9.u64[0]); a64_st_raw<uint64_t>(_a + 8, v8.u64[0]); r_sp = (r_sp + (-64LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x20ULL); a64_st_raw<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x10ULL));
    r20 = (r0);
    { uint64_t _a = (r0 + 0x84ULL); uint32_t _v = a64_ld<uint32_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    r19 = (r2);
    r21 = (r1);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_5035a4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1];
    { double _r = (double)v0.f32[0]; v0.u128 = 0; v0.f64[0] = _r; }
    r8 = (g_recomp_game_base + 0x23d000ULL);
    { uint64_t _a = (r8 + 0xb10ULL); A64VReg _v = a64_ld_v64_raw(_a); v1 = _v; }
    { double _r = (v0.f64[0] * v1.f64[0]); v8.u128 = 0; v8.f64[0] = _r; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_505020(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1];
    { float _r = (float)((uint32_t)r0); v0.u128 = 0; v0.f32[0] = _r; }
    r8 = (uint64_t)(uint32_t)(0x44800000U);
    v9.u128 = 0; v9.u32[0] = (uint32_t)r8;
    { float _r = (v9.f32[0] / v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { double _r = (double)v0.f32[0]; v0.u128 = 0; v0.f64[0] = _r; }
    { double _r = (v8.f64[0] * v0.f64[0]); v0.u128 = 0; v0.f64[0] = _r; }
    { float _r = (float)v0.f64[0]; v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    { uint64_t _a = (r20 + 0x84ULL); uint32_t _v = a64_ld<uint32_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_5035a4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1];
    { double _r = (double)v1.f32[0]; v0.u128 = 0; v0.f64[0] = _r; }
    r8 = (g_recomp_game_base + 0x23d000ULL);
    { uint64_t _a = (r8 + 0x810ULL); A64VReg _v = a64_ld_v64_raw(_a); v1 = _v; }
    { double _r = (v0.f64[0] * v1.f64[0]); v8.u128 = 0; v8.f64[0] = _r; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_505020(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1];
    { float _r = (float)((uint32_t)r0); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v9.f32[0] / v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { double _r = (double)v0.f32[0]; v0.u128 = 0; v0.f64[0] = _r; }
    { double _r = (v8.f64[0] * v0.f64[0]); v0.u128 = 0; v0.f64[0] = _r; }
    { float _r = (float)v0.f64[0]; v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x20ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    { uint64_t _a = r_sp; A64VReg _v1 = a64_ld_v64_raw(_a); A64VReg _v2 = a64_ld_v64_raw(_a + 8); r_sp = (r_sp + (64LL)); v9 = _v1; v8 = _v2; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[8] = v8; ctx->v[9] = v9; return;
}

// _ZN27CWidgetRegionPoolBallInHand15SetWidgetValue3Efff @ 0x728d54 (180 bytes)
A64_RECOMP_FN void recomp_g_728d54(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1, r2, r3, r4, r5, r8, r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1], v2 = ctx->v[2];
    r_sp = ((r_sp - 0x50ULL));
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x30ULL));
    r20 = (r_tp);
    r19 = (r0);
    r0 = ((r_sp + 0x0ULL));
    { uint64_t _a = (r20 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r1 = ((r_sp + 0x18ULL));
    r2 = (0ULL);
    r3 = (0ULL);
    r4 = (uint64_t)(uint32_t)(0x1U);
    r5 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); }
    { uint64_t _a = (r_sp + 0x18ULL); a64_st_raw<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r_sp + 0x20ULL); a64_st_raw<uint32_t>(_a, 0U); }
    { uint64_t _a = (r_sp + (0LL)); a64_st_raw<uint32_t>(_a, v0.u32[0]); a64_st_raw<uint32_t>(_a + 4, v1.u32[0]); }
    { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint32_t>(_a, v2.u32[0]); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_5f449c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    { uint64_t _a = (r19 + (44LL)); A64VReg _v = a64_ld_v64(_a); v0 = _v; }
    { uint64_t _a = (r19 + (52LL)); A64VReg _v = a64_ld_v64(_a); v1 = _v; }
    r1 = ((r_sp + 0x0ULL));
    { uint64_t _a = (r_sp + 0x18ULL); A64VReg _v = a64_ld_v64_raw(_a); v2 = _v; }
    r0 = (r19);
    { A64VReg _r{}; for (int _i = 0; _i < 2; _i++) _r.f32[_i] = std::fabs(v0.f32[_i] - v1.f32[_i]); v0 = _r; }
    v1.u64[0] = 0x3f0000003f000000ULL; v1.u64[1] = 0ULL;
    v2.u64[1] = v2.u64[0];
    { A64VReg _r{}; for (int _i = 0; _i < 2; _i++) _r.f32[_i] = v0.f32[_i] * v1.f32[_i]; v0 = _r; }
    { A64VReg _a = v0, _r{}; for (int _g = 0; _g < 2; _g++) for (int _i = 0; _i < 2; _i++) _r.u32[_g*2+_i] = _a.u32[_g*2+1-_i]; v1 = _r; }
    { A64VReg _a = v0, _b = v1, _r{}; for (int _i = 0; _i < 2; _i++) { _r.u32[2*_i] = _a.u32[_i]; _r.u32[2*_i+1] = _b.u32[_i]; } v0 = _r; }
    { A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.f32[_i] = v2.f32[_i] - v0.f32[_i]; v1 = _r; }
    { A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.f32[_i] = v2.f32[_i] + v0.f32[_i]; v0 = _r; }
    v0.u32[0] = v1.u32[0];
    v0.u32[3] = v1.u32[3];
    { uint64_t _a = (r_sp + 0x0ULL); a64_st_raw<__uint128_t>(_a, v0.u128); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_505080(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    { uint64_t _a = (r20 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_728e04;
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x50ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; return;
L_728e04:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2;
}

// _ZN27CWidgetRegionPoolBallInHandD0Ev @ 0x728e08 (40 bytes)
A64_RECOMP_FN void recomp_g_728e08(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; recomp_g_503be8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xa8U);
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    a64_raw_free(r0); ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN27CWidgetRegionPoolBallInHand7GetNameEv @ 0x728e30 (12 bytes)
A64_RECOMP_FN void recomp_g_728e30(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0;
    r0 = (g_recomp_game_base + 0x259000ULL);
    r0 = ((r0 + 0xb38ULL));
    ctx->x[0] = r0; return;
}

// _ZN24CWidgetRegionPoolEnglishC2EPKcRK14WidgetPosition / _ZN24CWidgetRegionPoolEnglishC1EPKcRK14WidgetPosition @ 0x728e3c (56 bytes)
A64_RECOMP_FN void recomp_g_728e3c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r3, r4, r8 = ctx->x[8], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r3 = (uint64_t)(uint32_t)(0x4U);
    r4 = (uint64_t)(uint32_t)(0U);
    r19 = (r0);
    ctx->sp = r_sp; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_505b94(ctx); r0 = ctx->x[0]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r8 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0xf8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r8 = ((r8 + 0x10ULL));
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint64_t>(_a, r8); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN24CWidgetRegionPoolEnglish15GetWidgetValue2EPfS0_ @ 0x728e74 (68 bytes)
A64_RECOMP_FN void recomp_g_728e74(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1];
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r20 = (r0);
    { uint64_t _a = (r0 + 0x84ULL); uint32_t _v = a64_ld<uint32_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    r19 = (r2);
    r21 = (r1);
    ctx->sp = r_sp; ctx->x[0] = r0; recomp_g_5035a4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1];
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    { uint64_t _a = (r20 + 0x84ULL); uint32_t _v = a64_ld<uint32_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; recomp_g_5035a4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1];
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint32_t>(_a, v1.u32[0]); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN24CWidgetRegionPoolEnglishD0Ev @ 0x728ed4 (40 bytes)
A64_RECOMP_FN void recomp_g_728ed4(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; recomp_g_503be8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xa8U);
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    a64_raw_free(r0); ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN24CWidgetRegionPoolEnglish7GetNameEv @ 0x728efc (12 bytes)
A64_RECOMP_FN void recomp_g_728efc(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0;
    r0 = (g_recomp_game_base + 0x250000ULL);
    r0 = ((r0 + 0x804ULL));
    ctx->x[0] = r0; return;
}

// _ZN4CHIDC2Ev @ 0x728f3c (17100 bytes)
A64_RECOMP_FN void recomp_g_728f3c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r9, r10 = ctx->x[10], r11 = ctx->x[11], r12 = ctx->x[12], r13 = ctx->x[13], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1];
    { uint64_t _a = (r_sp + (-64LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-64LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r23); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0x83e000ULL);
    r21 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0x108ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r21 + 0x78ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    r8 = ((r8 + 0x10ULL));
    { uint64_t _a = (r0 + 0x0ULL); a64_st<uint64_t>(_a, r8); }
    r8 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0x38ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r21 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, 0U); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
    if ((uint32_t)r9 == 0) goto L_728f8c;
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
    r9 = (0ULL);
    goto L_728fc0;
L_728f8c:
    r0 = (uint64_t)(uint32_t)(0x210U);
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r19 = (r0);
    if (r8 == 0) goto L_728fb0;
    r0 = (r8);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    goto L_728fb4;
L_728fb0:
    r9 = (0ULL);
L_728fb4:
    r8 = (uint64_t)(uint32_t)(0x4U);
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
L_728fc0:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r10 = (g_recomp_game_base + 0x26e000ULL);
    r10 = ((r10 + 0x3a8ULL));
    r9 = ((r19 + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r10 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
    { uint64_t _a = (r9 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r11 = (uint64_t)(uint32_t)(_v1); r10 = (uint64_t)(uint32_t)(_v2); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r11) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72904c; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_729040;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_729040:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_729050;
L_72904c:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_729050:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r10 = (uint64_t)(uint32_t)(0x1U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x34cULL));
    r9 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r12 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r10); }
    { uint64_t _a = (r11 + (7LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r9 + (4LL)); a64_st<uint64_t>(_a, r12); }
    { uint64_t _a = (r9 + (11LL)); a64_st<uint64_t>(_a, r10); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r11 = (uint64_t)(uint32_t)(_v1); r10 = (uint64_t)(uint32_t)(_v2); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r11) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_7290e8; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_7290dc;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_7290dc:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_7290ec;
L_7290e8:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_7290ec:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r10 = (uint64_t)(uint32_t)(0x2U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x468ULL));
    r9 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r12 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r10); }
    { uint64_t _a = (r11 + (7LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r9 + (4LL)); a64_st<uint64_t>(_a, r12); }
    { uint64_t _a = (r9 + (11LL)); a64_st<uint64_t>(_a, r10); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r11 = (uint64_t)(uint32_t)(_v1); r10 = (uint64_t)(uint32_t)(_v2); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r11) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_729184; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_729178;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_729178:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_729188;
L_729184:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_729188:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r10 = (uint64_t)(uint32_t)(0x3U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x784ULL));
    r9 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r12 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r10); }
    { uint64_t _a = (r11 + (5LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r9 + (4LL)); a64_st<uint64_t>(_a, r12); }
    { uint64_t _a = (r9 + (9LL)); a64_st<uint64_t>(_a, r10); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r11 = (uint64_t)(uint32_t)(_v1); r10 = (uint64_t)(uint32_t)(_v2); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r11) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_729220; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_729214;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_729214:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_729224;
L_729220:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_729224:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r10 = (uint64_t)(uint32_t)(0x4U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x81cULL));
    r9 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r12 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r10); }
    { uint64_t _a = (r11 + (7LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r9 + (4LL)); a64_st<uint64_t>(_a, r12); }
    { uint64_t _a = (r9 + (11LL)); a64_st<uint64_t>(_a, r10); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r11 = (uint64_t)(uint32_t)(_v1); r10 = (uint64_t)(uint32_t)(_v2); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r11) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_7292bc; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_7292b0;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_7292b0:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_7292c0;
L_7292bc:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_7292c0:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x218ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x5U);
    r13 = (uint64_t)(uint32_t)(0x52U);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r12 = (uint64_t)(uint32_t)(_v1); r11 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + 0x14ULL); a64_st<uint16_t>(_a, (uint16_t)(uint32_t)r13); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r12) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_729358; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72934c;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72934c:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72935c;
L_729358:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72935c:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r10 = (uint64_t)(uint32_t)(0x6U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x92cULL));
    r9 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r12 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r10); }
    { uint64_t _a = (r11 + (6LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r9 + (4LL)); a64_st<uint64_t>(_a, r12); }
    { uint64_t _a = (r9 + (10LL)); a64_st<uint64_t>(_a, r10); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r11 = (uint64_t)(uint32_t)(_v1); r10 = (uint64_t)(uint32_t)(_v2); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r11) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_7293f4; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_7293e8;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_7293e8:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_7293f8;
L_7293f4:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_7293f8:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x98ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x7U);
    r13 = (uint64_t)(uint32_t)(0x45U);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r12 = (uint64_t)(uint32_t)(_v1); r11 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + 0x14ULL); a64_st<uint16_t>(_a, (uint16_t)(uint32_t)r13); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r12) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_729490; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_729484;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_729484:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_729494;
L_729490:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_729494:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x3b8ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x8U);
    r13 = (uint64_t)(uint32_t)(0x5441U);
    r13 = (uint64_t)(uint32_t)(((uint32_t)r13 & 0xffffU) | 0x450000U);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r12 = (uint64_t)(uint32_t)(_v1); r11 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (19LL)); a64_st<uint32_t>(_a, (uint32_t)r13); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r12) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_729530; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_729524;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_729524:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_729534;
L_729530:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_729534:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x82cULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x9U);
    { uint64_t _a = (r11 + (14LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r13 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (18LL)); a64_st<uint64_t>(_a, r11); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r13) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_7295cc; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_7295c0;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_7295c0:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_7295d0;
L_7295cc:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_7295d0:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x990ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0xaU);
    { uint64_t _a = (r11 + (15LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r13 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (19LL)); a64_st<uint64_t>(_a, r11); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r13) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_729668; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72965c;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72965c:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72966c;
L_729668:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72966c:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r10 = (uint64_t)(uint32_t)(0xbU);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x738ULL));
    r9 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r12 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r10); }
    { uint64_t _a = (r11 + (5LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r9 + (4LL)); a64_st<uint64_t>(_a, r12); }
    { uint64_t _a = (r9 + (9LL)); a64_st<uint64_t>(_a, r10); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r11 = (uint64_t)(uint32_t)(_v1); r10 = (uint64_t)(uint32_t)(_v2); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r11) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_729704; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_7296f8;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_7296f8:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_729708;
L_729704:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_729708:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x40cULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0xcU);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r11 + (11LL)); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r11 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (15LL)); a64_st<__uint128_t>(_a, v0.u128); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r11) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_7297a0; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_729794;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_729794:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_7297a4;
L_7297a0:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_7297a4:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0xacULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0xdU);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r11 + (11LL)); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r11 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (15LL)); a64_st<__uint128_t>(_a, v0.u128); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r11) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72983c; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_729830;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_729830:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_729840;
L_72983c:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_729840:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x93cULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0xeU);
    r13 = (uint64_t)(uint32_t)(0x5441U);
    r13 = (uint64_t)(uint32_t)(((uint32_t)r13 & 0xffffU) | 0x530000U);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r12 = (uint64_t)(uint32_t)(_v1); r11 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + 0x14ULL); a64_st<uint32_t>(_a, (uint32_t)r13); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r12) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_7298dc; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_7298d0;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_7298d0:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_7298e0;
L_7298dc:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_7298e0:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x8acULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0xfU);
    r13 = (uint64_t)(uint32_t)(0x4f50U);
    r13 = (uint64_t)(uint32_t)(((uint32_t)r13 & 0xffffU) | 0x4e0000U);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r12 = (uint64_t)(uint32_t)(_v1); r11 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + 0x14ULL); a64_st<uint32_t>(_a, (uint32_t)r13); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r12) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72997c; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_729970;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_729970:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_729980;
L_72997c:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_729980:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x8c0ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x10U);
    r13 = (uint64_t)(uint32_t)(0x4f50U);
    r13 = (uint64_t)(uint32_t)(((uint32_t)r13 & 0xffffU) | 0x4e0000U);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r12 = (uint64_t)(uint32_t)(_v1); r11 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + 0x14ULL); a64_st<uint32_t>(_a, (uint32_t)r13); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r12) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_729a1c; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_729a10;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_729a10:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_729a20;
L_729a1c:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_729a20:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r10 = (uint64_t)(uint32_t)(0x11U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x5f0ULL));
    r9 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r12 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r10); }
    { uint64_t _a = (r11 + (6LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r9 + (4LL)); a64_st<uint64_t>(_a, r12); }
    { uint64_t _a = (r9 + (10LL)); a64_st<uint64_t>(_a, r10); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r11 = (uint64_t)(uint32_t)(_v1); r10 = (uint64_t)(uint32_t)(_v2); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r11) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_729ab8; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_729aac;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_729aac:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_729abc;
L_729ab8:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_729abc:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x478ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x12U);
    { uint64_t _a = (r11 + (14LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r13 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (18LL)); a64_st<uint64_t>(_a, r11); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r13) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_729b54; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_729b48;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_729b48:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_729b58;
L_729b54:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_729b58:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x5a8ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x13U);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r11 + (10LL)); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r11 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (14LL)); a64_st<__uint128_t>(_a, v0.u128); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r11) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_729bf0; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_729be4;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_729be4:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_729bf4;
L_729bf0:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_729bf4:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x758ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x14U);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r11 + (11LL)); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r11 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (15LL)); a64_st<__uint128_t>(_a, v0.u128); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r11) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_729c8c; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_729c80;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_729c80:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_729c90;
L_729c8c:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_729c90:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x544ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x15U);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r11 + (10LL)); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r11 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (14LL)); a64_st<__uint128_t>(_a, v0.u128); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r11) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_729d28; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_729d1c;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_729d1c:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_729d2c;
L_729d28:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_729d2c:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r9 = (g_recomp_game_base + 0x26e000ULL);
    r9 = ((r9 + 0x7dcULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r9 + (0LL)); A64VReg _v1 = a64_ld_v128_raw(_a); A64VReg _v2 = a64_ld_v128_raw(_a + 16); v0 = _v1; v1 = _v2; }
    r9 = (uint64_t)(uint32_t)(0x16U);
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r12 = (uint64_t)(uint32_t)(_v1); r11 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + 0x24ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    { uint64_t _a = (r10 + (20LL)); a64_st<__uint128_t>(_a, v1.u128); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r12) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_729dc4; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_729db8;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_729db8:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_729dc8;
L_729dc4:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_729dc8:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x2d4ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x17U);
    { uint64_t _a = (r11 + 0x10ULL); A64VReg _v = a64_ld_v128_raw(_a); v1 = _v; }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r11 + (27LL)); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r11 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (20LL)); a64_st<__uint128_t>(_a, v1.u128); }
    { uint64_t _a = (r10 + (31LL)); a64_st<__uint128_t>(_a, v0.u128); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r11) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_729e68; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_729e5c;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_729e5c:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_729e6c;
L_729e68:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_729e6c:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x8d4ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x18U);
    { uint64_t _a = (r11 + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r13 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (20LL)); a64_st<uint64_t>(_a, r11); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r13) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_729f04; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_729ef8;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_729ef8:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_729f08;
L_729f04:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_729f08:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x600ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x19U);
    { uint64_t _a = (r11 + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r13 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (20LL)); a64_st<uint64_t>(_a, r11); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r13) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_729fa0; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_729f94;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_729f94:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_729fa4;
L_729fa0:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_729fa4:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x6a0ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x1aU);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r11 + (11LL)); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r11 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (15LL)); a64_st<__uint128_t>(_a, v0.u128); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r11) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72a03c; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72a030;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72a030:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72a040;
L_72a03c:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72a040:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0xc8ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x1bU);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r11 + (12LL)); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r11 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + 0x10ULL); a64_st<__uint128_t>(_a, v0.u128); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r11) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72a0d8; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72a0cc;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72a0cc:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72a0dc;
L_72a0d8:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72a0dc:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r10 = (uint64_t)(uint32_t)(0x1cU);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x508ULL));
    r9 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r12 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r10); }
    { uint64_t _a = (r11 + (7LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r9 + (4LL)); a64_st<uint64_t>(_a, r12); }
    { uint64_t _a = (r9 + (11LL)); a64_st<uint64_t>(_a, r10); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r11 = (uint64_t)(uint32_t)(_v1); r10 = (uint64_t)(uint32_t)(_v2); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r11) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72a174; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72a168;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72a168:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72a178;
L_72a174:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72a178:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r10 = (uint64_t)(uint32_t)(0x1dU);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x35cULL));
    r9 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r12 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r10); }
    { uint64_t _a = (r11 + (7LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r9 + (4LL)); a64_st<uint64_t>(_a, r12); }
    { uint64_t _a = (r9 + (11LL)); a64_st<uint64_t>(_a, r10); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r11 = (uint64_t)(uint32_t)(_v1); r10 = (uint64_t)(uint32_t)(_v2); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r11) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72a210; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72a204;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72a204:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72a214;
L_72a210:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72a214:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x9c0ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x1eU);
    r13 = (uint64_t)(uint32_t)(0x5f45U);
    r13 = (uint64_t)(uint32_t)(((uint32_t)r13 & 0xffffU) | 0x580000U);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r12 = (uint64_t)(uint32_t)(_v1); r11 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (19LL)); a64_st<uint32_t>(_a, (uint32_t)r13); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r12) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72a2b0; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72a2a4;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72a2a4:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72a2b4;
L_72a2b0:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72a2b4:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x22cULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x1fU);
    r13 = (uint64_t)(uint32_t)(0x5f45U);
    r13 = (uint64_t)(uint32_t)(((uint32_t)r13 & 0xffffU) | 0x590000U);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r12 = (uint64_t)(uint32_t)(_v1); r11 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (19LL)); a64_st<uint32_t>(_a, (uint32_t)r13); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r12) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72a350; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72a344;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72a344:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72a354;
L_72a350:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72a354:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x124ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x20U);
    { uint64_t _a = (r11 + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r13 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (20LL)); a64_st<uint64_t>(_a, r11); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r13) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72a3ec; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72a3e0;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72a3e0:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72a3f0;
L_72a3ec:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72a3f0:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r9 = (g_recomp_game_base + 0x26e000ULL);
    r9 = ((r9 + 0x1c4ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r9 + (0LL)); A64VReg _v1 = a64_ld_v128_raw(_a); A64VReg _v2 = a64_ld_v128_raw(_a + 16); v0 = _v1; v1 = _v2; }
    r9 = (uint64_t)(uint32_t)(0x21U);
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    r9 = (uint64_t)(uint32_t)(0x45U);
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r12 = (uint64_t)(uint32_t)(_v1); r11 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + 0x24ULL); a64_st<uint16_t>(_a, (uint16_t)(uint32_t)r9); }
    { uint64_t _a = (r10 + (20LL)); a64_st<__uint128_t>(_a, v1.u128); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r12) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72a48c; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72a480;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72a480:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72a490;
L_72a48c:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72a490:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x6bcULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x22U);
    { uint64_t _a = (r11 + (15LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r13 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (19LL)); a64_st<uint64_t>(_a, r11); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r13) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72a528; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72a51c;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72a51c:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72a52c;
L_72a528:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72a52c:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x66cULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x23U);
    { uint64_t _a = (r11 + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r13 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (20LL)); a64_st<uint64_t>(_a, r11); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r13) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72a5c4; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72a5b8;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72a5b8:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72a5c8;
L_72a5c4:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72a5c8:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r9 = (g_recomp_game_base + 0x26e000ULL);
    r9 = ((r9 + 0x36cULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r9 + (0LL)); A64VReg _v1 = a64_ld_v128_raw(_a); A64VReg _v2 = a64_ld_v128_raw(_a + 16); v0 = _v1; v1 = _v2; }
    r9 = (uint64_t)(uint32_t)(0x24U);
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r12 = (uint64_t)(uint32_t)(_v1); r11 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + 0x24ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    { uint64_t _a = (r10 + (20LL)); a64_st<__uint128_t>(_a, v1.u128); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r12) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72a660; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72a654;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72a654:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72a664;
L_72a660:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72a664:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x1e8ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x25U);
    { uint64_t _a = (r11 + (13LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r13 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (17LL)); a64_st<uint64_t>(_a, r11); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r13) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72a6fc; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72a6f0;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72a6f0:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72a700;
L_72a6fc:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72a700:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x13cULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x26U);
    r13 = (uint64_t)(uint32_t)(0x4645U);
    r13 = (uint64_t)(uint32_t)(((uint32_t)r13 & 0xffffU) | 0x540000U);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r12 = (uint64_t)(uint32_t)(_v1); r11 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + 0x14ULL); a64_st<uint32_t>(_a, (uint32_t)r13); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r12) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72a79c; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72a790;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72a790:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72a7a0;
L_72a79c:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72a7a0:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x390ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x27U);
    { uint64_t _a = (r11 + (13LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r13 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (17LL)); a64_st<uint64_t>(_a, r11); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r13) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72a838; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72a82c;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72a82c:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72a83c;
L_72a838:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72a83c:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r10 = (uint64_t)(uint32_t)(0x28U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x630ULL));
    r9 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r12 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r10); }
    { uint64_t _a = (r11 + (7LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r9 + (4LL)); a64_st<uint64_t>(_a, r12); }
    { uint64_t _a = (r9 + (11LL)); a64_st<uint64_t>(_a, r10); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r11 = (uint64_t)(uint32_t)(_v1); r10 = (uint64_t)(uint32_t)(_v2); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r11) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72a8d4; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72a8c8;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72a8c8:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72a8d8;
L_72a8d4:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72a8d8:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x300ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x29U);
    { uint64_t _a = (r11 + (14LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r13 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (18LL)); a64_st<uint64_t>(_a, r11); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r13) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72a970; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72a964;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72a964:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72a974;
L_72a970:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72a974:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x844ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x2aU);
    { uint64_t _a = (r11 + (13LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r13 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (17LL)); a64_st<uint64_t>(_a, r11); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r13) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72aa0c; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72aa00;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72aa00:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72aa10;
L_72aa0c:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72aa10:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x3ccULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x2bU);
    r13 = (uint64_t)(uint32_t)(0x524fU);
    r13 = (uint64_t)(uint32_t)(((uint32_t)r13 & 0xffffU) | 0x450000U);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r12 = (uint64_t)(uint32_t)(_v1); r11 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + 0x14ULL); a64_st<uint32_t>(_a, (uint32_t)r13); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r12) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72aaac; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72aaa0;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72aaa0:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72aab0;
L_72aaac:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72aab0:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x3e0ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x2cU);
    r13 = (uint64_t)(uint32_t)(0x4f4cU);
    r13 = (uint64_t)(uint32_t)(((uint32_t)r13 & 0xffffU) | 0x570000U);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r12 = (uint64_t)(uint32_t)(_v1); r11 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + 0x14ULL); a64_st<uint32_t>(_a, (uint32_t)r13); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r12) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72ab4c; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72ab40;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72ab40:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72ab50;
L_72ab4c:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72ab50:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x4b8ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x2dU);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r11 + (11LL)); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r11 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (15LL)); a64_st<__uint128_t>(_a, v0.u128); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r11) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72abe8; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72abdc;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72abdc:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72abec;
L_72abe8:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72abec:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x150ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x2eU);
    r13 = (uint64_t)(uint32_t)(0x50U);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r12 = (uint64_t)(uint32_t)(_v1); r11 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + 0x14ULL); a64_st<uint16_t>(_a, (uint16_t)(uint32_t)r13); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r12) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72ac84; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72ac78;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72ac78:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72ac88;
L_72ac84:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72ac88:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x318ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x2fU);
    r13 = (uint64_t)(uint32_t)(0x574fU);
    r13 = (uint64_t)(uint32_t)(((uint32_t)r13 & 0xffffU) | 0x4e0000U);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r12 = (uint64_t)(uint32_t)(_v1); r11 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + 0x14ULL); a64_st<uint32_t>(_a, (uint32_t)r13); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r12) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72ad24; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72ad18;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72ad18:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72ad28;
L_72ad24:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72ad28:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x490ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x30U);
    r13 = (uint64_t)(uint32_t)(0x4645U);
    r13 = (uint64_t)(uint32_t)(((uint32_t)r13 & 0xffffU) | 0x540000U);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r12 = (uint64_t)(uint32_t)(_v1); r11 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + 0x14ULL); a64_st<uint32_t>(_a, (uint32_t)r13); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r12) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72adc4; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72adb8;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72adb8:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72adc8;
L_72adc4:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72adc8:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x6d4ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x31U);
    { uint64_t _a = (r11 + (13LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r13 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (17LL)); a64_st<uint64_t>(_a, r11); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r13) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72ae60; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72ae54;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72ae54:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72ae64;
L_72ae60:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72ae64:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x950ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x32U);
    r13 = (uint64_t)(uint32_t)(0x4e41U);
    r13 = (uint64_t)(uint32_t)(((uint32_t)r13 & 0xffffU) | 0x450000U);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r12 = (uint64_t)(uint32_t)(_v1); r11 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (19LL)); a64_st<uint32_t>(_a, (uint32_t)r13); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r12) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72af00; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72aef4;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72aef4:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72af04;
L_72af00:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72af04:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x1b0ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x33U);
    r13 = (uint64_t)(uint32_t)(0x4dU);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r12 = (uint64_t)(uint32_t)(_v1); r11 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + 0x14ULL); a64_st<uint16_t>(_a, (uint16_t)(uint32_t)r13); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r12) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72af9c; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72af90;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72af90:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72afa0;
L_72af9c:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72afa0:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r10 = (uint64_t)(uint32_t)(0x34U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0xe4ULL));
    r9 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r12 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r10); }
    { uint64_t _a = (r11 + (6LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r9 + (4LL)); a64_st<uint64_t>(_a, r12); }
    { uint64_t _a = (r9 + (10LL)); a64_st<uint64_t>(_a, r10); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r11 = (uint64_t)(uint32_t)(_v1); r10 = (uint64_t)(uint32_t)(_v2); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r11) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72b038; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72b02c;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72b02c:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72b03c;
L_72b038:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72b03c:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r10 = (uint64_t)(uint32_t)(0x35U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x2a0ULL));
    r9 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r12 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r10); }
    { uint64_t _a = (r11 + (6LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r9 + (4LL)); a64_st<uint64_t>(_a, r12); }
    { uint64_t _a = (r9 + (10LL)); a64_st<uint64_t>(_a, r10); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r11 = (uint64_t)(uint32_t)(_v1); r10 = (uint64_t)(uint32_t)(_v2); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r11) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72b0d4; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72b0c8;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72b0c8:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72b0d8;
L_72b0d4:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72b0d8:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x6ecULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x36U);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r12 = (uint64_t)(uint32_t)(_v1); r11 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + 0x14ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r12) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72b16c; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72b160;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72b160:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72b170;
L_72b16c:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72b170:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x4a4ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x37U);
    r13 = (uint64_t)(uint32_t)(0x574fU);
    r13 = (uint64_t)(uint32_t)(((uint32_t)r13 & 0xffffU) | 0x4e0000U);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r12 = (uint64_t)(uint32_t)(_v1); r11 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (19LL)); a64_st<uint32_t>(_a, (uint32_t)r13); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r12) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72b20c; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72b200;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72b200:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72b210;
L_72b20c:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72b210:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r10 = (uint64_t)(uint32_t)(0x38U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x700ULL));
    r9 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r12 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r10); }
    { uint64_t _a = (r11 + (7LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r9 + (4LL)); a64_st<uint64_t>(_a, r12); }
    { uint64_t _a = (r9 + (11LL)); a64_st<uint64_t>(_a, r10); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r11 = (uint64_t)(uint32_t)(_v1); r10 = (uint64_t)(uint32_t)(_v2); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r11) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72b2a8; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72b29c;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72b29c:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72b2ac;
L_72b2a8:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72b2ac:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r10 = (uint64_t)(uint32_t)(0x39U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x748ULL));
    r9 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r12 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r10); }
    { uint64_t _a = (r11 + (7LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r9 + (4LL)); a64_st<uint64_t>(_a, r12); }
    { uint64_t _a = (r9 + (11LL)); a64_st<uint64_t>(_a, r10); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r11 = (uint64_t)(uint32_t)(_v1); r10 = (uint64_t)(uint32_t)(_v2); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r11) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72b344; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72b338;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72b338:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72b348;
L_72b344:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72b348:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r10 = (uint64_t)(uint32_t)(0x3aU);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x964ULL));
    r9 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r12 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r10); }
    { uint64_t _a = (r11 + (5LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r9 + (4LL)); a64_st<uint64_t>(_a, r12); }
    { uint64_t _a = (r9 + (9LL)); a64_st<uint64_t>(_a, r10); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r11 = (uint64_t)(uint32_t)(_v1); r10 = (uint64_t)(uint32_t)(_v2); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r11) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72b3e0; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72b3d4;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72b3d4:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72b3e4;
L_72b3e0:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72b3e4:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x774ULL));
    r9 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r10 = (uint64_t)(uint32_t)(0x3bU);
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r10); }
    { uint64_t _a = (r9 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r11 = (uint64_t)(uint32_t)(_v1); r10 = (uint64_t)(uint32_t)(_v2); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r11) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72b474; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72b468;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72b468:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72b478;
L_72b474:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72b478:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x640ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x3cU);
    r13 = (uint64_t)(uint32_t)(0x4eU);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r12 = (uint64_t)(uint32_t)(_v1); r11 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + 0x14ULL); a64_st<uint16_t>(_a, (uint16_t)(uint32_t)r13); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r12) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72b510; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72b504;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72b504:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72b514;
L_72b510:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72b514:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x2b0ULL));
    r9 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r10 = (uint64_t)(uint32_t)(0x3dU);
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r10); }
    { uint64_t _a = (r9 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r11 = (uint64_t)(uint32_t)(_v1); r10 = (uint64_t)(uint32_t)(_v2); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r11) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72b5a4; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72b598;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72b598:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72b5a8;
L_72b5a4:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72b5a8:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x4d4ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x3eU);
    r13 = (uint64_t)(uint32_t)(0x54U);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r12 = (uint64_t)(uint32_t)(_v1); r11 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + 0x14ULL); a64_st<uint16_t>(_a, (uint16_t)(uint32_t)r13); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r12) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72b640; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72b634;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72b634:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72b644;
L_72b640:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72b644:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x560ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x3fU);
    r13 = (uint64_t)(uint32_t)(0x4847U);
    r13 = (uint64_t)(uint32_t)(((uint32_t)r13 & 0xffffU) | 0x540000U);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r12 = (uint64_t)(uint32_t)(_v1); r11 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (19LL)); a64_st<uint32_t>(_a, (uint32_t)r13); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r12) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72b6e0; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72b6d4;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72b6d4:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72b6e4;
L_72b6e0:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72b6e4:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x9d4ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x40U);
    r13 = (uint64_t)(uint32_t)(0x5045U);
    r13 = (uint64_t)(uint32_t)(((uint32_t)r13 & 0xffffU) | 0x540000U);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r12 = (uint64_t)(uint32_t)(_v1); r11 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + 0x14ULL); a64_st<uint32_t>(_a, (uint32_t)r13); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r12) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72b780; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72b774;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72b774:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72b784;
L_72b780:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72b784:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x794ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x41U);
    r13 = (uint64_t)(uint32_t)(0x4bU);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r12 = (uint64_t)(uint32_t)(_v1); r11 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + 0x14ULL); a64_st<uint16_t>(_a, (uint16_t)(uint32_t)r13); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r12) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72b81c; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72b810;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72b810:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72b820;
L_72b81c:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72b820:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x428ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x42U);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r12 = (uint64_t)(uint32_t)(_v1); r11 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + 0x14ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r12) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72b8b4; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72b8a8;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72b8a8:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72b8b8;
L_72b8b4:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72b8b8:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x178ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x43U);
    { uint64_t _a = (r11 + (14LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r13 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (18LL)); a64_st<uint64_t>(_a, r11); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r13) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72b950; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72b944;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72b944:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72b954;
L_72b950:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72b954:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x240ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x44U);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r11 + (9LL)); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r11 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (13LL)); a64_st<__uint128_t>(_a, v0.u128); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r11) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72b9ec; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72b9e0;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72b9e0:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72b9f0;
L_72b9ec:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72b9f0:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x518ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x45U);
    { uint64_t _a = (r11 + (13LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r13 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (17LL)); a64_st<uint64_t>(_a, r11); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r13) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72ba88; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72ba7c;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72ba7c:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72ba8c;
L_72ba88:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72ba8c:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x9a8ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x46U);
    { uint64_t _a = (r11 + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r13 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (20LL)); a64_st<uint64_t>(_a, r11); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r13) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72bb24; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72bb18;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72bb18:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72bb28;
L_72bb24:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72bb28:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x85cULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x47U);
    r13 = (uint64_t)(uint32_t)(0x4f49U);
    r13 = (uint64_t)(uint32_t)(((uint32_t)r13 & 0xffffU) | 0x4e0000U);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r12 = (uint64_t)(uint32_t)(_v1); r11 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (19LL)); a64_st<uint32_t>(_a, (uint32_t)r13); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r12) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72bbc4; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72bbb8;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72bbb8:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72bbc8;
L_72bbc4:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72bbc8:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x9e8ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x48U);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r11 + (9LL)); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r11 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (13LL)); a64_st<__uint128_t>(_a, v0.u128); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r11) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72bc60; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72bc54;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72bc54:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72bc64;
L_72bc60:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72bc64:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x974ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x49U);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r11 + (9LL)); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r11 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (13LL)); a64_st<__uint128_t>(_a, v0.u128); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r11) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72bcfc; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72bcf0;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72bcf0:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72bd00;
L_72bcfc:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72bd00:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x870ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x4aU);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r11 + (9LL)); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r11 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (13LL)); a64_st<__uint128_t>(_a, v0.u128); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r11) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72bd98; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72bd8c;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72bd8c:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72bd9c;
L_72bd98:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72bd9c:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x7a8ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x4bU);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r11 + (10LL)); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r11 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (14LL)); a64_st<__uint128_t>(_a, v0.u128); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r11) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72be34; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72be28;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72be28:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72be38;
L_72be34:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72be38:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x200ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x4cU);
    { uint64_t _a = (r11 + (15LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r13 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (19LL)); a64_st<uint64_t>(_a, r11); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r13) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72bed0; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72bec4;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72bec4:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72bed4;
L_72bed0:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72bed4:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0xf4ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x4dU);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r11 + (9LL)); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r11 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (13LL)); a64_st<__uint128_t>(_a, v0.u128); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r11) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72bf6c; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72bf60;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72bf60:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72bf70;
L_72bf6c:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72bf70:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x530ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x4eU);
    r13 = (uint64_t)(uint32_t)(0x54U);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r12 = (uint64_t)(uint32_t)(_v1); r11 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + 0x14ULL); a64_st<uint16_t>(_a, (uint16_t)(uint32_t)r13); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r12) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72c008; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72bffc;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72bffc:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72c00c;
L_72c008:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72c00c:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x5c4ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x4fU);
    r13 = (uint64_t)(uint32_t)(0x4542U);
    r13 = (uint64_t)(uint32_t)(((uint32_t)r13 & 0xffffU) | 0x540000U);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r12 = (uint64_t)(uint32_t)(_v1); r11 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (19LL)); a64_st<uint32_t>(_a, (uint32_t)r13); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r12) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72c0a8; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72c09c;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72c09c:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72c0ac;
L_72c0a8:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72c0ac:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x110ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x50U);
    r13 = (uint64_t)(uint32_t)(0x4547U);
    r13 = (uint64_t)(uint32_t)(((uint32_t)r13 & 0xffffU) | 0x540000U);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r12 = (uint64_t)(uint32_t)(_v1); r11 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + 0x14ULL); a64_st<uint32_t>(_a, (uint32_t)r13); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r12) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72c148; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72c13c;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72c13c:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72c14c;
L_72c148:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72c14c:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x43cULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x51U);
    r13 = (uint64_t)(uint32_t)(0x4547U);
    r13 = (uint64_t)(uint32_t)(((uint32_t)r13 & 0xffffU) | 0x540000U);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r12 = (uint64_t)(uint32_t)(_v1); r11 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + 0x14ULL); a64_st<uint32_t>(_a, (uint32_t)r13); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r12) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72c1e8; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72c1dc;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72c1dc:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72c1ec;
L_72c1e8:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72c1ec:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x3f4ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x52U);
    { uint64_t _a = (r11 + (14LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r13 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (18LL)); a64_st<uint64_t>(_a, r11); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r13) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72c284; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72c278;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72c278:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72c288;
L_72c284:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72c288:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x32cULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x53U);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r11 + (13LL)); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r11 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (17LL)); a64_st<__uint128_t>(_a, v0.u128); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r11) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72c320; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72c314;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72c314:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72c324;
L_72c320:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72c324:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x8ecULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x54U);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r11 + (15LL)); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r11 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (19LL)); a64_st<__uint128_t>(_a, v0.u128); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r11) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72c3bc; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72c3b0;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72c3b0:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72c3c0;
L_72c3bc:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72c3c0:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0xa04ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x55U);
    { uint64_t _a = (r11 + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r13 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (20LL)); a64_st<uint64_t>(_a, r11); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r13) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72c458; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72c44c;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72c44c:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72c45c;
L_72c458:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72c45c:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x574ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x56U);
    { uint64_t _a = (r11 + (14LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r13 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (18LL)); a64_st<uint64_t>(_a, r11); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r13) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72c4f4; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72c4e8;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72c4e8:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72c4f8;
L_72c4f4:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72c4f8:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x618ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x57U);
    { uint64_t _a = (r11 + (15LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r13 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (19LL)); a64_st<uint64_t>(_a, r11); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r13) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72c590; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72c584;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72c584:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72c594;
L_72c590:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72c594:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x88cULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x58U);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r11 + (14LL)); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r11 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (18LL)); a64_st<__uint128_t>(_a, v0.u128); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r11) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72c62c; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72c620;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72c620:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72c630;
L_72c62c:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72c630:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r9 = (g_recomp_game_base + 0x26e000ULL);
    r9 = ((r9 + 0x4e8ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r9 + (0LL)); A64VReg _v1 = a64_ld_v128_raw(_a); A64VReg _v2 = a64_ld_v128_raw(_a + 16); v0 = _v1; v1 = _v2; }
    r9 = (uint64_t)(uint32_t)(0x59U);
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r12 = (uint64_t)(uint32_t)(_v1); r11 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (20LL)); a64_st<__uint128_t>(_a, v1.u128); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r12) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72c6c4; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72c6b8;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72c6b8:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72c6c8;
L_72c6c4:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72c6c8:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x58ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x5aU);
    { uint64_t _a = (r11 + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r13 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (20LL)); a64_st<uint64_t>(_a, r11); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r13) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72c760; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72c754;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72c754:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72c764;
L_72c760:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72c764:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x684ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x5bU);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r11 + (9LL)); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r11 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (13LL)); a64_st<__uint128_t>(_a, v0.u128); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r11) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72c7fc; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72c7f0;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72c7f0:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72c800;
L_72c7fc:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72c800:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x710ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x5cU);
    { uint64_t _a = (r11 + (14LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r13 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (18LL)); a64_st<uint64_t>(_a, r11); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r13) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72c898; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72c88c;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72c88c:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72c89c;
L_72c898:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72c89c:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x5d8ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x5dU);
    { uint64_t _a = (r11 + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r13 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (20LL)); a64_st<uint64_t>(_a, r11); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r13) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72c934; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72c928;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72c928:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72c938;
L_72c934:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72c938:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x58cULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x5eU);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r11 + (9LL)); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r11 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (13LL)); a64_st<__uint128_t>(_a, v0.u128); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r11) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72c9d0; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72c9c4;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72c9c4:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72c9d4;
L_72c9d0:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72c9d4:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x25cULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x5fU);
    r13 = (uint64_t)(uint32_t)(0x50U);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r12 = (uint64_t)(uint32_t)(_v1); r11 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + 0x14ULL); a64_st<uint16_t>(_a, (uint16_t)(uint32_t)r13); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r12) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72ca6c; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72ca60;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72ca60:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72ca70;
L_72ca6c:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72ca70:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x164ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x60U);
    r13 = (uint64_t)(uint32_t)(0x495fU);
    r13 = (uint64_t)(uint32_t)(((uint32_t)r13 & 0xffffU) | 0x4e0000U);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r12 = (uint64_t)(uint32_t)(_v1); r11 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + 0x14ULL); a64_st<uint32_t>(_a, (uint32_t)r13); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r12) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72cb0c; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72cb00;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72cb00:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72cb10;
L_72cb0c:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72cb10:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x654ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x61U);
    { uint64_t _a = (r11 + (13LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r13 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (17LL)); a64_st<uint64_t>(_a, r11); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r13) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72cba8; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72cb9c;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72cb9c:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72cbac;
L_72cba8:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72cbac:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x270ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x62U);
    { uint64_t _a = (r11 + (15LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r13 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (19LL)); a64_st<uint64_t>(_a, r11); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r13) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72cc44; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72cc38;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72cc38:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72cc48;
L_72cc44:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72cc48:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x70ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x63U);
    r13 = (uint64_t)(uint32_t)(0x4bU);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r12 = (uint64_t)(uint32_t)(_v1); r11 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + 0x14ULL); a64_st<uint16_t>(_a, (uint16_t)(uint32_t)r13); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r12) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72cce0; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72ccd4;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72ccd4:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72cce4;
L_72cce0:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72cce4:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x800ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x64U);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r11 + (12LL)); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r11 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + 0x10ULL); a64_st<__uint128_t>(_a, v0.u128); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r11) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72cd7c; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72cd70;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72cd70:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72cd80;
L_72cd7c:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72cd80:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x190ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x65U);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r11 + (13LL)); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r11 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (17LL)); a64_st<__uint128_t>(_a, v0.u128); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r11) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72ce18; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72ce0c;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72ce0c:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72ce1c;
L_72ce18:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72ce1c:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r9 = (g_recomp_game_base + 0x26e000ULL);
    r9 = ((r9 + 0x90cULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r9 + (0LL)); A64VReg _v1 = a64_ld_v128_raw(_a); A64VReg _v2 = a64_ld_v128_raw(_a + 16); v0 = _v1; v1 = _v2; }
    r9 = (uint64_t)(uint32_t)(0x66U);
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r12 = (uint64_t)(uint32_t)(_v1); r11 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (20LL)); a64_st<__uint128_t>(_a, v1.u128); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r12) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72ceb0; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72cea4;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72cea4:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72ceb4;
L_72ceb0:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72ceb4:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x2c0ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x67U);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r12 = (uint64_t)(uint32_t)(_v1); r11 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + 0x14ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r12) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72cf48; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72cf3c;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72cf3c:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72cf4c;
L_72cf48:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72cf4c:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x84ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x68U);
    r13 = (uint64_t)(uint32_t)(0x555fU);
    r13 = (uint64_t)(uint32_t)(((uint32_t)r13 & 0xffffU) | 0x500000U);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r12 = (uint64_t)(uint32_t)(_v1); r11 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (19LL)); a64_st<uint32_t>(_a, (uint32_t)r13); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r12) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72cfe8; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72cfdc;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72cfdc:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72cfec;
L_72cfe8:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72cfec:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x288ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x69U);
    { uint64_t _a = (r11 + (13LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r13 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (17LL)); a64_st<uint64_t>(_a, r11); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r13) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72d084; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72d078;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72d078:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72d088;
L_72d084:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72d088:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x450ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x6aU);
    { uint64_t _a = (r11 + (13LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r13 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (17LL)); a64_st<uint64_t>(_a, r11); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r13) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72d120; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72d114;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72d114:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72d124;
L_72d120:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72d124:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r11 = (g_recomp_game_base + 0x26e000ULL);
    r11 = ((r11 + 0x7c4ULL));
    r10 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r9 = (uint64_t)(uint32_t)(0x6bU);
    { uint64_t _a = (r11 + (14LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (4LL)); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r21 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r13 = (uint64_t)(uint32_t)(_v1); r12 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r10 + (18LL)); a64_st<uint64_t>(_a, r11); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x2U));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r13) >= (uint32_t)((uint32_t)r9)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r22); } if (_fc) goto L_72d1bc; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r10 = (uint64_t)(uint32_t)(0xaaabU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xaaaa0000U);
    r9 = ((0ULL + ((uint64_t)(uint32_t)r9 * (uint64_t)(uint32_t)r10)));
    r9 = ((r9 >> 33));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    r0 = ((0ULL + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (r20 == 0) goto L_72d1b0;
    r8 = (uint64_t)(uint32_t)(0x84U);
    r0 = (r19);
    r1 = (r20);
    r2 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r20);
    a64_raw_free(r0);
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_72d1b0:
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    goto L_72d1c0;
L_72d1bc:
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_72d1c0:
    r8 = (uint64_t)(uint32_t)(0x84U);
    r10 = (g_recomp_game_base + 0x26e000ULL);
    r10 = ((r10 + 0x728ULL));
    r8 = ((r19 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r10 + 0x0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r10 + (7LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    r9 = (uint64_t)(uint32_t)(0x6cU);
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r8 + (4LL)); a64_st<uint64_t>(_a, r11); }
    { uint64_t _a = (r8 + (11LL)); a64_st<uint64_t>(_a, r10); }
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 + 0x1U));
    { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r23 = (_v); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (64LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; return;
}

// _ZN4CHID16GetMappingByNameEPKc @ 0x72d208 (104 bytes)
A64_RECOMP_FN void recomp_g_72d208(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0x78ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r22 == 0) goto L_72d258;
    { uint64_t _a = (r8 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r20 = (r0);
    r19 = (0ULL);
    r21 = ((r8 + 0x4ULL));
L_72d238:
    r0 = (r20);
    r1 = (r21);
    r0 = a64_raw_strcasecmp(r0, r1);
    if ((uint32_t)r0 == 0) goto L_72d25c;
    r19 = ((r19 + 0x1ULL));
    r21 = ((r21 + 0x84ULL));
    if (((uint64_t)(r22) != (uint64_t)(r19))) goto L_72d238;
L_72d258:
    r19 = (uint64_t)(uint32_t)(0U);
L_72d25c:
    r0 = (uint64_t)(uint32_t)((uint32_t)r19);
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN4CHID10ImplementsE10HIDMapping @ 0x72d270 (56 bytes)
A64_RECOMP_FN void recomp_g_72d270(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8 = ctx->x[8], r9 = ctx->x[9];
L_72d270:
    r8 = (g_recomp_game_base + 0x839000ULL);
L_72d274:
    r9 = (g_recomp_game_base + 0x83a000ULL);
L_72d278:
    { uint64_t _a = (r8 + 0xa08ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72d27c:
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
L_72d280:
    { uint64_t _a = (r9 + 0x2c8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
L_72d284:
    { uint64_t _a = (r9 + (r8 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72d288:
    if (r8 == 0) goto L_72d2a0;
L_72d28c:
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
L_72d290:
    r1 = (uint64_t)(uint32_t)((uint32_t)r0);
L_72d294:
    r0 = (r8);
L_72d298:
    { uint64_t _a = (r9 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r2 = (_v); }
L_72d29c:
    { uint64_t _tgt = r2;
      if (_tgt >= g_recomp_game_base + 0x72d270ULL && _tgt < g_recomp_game_base + 0x72d2a8ULL) {
          switch (_tgt - (g_recomp_game_base + 0x72d270ULL)) {
              case 0x0: goto L_72d270;
              case 0x4: goto L_72d274;
              case 0x8: goto L_72d278;
              case 0xc: goto L_72d27c;
              case 0x10: goto L_72d280;
              case 0x14: goto L_72d284;
              case 0x18: goto L_72d288;
              case 0x1c: goto L_72d28c;
              case 0x20: goto L_72d290;
              case 0x24: goto L_72d294;
              case 0x28: goto L_72d298;
              case 0x2c: goto L_72d29c;
              case 0x30: goto L_72d2a0;
              case 0x34: goto L_72d2a4;
              default: break;
          }
      }
      ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->x[9] = r9; recomp_dispatch(ctx, _tgt); return; }
L_72d2a0:
    r0 = (uint64_t)(uint32_t)(0U);
L_72d2a4:
    ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; return;
}

// _ZN4CHID8ReplacesE10HIDMapping @ 0x72d2a8 (56 bytes)
A64_RECOMP_FN void recomp_g_72d2a8(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8 = ctx->x[8], r9 = ctx->x[9];
L_72d2a8:
    r8 = (g_recomp_game_base + 0x839000ULL);
L_72d2ac:
    r9 = (g_recomp_game_base + 0x83a000ULL);
L_72d2b0:
    { uint64_t _a = (r8 + 0xa08ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72d2b4:
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
L_72d2b8:
    { uint64_t _a = (r9 + 0x2c8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
L_72d2bc:
    { uint64_t _a = (r9 + (r8 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72d2c0:
    if (r8 == 0) goto L_72d2d8;
L_72d2c4:
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
L_72d2c8:
    r1 = (uint64_t)(uint32_t)((uint32_t)r0);
L_72d2cc:
    r0 = (r8);
L_72d2d0:
    { uint64_t _a = (r9 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r2 = (_v); }
L_72d2d4:
    { uint64_t _tgt = r2;
      if (_tgt >= g_recomp_game_base + 0x72d2a8ULL && _tgt < g_recomp_game_base + 0x72d2e0ULL) {
          switch (_tgt - (g_recomp_game_base + 0x72d2a8ULL)) {
              case 0x0: goto L_72d2a8;
              case 0x4: goto L_72d2ac;
              case 0x8: goto L_72d2b0;
              case 0xc: goto L_72d2b4;
              case 0x10: goto L_72d2b8;
              case 0x14: goto L_72d2bc;
              case 0x18: goto L_72d2c0;
              case 0x1c: goto L_72d2c4;
              case 0x20: goto L_72d2c8;
              case 0x24: goto L_72d2cc;
              case 0x28: goto L_72d2d0;
              case 0x2c: goto L_72d2d4;
              case 0x30: goto L_72d2d8;
              case 0x34: goto L_72d2dc;
              default: break;
          }
      }
      ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->x[9] = r9; recomp_dispatch(ctx, _tgt); return; }
L_72d2d8:
    r0 = (uint64_t)(uint32_t)(0U);
L_72d2dc:
    ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; return;
}

// _ZN4CHID14IsDoubleTappedE10HIDMapping @ 0x72d2e0 (72 bytes)
A64_RECOMP_FN void recomp_g_72d2e0(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8 = ctx->x[8], r9 = ctx->x[9];
L_72d2e0:
    r8 = (g_recomp_game_base + 0x83e000ULL);
L_72d2e4:
    { uint64_t _a = (r8 + 0x38ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72d2e8:
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
L_72d2ec:
    (void)(fl.subs32((uint32_t)r8, 0x0U));
L_72d2f0:
    if (fl.cond(13)) goto L_72d2fc;
L_72d2f4:
    r0 = (uint64_t)(uint32_t)(0U);
L_72d2f8:
    ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; return;
L_72d2fc:
    r8 = (g_recomp_game_base + 0x839000ULL);
L_72d300:
    r9 = (g_recomp_game_base + 0x83a000ULL);
L_72d304:
    r1 = (uint64_t)(uint32_t)((uint32_t)r0);
L_72d308:
    { uint64_t _a = (r8 + 0xa08ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72d30c:
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
L_72d310:
    { uint64_t _a = (r9 + 0x2c8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
L_72d314:
    { uint64_t _a = (r9 + (r8 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
L_72d318:
    if (r0 == 0) goto L_72d2f4;
L_72d31c:
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72d320:
    { uint64_t _a = (r8 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r2 = (_v); }
L_72d324:
    { uint64_t _tgt = r2;
      if (_tgt >= g_recomp_game_base + 0x72d2e0ULL && _tgt < g_recomp_game_base + 0x72d328ULL) {
          switch (_tgt - (g_recomp_game_base + 0x72d2e0ULL)) {
              case 0x0: goto L_72d2e0;
              case 0x4: goto L_72d2e4;
              case 0x8: goto L_72d2e8;
              case 0xc: goto L_72d2ec;
              case 0x10: goto L_72d2f0;
              case 0x14: goto L_72d2f4;
              case 0x18: goto L_72d2f8;
              case 0x1c: goto L_72d2fc;
              case 0x20: goto L_72d300;
              case 0x24: goto L_72d304;
              case 0x28: goto L_72d308;
              case 0x2c: goto L_72d30c;
              case 0x30: goto L_72d310;
              case 0x34: goto L_72d314;
              case 0x38: goto L_72d318;
              case 0x3c: goto L_72d31c;
              case 0x40: goto L_72d320;
              case 0x44: goto L_72d324;
              default: break;
          }
      }
      ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->x[9] = r9; recomp_dispatch(ctx, _tgt); return; }
}

// _ZN4CHID27Use360ClassicVitalStatsHackEv @ 0x72d328 (8 bytes)
A64_RECOMP_FN void recomp_g_72d328(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0;
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->x[0] = r0; return;
}

// _ZN4CHID6UpdateEv @ 0x72d330 (68 bytes)
A64_RECOMP_FN void recomp_g_72d330(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8 = ctx->x[8], r9 = ctx->x[9], r10 = ctx->x[10], r11 = ctx->x[11];
L_72d330:
    r8 = (g_recomp_game_base + 0x83e000ULL);
L_72d334:
    r9 = (g_recomp_game_base + 0x839000ULL);
L_72d338:
    r11 = (g_recomp_game_base + 0x83a000ULL);
L_72d33c:
    { uint64_t _a = (r8 + 0x38ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72d340:
    { uint64_t _a = (r9 + 0xa08ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
L_72d344:
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
L_72d348:
    { uint64_t _a = (r9 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r9 = ((uint64_t)_v); }
L_72d34c:
    { uint64_t _a = (r11 + 0x2c8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r11 = (_v); }
L_72d350:
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 - 0x1U));
L_72d354:
    { uint64_t _a = (r11 + (r9 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
L_72d358:
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & (~((uint32_t)((int32_t)((uint32_t)r10) >> 31)))));
L_72d35c:
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r10); }
L_72d360:
    if (r0 == 0) goto L_72d370;
L_72d364:
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72d368:
    { uint64_t _a = (r8 + 0x90ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
L_72d36c:
    { uint64_t _tgt = r1;
      if (_tgt >= g_recomp_game_base + 0x72d330ULL && _tgt < g_recomp_game_base + 0x72d374ULL) {
          switch (_tgt - (g_recomp_game_base + 0x72d330ULL)) {
              case 0x0: goto L_72d330;
              case 0x4: goto L_72d334;
              case 0x8: goto L_72d338;
              case 0xc: goto L_72d33c;
              case 0x10: goto L_72d340;
              case 0x14: goto L_72d344;
              case 0x18: goto L_72d348;
              case 0x1c: goto L_72d34c;
              case 0x20: goto L_72d350;
              case 0x24: goto L_72d354;
              case 0x28: goto L_72d358;
              case 0x2c: goto L_72d35c;
              case 0x30: goto L_72d360;
              case 0x34: goto L_72d364;
              case 0x38: goto L_72d368;
              case 0x3c: goto L_72d36c;
              case 0x40: goto L_72d370;
              default: break;
          }
      }
      ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->x[9] = r9; ctx->x[10] = r10; ctx->x[11] = r11; recomp_dispatch(ctx, _tgt); return; }
L_72d370:
    ctx->x[0] = r0; ctx->x[1] = r1; return;
}

// _ZN4CHID13IsJustPressedE10HIDMapping @ 0x72d374 (72 bytes)
A64_RECOMP_FN void recomp_g_72d374(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8 = ctx->x[8], r9 = ctx->x[9];
L_72d374:
    r8 = (g_recomp_game_base + 0x83e000ULL);
L_72d378:
    { uint64_t _a = (r8 + 0x38ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72d37c:
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
L_72d380:
    (void)(fl.subs32((uint32_t)r8, 0x0U));
L_72d384:
    if (fl.cond(13)) goto L_72d390;
L_72d388:
    r0 = (uint64_t)(uint32_t)(0U);
L_72d38c:
    ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; return;
L_72d390:
    r8 = (g_recomp_game_base + 0x839000ULL);
L_72d394:
    r9 = (g_recomp_game_base + 0x83a000ULL);
L_72d398:
    r1 = (uint64_t)(uint32_t)((uint32_t)r0);
L_72d39c:
    { uint64_t _a = (r8 + 0xa08ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72d3a0:
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
L_72d3a4:
    { uint64_t _a = (r9 + 0x2c8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
L_72d3a8:
    { uint64_t _a = (r9 + (r8 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
L_72d3ac:
    if (r0 == 0) goto L_72d388;
L_72d3b0:
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72d3b4:
    { uint64_t _a = (r8 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r2 = (_v); }
L_72d3b8:
    { uint64_t _tgt = r2;
      if (_tgt >= g_recomp_game_base + 0x72d374ULL && _tgt < g_recomp_game_base + 0x72d3bcULL) {
          switch (_tgt - (g_recomp_game_base + 0x72d374ULL)) {
              case 0x0: goto L_72d374;
              case 0x4: goto L_72d378;
              case 0x8: goto L_72d37c;
              case 0xc: goto L_72d380;
              case 0x10: goto L_72d384;
              case 0x14: goto L_72d388;
              case 0x18: goto L_72d38c;
              case 0x1c: goto L_72d390;
              case 0x20: goto L_72d394;
              case 0x24: goto L_72d398;
              case 0x28: goto L_72d39c;
              case 0x2c: goto L_72d3a0;
              case 0x30: goto L_72d3a4;
              case 0x34: goto L_72d3a8;
              case 0x38: goto L_72d3ac;
              case 0x3c: goto L_72d3b0;
              case 0x40: goto L_72d3b4;
              case 0x44: goto L_72d3b8;
              default: break;
          }
      }
      ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->x[9] = r9; recomp_dispatch(ctx, _tgt); return; }
}

// _ZN4CHID9IsPressedE10HIDMappingPf @ 0x72d3bc (76 bytes)
A64_RECOMP_FN void recomp_g_72d3bc(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r8 = ctx->x[8], r9 = ctx->x[9];
L_72d3bc:
    r8 = (g_recomp_game_base + 0x83e000ULL);
L_72d3c0:
    { uint64_t _a = (r8 + 0x38ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72d3c4:
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
L_72d3c8:
    (void)(fl.subs32((uint32_t)r8, 0x0U));
L_72d3cc:
    if (fl.cond(13)) goto L_72d3d8;
L_72d3d0:
    r0 = (uint64_t)(uint32_t)(0U);
L_72d3d4:
    ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; return;
L_72d3d8:
    r8 = (g_recomp_game_base + 0x839000ULL);
L_72d3dc:
    r9 = (g_recomp_game_base + 0x83a000ULL);
L_72d3e0:
    r2 = (r1);
L_72d3e4:
    { uint64_t _a = (r8 + 0xa08ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72d3e8:
    r1 = (uint64_t)(uint32_t)((uint32_t)r0);
L_72d3ec:
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
L_72d3f0:
    { uint64_t _a = (r9 + 0x2c8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
L_72d3f4:
    { uint64_t _a = (r9 + (r8 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
L_72d3f8:
    if (r0 == 0) goto L_72d3d0;
L_72d3fc:
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72d400:
    { uint64_t _a = (r8 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r3 = (_v); }
L_72d404:
    { uint64_t _tgt = r3;
      if (_tgt >= g_recomp_game_base + 0x72d3bcULL && _tgt < g_recomp_game_base + 0x72d408ULL) {
          switch (_tgt - (g_recomp_game_base + 0x72d3bcULL)) {
              case 0x0: goto L_72d3bc;
              case 0x4: goto L_72d3c0;
              case 0x8: goto L_72d3c4;
              case 0xc: goto L_72d3c8;
              case 0x10: goto L_72d3cc;
              case 0x14: goto L_72d3d0;
              case 0x18: goto L_72d3d4;
              case 0x1c: goto L_72d3d8;
              case 0x20: goto L_72d3dc;
              case 0x24: goto L_72d3e0;
              case 0x28: goto L_72d3e4;
              case 0x2c: goto L_72d3e8;
              case 0x30: goto L_72d3ec;
              case 0x34: goto L_72d3f0;
              case 0x38: goto L_72d3f4;
              case 0x3c: goto L_72d3f8;
              case 0x40: goto L_72d3fc;
              case 0x44: goto L_72d400;
              case 0x48: goto L_72d404;
              default: break;
          }
      }
      ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->x[9] = r9; recomp_dispatch(ctx, _tgt); return; }
}

// _ZN4CHID10IsReleasedE10HIDMapping @ 0x72d408 (72 bytes)
A64_RECOMP_FN void recomp_g_72d408(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8 = ctx->x[8], r9 = ctx->x[9];
L_72d408:
    r8 = (g_recomp_game_base + 0x83e000ULL);
L_72d40c:
    { uint64_t _a = (r8 + 0x38ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72d410:
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
L_72d414:
    (void)(fl.subs32((uint32_t)r8, 0x0U));
L_72d418:
    if (fl.cond(13)) goto L_72d424;
L_72d41c:
    r0 = (uint64_t)(uint32_t)(0U);
L_72d420:
    ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; return;
L_72d424:
    r8 = (g_recomp_game_base + 0x839000ULL);
L_72d428:
    r9 = (g_recomp_game_base + 0x83a000ULL);
L_72d42c:
    r1 = (uint64_t)(uint32_t)((uint32_t)r0);
L_72d430:
    { uint64_t _a = (r8 + 0xa08ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72d434:
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
L_72d438:
    { uint64_t _a = (r9 + 0x2c8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
L_72d43c:
    { uint64_t _a = (r9 + (r8 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
L_72d440:
    if (r0 == 0) goto L_72d41c;
L_72d444:
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72d448:
    { uint64_t _a = (r8 + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); r2 = (_v); }
L_72d44c:
    { uint64_t _tgt = r2;
      if (_tgt >= g_recomp_game_base + 0x72d408ULL && _tgt < g_recomp_game_base + 0x72d450ULL) {
          switch (_tgt - (g_recomp_game_base + 0x72d408ULL)) {
              case 0x0: goto L_72d408;
              case 0x4: goto L_72d40c;
              case 0x8: goto L_72d410;
              case 0xc: goto L_72d414;
              case 0x10: goto L_72d418;
              case 0x14: goto L_72d41c;
              case 0x18: goto L_72d420;
              case 0x1c: goto L_72d424;
              case 0x20: goto L_72d428;
              case 0x24: goto L_72d42c;
              case 0x28: goto L_72d430;
              case 0x2c: goto L_72d434;
              case 0x30: goto L_72d438;
              case 0x34: goto L_72d43c;
              case 0x38: goto L_72d440;
              case 0x3c: goto L_72d444;
              case 0x40: goto L_72d448;
              case 0x44: goto L_72d44c;
              default: break;
          }
      }
      ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->x[9] = r9; recomp_dispatch(ctx, _tgt); return; }
}

// _ZN4CHID16GetMappingWeightE10HIDMapping @ 0x72d450 (56 bytes)
A64_RECOMP_FN void recomp_g_72d450(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8 = ctx->x[8], r9 = ctx->x[9];
    A64VReg v0 = ctx->v[0];
L_72d450:
    r8 = (g_recomp_game_base + 0x839000ULL);
L_72d454:
    r9 = (g_recomp_game_base + 0x83a000ULL);
L_72d458:
    { uint64_t _a = (r8 + 0xa08ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72d45c:
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
L_72d460:
    { uint64_t _a = (r9 + 0x2c8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
L_72d464:
    { uint64_t _a = (r9 + (r8 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72d468:
    if (r8 == 0) goto L_72d480;
L_72d46c:
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
L_72d470:
    r1 = (uint64_t)(uint32_t)((uint32_t)r0);
L_72d474:
    r0 = (r8);
L_72d478:
    { uint64_t _a = (r9 + 0x78ULL); uint64_t _v = a64_ld<uint64_t>(_a); r2 = (_v); }
L_72d47c:
    { uint64_t _tgt = r2;
      if (_tgt >= g_recomp_game_base + 0x72d450ULL && _tgt < g_recomp_game_base + 0x72d488ULL) {
          switch (_tgt - (g_recomp_game_base + 0x72d450ULL)) {
              case 0x0: goto L_72d450;
              case 0x4: goto L_72d454;
              case 0x8: goto L_72d458;
              case 0xc: goto L_72d45c;
              case 0x10: goto L_72d460;
              case 0x14: goto L_72d464;
              case 0x18: goto L_72d468;
              case 0x1c: goto L_72d46c;
              case 0x20: goto L_72d470;
              case 0x24: goto L_72d474;
              case 0x28: goto L_72d478;
              case 0x2c: goto L_72d47c;
              case 0x30: goto L_72d480;
              case 0x34: goto L_72d484;
              default: break;
          }
      }
      ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->x[9] = r9; ctx->v[0] = v0; recomp_dispatch(ctx, _tgt); return; }
L_72d480:
    v0.u128 = 0; v0.u32[0] = 0x3f800000U;
L_72d484:
    ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->v[0] = v0; return;
}

// _ZN4CHID18IsReleasedPositiveE10HIDMapping @ 0x72d488 (72 bytes)
A64_RECOMP_FN void recomp_g_72d488(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8 = ctx->x[8], r9 = ctx->x[9];
L_72d488:
    r8 = (g_recomp_game_base + 0x83e000ULL);
L_72d48c:
    { uint64_t _a = (r8 + 0x38ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72d490:
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
L_72d494:
    (void)(fl.subs32((uint32_t)r8, 0x0U));
L_72d498:
    if (fl.cond(13)) goto L_72d4a4;
L_72d49c:
    r0 = (uint64_t)(uint32_t)(0U);
L_72d4a0:
    ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; return;
L_72d4a4:
    r8 = (g_recomp_game_base + 0x839000ULL);
L_72d4a8:
    r9 = (g_recomp_game_base + 0x83a000ULL);
L_72d4ac:
    r1 = (uint64_t)(uint32_t)((uint32_t)r0);
L_72d4b0:
    { uint64_t _a = (r8 + 0xa08ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72d4b4:
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
L_72d4b8:
    { uint64_t _a = (r9 + 0x2c8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
L_72d4bc:
    { uint64_t _a = (r9 + (r8 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
L_72d4c0:
    if (r0 == 0) goto L_72d49c;
L_72d4c4:
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72d4c8:
    { uint64_t _a = (r8 + 0x50ULL); uint64_t _v = a64_ld<uint64_t>(_a); r2 = (_v); }
L_72d4cc:
    { uint64_t _tgt = r2;
      if (_tgt >= g_recomp_game_base + 0x72d488ULL && _tgt < g_recomp_game_base + 0x72d4d0ULL) {
          switch (_tgt - (g_recomp_game_base + 0x72d488ULL)) {
              case 0x0: goto L_72d488;
              case 0x4: goto L_72d48c;
              case 0x8: goto L_72d490;
              case 0xc: goto L_72d494;
              case 0x10: goto L_72d498;
              case 0x14: goto L_72d49c;
              case 0x18: goto L_72d4a0;
              case 0x1c: goto L_72d4a4;
              case 0x20: goto L_72d4a8;
              case 0x24: goto L_72d4ac;
              case 0x28: goto L_72d4b0;
              case 0x2c: goto L_72d4b4;
              case 0x30: goto L_72d4b8;
              case 0x34: goto L_72d4bc;
              case 0x38: goto L_72d4c0;
              case 0x3c: goto L_72d4c4;
              case 0x40: goto L_72d4c8;
              case 0x44: goto L_72d4cc;
              default: break;
          }
      }
      ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->x[9] = r9; recomp_dispatch(ctx, _tgt); return; }
}

// _ZN4CHID18IsReleasedNegativeE10HIDMapping @ 0x72d4d0 (72 bytes)
A64_RECOMP_FN void recomp_g_72d4d0(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8 = ctx->x[8], r9 = ctx->x[9];
L_72d4d0:
    r8 = (g_recomp_game_base + 0x83e000ULL);
L_72d4d4:
    { uint64_t _a = (r8 + 0x38ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72d4d8:
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
L_72d4dc:
    (void)(fl.subs32((uint32_t)r8, 0x0U));
L_72d4e0:
    if (fl.cond(13)) goto L_72d4ec;
L_72d4e4:
    r0 = (uint64_t)(uint32_t)(0U);
L_72d4e8:
    ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; return;
L_72d4ec:
    r8 = (g_recomp_game_base + 0x839000ULL);
L_72d4f0:
    r9 = (g_recomp_game_base + 0x83a000ULL);
L_72d4f4:
    r1 = (uint64_t)(uint32_t)((uint32_t)r0);
L_72d4f8:
    { uint64_t _a = (r8 + 0xa08ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72d4fc:
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
L_72d500:
    { uint64_t _a = (r9 + 0x2c8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
L_72d504:
    { uint64_t _a = (r9 + (r8 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
L_72d508:
    if (r0 == 0) goto L_72d4e4;
L_72d50c:
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72d510:
    { uint64_t _a = (r8 + 0x58ULL); uint64_t _v = a64_ld<uint64_t>(_a); r2 = (_v); }
L_72d514:
    { uint64_t _tgt = r2;
      if (_tgt >= g_recomp_game_base + 0x72d4d0ULL && _tgt < g_recomp_game_base + 0x72d518ULL) {
          switch (_tgt - (g_recomp_game_base + 0x72d4d0ULL)) {
              case 0x0: goto L_72d4d0;
              case 0x4: goto L_72d4d4;
              case 0x8: goto L_72d4d8;
              case 0xc: goto L_72d4dc;
              case 0x10: goto L_72d4e0;
              case 0x14: goto L_72d4e4;
              case 0x18: goto L_72d4e8;
              case 0x1c: goto L_72d4ec;
              case 0x20: goto L_72d4f0;
              case 0x24: goto L_72d4f4;
              case 0x28: goto L_72d4f8;
              case 0x2c: goto L_72d4fc;
              case 0x30: goto L_72d500;
              case 0x34: goto L_72d504;
              case 0x38: goto L_72d508;
              case 0x3c: goto L_72d50c;
              case 0x40: goto L_72d510;
              case 0x44: goto L_72d514;
              default: break;
          }
      }
      ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->x[9] = r9; recomp_dispatch(ctx, _tgt); return; }
}

// _ZN4CHID17IsPressedPositiveE10HIDMapping @ 0x72d518 (72 bytes)
A64_RECOMP_FN void recomp_g_72d518(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8 = ctx->x[8], r9 = ctx->x[9];
L_72d518:
    r8 = (g_recomp_game_base + 0x83e000ULL);
L_72d51c:
    { uint64_t _a = (r8 + 0x38ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72d520:
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
L_72d524:
    (void)(fl.subs32((uint32_t)r8, 0x0U));
L_72d528:
    if (fl.cond(13)) goto L_72d534;
L_72d52c:
    r0 = (uint64_t)(uint32_t)(0U);
L_72d530:
    ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; return;
L_72d534:
    r8 = (g_recomp_game_base + 0x839000ULL);
L_72d538:
    r9 = (g_recomp_game_base + 0x83a000ULL);
L_72d53c:
    r1 = (uint64_t)(uint32_t)((uint32_t)r0);
L_72d540:
    { uint64_t _a = (r8 + 0xa08ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72d544:
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
L_72d548:
    { uint64_t _a = (r9 + 0x2c8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
L_72d54c:
    { uint64_t _a = (r9 + (r8 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
L_72d550:
    if (r0 == 0) goto L_72d52c;
L_72d554:
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72d558:
    { uint64_t _a = (r8 + 0x60ULL); uint64_t _v = a64_ld<uint64_t>(_a); r2 = (_v); }
L_72d55c:
    { uint64_t _tgt = r2;
      if (_tgt >= g_recomp_game_base + 0x72d518ULL && _tgt < g_recomp_game_base + 0x72d560ULL) {
          switch (_tgt - (g_recomp_game_base + 0x72d518ULL)) {
              case 0x0: goto L_72d518;
              case 0x4: goto L_72d51c;
              case 0x8: goto L_72d520;
              case 0xc: goto L_72d524;
              case 0x10: goto L_72d528;
              case 0x14: goto L_72d52c;
              case 0x18: goto L_72d530;
              case 0x1c: goto L_72d534;
              case 0x20: goto L_72d538;
              case 0x24: goto L_72d53c;
              case 0x28: goto L_72d540;
              case 0x2c: goto L_72d544;
              case 0x30: goto L_72d548;
              case 0x34: goto L_72d54c;
              case 0x38: goto L_72d550;
              case 0x3c: goto L_72d554;
              case 0x40: goto L_72d558;
              case 0x44: goto L_72d55c;
              default: break;
          }
      }
      ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->x[9] = r9; recomp_dispatch(ctx, _tgt); return; }
}

// _ZN4CHID17IsPressedNegativeE10HIDMapping @ 0x72d560 (72 bytes)
A64_RECOMP_FN void recomp_g_72d560(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8 = ctx->x[8], r9 = ctx->x[9];
L_72d560:
    r8 = (g_recomp_game_base + 0x83e000ULL);
L_72d564:
    { uint64_t _a = (r8 + 0x38ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72d568:
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
L_72d56c:
    (void)(fl.subs32((uint32_t)r8, 0x0U));
L_72d570:
    if (fl.cond(13)) goto L_72d57c;
L_72d574:
    r0 = (uint64_t)(uint32_t)(0U);
L_72d578:
    ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; return;
L_72d57c:
    r8 = (g_recomp_game_base + 0x839000ULL);
L_72d580:
    r9 = (g_recomp_game_base + 0x83a000ULL);
L_72d584:
    r1 = (uint64_t)(uint32_t)((uint32_t)r0);
L_72d588:
    { uint64_t _a = (r8 + 0xa08ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72d58c:
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
L_72d590:
    { uint64_t _a = (r9 + 0x2c8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
L_72d594:
    { uint64_t _a = (r9 + (r8 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
L_72d598:
    if (r0 == 0) goto L_72d574;
L_72d59c:
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72d5a0:
    { uint64_t _a = (r8 + 0x68ULL); uint64_t _v = a64_ld<uint64_t>(_a); r2 = (_v); }
L_72d5a4:
    { uint64_t _tgt = r2;
      if (_tgt >= g_recomp_game_base + 0x72d560ULL && _tgt < g_recomp_game_base + 0x72d5a8ULL) {
          switch (_tgt - (g_recomp_game_base + 0x72d560ULL)) {
              case 0x0: goto L_72d560;
              case 0x4: goto L_72d564;
              case 0x8: goto L_72d568;
              case 0xc: goto L_72d56c;
              case 0x10: goto L_72d570;
              case 0x14: goto L_72d574;
              case 0x18: goto L_72d578;
              case 0x1c: goto L_72d57c;
              case 0x20: goto L_72d580;
              case 0x24: goto L_72d584;
              case 0x28: goto L_72d588;
              case 0x2c: goto L_72d58c;
              case 0x30: goto L_72d590;
              case 0x34: goto L_72d594;
              case 0x38: goto L_72d598;
              case 0x3c: goto L_72d59c;
              case 0x40: goto L_72d5a0;
              case 0x44: goto L_72d5a4;
              default: break;
          }
      }
      ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->x[9] = r9; recomp_dispatch(ctx, _tgt); return; }
}

// _ZN4CHID15MappingIsAnalogE10HIDMapping @ 0x72d5a8 (56 bytes)
A64_RECOMP_FN void recomp_g_72d5a8(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8 = ctx->x[8], r9 = ctx->x[9];
L_72d5a8:
    r8 = (g_recomp_game_base + 0x839000ULL);
L_72d5ac:
    r9 = (g_recomp_game_base + 0x83a000ULL);
L_72d5b0:
    { uint64_t _a = (r8 + 0xa08ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72d5b4:
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
L_72d5b8:
    { uint64_t _a = (r9 + 0x2c8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
L_72d5bc:
    { uint64_t _a = (r9 + (r8 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72d5c0:
    if (r8 == 0) goto L_72d5d8;
L_72d5c4:
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
L_72d5c8:
    r1 = (uint64_t)(uint32_t)((uint32_t)r0);
L_72d5cc:
    r0 = (r8);
L_72d5d0:
    { uint64_t _a = (r9 + 0x70ULL); uint64_t _v = a64_ld<uint64_t>(_a); r2 = (_v); }
L_72d5d4:
    { uint64_t _tgt = r2;
      if (_tgt >= g_recomp_game_base + 0x72d5a8ULL && _tgt < g_recomp_game_base + 0x72d5e0ULL) {
          switch (_tgt - (g_recomp_game_base + 0x72d5a8ULL)) {
              case 0x0: goto L_72d5a8;
              case 0x4: goto L_72d5ac;
              case 0x8: goto L_72d5b0;
              case 0xc: goto L_72d5b4;
              case 0x10: goto L_72d5b8;
              case 0x14: goto L_72d5bc;
              case 0x18: goto L_72d5c0;
              case 0x1c: goto L_72d5c4;
              case 0x20: goto L_72d5c8;
              case 0x24: goto L_72d5cc;
              case 0x28: goto L_72d5d0;
              case 0x2c: goto L_72d5d4;
              case 0x30: goto L_72d5d8;
              case 0x34: goto L_72d5dc;
              default: break;
          }
      }
      ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->x[9] = r9; recomp_dispatch(ctx, _tgt); return; }
L_72d5d8:
    r0 = (uint64_t)(uint32_t)(0U);
L_72d5dc:
    ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; return;
}

// _ZN4CHID12DrawHelpIconEPKc10HIDMappingfffib @ 0x72d5e0 (68 bytes)
A64_RECOMP_FN void recomp_g_72d5e0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r5 = ctx->x[5], r8 = ctx->x[8], r9 = ctx->x[9], r10 = ctx->x[10];
L_72d5e0:
    r9 = (g_recomp_game_base + 0x839000ULL);
L_72d5e4:
    r10 = (g_recomp_game_base + 0x83a000ULL);
L_72d5e8:
    { uint64_t _a = (r9 + 0xa08ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
L_72d5ec:
    { uint64_t _a = (r9 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r9 = ((uint64_t)_v); }
L_72d5f0:
    { uint64_t _a = (r10 + 0x2c8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
L_72d5f4:
    { uint64_t _a = (r10 + (r9 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
L_72d5f8:
    if (r9 == 0) goto L_72d620;
L_72d5fc:
    { uint64_t _a = (r9 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
L_72d600:
    r8 = (uint64_t)(uint32_t)((uint32_t)r2);
L_72d604:
    r2 = (uint64_t)(uint32_t)((uint32_t)r1);
L_72d608:
    r1 = (r0);
L_72d60c:
    r4 = (uint64_t)(uint32_t)(((uint32_t)r3 & 0x1U));
L_72d610:
    r0 = (r9);
L_72d614:
    { uint64_t _a = (r10 + 0x40ULL); uint64_t _v = a64_ld<uint64_t>(_a); r5 = (_v); }
L_72d618:
    r3 = (uint64_t)(uint32_t)((uint32_t)r8);
L_72d61c:
    { uint64_t _tgt = r5;
      if (_tgt >= g_recomp_game_base + 0x72d5e0ULL && _tgt < g_recomp_game_base + 0x72d624ULL) {
          switch (_tgt - (g_recomp_game_base + 0x72d5e0ULL)) {
              case 0x0: goto L_72d5e0;
              case 0x4: goto L_72d5e4;
              case 0x8: goto L_72d5e8;
              case 0xc: goto L_72d5ec;
              case 0x10: goto L_72d5f0;
              case 0x14: goto L_72d5f4;
              case 0x18: goto L_72d5f8;
              case 0x1c: goto L_72d5fc;
              case 0x20: goto L_72d600;
              case 0x24: goto L_72d604;
              case 0x28: goto L_72d608;
              case 0x2c: goto L_72d60c;
              case 0x30: goto L_72d610;
              case 0x34: goto L_72d614;
              case 0x38: goto L_72d618;
              case 0x3c: goto L_72d61c;
              case 0x40: goto L_72d620;
              default: break;
          }
      }
      ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->x[9] = r9; ctx->x[10] = r10; recomp_dispatch(ctx, _tgt); return; }
L_72d620:
    ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; return;
}

// _ZN4CHID15FlushQueuedTextEv @ 0x72d668 (44 bytes)
A64_RECOMP_FN void recomp_g_72d668(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8 = ctx->x[8], r9 = ctx->x[9];
L_72d668:
    r8 = (g_recomp_game_base + 0x839000ULL);
L_72d66c:
    r9 = (g_recomp_game_base + 0x83a000ULL);
L_72d670:
    { uint64_t _a = (r8 + 0xa08ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72d674:
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
L_72d678:
    { uint64_t _a = (r9 + 0x2c8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
L_72d67c:
    { uint64_t _a = (r9 + (r8 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
L_72d680:
    if (r0 == 0) goto L_72d690;
L_72d684:
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72d688:
    { uint64_t _a = (r8 + 0x80ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
L_72d68c:
    { uint64_t _tgt = r1;
      if (_tgt >= g_recomp_game_base + 0x72d668ULL && _tgt < g_recomp_game_base + 0x72d694ULL) {
          switch (_tgt - (g_recomp_game_base + 0x72d668ULL)) {
              case 0x0: goto L_72d668;
              case 0x4: goto L_72d66c;
              case 0x8: goto L_72d670;
              case 0xc: goto L_72d674;
              case 0x10: goto L_72d678;
              case 0x14: goto L_72d67c;
              case 0x18: goto L_72d680;
              case 0x1c: goto L_72d684;
              case 0x20: goto L_72d688;
              case 0x24: goto L_72d68c;
              case 0x28: goto L_72d690;
              default: break;
          }
      }
      ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->x[9] = r9; recomp_dispatch(ctx, _tgt); return; }
L_72d690:
    ctx->x[0] = r0; ctx->x[1] = r1; return;
}

// _ZN4CHID16RemoveQueuedTextEv @ 0x72d694 (44 bytes)
A64_RECOMP_FN void recomp_g_72d694(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8 = ctx->x[8], r9 = ctx->x[9];
L_72d694:
    r8 = (g_recomp_game_base + 0x839000ULL);
L_72d698:
    r9 = (g_recomp_game_base + 0x83a000ULL);
L_72d69c:
    { uint64_t _a = (r8 + 0xa08ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72d6a0:
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
L_72d6a4:
    { uint64_t _a = (r9 + 0x2c8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
L_72d6a8:
    { uint64_t _a = (r9 + (r8 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
L_72d6ac:
    if (r0 == 0) goto L_72d6bc;
L_72d6b0:
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72d6b4:
    { uint64_t _a = (r8 + 0x88ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
L_72d6b8:
    { uint64_t _tgt = r1;
      if (_tgt >= g_recomp_game_base + 0x72d694ULL && _tgt < g_recomp_game_base + 0x72d6c0ULL) {
          switch (_tgt - (g_recomp_game_base + 0x72d694ULL)) {
              case 0x0: goto L_72d694;
              case 0x4: goto L_72d698;
              case 0x8: goto L_72d69c;
              case 0xc: goto L_72d6a0;
              case 0x10: goto L_72d6a4;
              case 0x14: goto L_72d6a8;
              case 0x18: goto L_72d6ac;
              case 0x1c: goto L_72d6b0;
              case 0x20: goto L_72d6b4;
              case 0x24: goto L_72d6b8;
              case 0x28: goto L_72d6bc;
              default: break;
          }
      }
      ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->x[9] = r9; recomp_dispatch(ctx, _tgt); return; }
L_72d6bc:
    ctx->x[0] = r0; ctx->x[1] = r1; return;
}

// _ZN4CHID19CheckForInputChangeEv @ 0x72d6c0 (2016 bytes)
A64_RECOMP_FN void recomp_g_72d6c0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0, r1 = ctx->x[1], r8, r9 = ctx->x[9], r10 = ctx->x[10], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r26 = ctx->x[26], r27 = ctx->x[27], r28 = ctx->x[28], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v8 = ctx->v[8];
    r_sp = ((r_sp - 0x90ULL));
    { uint64_t _a = (r_sp + 0x20ULL); a64_st_raw<uint64_t>(_a, v8.u64[0]); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r28); a64_st_raw<uint64_t>(_a + 8, r27); }
    { uint64_t _a = (r_sp + (80LL)); a64_st_raw<uint64_t>(_a, r26); a64_st_raw<uint64_t>(_a + 8, r25); }
    { uint64_t _a = (r_sp + (96LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (112LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (128LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x30ULL));
    r26 = (r_tp);
    r21 = (g_recomp_game_base + 0x839000ULL);
    r27 = (g_recomp_game_base + 0x83a000ULL);
    { uint64_t _a = (r26 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r21 + 0xa08ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    r22 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r_sp + 0x18ULL); a64_st_raw<uint64_t>(_a, r8); }
    { uint64_t _a = (r21 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r27 + 0x2c8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r27 = (_v); }
    { uint64_t _a = (r27 + (r8 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r22 + 0x110ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r22 = (_v); }
    if (r0 == 0) goto L_72d764;
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x30ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    if ((uint32_t)r0 == 0) goto L_72d764;
    { uint64_t _a = (r22 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U))) goto L_72d764;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7d32f0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    if (((int32_t)((uint32_t)r0) < (int32_t)(0x2U))) goto L_72d764;
    r19 = (uint64_t)(uint32_t)(0x1U);
L_72d740:
    r0 = (uint64_t)(uint32_t)((uint32_t)r19);
    r1 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7d7cf8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    if (((uint32_t)((uint32_t)r0) == (uint32_t)(0x2U))) goto L_72dddc;
    r19 = (uint64_t)(uint32_t)(((uint32_t)r19 + 0x1U));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7d32f0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    if (((int32_t)((uint32_t)r19) < (int32_t)((uint32_t)r0))) goto L_72d740;
L_72d764:
    { uint64_t _a = (r21 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint64_t>(_a, r26); }
    { uint64_t _a = (r27 + (r8 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    if (r0 == 0) goto L_72d788;
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x30ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    if (((uint32_t)((uint32_t)r0) == (uint32_t)(0x2U))) goto L_72d870;
L_72d788:
    { uint64_t _a = (r22 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U))) goto L_72d870;
    r0 = (uint64_t)(uint32_t)(0U);
    r1 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7d7cf8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    if (((uint32_t)((uint32_t)r0) != (uint32_t)(0x2U))) goto L_72d7b8;
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84d420ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    if (((uint32_t)((uint32_t)r0) == (uint32_t)(0x1U))) goto L_72d820;
L_72d7b8:
    r0 = (uint64_t)(uint32_t)(0x1U);
    r1 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7d7cf8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    if (((uint32_t)((uint32_t)r0) != (uint32_t)(0x2U))) goto L_72d7dc;
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84d420ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    if (((uint32_t)((uint32_t)r0) == (uint32_t)(0x1U))) goto L_72d820;
L_72d7dc:
    r0 = (uint64_t)(uint32_t)(0x2U);
    r1 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7d7cf8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    if (((uint32_t)((uint32_t)r0) != (uint32_t)(0x2U))) goto L_72d7fc;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84d420ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    if (((uint32_t)((uint32_t)r0) == (uint32_t)(0x1U))) goto L_72d820;
L_72d7fc:
    r0 = (uint64_t)(uint32_t)(0x3U);
    r1 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7d7cf8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    if (((uint32_t)((uint32_t)r0) != (uint32_t)(0x2U))) goto L_72d870;
    r0 = (uint64_t)(uint32_t)(0x3U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84d420ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    if (((uint32_t)((uint32_t)r0) != (uint32_t)(0x1U))) goto L_72d870;
L_72d820:
    { uint64_t _a = (r21 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r27 + (r8 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    if (r0 == 0) goto L_72d840;
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0xa0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    { uint64_t _a = (r21 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r27 + (r8 << 3)); a64_st<uint64_t>(_a, 0ULL); }
L_72d840:
    r9 = (g_recomp_game_base + 0x83e000ULL);
    r0 = (uint64_t)(uint32_t)(0x988U);
    r10 = (uint64_t)(uint32_t)(0xffffffffU);
    { uint64_t _a = (r9 + 0x118ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r9 + (r8 << 2)); a64_st<uint32_t>(_a, (uint32_t)r10); }
    r0 = a64_raw_new(r0);
    r20 = (r0);
    r1 = (g_recomp_game_base + 0x24c000ULL);
    r1 = ((r1 + 0x677ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84d6e0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    { uint64_t _a = (r21 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r27 + (r8 << 3)); a64_st<uint64_t>(_a, r20); }
L_72d870:
    r28 = (g_recomp_game_base + 0x83e000ULL);
    r26 = (uint64_t)(uint32_t)(0x3U);
    r23 = (uint64_t)(uint32_t)(0xfffffff5U);
    { uint64_t _a = (r28 + 0x118ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r28 = (_v); }
    r19 = (g_recomp_game_base + 0x24c000ULL);
    r19 = ((r19 + 0x677ULL));
    r24 = (uint64_t)(uint32_t)(0xffffffffU);
    r25 = (uint64_t)(uint32_t)(0x1U);
    r26 = (uint64_t)(uint32_t)(((uint32_t)r26 & 0xffffU) | 0x4000000U);
    goto L_72d8c4;
L_72d898:
    r0 = (uint64_t)(uint32_t)(0x988U);
    r0 = a64_raw_new(r0);
    r20 = (r0);
    r1 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84d6e0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
L_72d8ac:
    { uint64_t _a = (r21 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r27 + (r8 << 3)); a64_st<uint64_t>(_a, r20); }
L_72d8b4:
    { uint64_t _a = (r22 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
L_72d8b8:
    r23 = (uint64_t)(uint32_t)(((uint32_t)r23 + 0x1U));
    if (((uint32_t)((uint32_t)r23) == (uint32_t)(0x59U))) goto L_72d9c0;
L_72d8c4:
    r20 = (uint64_t)(uint32_t)(((uint32_t)r23 + 0xbU));
    r0 = (uint64_t)(uint32_t)((uint32_t)r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7d7f18(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    if ((uint32_t)r0 == 0) goto L_72d8b8;
    if (((uint32_t)((uint32_t)r23) > (uint32_t)(0x1U))) goto L_72d920;
    { uint64_t _a = (r21 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r27 + (r8 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r28 + (r8 << 2)); a64_st<uint32_t>(_a, (uint32_t)r24); }
    if (r0 == 0) goto L_72d898;
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x30ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    { uint64_t _a = (r21 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { bool _fc = ((uint32_t)((uint32_t)r0) != (uint32_t)(0x2U)); { uint64_t _a = (r27 + (r8 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); } if (_fc) goto L_72d9a4; }
    if (r0 == 0) goto L_72d8b4;
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0xa0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r20 = (0ULL);
    goto L_72d8ac;
L_72d920:
    if (((uint32_t)((uint32_t)r20) > (uint32_t)(0x1aU))) goto L_72d934;
    r8 = (uint64_t)(uint32_t)(((uint32_t)r25 << ((uint32_t)r20 & 31U)));
    if ((((uint32_t)((uint32_t)r8) & (uint32_t)((uint32_t)r26)) != 0)) goto L_72d8b8;
L_72d934:
    { uint64_t _a = (r21 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r27 + (r8 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    if (r0 == 0) goto L_72d954;
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x30ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    if (((uint32_t)((uint32_t)r0) == (uint32_t)(0x2U))) goto L_72d8b8;
L_72d954:
    { uint64_t _a = (r22 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U))) goto L_72d8b8;
    { uint64_t _a = (r21 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r27 + (r8 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    if (r0 == 0) goto L_72d980;
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0xa0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    { uint64_t _a = (r21 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r27 + (r8 << 3)); a64_st<uint64_t>(_a, 0ULL); }
L_72d980:
    r0 = (uint64_t)(uint32_t)(0x988U);
    { uint64_t _a = (r28 + (r8 << 2)); a64_st<uint32_t>(_a, (uint32_t)r24); }
    r0 = a64_raw_new(r0);
    r20 = (r0);
    r1 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84d6e0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    { uint64_t _a = (r21 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r27 + (r8 << 3)); a64_st<uint64_t>(_a, r20); }
    goto L_72d8b8;
L_72d9a4:
    if (r0 == 0) goto L_72d898;
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0xa0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    { uint64_t _a = (r21 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r27 + (r8 << 3)); a64_st<uint64_t>(_a, 0ULL); }
    goto L_72d898;
L_72d9c0:
    v8.u128 = 0; v8.u32[0] = 0x3f400000U;
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r26 = (_v); }
    r19 = (0ULL);
    r21 = (g_recomp_game_base + 0x25c000ULL);
    r21 = ((r21 + 0x32bULL));
    r22 = (g_recomp_game_base + 0x248000ULL);
    r22 = ((r22 + 0x7c8ULL));
    r23 = (g_recomp_game_base + 0x251000ULL);
    r23 = ((r23 + 0xb2fULL));
    r20 = (uint64_t)(uint32_t)(0xffffffffU);
    r24 = (g_recomp_game_base + 0x24e000ULL);
    r24 = ((r24 + 0x34dULL));
    goto L_72da00;
L_72d9f4:
    r19 = ((r19 + 0x1ULL));
    if (((uint64_t)(r19) == (uint64_t)(0x4ULL))) goto L_72de0c;
L_72da00:
    r1 = ((r_sp + 0x14ULL));
    r0 = (uint64_t)(uint32_t)((uint32_t)r19);
    { uint64_t _a = (r_sp + 0x14ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r20); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x840240ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    { uint64_t _a = (r27 + (r19 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    if (!(((r0 >> 0) & 1ULL))) goto L_72dca0;
    if (r8 == 0) goto L_72da2c;
    { uint64_t _a = (r_sp + 0x14ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r28 + (r19 << 2)); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) == (uint32_t)((uint32_t)r9))) goto L_72dd88;
L_72da2c:
    r0 = (uint64_t)(uint32_t)((uint32_t)r19);
    r1 = (uint64_t)(uint32_t)(0x40U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7d17b4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    { uint32_t _u = v0.u32[0] & 0x7fffffffU; v0.u128 = 0; v0.u32[0] = _u; }
    if (((v0.f32[0]) > (v8.f32[0]))) goto L_72dabc;
    r0 = (uint64_t)(uint32_t)((uint32_t)r19);
    r1 = (uint64_t)(uint32_t)(0x41U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7d17b4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    { uint32_t _u = v0.u32[0] & 0x7fffffffU; v0.u128 = 0; v0.u32[0] = _u; }
    if (((v0.f32[0]) > (v8.f32[0]))) goto L_72dabc;
    r0 = (uint64_t)(uint32_t)((uint32_t)r19);
    r1 = (uint64_t)(uint32_t)(0x42U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7d17b4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    { uint32_t _u = v0.u32[0] & 0x7fffffffU; v0.u128 = 0; v0.u32[0] = _u; }
    if (((v0.f32[0]) > (v8.f32[0]))) goto L_72dabc;
    r0 = (uint64_t)(uint32_t)((uint32_t)r19);
    r1 = (uint64_t)(uint32_t)(0x43U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7d17b4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    { uint32_t _u = v0.u32[0] & 0x7fffffffU; v0.u128 = 0; v0.u32[0] = _u; }
    if (((v0.f32[0]) > (v8.f32[0]))) goto L_72dabc;
    r0 = (uint64_t)(uint32_t)((uint32_t)r19);
    r1 = (uint64_t)(uint32_t)(0x44U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7d17b4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    { uint32_t _u = v0.u32[0] & 0x7fffffffU; v0.u128 = 0; v0.u32[0] = _u; }
    if (((v0.f32[0]) > (v8.f32[0]))) goto L_72dabc;
    r0 = (uint64_t)(uint32_t)((uint32_t)r19);
    r1 = (uint64_t)(uint32_t)(0x45U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7d17b4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    { uint32_t _u = v0.u32[0] & 0x7fffffffU; v0.u128 = 0; v0.u32[0] = _u; }
    if (!((v0.f32[0]) > (v8.f32[0]))) goto L_72ddd4;
L_72dabc:
    r25 = (uint64_t)(uint32_t)(0U);
L_72dac0:
    r0 = (uint64_t)(uint32_t)((uint32_t)r19);
    r1 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7d7fc4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    if ((uint32_t)r25 == 0) goto L_72dc44;
    r8 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xfffffffeU));
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x2U))) goto L_72dc44;
    r0 = (uint64_t)(uint32_t)((uint32_t)r19);
    r1 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7d7fc4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r8 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xfffffffeU));
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x2U))) goto L_72dc44;
    r0 = (uint64_t)(uint32_t)((uint32_t)r19);
    r1 = (uint64_t)(uint32_t)(0x2U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7d7fc4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r8 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xfffffffeU));
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x2U))) goto L_72dc44;
    r0 = (uint64_t)(uint32_t)((uint32_t)r19);
    r1 = (uint64_t)(uint32_t)(0x3U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7d7fc4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r8 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xfffffffeU));
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x2U))) goto L_72dc44;
    r0 = (uint64_t)(uint32_t)((uint32_t)r19);
    r1 = (uint64_t)(uint32_t)(0x4U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7d7fc4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r8 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xfffffffeU));
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x2U))) goto L_72dc44;
    r0 = (uint64_t)(uint32_t)((uint32_t)r19);
    r1 = (uint64_t)(uint32_t)(0x5U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7d7fc4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r8 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xfffffffeU));
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x2U))) goto L_72dc44;
    r0 = (uint64_t)(uint32_t)((uint32_t)r19);
    r1 = (uint64_t)(uint32_t)(0x6U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7d7fc4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r8 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xfffffffeU));
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x2U))) goto L_72dc44;
    r0 = (uint64_t)(uint32_t)((uint32_t)r19);
    r1 = (uint64_t)(uint32_t)(0x7U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7d7fc4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r8 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xfffffffeU));
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x2U))) goto L_72dc44;
    r0 = (uint64_t)(uint32_t)((uint32_t)r19);
    r1 = (uint64_t)(uint32_t)(0x8U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7d7fc4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r8 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xfffffffeU));
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x2U))) goto L_72dc44;
    r0 = (uint64_t)(uint32_t)((uint32_t)r19);
    r1 = (uint64_t)(uint32_t)(0x9U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7d7fc4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r8 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xfffffffeU));
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x2U))) goto L_72dc44;
    r0 = (uint64_t)(uint32_t)((uint32_t)r19);
    r1 = (uint64_t)(uint32_t)(0xaU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7d7fc4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r8 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xfffffffeU));
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x2U))) goto L_72dc44;
    r0 = (uint64_t)(uint32_t)((uint32_t)r19);
    r1 = (uint64_t)(uint32_t)(0xbU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7d7fc4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r8 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xfffffffeU));
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x2U))) goto L_72dc44;
    r0 = (uint64_t)(uint32_t)((uint32_t)r19);
    r1 = (uint64_t)(uint32_t)(0xcU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7d7fc4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r8 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xfffffffeU));
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x2U))) goto L_72dc44;
    r0 = (uint64_t)(uint32_t)((uint32_t)r19);
    r1 = (uint64_t)(uint32_t)(0xdU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7d7fc4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r8 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xfffffffeU));
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x2U))) goto L_72dc44;
    r0 = (uint64_t)(uint32_t)((uint32_t)r19);
    r1 = (uint64_t)(uint32_t)(0xeU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7d7fc4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r8 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xfffffffeU));
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x2U))) goto L_72dc44;
    r0 = (uint64_t)(uint32_t)((uint32_t)r19);
    r1 = (uint64_t)(uint32_t)(0xfU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7d7fc4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r8 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xfffffffeU));
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x2U))) goto L_72dd88;
L_72dc44:
    { uint64_t _a = (r27 + (r19 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    if (r0 == 0) goto L_72dc5c;
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0xa0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    { uint64_t _a = (r27 + (r19 << 3)); a64_st<uint64_t>(_a, 0ULL); }
L_72dc5c:
    { uint64_t _a = (r_sp + 0x14ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r8) <= (int32_t)(0x7U))) goto L_72dce0;
    if (((int32_t)((uint32_t)r8) > (int32_t)(0xbU))) goto L_72dd14;
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x8U))) goto L_72ddbc;
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x9U))) goto L_72dda4;
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0xaU))) goto L_72dd80;
    r0 = (uint64_t)(uint32_t)(0x28U);
    r0 = a64_raw_new(r0);
    r25 = (r0);
    r1 = (r24);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84d6e8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    goto L_72dd7c;
L_72dca0:
    if (r8 == 0) goto L_72dd88;
    r1 = ((r_sp + 0x14ULL));
    r0 = (uint64_t)(uint32_t)((uint32_t)r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x840240ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    if (((r0 >> 0) & 1ULL)) goto L_72dd88;
    { uint64_t _a = (r28 + (r19 << 2)); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((((uint32_t)((uint32_t)r8) + (uint32_t)(0x1U)) == 0)) goto L_72dd88;
    { uint64_t _a = (r27 + (r19 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    if (r0 == 0) goto L_72dcd8;
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0xa0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    { uint64_t _a = (r27 + (r19 << 3)); a64_st<uint64_t>(_a, 0ULL); }
L_72dcd8:
    { uint64_t _a = (r28 + (r19 << 2)); a64_st<uint32_t>(_a, (uint32_t)r20); }
    goto L_72dd88;
L_72dce0:
    if (((int32_t)((uint32_t)r8) <= (int32_t)(0x4U))) goto L_72dd38;
    r9 = (uint64_t)(uint32_t)(((uint32_t)r8 - 0x5U));
    if (((uint32_t)((uint32_t)r9) < (uint32_t)(0x2U))) goto L_72dd68;
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x7U))) goto L_72dd80;
    r0 = (uint64_t)(uint32_t)(0x28U);
    r0 = a64_raw_new(r0);
    r25 = (r0);
    r1 = (r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84d1e0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    goto L_72dd7c;
L_72dd14:
    r9 = (uint64_t)(uint32_t)(((uint32_t)r8 - 0xcU));
    if (((uint32_t)((uint32_t)r9) >= (uint32_t)(0x2U))) goto L_72dd60;
    r0 = (uint64_t)(uint32_t)(0x28U);
    r0 = a64_raw_new(r0);
    r25 = (r0);
    r1 = (r22);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84d710ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    goto L_72dd7c;
L_72dd38:
    if ((uint32_t)r8 == 0) goto L_72dd68;
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x4U))) goto L_72dd80;
    r0 = (uint64_t)(uint32_t)(0x28U);
    r0 = a64_raw_new(r0);
    r25 = (r0);
    r1 = (g_recomp_game_base + 0x245000ULL);
    r1 = ((r1 + 0xcf9ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84d1e0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    goto L_72dd7c;
L_72dd60:
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0xeU))) goto L_72dd80;
L_72dd68:
    r0 = (uint64_t)(uint32_t)(0x28U);
    r0 = a64_raw_new(r0);
    r25 = (r0);
    r1 = (r22);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84d720ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
L_72dd7c:
    { uint64_t _a = (r27 + (r19 << 3)); a64_st<uint64_t>(_a, r25); }
L_72dd80:
    { uint64_t _a = (r_sp + 0x14ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r28 + (r19 << 2)); a64_st<uint32_t>(_a, (uint32_t)r8); }
L_72dd88:
    { uint64_t _a = (r27 + (r19 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    if (r0 == 0) goto L_72d9f4;
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r1 = (uint64_t)(uint32_t)((uint32_t)r19);
    { uint64_t _a = (r8 + 0x38ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    goto L_72d9f4;
L_72dda4:
    r0 = (uint64_t)(uint32_t)(0x28U);
    r0 = a64_raw_new(r0);
    r25 = (r0);
    r1 = (r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84d6f8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    goto L_72dd7c;
L_72ddbc:
    r0 = (uint64_t)(uint32_t)(0x28U);
    r0 = a64_raw_new(r0);
    r25 = (r0);
    r1 = (r23);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84d6a0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    goto L_72dd7c;
L_72ddd4:
    r25 = (uint64_t)(uint32_t)(0x1U);
    goto L_72dac0;
L_72dddc:
    { uint64_t _a = (r21 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r27 + (r8 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    if (r0 == 0) goto L_72ddfc;
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0xa0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    { uint64_t _a = (r21 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r27 + (r8 << 3)); a64_st<uint64_t>(_a, 0ULL); }
L_72ddfc:
    r9 = (g_recomp_game_base + 0x83e000ULL);
    r10 = (uint64_t)(uint32_t)(0xffffffffU);
    { uint64_t _a = (r9 + 0x118ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r9 + (r8 << 2)); a64_st<uint32_t>(_a, (uint32_t)r10); }
L_72de0c:
    { uint64_t _a = (r26 + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x18ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_72de9c;
    { uint64_t _a = (r_sp + (128LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x20ULL); A64VReg _v = a64_ld_v64_raw(_a); v8 = _v; }
    { uint64_t _a = (r_sp + (112LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (96LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r26 = (_v1); r25 = (_v2); }
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r28 = (_v1); r27 = (_v2); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x90ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[27] = r27; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[8] = v8; return;
    goto L_72de70;
    goto L_72de70;
    goto L_72de60;
    goto L_72de60;
    goto L_72de60;
    goto L_72de60;
    goto L_72de60;
    goto L_72de60;
L_72de60:
    r19 = (r0);
    r0 = (r25);
    r1 = (uint64_t)(uint32_t)(0x28U);
    goto L_72de7c;
L_72de70:
    r19 = (r0);
    r0 = (r20);
    r1 = (uint64_t)(uint32_t)(0x988U);
L_72de7c:
    a64_raw_free(r0);
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x18ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_72de9c;
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7f0b18(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
L_72de9c:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[27] = r27; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[8] = v8;
}

// _ZN4CHID12GetInputTypeEv @ 0x72dea0 (44 bytes)
A64_RECOMP_FN void recomp_g_72dea0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8 = ctx->x[8], r9 = ctx->x[9];
L_72dea0:
    r8 = (g_recomp_game_base + 0x839000ULL);
L_72dea4:
    r9 = (g_recomp_game_base + 0x83a000ULL);
L_72dea8:
    { uint64_t _a = (r8 + 0xa08ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72deac:
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
L_72deb0:
    { uint64_t _a = (r9 + 0x2c8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
L_72deb4:
    { uint64_t _a = (r9 + (r8 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
L_72deb8:
    if (r0 == 0) goto L_72dec8;
L_72debc:
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72dec0:
    { uint64_t _a = (r8 + 0x30ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
L_72dec4:
    { uint64_t _tgt = r1;
      if (_tgt >= g_recomp_game_base + 0x72dea0ULL && _tgt < g_recomp_game_base + 0x72deccULL) {
          switch (_tgt - (g_recomp_game_base + 0x72dea0ULL)) {
              case 0x0: goto L_72dea0;
              case 0x4: goto L_72dea4;
              case 0x8: goto L_72dea8;
              case 0xc: goto L_72deac;
              case 0x10: goto L_72deb0;
              case 0x14: goto L_72deb4;
              case 0x18: goto L_72deb8;
              case 0x1c: goto L_72debc;
              case 0x20: goto L_72dec0;
              case 0x24: goto L_72dec4;
              case 0x28: goto L_72dec8;
              default: break;
          }
      }
      ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->x[9] = r9; recomp_dispatch(ctx, _tgt); return; }
L_72dec8:
    ctx->x[0] = r0; ctx->x[1] = r1; return;
}

// _ZN4CHID25InternalCacheAnalogValuesEj @ 0x72decc (4 bytes)
A64_RECOMP_FN void recomp_g_72decc(A64Ctx * __restrict ctx) {
    (void)ctx;
    return;
}

// _ZN4CHID20InternalDrawHelpIconEPKc10HIDMappingfffib @ 0x72ded0 (4 bytes)
A64_RECOMP_FN void recomp_g_72ded0(A64Ctx * __restrict ctx) {
    (void)ctx;
    return;
}

// _ZN4CHIDD2Ev @ 0x72dedc (4 bytes)
A64_RECOMP_FN void recomp_g_72dedc(A64Ctx * __restrict ctx) {
    (void)ctx;
    return;
}

// _ZN4CHIDD0Ev @ 0x72dee0 (4 bytes)
A64_RECOMP_FN void recomp_g_72dee0(A64Ctx * __restrict ctx) {
    (void)ctx;
    __builtin_trap();
}

// _ZN12CHIDJoystickC2EPKc @ 0x72df04 (184 bytes)
A64_RECOMP_FN void recomp_g_72df04(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8 = ctx->x[8], r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r20 = (r1);
    r19 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_728f3c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    r8 = (g_recomp_game_base + 0x83d000ULL);
    r22 = (r19);
    { uint64_t _a = (r8 + 0xd00ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r22 + (8LL)); a64_st<uint64_t>(_a, 0ULL); r22 = (r22 + (8LL)); }
    { uint64_t _a = (r19 + 0x10ULL); a64_st<uint64_t>(_a, 0ULL); }
    r8 = ((r8 + 0x10ULL));
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint64_t>(_a, r8); }
    r0 = ((r19 + 0x18ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_5f6adc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    r8 = (g_recomp_game_base + 0x83e000ULL);
    r9 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r8 + 0x120ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r9); }
    if (r20 == 0) goto L_72df74;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_500624(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    r21 = (r0);
    r0 = ((r19 + 0x18ULL));
    r1 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_5f6b44(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    r0 = (r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_500bac(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
L_72df74:
    { uint64_t _a = (r19 + 0x20ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[29] = r29; ctx->x[30] = r30; return;
    r20 = (r0);
    goto L_72df9c;
    r20 = (r0);
    r0 = ((r19 + 0x18ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_5f6ae4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
L_72df9c:
    { uint64_t _a = (r19 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r19 + 0xcULL); a64_st<uint32_t>(_a, 0U); }
    if (r0 == 0) goto L_72dfb0;
    a64_raw_free(r0);
    { uint64_t _a = (r19 + 0x10ULL); a64_st<uint64_t>(_a, 0ULL); }
L_72dfb0:
    r0 = (r20);
    { uint64_t _a = (r22 + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_7f0b18(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _ZN12CHIDJoystick20InternalDrawHelpIconEPKc10HIDMappingfffib @ 0x72dfbc (252 bytes)
A64_RECOMP_FN void recomp_g_72dfbc(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r8, r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1], v2 = ctx->v[2], v3 = ctx->v[3], v4 = ctx->v[4], v5 = ctx->v[5], v6 = ctx->v[6], v7 = ctx->v[7], v8 = ctx->v[8], v9 = ctx->v[9], v10 = ctx->v[10], v11 = ctx->v[11], v12 = ctx->v[12], v13 = ctx->v[13], v14 = ctx->v[14];
    r_sp = ((r_sp - 0x80ULL));
    { uint64_t _a = (r_sp + 0x20ULL); a64_st_raw<uint64_t>(_a, v14.u64[0]); }
    { uint64_t _a = (r_sp + (40LL)); a64_st_raw<uint64_t>(_a, v13.u64[0]); a64_st_raw<uint64_t>(_a + 8, v12.u64[0]); }
    { uint64_t _a = (r_sp + (56LL)); a64_st_raw<uint64_t>(_a, v11.u64[0]); a64_st_raw<uint64_t>(_a + 8, v10.u64[0]); }
    { uint64_t _a = (r_sp + (72LL)); a64_st_raw<uint64_t>(_a, v9.u64[0]); a64_st_raw<uint64_t>(_a + 8, v8.u64[0]); }
    { uint64_t _a = (r_sp + (88LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x68ULL); a64_st_raw<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + (112LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x58ULL));
    r21 = (r_tp);
    r20 = (r0);
    { uint64_t _a = (r21 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x18ULL); a64_st_raw<uint64_t>(_a, r8); }
    { uint64_t _a = (r20 + (24LL)); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (r20 + (24LL)); r8 = (_v); }
    if (r8 == 0) goto L_72e080;
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r19 = (uint64_t)(uint32_t)((uint32_t)r3);
    r3 = (uint64_t)(uint32_t)(((uint32_t)r4 & 0x1U));
    { uint32_t _u = v2.u32[0]; v10.u128 = 0; v10.u32[0] = _u; }
    { uint32_t _u = v1.u32[0]; v9.u128 = 0; v9.u32[0] = _u; }
    { uint32_t _u = v0.u32[0]; v8.u128 = 0; v8.u32[0] = _u; }
    { uint64_t _a = (r8 + 0xa8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5]; v6 = ctx->v[6]; v7 = ctx->v[7];
    { uint32_t _u = v0.u32[0]; v11.u128 = 0; v11.u32[0] = _u; }
    { uint32_t _u = v1.u32[0]; v12.u128 = 0; v12.u32[0] = _u; }
    r0 = ((r_sp + 0x4ULL));
    { float _r = (v8.f32[0] + v10.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v9.f32[0] + v10.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    r1 = (uint64_t)(uint32_t)(0xc0U);
    r2 = (uint64_t)(uint32_t)(0xc0U);
    r3 = (uint64_t)(uint32_t)(0xc0U);
    r4 = (uint64_t)(uint32_t)((uint32_t)r19);
    { uint32_t _u = v2.u32[0]; v13.u128 = 0; v13.u32[0] = _u; }
    { uint32_t _u = v3.u32[0]; v14.u128 = 0; v14.u32[0] = _u; }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint32_t>(_a, v0.u32[0]); a64_st_raw<uint32_t>(_a + 4, v9.u32[0]); }
    { uint64_t _a = (r_sp + (8LL)); a64_st_raw<uint32_t>(_a, v8.u32[0]); a64_st_raw<uint32_t>(_a + 4, v1.u32[0]); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5]; v6 = ctx->v[6]; v7 = ctx->v[7];
    { uint32_t _u = v11.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    { uint32_t _u = v14.u32[0]; v1.u128 = 0; v1.u32[0] = _u; }
    r1 = ((r_sp + 0x8ULL));
    { uint32_t _u = v13.u32[0]; v2.u128 = 0; v2.u32[0] = _u; }
    { uint32_t _u = v14.u32[0]; v3.u128 = 0; v3.u32[0] = _u; }
    r2 = ((r_sp + 0x4ULL));
    { uint32_t _u = v11.u32[0]; v4.u128 = 0; v4.u32[0] = _u; }
    { uint32_t _u = v12.u32[0]; v5.u128 = 0; v5.u32[0] = _u; }
    r0 = (r20);
    { uint32_t _u = v13.u32[0]; v6.u128 = 0; v6.u32[0] = _u; }
    { uint32_t _u = v12.u32[0]; v7.u128 = 0; v7.u32[0] = _u; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; recomp_g_5f7908(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5]; v6 = ctx->v[6]; v7 = ctx->v[7];
L_72e080:
    { uint64_t _a = (r21 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x18ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_72e0b4;
    { uint64_t _a = (r_sp + (112LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x68ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = (r_sp + (88LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    { uint64_t _a = (r_sp + 0x20ULL); A64VReg _v = a64_ld_v64_raw(_a); v14 = _v; }
    { uint64_t _a = (r_sp + (72LL)); A64VReg _v1 = a64_ld_v64_raw(_a); A64VReg _v2 = a64_ld_v64_raw(_a + 8); v9 = _v1; v8 = _v2; }
    { uint64_t _a = (r_sp + (56LL)); A64VReg _v1 = a64_ld_v64_raw(_a); A64VReg _v2 = a64_ld_v64_raw(_a + 8); v11 = _v1; v10 = _v2; }
    { uint64_t _a = (r_sp + (40LL)); A64VReg _v1 = a64_ld_v64_raw(_a); A64VReg _v2 = a64_ld_v64_raw(_a + 8); v13 = _v1; v12 = _v2; }
    r_sp = ((r_sp + 0x80ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; ctx->v[8] = v8; ctx->v[9] = v9; ctx->v[10] = v10; ctx->v[11] = v11; ctx->v[12] = v12; ctx->v[13] = v13; ctx->v[14] = v14; return;
L_72e0b4:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5]; v6 = ctx->v[6]; v7 = ctx->v[7];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; ctx->v[8] = v8; ctx->v[9] = v9; ctx->v[10] = v10; ctx->v[11] = v11; ctx->v[12] = v12; ctx->v[13] = v13; ctx->v[14] = v14;
}

// _ZN12CHIDJoystick18InternalImplementsE10HIDMapping @ 0x72e108 (60 bytes)
A64_RECOMP_FN void recomp_g_72e108(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9 = ctx->x[9], r10 = ctx->x[10];
    { uint64_t _a = (r0 + 0xcULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_72e13c;
    { uint64_t _a = (r0 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
    r9 = ((r8 - 0x1ULL));
    r8 = ((r10 + 0x4ULL));
L_72e11c:
    { uint64_t _a = r8; uint32_t _v = a64_ld<uint32_t>(_a); r8 = (r8 + (20LL)); r10 = (uint64_t)(uint32_t)(_v); }
    (void)(fl.subs32((uint32_t)r10, (uint32_t)r1));
    r0 = (uint64_t)(uint32_t)(fl.cond(1) ? (0U) : ((0U + 1U)));
    if (fl.cond(0)) goto L_72e138;
    r10 = (r9);
    r9 = ((r9 - 0x1ULL));
    if (r10 != 0) goto L_72e11c;
L_72e138:
    ctx->x[0] = r0; return;
L_72e13c:
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->x[0] = r0; return;
}

// _ZN12CHIDJoystick16InternalReplacesE10HIDMapping @ 0x72e144 (112 bytes)
A64_RECOMP_FN void recomp_g_72e144(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8 = ctx->x[8], r9 = ctx->x[9];
L_72e144:
    r8 = (g_recomp_game_base + 0x837000ULL);
L_72e148:
    { uint64_t _a = (r8 + 0x8d8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72e14c:
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
L_72e150:
    if (((r8 >> 0) & 1ULL)) goto L_72e1a0;
L_72e154:
    r8 = (uint64_t)(uint32_t)(((uint32_t)r1 - 0xcU));
L_72e158:
    (void)(fl.subs32((uint32_t)r8, 0x35U));
L_72e15c:
    if (fl.cond(8)) goto L_72e180;
L_72e160:
    r9 = (uint64_t)(uint32_t)(0x1U);
L_72e164:
    r8 = ((r9 << (r8 & 63U)));
L_72e168:
    r9 = (0x42fULL);
L_72e16c:
    r9 = ((r9 & 0xffffffff0000ffffULL) | 0xf0c00000ULL);
L_72e170:
    r9 = ((r9 & 0xffff0000ffffffffULL) | 0xf04300000000ULL);
L_72e174:
    r9 = ((r9 & 0xffffffffffffULL) | 0x3c000000000000ULL);
L_72e178:
    (void)(fl.logic64((r8 & r9)));
L_72e17c:
    if (fl.cond(1)) goto L_72e1a0;
L_72e180:
    r8 = (uint64_t)(uint32_t)(((uint32_t)r1 - 0x47U));
L_72e184:
    (void)(fl.subs32((uint32_t)r8, 0xdU));
L_72e188:
    if (fl.cond(8)) goto L_72e1a8;
L_72e18c:
    r9 = (uint64_t)(uint32_t)(0x1U);
L_72e190:
    r8 = (uint64_t)(uint32_t)(((uint32_t)r9 << ((uint32_t)r8 & 31U)));
L_72e194:
    r9 = (uint64_t)(uint32_t)(0x31ffU);
L_72e198:
    (void)(fl.logic32(((uint32_t)r8 & (uint32_t)r9)));
L_72e19c:
    if (fl.cond(0)) goto L_72e1a8;
L_72e1a0:
    r0 = (uint64_t)(uint32_t)(0U);
L_72e1a4:
    ctx->x[0] = r0; ctx->x[2] = r2; return;
L_72e1a8:
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_72e1ac:
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r2 = (_v); }
L_72e1b0:
    { uint64_t _tgt = r2;
      if (_tgt >= g_recomp_game_base + 0x72e144ULL && _tgt < g_recomp_game_base + 0x72e1b4ULL) {
          switch (_tgt - (g_recomp_game_base + 0x72e144ULL)) {
              case 0x0: goto L_72e144;
              case 0x4: goto L_72e148;
              case 0x8: goto L_72e14c;
              case 0xc: goto L_72e150;
              case 0x10: goto L_72e154;
              case 0x14: goto L_72e158;
              case 0x18: goto L_72e15c;
              case 0x1c: goto L_72e160;
              case 0x20: goto L_72e164;
              case 0x24: goto L_72e168;
              case 0x28: goto L_72e16c;
              case 0x2c: goto L_72e170;
              case 0x30: goto L_72e174;
              case 0x34: goto L_72e178;
              case 0x38: goto L_72e17c;
              case 0x3c: goto L_72e180;
              case 0x40: goto L_72e184;
              case 0x44: goto L_72e188;
              case 0x48: goto L_72e18c;
              case 0x4c: goto L_72e190;
              case 0x50: goto L_72e194;
              case 0x54: goto L_72e198;
              case 0x58: goto L_72e19c;
              case 0x5c: goto L_72e1a0;
              case 0x60: goto L_72e1a4;
              case 0x64: goto L_72e1a8;
              case 0x68: goto L_72e1ac;
              case 0x6c: goto L_72e1b0;
              default: break;
          }
      }
      ctx->x[0] = r0; ctx->x[2] = r2; ctx->x[8] = r8; ctx->x[9] = r9; recomp_dispatch(ctx, _tgt); return; }
}

// _ZN12CHIDJoystick25InternalCacheAnalogValuesEj @ 0x72e1b4 (344 bytes)
A64_RECOMP_FN void recomp_g_72e1b4(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v8 = ctx->v[8];
    { uint64_t _a = (r0 + 0xcULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_72e308;
    { uint64_t _a = (r_sp + (-64LL)); a64_st_raw<uint64_t>(_a, v8.u64[0]); r_sp = (r_sp + (-64LL)); }
    { uint64_t _a = (r_sp + (8LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x18ULL); a64_st_raw<uint64_t>(_a, r23); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x8ULL));
    v8.u128 = 0; v8.u32[0] = 0x3f000000U;
    r19 = (r0);
    r20 = (uint64_t)(uint32_t)((uint32_t)r1);
    r21 = (0ULL);
    r22 = (0ULL);
    r23 = (uint64_t)(uint32_t)(0x1U);
    goto L_72e21c;
L_72e1f0:
    { uint64_t _a = (r8 + r21); uint32_t _v = a64_ld<uint32_t>(_a); r1 = (uint64_t)(uint32_t)(_v); }
    r0 = (uint64_t)(uint32_t)((uint32_t)r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7d17b4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    { uint64_t _a = (r19 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r8 = ((r8 + r21));
    { uint64_t _a = (r8 + 0xcULL); a64_st<uint32_t>(_a, v0.u32[0]); }
L_72e208:
    { uint64_t _a = (r19 + 0xcULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r22 = ((r22 + 0x1ULL));
    r21 = ((r21 + 0x14ULL));
    if (((uint64_t)(r22) >= (uint64_t)(r8))) goto L_72e2f4;
L_72e21c:
    { uint64_t _a = (r19 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + r21); uint32_t _v = a64_ld<uint32_t>(_a); r1 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r1) > (int32_t)(0xfU))) goto L_72e24c;
    r0 = (uint64_t)(uint32_t)((uint32_t)r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7d7fc4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    if ((uint32_t)r0 != 0) goto L_72e24c;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x83ef90ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    { float _r = (float)v0.f64[0]; v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r19 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r8 = ((r8 + r21));
    { uint64_t _a = (r8 + 0x10ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
L_72e24c:
    { uint64_t _a = (r19 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + r21); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r9) < (int32_t)(0x10U))) goto L_72e208;
    r8 = ((r8 + r21));
    { uint64_t _a = (r8 + 0x8ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    { uint64_t _a = (r19 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r8 = ((r8 + r21));
    { uint64_t _a = (r8 + 0x9ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    { uint64_t _a = (r19 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r8 = ((r8 + r21));
    { uint64_t _a = (r8 + 0xcULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    if (!((v0.f32[0]) > (v8.f32[0]))) goto L_72e2b8;
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r1 = (uint64_t)(uint32_t)(_v); }
    r0 = (uint64_t)(uint32_t)((uint32_t)r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7d17b4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    if (!((v0.f32[0]) < (v8.f32[0]))) goto L_72e2b8;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x83ef90ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    { float _r = (float)v0.f64[0]; v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r19 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r8 = ((r8 + r21));
    { uint64_t _a = (r8 + 0x10ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    { uint64_t _a = (r19 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r8 = ((r8 + r21));
    { uint64_t _a = (r8 + 0x9ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r23); }
L_72e2b8:
    { uint64_t _a = (r19 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r9 = ((r8 + r21));
    { uint64_t _a = (r9 + 0xcULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    if (!((v0.f32[0]) < (v8.f32[0]))) goto L_72e1f0;
    { uint64_t _a = (r9 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r1 = (uint64_t)(uint32_t)(_v); }
    r0 = (uint64_t)(uint32_t)((uint32_t)r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7d17b4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    { bool _fc = !((v0.f32[0]) > (v8.f32[0])); { uint64_t _a = (r19 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); } if (_fc) goto L_72e1f0; }
    r8 = ((r8 + r21));
    { uint64_t _a = (r8 + 0x8ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r23); }
    { uint64_t _a = (r19 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    goto L_72e1f0;
L_72e2f4:
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x18ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r23 = (_v); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (8LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    { uint64_t _a = r_sp; A64VReg _v = a64_ld_v64_raw(_a); r_sp = (r_sp + (64LL)); v8 = _v; }
L_72e308:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[8] = v8; return;
}

// _ZN12CHIDJoystick22InternalIsDoubleTappedE10HIDMapping @ 0x72e30c (296 bytes)
A64_RECOMP_FN void recomp_g_72e30c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9 = ctx->x[9], r10 = ctx->x[10], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1], v8 = ctx->v[8], v9 = ctx->v[9];
    { uint64_t _a = (r0 + 0xcULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_72e42c;
    { uint64_t _a = (r_sp + (-80LL)); a64_st_raw<uint64_t>(_a, v9.u64[0]); a64_st_raw<uint64_t>(_a + 8, v8.u64[0]); r_sp = (r_sp + (-80LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x20ULL); a64_st_raw<uint64_t>(_a, r23); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x10ULL));
    r8 = (g_recomp_game_base + 0x23d000ULL);
    v8.u128 = 0; v8.u32[0] = 0x3f000000U;
    r22 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r22 + 0xa08ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r22 = (_v); }
    { uint64_t _a = (r8 + 0xff8ULL); A64VReg _v = a64_ld_v64_raw(_a); v9 = _v; }
    r19 = (r0);
    r20 = (uint64_t)(uint32_t)((uint32_t)r1);
    r21 = (0ULL);
    r23 = (0ULL);
    goto L_72e368;
L_72e354:
    { uint64_t _a = (r19 + 0xcULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r23 = ((r23 + 0x1ULL));
    r21 = ((r21 + 0x14ULL));
    if (((uint64_t)(r23) >= (uint64_t)(r8))) goto L_72e410;
L_72e368:
    { uint64_t _a = (r19 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r9 = ((r8 + r21));
    { uint64_t _a = (r9 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r10) != (uint32_t)((uint32_t)r20))) goto L_72e354;
    { uint64_t _a = (r9 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r1 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r1) > (int32_t)(0xfU))) goto L_72e3bc;
    { uint64_t _a = (r22 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_7d7fc4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1];
    if ((uint32_t)r0 == 0) goto L_72e39c;
    { uint64_t _a = (r19 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    goto L_72e3bc;
L_72e39c:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_call_got(ctx, g_recomp_game_base, 0x83ef90ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1];
    { uint64_t _a = (r19 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r9 = ((r8 + r21));
    { uint64_t _a = (r9 + 0x10ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { double _r = (double)v1.f32[0]; v1.u128 = 0; v1.f64[0] = _r; }
    { double _r = (v0.f64[0] - v1.f64[0]); v0.u128 = 0; v0.f64[0] = _r; }
    if (((v0.f64[0]) < (v9.f64[0]))) goto L_72e408;
L_72e3bc:
    { uint64_t _a = (r8 + r21); uint32_t _v = a64_ld<uint32_t>(_a); r1 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r1) < (int32_t)(0x10U))) goto L_72e354;
    r8 = ((r8 + r21));
    { uint64_t _a = (r8 + 0xcULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    if (!((v0.f32[0]) > (v8.f32[0]))) goto L_72e354;
    { uint64_t _a = (r22 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_7d17b4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1];
    if (!((v0.f32[0]) < (v8.f32[0]))) goto L_72e354;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_call_got(ctx, g_recomp_game_base, 0x83ef90ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1];
    { uint64_t _a = (r19 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r8 = ((r8 + r21));
    { uint64_t _a = (r8 + 0x10ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { double _r = (double)v1.f32[0]; v1.u128 = 0; v1.f64[0] = _r; }
    { double _r = (v0.f64[0] - v1.f64[0]); v0.u128 = 0; v0.f64[0] = _r; }
    if (!((v0.f64[0]) < (v9.f64[0]))) goto L_72e354;
L_72e408:
    r0 = (uint64_t)(uint32_t)(0x1U);
    goto L_72e414;
L_72e410:
    r0 = (uint64_t)(uint32_t)(0U);
L_72e414:
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x20ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r23 = (_v); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    { uint64_t _a = r_sp; A64VReg _v1 = a64_ld_v64_raw(_a); A64VReg _v2 = a64_ld_v64_raw(_a + 8); r_sp = (r_sp + (80LL)); v9 = _v1; v8 = _v2; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[8] = v8; ctx->v[9] = v9; return;
L_72e42c:
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[8] = v8; ctx->v[9] = v9; return;
}

// _ZN12CHIDJoystick21InternalIsJustPressedE10HIDMapping @ 0x72e434 (176 bytes)
A64_RECOMP_FN void recomp_g_72e434(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9 = ctx->x[9], r10 = ctx->x[10], r11 = ctx->x[11], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r0 + 0xcULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_72e4dc;
    { uint64_t _a = (r_sp + (-64LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-64LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r23); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r22 = (g_recomp_game_base + 0x839000ULL);
    r19 = (r0);
    r20 = (uint64_t)(uint32_t)((uint32_t)r1);
    { uint64_t _a = (r22 + 0xa08ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r22 = (_v); }
    r21 = (0ULL);
    r23 = (0ULL);
    goto L_72e47c;
L_72e46c:
    r23 = ((r23 + 0x1ULL));
    r21 = ((r21 + 0x14ULL));
    if (((uint64_t)(r23) >= (uint64_t)(r8))) goto L_72e4b4;
L_72e47c:
    { uint64_t _a = (r19 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    r10 = ((r9 + r21));
    { uint64_t _a = (r10 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r11) != (uint32_t)((uint32_t)r20))) goto L_72e46c;
    { uint64_t _a = (r10 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r1 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r1) > (int32_t)(0xfU))) goto L_72e4bc;
    { uint64_t _a = (r22 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_7d7fc4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    if (((uint32_t)((uint32_t)r0) == (uint32_t)(0x2U))) goto L_72e4c8;
    { uint64_t _a = (r19 + 0xcULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    goto L_72e46c;
L_72e4b4:
    r8 = (uint64_t)(uint32_t)(0U);
    goto L_72e4cc;
L_72e4bc:
    r8 = ((r9 + r21));
    { uint64_t _a = (r8 + 0x8ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    goto L_72e4cc;
L_72e4c8:
    r8 = (uint64_t)(uint32_t)(0x1U);
L_72e4cc:
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r23 = (_v); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (64LL)); r29 = (_v1); r30 = (_v2); }
L_72e4dc:
    r0 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0x1U));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN12CHIDJoystick17InternalIsPressedE10HIDMappingPf @ 0x72e4e4 (264 bytes)
A64_RECOMP_FN void recomp_g_72e4e4(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r9 = ctx->x[9], r10 = ctx->x[10], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1];
    { uint64_t _a = (r0 + 0xcULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_72e578;
    { uint64_t _a = (r_sp + (-64LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-64LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r22 = (g_recomp_game_base + 0x839000ULL);
    r19 = (r2);
    r20 = (r0);
    { uint64_t _a = (r22 + 0xa08ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r22 = (_v); }
    r21 = (uint64_t)(uint32_t)((uint32_t)r1);
    r23 = (0ULL);
    r24 = (0ULL);
    goto L_72e538;
L_72e520:
    if (fl.cond(0)) goto L_72e5d4;
L_72e524:
    { uint64_t _a = (r20 + 0xcULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
L_72e528:
    r24 = ((r24 + 0x1ULL));
    r23 = ((r23 + 0x14ULL));
    if (((uint64_t)(r24) >= (uint64_t)(r8))) goto L_72e580;
L_72e538:
    { uint64_t _a = (r20 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    r9 = ((r9 + r23));
    { uint64_t _a = (r9 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r10) != (uint32_t)((uint32_t)r21))) goto L_72e528;
    { uint64_t _a = (r9 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r1 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r1) > (int32_t)(0xfU))) goto L_72e588;
    { uint64_t _a = (r22 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_7d7fc4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1];
    r8 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xfffffffeU));
    (void)(fl.subs32((uint32_t)r8, 0x2U));
    if (r19 == 0) goto L_72e520;
    if (fl.cond(0)) goto L_72e5c4;
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
    goto L_72e524;
L_72e578:
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; return;
L_72e580:
    r0 = (uint64_t)(uint32_t)(0U);
    goto L_72e5d8;
L_72e588:
    if (r19 == 0) goto L_72e5a0;
    { uint64_t _a = (r22 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_7d17b4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1];
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    { uint64_t _a = (r20 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + r23); uint32_t _v = a64_ld<uint32_t>(_a); r1 = (uint64_t)(uint32_t)(_v); }
L_72e5a0:
    { uint64_t _a = (r22 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_7d17b4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1];
    r8 = (uint64_t)(uint32_t)(0xcccdU);
    { uint32_t _u = v0.u32[0] & 0x7fffffffU; v0.u128 = 0; v0.u32[0] = _u; }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x3dcc0000U);
    v1.u128 = 0; v1.u32[0] = (uint32_t)r8;
    r0 = (uint64_t)(uint32_t)(!((v0.f32[0]) > (v1.f32[0])) ? (0U) : ((0U + 1U)));
    goto L_72e5d8;
L_72e5c4:
    r8 = (uint64_t)(uint32_t)(0x3f800000U);
    r0 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    goto L_72e5d8;
L_72e5d4:
    r0 = (uint64_t)(uint32_t)(0x1U);
L_72e5d8:
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (64LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; return;
}

// _ZN12CHIDJoystick18InternalIsReleasedE10HIDMapping @ 0x72e5ec (172 bytes)
A64_RECOMP_FN void recomp_g_72e5ec(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9 = ctx->x[9], r10 = ctx->x[10], r11 = ctx->x[11], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r0 + 0xcULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_72e690;
    { uint64_t _a = (r_sp + (-64LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-64LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r23); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r22 = (g_recomp_game_base + 0x839000ULL);
    r19 = (r0);
    r20 = (uint64_t)(uint32_t)((uint32_t)r1);
    { uint64_t _a = (r22 + 0xa08ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r22 = (_v); }
    r21 = (0ULL);
    r23 = (0ULL);
    goto L_72e634;
L_72e624:
    r23 = ((r23 + 0x1ULL));
    r21 = ((r21 + 0x14ULL));
    if (((uint64_t)(r23) >= (uint64_t)(r8))) goto L_72e668;
L_72e634:
    { uint64_t _a = (r19 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    r10 = ((r9 + r21));
    { uint64_t _a = (r10 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r11) != (uint32_t)((uint32_t)r20))) goto L_72e624;
    { uint64_t _a = (r10 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r1 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r1) > (int32_t)(0xfU))) goto L_72e670;
    { uint64_t _a = (r22 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_7d7fc4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    if ((uint32_t)r0 == 0) goto L_72e67c;
    { uint64_t _a = (r19 + 0xcULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    goto L_72e624;
L_72e668:
    r8 = (uint64_t)(uint32_t)(0U);
    goto L_72e680;
L_72e670:
    r8 = ((r9 + r21));
    { uint64_t _a = (r8 + 0x9ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    goto L_72e680;
L_72e67c:
    r8 = (uint64_t)(uint32_t)(0x1U);
L_72e680:
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r23 = (_v); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (64LL)); r29 = (_v1); r30 = (_v2); }
L_72e690:
    r0 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0x1U));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN12CHIDJoystick14InternalUpdateEv @ 0x72e698 (4 bytes)
A64_RECOMP_FN void recomp_g_72e698(A64Ctx * __restrict ctx) {
    (void)ctx;
    return;
}

// _ZN12CHIDJoystick26InternalIsReleasedNegativeE10HIDMapping @ 0x72e69c (140 bytes)
A64_RECOMP_FN void recomp_g_72e69c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8 = ctx->x[8], r9, r10 = ctx->x[10], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1];
    { uint64_t _a = (r0 + 0xcULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r9 == 0) goto L_72e720;
    { uint64_t _a = (r_sp + (-16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-16LL)); }
    r29 = ((r_sp + 0x0ULL));
    { uint64_t _a = (r0 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
    goto L_72e6c0;
L_72e6b4:
    { uint64_t _fa = (r9); uint64_t _fb = (0x1ULL); r9 = ((_fa - _fb)); bool _fc = ((uint64_t)(_fa) == (uint64_t)(_fb)); r10 = ((r10 + 0x14ULL)); if (_fc) goto L_72e714; }
L_72e6c0:
    { uint64_t _a = (r10 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)((uint32_t)r1))) goto L_72e6b4;
    { uint64_t _a = (r10 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r8) < (int32_t)(0x10U))) goto L_72e6b4;
    v0.u128 = 0; v0.u32[0] = 0xbf000000U;
    { uint64_t _a = (r10 + 0xcULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    if (!((v1.f32[0]) < (v0.f32[0]))) goto L_72e714;
    r9 = (g_recomp_game_base + 0x839000ULL);
    r1 = (uint64_t)(uint32_t)((uint32_t)r8);
    { uint64_t _a = (r9 + 0xa08ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_7d17b4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1];
    { uint32_t _u = v0.u32[0] & 0x7fffffffU; v0.u128 = 0; v0.u32[0] = _u; }
    v1.u128 = 0; v1.u32[0] = 0x3f000000U;
    r0 = (uint64_t)(uint32_t)(!((v0.f32[0]) < (v1.f32[0])) ? (0U) : ((0U + 1U)));
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (16LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; return;
L_72e714:
    r0 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (16LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; return;
L_72e720:
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; return;
}

// _ZN12CHIDJoystick26InternalIsReleasedPositiveE10HIDMapping @ 0x72e728 (140 bytes)
A64_RECOMP_FN void recomp_g_72e728(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8 = ctx->x[8], r9, r10 = ctx->x[10], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v8 = ctx->v[8];
    { uint64_t _a = (r0 + 0xcULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r9 == 0) goto L_72e7ac;
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, v8.u64[0]); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    r29 = ((r_sp + 0x10ULL));
    { uint64_t _a = (r0 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
    goto L_72e750;
L_72e744:
    { uint64_t _fa = (r9); uint64_t _fb = (0x1ULL); r9 = ((_fa - _fb)); bool _fc = ((uint64_t)(_fa) == (uint64_t)(_fb)); r10 = ((r10 + 0x14ULL)); if (_fc) goto L_72e79c; }
L_72e750:
    { uint64_t _a = (r10 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)((uint32_t)r1))) goto L_72e744;
    { uint64_t _a = (r10 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r8) < (int32_t)(0x10U))) goto L_72e744;
    v8.u128 = 0; v8.u32[0] = 0x3f000000U;
    { uint64_t _a = (r10 + 0xcULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    if (!((v0.f32[0]) > (v8.f32[0]))) goto L_72e79c;
    r9 = (g_recomp_game_base + 0x839000ULL);
    r1 = (uint64_t)(uint32_t)((uint32_t)r8);
    { uint64_t _a = (r9 + 0xa08ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7d17b4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    { uint32_t _u = v0.u32[0] & 0x7fffffffU; v0.u128 = 0; v0.u32[0] = _u; }
    r0 = (uint64_t)(uint32_t)(!((v0.f32[0]) < (v8.f32[0])) ? (0U) : ((0U + 1U)));
    goto L_72e7a0;
L_72e79c:
    r0 = (uint64_t)(uint32_t)(0U);
L_72e7a0:
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    { uint64_t _a = r_sp; A64VReg _v = a64_ld_v64_raw(_a); r_sp = (r_sp + (32LL)); v8 = _v; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[8] = v8; return;
L_72e7ac:
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[8] = v8; return;
}

// _ZN12CHIDJoystick25InternalIsPressedPositiveE10HIDMapping @ 0x72e7b4 (80 bytes)
A64_RECOMP_FN void recomp_g_72e7b4(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9 = ctx->x[9], r10 = ctx->x[10];
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1];
    { uint64_t _a = (r0 + 0xcULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_72e7fc;
    { uint64_t _a = (r0 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    goto L_72e7d0;
L_72e7c4:
    { uint64_t _fa = (r8); uint64_t _fb = (0x1ULL); r8 = ((_fa - _fb)); bool _fc = ((uint64_t)(_fa) == (uint64_t)(_fb)); r9 = ((r9 + 0x14ULL)); if (_fc) goto L_72e7fc; }
L_72e7d0:
    { uint64_t _a = (r9 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r10) != (uint32_t)((uint32_t)r1))) goto L_72e7c4;
    { uint64_t _a = (r9 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r10) < (int32_t)(0x10U))) goto L_72e7c4;
    v0.u128 = 0; v0.u32[0] = 0x3f000000U;
    { uint64_t _a = (r9 + 0xcULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    r0 = (uint64_t)(uint32_t)(!((v1.f32[0]) > (v0.f32[0])) ? (0U) : ((0U + 1U)));
    ctx->x[0] = r0; ctx->v[0] = v0; ctx->v[1] = v1; return;
L_72e7fc:
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->x[0] = r0; ctx->v[0] = v0; ctx->v[1] = v1; return;
}

// _ZN12CHIDJoystick25InternalIsPressedNegativeE10HIDMapping @ 0x72e804 (80 bytes)
A64_RECOMP_FN void recomp_g_72e804(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9 = ctx->x[9], r10 = ctx->x[10];
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1];
    { uint64_t _a = (r0 + 0xcULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_72e84c;
    { uint64_t _a = (r0 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    goto L_72e820;
L_72e814:
    { uint64_t _fa = (r8); uint64_t _fb = (0x1ULL); r8 = ((_fa - _fb)); bool _fc = ((uint64_t)(_fa) == (uint64_t)(_fb)); r9 = ((r9 + 0x14ULL)); if (_fc) goto L_72e84c; }
L_72e820:
    { uint64_t _a = (r9 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r10) != (uint32_t)((uint32_t)r1))) goto L_72e814;
    { uint64_t _a = (r9 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r10) < (int32_t)(0x10U))) goto L_72e814;
    v0.u128 = 0; v0.u32[0] = 0xbf000000U;
    { uint64_t _a = (r9 + 0xcULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    r0 = (uint64_t)(uint32_t)(!((v1.f32[0]) < (v0.f32[0])) ? (0U) : ((0U + 1U)));
    ctx->x[0] = r0; ctx->v[0] = v0; ctx->v[1] = v1; return;
L_72e84c:
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->x[0] = r0; ctx->v[0] = v0; ctx->v[1] = v1; return;
}

// _ZN12CHIDJoystick10AddMappingEi10HIDMapping @ 0x72e854 (204 bytes)
A64_RECOMP_FN void recomp_g_72e854(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r9, r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-80LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-80LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r25); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    { uint64_t _a = (r0 + (8LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r9 = (uint64_t)(uint32_t)(_v1); r24 = (uint64_t)(uint32_t)(_v2); }
    r20 = (uint64_t)(uint32_t)((uint32_t)r2);
    r19 = (r0);
    r21 = (uint64_t)(uint32_t)((uint32_t)r1);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r24 + 0x1U));
    if (((uint32_t)((uint32_t)r9) >= (uint32_t)((uint32_t)r8))) goto L_72e8e4;
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 << 2));
    r9 = (uint64_t)(uint32_t)(0xaaabU);
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 & 0xffffU) | 0xaaaa0000U);
    r8 = ((0ULL + ((uint64_t)(uint32_t)r8 * (uint64_t)(uint32_t)r9)));
    r8 = ((r8 >> 33));
    r25 = (uint64_t)(uint32_t)(((uint32_t)r8 + 0x3U));
    r8 = (uint64_t)(uint32_t)(0x14U);
    r0 = ((0ULL + ((uint64_t)(uint32_t)r25 * (uint64_t)(uint32_t)r8)));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r19 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r23 = (_v); }
    r22 = (r0);
    if (r23 == 0) goto L_72e8d8;
    r8 = ((r24 + ((uint64_t)(r24) << 2)));
    r0 = (r22);
    r1 = (r23);
    r2 = ((r8 << 2));
    a64_raw_memcpy(r0, r1, r2);
    r0 = (r23);
    a64_raw_free(r0);
    { uint64_t _a = (r19 + 0xcULL); uint32_t _v = a64_ld<uint32_t>(_a); r24 = (uint64_t)(uint32_t)(_v); }
L_72e8d8:
    { uint64_t _a = (r19 + 0x8ULL); a64_st<uint32_t>(_a, (uint32_t)r25); }
    { uint64_t _a = (r19 + 0x10ULL); a64_st<uint64_t>(_a, r22); }
    goto L_72e8e8;
L_72e8e4:
    { uint64_t _a = (r19 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r22 = (_v); }
L_72e8e8:
    r8 = (uint64_t)(uint32_t)(0x14U);
    r8 = ((r22 + ((uint64_t)(uint32_t)r24 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r8 + (0LL)); a64_st<uint32_t>(_a, (uint32_t)r21); a64_st<uint32_t>(_a + 4, (uint32_t)r20); }
    { uint64_t _a = (r8 + 0x8ULL); a64_st<uint16_t>(_a, (uint16_t)0U); }
    { uint64_t _a = (r8 + (12LL)); a64_st<uint32_t>(_a, 0U); a64_st<uint32_t>(_a + 4, 0U); }
    { uint64_t _a = (r19 + 0xcULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 + 0x1U));
    { uint64_t _a = (r19 + 0xcULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r25 = (_v); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (80LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN12CHIDJoystick11GetButtonIDE10HIDMapping @ 0x72e920 (56 bytes)
A64_RECOMP_FN void recomp_g_72e920(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9 = ctx->x[9], r10 = ctx->x[10];
    { uint64_t _a = (r0 + 0xcULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_72e948;
    { uint64_t _a = (r0 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    r9 = ((r9 + 0x4ULL));
L_72e930:
    { uint64_t _a = (r9 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r10) == (uint32_t)((uint32_t)r1))) goto L_72e950;
    { uint64_t _fa = (r8); uint64_t _fb = (0x1ULL); r8 = ((_fa - _fb)); bool _fc = ((uint64_t)(_fa) != (uint64_t)(_fb)); r9 = ((r9 + 0x14ULL)); if (_fc) goto L_72e930; }
L_72e948:
    r0 = (uint64_t)(uint32_t)(0xffffffffU);
    ctx->x[0] = r0; return;
L_72e950:
    { uint64_t _a = (r9 + (-4LL)); uint32_t _v = a64_ld<uint32_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    ctx->x[0] = r0; return;
}

// _ZN12CHIDJoystick18MappingHasButtonIDEi @ 0x72e958 (56 bytes)
A64_RECOMP_FN void recomp_g_72e958(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8 = ctx->x[8], r9, r10 = ctx->x[10];
    { uint64_t _a = (r0 + 0xcULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r9 == 0) goto L_72e988;
    { uint64_t _a = (r0 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r9 = ((r9 - 0x1ULL));
L_72e968:
    { uint64_t _a = r8; uint32_t _v = a64_ld<uint32_t>(_a); r8 = (r8 + (20LL)); r10 = (uint64_t)(uint32_t)(_v); }
    (void)(fl.subs32((uint32_t)r10, (uint32_t)r1));
    r0 = (uint64_t)(uint32_t)(fl.cond(1) ? (0U) : ((0U + 1U)));
    if (fl.cond(0)) goto L_72e984;
    r10 = (r9);
    r9 = ((r9 - 0x1ULL));
    if (r10 != 0) goto L_72e968;
L_72e984:
    ctx->x[0] = r0; return;
L_72e988:
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->x[0] = r0; return;
}

// _ZN12CHIDJoystick23InternalMappingIsAnalogE10HIDMapping @ 0x72e990 (72 bytes)
A64_RECOMP_FN void recomp_g_72e990(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9 = ctx->x[9], r10 = ctx->x[10];
    { uint64_t _a = (r0 + 0xcULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_72e9d0;
    { uint64_t _a = (r0 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    r9 = ((r9 + 0x4ULL));
    goto L_72e9b0;
L_72e9a4:
    { uint64_t _fa = (r8); uint64_t _fb = (0x1ULL); r8 = ((_fa - _fb)); bool _fc = ((uint64_t)(_fa) == (uint64_t)(_fb)); r9 = ((r9 + 0x14ULL)); if (_fc) goto L_72e9d0; }
L_72e9b0:
    { uint64_t _a = (r9 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r10) != (uint32_t)((uint32_t)r1))) goto L_72e9a4;
    { uint64_t _a = (r9 + (-4LL)); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r10) <= (int32_t)(0xfU))) goto L_72e9a4;
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->x[0] = r0; return;
L_72e9d0:
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->x[0] = r0; return;
}

// _ZN12CHIDJoystickD0Ev @ 0x72e9d8 (4 bytes)
A64_RECOMP_FN void recomp_g_72e9d8(A64Ctx * __restrict ctx) {
    (void)ctx;
    __builtin_trap();
}

// _ZN19CHIDJoystickXbox360C2EPKc / _ZN19CHIDJoystickXbox360C1EPKc @ 0x72e9dc (1668 bytes)
A64_RECOMP_FN void recomp_g_72e9dc(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8 = ctx->x[8], r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_72df04(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r8 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0x128ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r8 = ((r8 + 0x10ULL));
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint64_t>(_a, r8); }
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0x2U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0x8U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x2U);
    r2 = (uint64_t)(uint32_t)(0x3U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x2U);
    r2 = (uint64_t)(uint32_t)(0x6U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x3U);
    r2 = (uint64_t)(uint32_t)(0x5U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xfU);
    r2 = (uint64_t)(uint32_t)(0x9U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xfU);
    r2 = (uint64_t)(uint32_t)(0xaU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x8U);
    r2 = (uint64_t)(uint32_t)(0xcU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x9U);
    r2 = (uint64_t)(uint32_t)(0xdU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xaU);
    r2 = (uint64_t)(uint32_t)(0xeU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x44U);
    r2 = (uint64_t)(uint32_t)(0x10U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x7U);
    r2 = (uint64_t)(uint32_t)(0x7U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x45U);
    r2 = (uint64_t)(uint32_t)(0xfU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xcU);
    r2 = (uint64_t)(uint32_t)(0x4U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xcU);
    r2 = (uint64_t)(uint32_t)(0xbU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xdU);
    r2 = (uint64_t)(uint32_t)(0x12U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x4U);
    r2 = (uint64_t)(uint32_t)(0x11U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x44U);
    r2 = (uint64_t)(uint32_t)(0x13U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x45U);
    r2 = (uint64_t)(uint32_t)(0x14U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x3U);
    r2 = (uint64_t)(uint32_t)(0x16U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xdU);
    r2 = (uint64_t)(uint32_t)(0x17U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0x20U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x6U);
    r2 = (uint64_t)(uint32_t)(0x21U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x44U);
    r2 = (uint64_t)(uint32_t)(0x22U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x45U);
    r2 = (uint64_t)(uint32_t)(0x23U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x7U);
    r2 = (uint64_t)(uint32_t)(0x24U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xaU);
    r2 = (uint64_t)(uint32_t)(0x25U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x44U);
    r2 = (uint64_t)(uint32_t)(0x26U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x45U);
    r2 = (uint64_t)(uint32_t)(0x27U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x40U);
    r2 = (uint64_t)(uint32_t)(0x18U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x41U);
    r2 = (uint64_t)(uint32_t)(0x19U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x42U);
    r2 = (uint64_t)(uint32_t)(0x1cU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x43U);
    r2 = (uint64_t)(uint32_t)(0x1dU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x40U);
    r2 = (uint64_t)(uint32_t)(0x1eU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x41U);
    r2 = (uint64_t)(uint32_t)(0x1fU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0x28U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x4U);
    r2 = (uint64_t)(uint32_t)(0x29U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0x29U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xaU);
    r2 = (uint64_t)(uint32_t)(0x2aU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xbU);
    r2 = (uint64_t)(uint32_t)(0x2bU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x8U);
    r2 = (uint64_t)(uint32_t)(0x2cU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x9U);
    r2 = (uint64_t)(uint32_t)(0x2dU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x41U);
    r2 = (uint64_t)(uint32_t)(0x2eU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x41U);
    r2 = (uint64_t)(uint32_t)(0x2fU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x40U);
    r2 = (uint64_t)(uint32_t)(0x30U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x40U);
    r2 = (uint64_t)(uint32_t)(0x31U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0x32U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x3U);
    r2 = (uint64_t)(uint32_t)(0x33U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x6U);
    r2 = (uint64_t)(uint32_t)(0x34U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0x35U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x2U);
    r2 = (uint64_t)(uint32_t)(0x36U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0x37U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0x38U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x3U);
    r2 = (uint64_t)(uint32_t)(0x39U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x6U);
    r2 = (uint64_t)(uint32_t)(0x3aU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0x3bU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x9U);
    r2 = (uint64_t)(uint32_t)(0x3cU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x8U);
    r2 = (uint64_t)(uint32_t)(0x3dU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xaU);
    r2 = (uint64_t)(uint32_t)(0x3eU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xbU);
    r2 = (uint64_t)(uint32_t)(0x3fU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x4U);
    r2 = (uint64_t)(uint32_t)(0x40U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0x40U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0x41U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xfU);
    r2 = (uint64_t)(uint32_t)(0x42U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0x43U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xfU);
    r2 = (uint64_t)(uint32_t)(0x45U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x3U);
    r2 = (uint64_t)(uint32_t)(0x44U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x40U);
    r2 = (uint64_t)(uint32_t)(0x46U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0x47U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xaU);
    r2 = (uint64_t)(uint32_t)(0x48U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xbU);
    r2 = (uint64_t)(uint32_t)(0x49U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x7U);
    r2 = (uint64_t)(uint32_t)(0x4aU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x2U);
    r2 = (uint64_t)(uint32_t)(0x4bU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0x4cU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0x4dU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0x4eU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x2U);
    r2 = (uint64_t)(uint32_t)(0x4fU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x44U);
    r2 = (uint64_t)(uint32_t)(0x51U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x45U);
    r2 = (uint64_t)(uint32_t)(0x50U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0x52U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xaU);
    r2 = (uint64_t)(uint32_t)(0x53U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xbU);
    r2 = (uint64_t)(uint32_t)(0x54U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xdU);
    r2 = (uint64_t)(uint32_t)(0x55U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x7U);
    r2 = (uint64_t)(uint32_t)(0x58U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0x59U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0x5eU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x6U);
    r2 = (uint64_t)(uint32_t)(0x5fU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x6U);
    r2 = (uint64_t)(uint32_t)(0x60U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x7U);
    r2 = (uint64_t)(uint32_t)(0x61U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0x62U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x2U);
    r2 = (uint64_t)(uint32_t)(0x63U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x44U);
    r2 = (uint64_t)(uint32_t)(0x64U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x45U);
    r2 = (uint64_t)(uint32_t)(0x65U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xcU);
    r2 = (uint64_t)(uint32_t)(0x66U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x6U);
    r2 = (uint64_t)(uint32_t)(0x67U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x3U);
    r2 = (uint64_t)(uint32_t)(0x68U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0x69U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x2U);
    r2 = (uint64_t)(uint32_t)(0x6aU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0x6bU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d1c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; return;
    r20 = (r0);
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_704b50(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7f0b18(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _ZN19CHIDJoystickXbox36018FindUVsFromMappingEPKc10HIDMappingb @ 0x72f060 (492 bytes)
A64_RECOMP_FN void recomp_g_72f060(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
L_72f060:
    { uint64_t _a = (ctx->sp + (-48LL)); a64_st_raw<uint64_t>(_a, ctx->x[29]); a64_st_raw<uint64_t>(_a + 8, ctx->x[30]); ctx->sp = (ctx->sp + (-48LL)); }
L_72f064:
    { uint64_t _a = (ctx->sp + (16LL)); a64_st_raw<uint64_t>(_a, ctx->x[22]); a64_st_raw<uint64_t>(_a + 8, ctx->x[21]); }
L_72f068:
    { uint64_t _a = (ctx->sp + (32LL)); a64_st_raw<uint64_t>(_a, ctx->x[20]); a64_st_raw<uint64_t>(_a + 8, ctx->x[19]); }
L_72f06c:
    ctx->x[29] = ((ctx->sp + 0x0ULL));
L_72f070:
    { uint64_t _a = (ctx->x[0] + 0xcULL); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_72f074:
    ctx->x[19] = (ctx->x[1]);
L_72f078:
    if ((uint32_t)ctx->x[8] == 0) goto L_72f170;
L_72f07c:
    { uint64_t _a = (ctx->x[0] + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[10] = (_v); }
L_72f080:
    ctx->x[20] = (uint64_t)(uint32_t)(0U);
L_72f084:
    ctx->x[21] = (uint64_t)(uint32_t)(0U);
L_72f088:
    ctx->x[9] = (g_recomp_game_base + 0x26e000ULL);
L_72f08c:
    ctx->x[9] = ((ctx->x[9] + 0xa2bULL));
L_72f090:
    ctx->x[10] = ((ctx->x[10] + 0x4ULL));
L_72f094:
    goto L_72f0ac;
L_72f098:
    ctx->x[20] = (uint64_t)(uint32_t)(0x1U);
L_72f09c:
    ctx->x[21] = (uint64_t)(uint32_t)((uint32_t)ctx->x[11]);
L_72f0a0:
    ctx->x[8] = (fl.subs64(ctx->x[8], 0x1ULL));
L_72f0a4:
    ctx->x[10] = ((ctx->x[10] + 0x14ULL));
L_72f0a8:
    if (fl.cond(0)) goto L_72f178;
L_72f0ac:
    { uint64_t _a = (ctx->x[10] + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[11] = (uint64_t)(uint32_t)(_v); }
L_72f0b0:
    (void)(fl.subs32((uint32_t)ctx->x[11], (uint32_t)ctx->x[2]));
L_72f0b4:
    if (fl.cond(1)) goto L_72f0a0;
L_72f0b8:
    { uint64_t _a = (ctx->x[10] + (-4LL)); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[11] = (uint64_t)(uint32_t)(_v); }
L_72f0bc:
    (void)(fl.subs32((uint32_t)ctx->x[11], 0x45U));
L_72f0c0:
    if (fl.cond(8)) goto L_72f0a0;
L_72f0c4:
    ctx->x[12] = (g_recomp_game_base + 0x72f098ULL);
L_72f0c8:
    { uint64_t _a = (ctx->x[9] + ctx->x[11]); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[13] = (uint64_t)(uint32_t)(_v); }
L_72f0cc:
    ctx->x[12] = ((ctx->x[12] + ((uint64_t)(ctx->x[13]) << 2)));
L_72f0d0:
    { uint64_t _tgt = ctx->x[12];
      if (_tgt >= g_recomp_game_base + 0x72f060ULL && _tgt < g_recomp_game_base + 0x72f24cULL) {
          switch (_tgt - (g_recomp_game_base + 0x72f060ULL)) {
              case 0x0: goto L_72f060;
              case 0x4: goto L_72f064;
              case 0x8: goto L_72f068;
              case 0xc: goto L_72f06c;
              case 0x10: goto L_72f070;
              case 0x14: goto L_72f074;
              case 0x18: goto L_72f078;
              case 0x1c: goto L_72f07c;
              case 0x20: goto L_72f080;
              case 0x24: goto L_72f084;
              case 0x28: goto L_72f088;
              case 0x2c: goto L_72f08c;
              case 0x30: goto L_72f090;
              case 0x34: goto L_72f094;
              case 0x38: goto L_72f098;
              case 0x3c: goto L_72f09c;
              case 0x40: goto L_72f0a0;
              case 0x44: goto L_72f0a4;
              case 0x48: goto L_72f0a8;
              case 0x4c: goto L_72f0ac;
              case 0x50: goto L_72f0b0;
              case 0x54: goto L_72f0b4;
              case 0x58: goto L_72f0b8;
              case 0x5c: goto L_72f0bc;
              case 0x60: goto L_72f0c0;
              case 0x64: goto L_72f0c4;
              case 0x68: goto L_72f0c8;
              case 0x6c: goto L_72f0cc;
              case 0x70: goto L_72f0d0;
              case 0x74: goto L_72f0d4;
              case 0x78: goto L_72f0d8;
              case 0x7c: goto L_72f0dc;
              case 0x80: goto L_72f0e0;
              case 0x84: goto L_72f0e4;
              case 0x88: goto L_72f0e8;
              case 0x8c: goto L_72f0ec;
              case 0x90: goto L_72f0f0;
              case 0x94: goto L_72f0f4;
              case 0x98: goto L_72f0f8;
              case 0x9c: goto L_72f0fc;
              case 0xa0: goto L_72f100;
              case 0xa4: goto L_72f104;
              case 0xa8: goto L_72f108;
              case 0xac: goto L_72f10c;
              case 0xb0: goto L_72f110;
              case 0xb4: goto L_72f114;
              case 0xb8: goto L_72f118;
              case 0xbc: goto L_72f11c;
              case 0xc0: goto L_72f120;
              case 0xc4: goto L_72f124;
              case 0xc8: goto L_72f128;
              case 0xcc: goto L_72f12c;
              case 0xd0: goto L_72f130;
              case 0xd4: goto L_72f134;
              case 0xd8: goto L_72f138;
              case 0xdc: goto L_72f13c;
              case 0xe0: goto L_72f140;
              case 0xe4: goto L_72f144;
              case 0xe8: goto L_72f148;
              case 0xec: goto L_72f14c;
              case 0xf0: goto L_72f150;
              case 0xf4: goto L_72f154;
              case 0xf8: goto L_72f158;
              case 0xfc: goto L_72f15c;
              case 0x100: goto L_72f160;
              case 0x104: goto L_72f164;
              case 0x108: goto L_72f168;
              case 0x10c: goto L_72f16c;
              case 0x110: goto L_72f170;
              case 0x114: goto L_72f174;
              case 0x118: goto L_72f178;
              case 0x11c: goto L_72f17c;
              case 0x120: goto L_72f180;
              case 0x124: goto L_72f184;
              case 0x128: goto L_72f188;
              case 0x12c: goto L_72f18c;
              case 0x130: goto L_72f190;
              case 0x134: goto L_72f194;
              case 0x138: goto L_72f198;
              case 0x13c: goto L_72f19c;
              case 0x140: goto L_72f1a0;
              case 0x144: goto L_72f1a4;
              case 0x148: goto L_72f1a8;
              case 0x14c: goto L_72f1ac;
              case 0x150: goto L_72f1b0;
              case 0x154: goto L_72f1b4;
              case 0x158: goto L_72f1b8;
              case 0x15c: goto L_72f1bc;
              case 0x160: goto L_72f1c0;
              case 0x164: goto L_72f1c4;
              case 0x168: goto L_72f1c8;
              case 0x16c: goto L_72f1cc;
              case 0x170: goto L_72f1d0;
              case 0x174: goto L_72f1d4;
              case 0x178: goto L_72f1d8;
              case 0x17c: goto L_72f1dc;
              case 0x180: goto L_72f1e0;
              case 0x184: goto L_72f1e4;
              case 0x188: goto L_72f1e8;
              case 0x18c: goto L_72f1ec;
              case 0x190: goto L_72f1f0;
              case 0x194: goto L_72f1f4;
              case 0x198: goto L_72f1f8;
              case 0x19c: goto L_72f1fc;
              case 0x1a0: goto L_72f200;
              case 0x1a4: goto L_72f204;
              case 0x1a8: goto L_72f208;
              case 0x1ac: goto L_72f20c;
              case 0x1b0: goto L_72f210;
              case 0x1b4: goto L_72f214;
              case 0x1b8: goto L_72f218;
              case 0x1bc: goto L_72f21c;
              case 0x1c0: goto L_72f220;
              case 0x1c4: goto L_72f224;
              case 0x1c8: goto L_72f228;
              case 0x1cc: goto L_72f22c;
              case 0x1d0: goto L_72f230;
              case 0x1d4: goto L_72f234;
              case 0x1d8: goto L_72f238;
              case 0x1dc: goto L_72f23c;
              case 0x1e0: goto L_72f240;
              case 0x1e4: goto L_72f244;
              case 0x1e8: goto L_72f248;
              default: break;
          }
      }
      recomp_dispatch(ctx, _tgt); return; }
L_72f0d4:
    ctx->x[21] = (uint64_t)(uint32_t)(0U);
L_72f0d8:
    goto L_72f104;
L_72f0dc:
    ctx->x[21] = (uint64_t)(uint32_t)(0U);
L_72f0e0:
    ctx->x[20] = (uint64_t)(uint32_t)(0x4U);
L_72f0e4:
    goto L_72f0a0;
L_72f0e8:
    ctx->x[21] = (uint64_t)(uint32_t)(0U);
L_72f0ec:
    ctx->x[20] = (uint64_t)(uint32_t)(0x2U);
L_72f0f0:
    goto L_72f0a0;
L_72f0f4:
    ctx->x[21] = (uint64_t)(uint32_t)(0U);
L_72f0f8:
    ctx->x[20] = (uint64_t)(uint32_t)(0U);
L_72f0fc:
    goto L_72f0a0;
L_72f100:
    ctx->x[21] = (uint64_t)(uint32_t)(0x3U);
L_72f104:
    ctx->x[20] = (uint64_t)(uint32_t)(0x3U);
L_72f108:
    goto L_72f0a0;
L_72f10c:
    ctx->x[21] = (uint64_t)(uint32_t)(0U);
L_72f110:
    ctx->x[20] = (uint64_t)(uint32_t)(0x6U);
L_72f114:
    goto L_72f0a0;
L_72f118:
    ctx->x[20] = (uint64_t)(uint32_t)(0x2U);
L_72f11c:
    goto L_72f168;
L_72f120:
    ctx->x[21] = (uint64_t)(uint32_t)(0x2U);
L_72f124:
    ctx->x[20] = (uint64_t)(uint32_t)(0x2U);
L_72f128:
    goto L_72f0a0;
L_72f12c:
    ctx->x[21] = (uint64_t)(uint32_t)(0U);
L_72f130:
    ctx->x[20] = (uint64_t)(uint32_t)(0x5U);
L_72f134:
    goto L_72f0a0;
L_72f138:
    ctx->x[20] = (uint64_t)(uint32_t)(0x2U);
L_72f13c:
    ctx->x[21] = (uint64_t)(uint32_t)(0x3U);
L_72f140:
    goto L_72f0a0;
L_72f144:
    ctx->x[20] = (uint64_t)(uint32_t)(0x3U);
L_72f148:
    ctx->x[21] = (uint64_t)(uint32_t)(0x4U);
L_72f14c:
    goto L_72f0a0;
L_72f150:
    ctx->x[20] = (uint64_t)(uint32_t)(0U);
L_72f154:
    goto L_72f168;
L_72f158:
    ctx->x[20] = (uint64_t)(uint32_t)(0x3U);
L_72f15c:
    ctx->x[21] = (uint64_t)(uint32_t)(0x2U);
L_72f160:
    goto L_72f0a0;
L_72f164:
    ctx->x[20] = (uint64_t)(uint32_t)(0x3U);
L_72f168:
    ctx->x[21] = (uint64_t)(uint32_t)(0x1U);
L_72f16c:
    goto L_72f0a0;
L_72f170:
    ctx->x[21] = (uint64_t)(uint32_t)(0U);
L_72f174:
    ctx->x[20] = (uint64_t)(uint32_t)(0U);
L_72f178:
    if (ctx->x[19] == 0) goto L_72f1b8;
L_72f17c:
    ctx->x[1] = (g_recomp_game_base + 0x252000ULL);
L_72f180:
    ctx->x[1] = ((ctx->x[1] + 0x7dfULL));
L_72f184:
    ctx->x[0] = (ctx->x[19]);
L_72f188:
    ctx->x[0] = a64_raw_strstr(ctx->x[0], ctx->x[1]);
L_72f18c:
    if (ctx->x[0] == 0) goto L_72f19c;
L_72f190:
    ctx->x[20] = (uint64_t)(uint32_t)(0x5U);
L_72f194:
    ctx->x[21] = (uint64_t)(uint32_t)(0x2U);
L_72f198:
    goto L_72f1b8;
L_72f19c:
    ctx->x[1] = (g_recomp_game_base + 0x247000ULL);
L_72f1a0:
    ctx->x[1] = ((ctx->x[1] + 0x1dbULL));
L_72f1a4:
    ctx->x[0] = (ctx->x[19]);
L_72f1a8:
    ctx->x[0] = a64_raw_strstr(ctx->x[0], ctx->x[1]);
L_72f1ac:
    if (ctx->x[0] == 0) goto L_72f1e0;
L_72f1b0:
    ctx->x[20] = (uint64_t)(uint32_t)(0x5U);
L_72f1b4:
    ctx->x[21] = (uint64_t)(uint32_t)(0x3U);
L_72f1b8:
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[21] + 0x1U));
L_72f1bc:
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[20] + 0x1U));
L_72f1c0:
    { float _r = std::ldexp((float)((uint32_t)ctx->x[21]), -3); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
L_72f1c4:
    { float _r = std::ldexp((float)((uint32_t)ctx->x[20]), -3); ctx->v[3].u128 = 0; ctx->v[3].f32[0] = _r; }
L_72f1c8:
    { float _r = std::ldexp((float)((uint32_t)ctx->x[8]), -3); ctx->v[2].u128 = 0; ctx->v[2].f32[0] = _r; }
L_72f1cc:
    { float _r = std::ldexp((float)((uint32_t)ctx->x[9]), -3); ctx->v[1].u128 = 0; ctx->v[1].f32[0] = _r; }
L_72f1d0:
    { uint64_t _a = (ctx->sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); ctx->x[20] = (_v1); ctx->x[19] = (_v2); }
L_72f1d4:
    { uint64_t _a = (ctx->sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); ctx->x[22] = (_v1); ctx->x[21] = (_v2); }
L_72f1d8:
    { uint64_t _a = ctx->sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); ctx->sp = (ctx->sp + (48LL)); ctx->x[29] = (_v1); ctx->x[30] = (_v2); }
L_72f1dc:
    return;
L_72f1e0:
    ctx->x[1] = (g_recomp_game_base + 0x25b000ULL);
L_72f1e4:
    ctx->x[1] = ((ctx->x[1] + 0x27fULL));
L_72f1e8:
    ctx->x[0] = (ctx->x[19]);
L_72f1ec:
    ctx->x[0] = a64_raw_strstr(ctx->x[0], ctx->x[1]);
L_72f1f0:
    if (ctx->x[0] != 0) goto L_72f190;
L_72f1f4:
    ctx->x[1] = (g_recomp_game_base + 0x23f000ULL);
L_72f1f8:
    ctx->x[1] = ((ctx->x[1] + 0xc42ULL));
L_72f1fc:
    ctx->x[0] = (ctx->x[19]);
L_72f200:
    ctx->x[0] = a64_raw_strstr(ctx->x[0], ctx->x[1]);
L_72f204:
    if (ctx->x[0] != 0) goto L_72f1b0;
L_72f208:
    ctx->x[1] = (g_recomp_game_base + 0x255000ULL);
L_72f20c:
    ctx->x[1] = ((ctx->x[1] + 0x97bULL));
L_72f210:
    ctx->x[0] = (ctx->x[19]);
L_72f214:
    ctx->x[0] = a64_raw_strstr(ctx->x[0], ctx->x[1]);
L_72f218:
    ctx->x[22] = (uint64_t)(uint32_t)(0x5U);
L_72f21c:
    if (ctx->x[0] == 0) goto L_72f22c;
L_72f220:
    ctx->x[21] = (uint64_t)(uint32_t)(0x4U);
L_72f224:
    ctx->x[20] = (uint64_t)(uint32_t)(0x5U);
L_72f228:
    goto L_72f1b8;
L_72f22c:
    ctx->x[1] = (g_recomp_game_base + 0x24e000ULL);
L_72f230:
    ctx->x[1] = ((ctx->x[1] + 0xd7dULL));
L_72f234:
    ctx->x[0] = (ctx->x[19]);
L_72f238:
    ctx->x[0] = a64_raw_strstr(ctx->x[0], ctx->x[1]);
L_72f23c:
    (void)(fl.subs64(ctx->x[0], 0x0ULL));
L_72f240:
    ctx->x[21] = (uint64_t)(uint32_t)(fl.cond(0) ? ((uint32_t)ctx->x[21]) : ((0U + 1U)));
L_72f244:
    ctx->x[20] = (uint64_t)(uint32_t)(fl.cond(0) ? ((uint32_t)ctx->x[20]) : ((uint32_t)ctx->x[22]));
L_72f248:
    goto L_72f1b8;
}

// _ZN19CHIDJoystickXbox360D0Ev @ 0x72f24c (72 bytes)
A64_RECOMP_FN void recomp_g_72f24c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0x83d000ULL);
    r19 = (r0);
    { uint64_t _a = (r8 + 0xd00ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r8 = ((r8 + 0x10ULL));
    { uint64_t _a = r0; a64_st<uint64_t>(_a, r8); r0 = (r0 + (24LL)); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_5f6ae4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    { uint64_t _a = (r19 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r19 + 0xcULL); a64_st<uint32_t>(_a, 0U); }
    if (r0 == 0) goto L_72f280;
    a64_raw_free(r0);
L_72f280:
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x28U);
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    a64_raw_free(r0); ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN11CWidgetPoolC1EPKcRK14WidgetPosition / _ZN11CWidgetPoolC2EPKcRK14WidgetPosition @ 0x72f294 (92 bytes)
A64_RECOMP_FN void recomp_g_72f294(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r3, r4, r8 = ctx->x[8], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r3 = (uint64_t)(uint32_t)(0x4U);
    r4 = (uint64_t)(uint32_t)(0U);
    r19 = (r0);
    ctx->sp = r_sp; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_503a14(ctx); r0 = ctx->x[0]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0];
    r8 = (g_recomp_game_base + 0x83e000ULL);
    v0.u64[0] = 0x0000000000000000ULL; v0.u64[1] = 0x0000000000000000ULL;
    { uint64_t _a = (r8 + 0x130ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r19 + 0xa4ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    { uint64_t _a = (r19 + 0x124ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    r8 = ((r8 + 0x10ULL));
    { uint64_t _a = (r19 + 0x230ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint64_t>(_a, r8); }
    r8 = ((r19 + 0x1a4ULL));
    { uint64_t _a = (r19 + 0x2b0ULL); a64_st<uint64_t>(_a, v0.u64[0]); }
    { uint64_t _a = (r19 + 0x2b8ULL); a64_st<uint32_t>(_a, 0U); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r8 + (5LL)); a64_st<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; return;
}

// _ZN11CWidgetPool6UpdateEv @ 0x72f2f0 (36 bytes)
A64_RECOMP_FN void recomp_g_72f2f0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; recomp_g_503d2c(ctx); r0 = ctx->x[0];
    r0 = (r19);
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; recomp_g_505128(ctx); return;
}

// _ZN11CWidgetPool4DrawEv @ 0x72f314 (1472 bytes)
A64_RECOMP_FN void recomp_g_72f314(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r8, r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r26 = ctx->x[26], r27 = ctx->x[27], r28 = ctx->x[28], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1], v2 = ctx->v[2], v3 = ctx->v[3], v8 = ctx->v[8], v9 = ctx->v[9], v10 = ctx->v[10], v11 = ctx->v[11], v12 = ctx->v[12], v13 = ctx->v[13], v14 = ctx->v[14];
    r_sp = ((r_sp - 0xe0ULL));
    { uint64_t _a = (r_sp + 0x40ULL); a64_st_raw<uint64_t>(_a, v14.u64[0]); }
    { uint64_t _a = (r_sp + (80LL)); a64_st_raw<uint64_t>(_a, v13.u64[0]); a64_st_raw<uint64_t>(_a + 8, v12.u64[0]); }
    { uint64_t _a = (r_sp + (96LL)); a64_st_raw<uint64_t>(_a, v11.u64[0]); a64_st_raw<uint64_t>(_a + 8, v10.u64[0]); }
    { uint64_t _a = (r_sp + (112LL)); a64_st_raw<uint64_t>(_a, v9.u64[0]); a64_st_raw<uint64_t>(_a + 8, v8.u64[0]); }
    { uint64_t _a = (r_sp + (128LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (144LL)); a64_st_raw<uint64_t>(_a, r28); a64_st_raw<uint64_t>(_a + 8, r27); }
    { uint64_t _a = (r_sp + (160LL)); a64_st_raw<uint64_t>(_a, r26); a64_st_raw<uint64_t>(_a + 8, r25); }
    { uint64_t _a = (r_sp + (176LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (192LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (208LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x80ULL));
    r26 = (r_tp);
    { uint64_t _a = (r26 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x38ULL); a64_st_raw<uint64_t>(_a, r8); }
    { uint64_t _a = (r0 + 0x58ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_72f890;
    r21 = (r0);
    r19 = (r0);
    { uint64_t _a = (r21 + (164LL)); uint32_t _v = a64_ld<uint8_t>(_a); r21 = (r21 + (164LL)); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_72f588;
    r1 = (g_recomp_game_base + 0x251000ULL);
    r1 = ((r1 + 0x4d9ULL));
    r0 = (r21);
    r0 = a64_raw_strcasecmp(r0, r1);
    r22 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r0) == (uint32_t)(0x0U)) ? (0U) : ((0U + 1U)));
    { uint64_t _a = (r19 + 0x1b0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_72f3a0;
L_72f388:
    r1 = (g_recomp_game_base + 0x251000ULL);
    r1 = ((r1 + 0x4d9ULL));
    r0 = ((r19 + 0x1b0ULL));
    r0 = a64_raw_strcasecmp(r0, r1);
    r22 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r0) == (uint32_t)(0x0U)) ? ((uint32_t)r22) : (((uint32_t)r22 + 1U)));
L_72f3a0:
    if ((uint32_t)r22 == 0) goto L_72f890;
    { uint64_t _a = (r19 + 0x58ULL); A64VReg _v = a64_ld_v8(_a); v0 = _v; }
    r8 = (uint64_t)(uint32_t)(0x437f0000U);
    { uint64_t _a = (r19 + 0x30ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    v8.u128 = 0; v8.u32[0] = (uint32_t)r8;
    { uint64_t _a = (r19 + 0x38ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    r0 = (uint64_t)(uint32_t)(0U);
    { float _r = (float)v0.u32[0]; v0.u128 = 0; v0.f32[0] = _r; }
    r1 = (uint64_t)(uint32_t)(0U);
    { float _r = (v0.f32[0] / v8.f32[0]); v9.u128 = 0; v9.f32[0] = _r; }
    { float _r = std::fabs(v1.f32[0] - v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    v1.u128 = 0; v1.u32[0] = 0xbf800000U;
    { float _r = (v0.f32[0] + v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    v1.u128 = 0; v1.u32[0] = 0x3f000000U;
    { float _r = (v0.f32[0] * v1.f32[0]); v10.u128 = 0; v10.f32[0] = _r; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d81fc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d81ec(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    r0 = (uint64_t)(uint32_t)(0x2U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d8054(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d824c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    v0.u64[0] = 0x0000000000000000ULL; v0.u64[1] = 0ULL;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d8128(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d81b4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    { float _r = (v9.f32[0] * v8.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    r9 = (uint64_t)(uint32_t)(0xffU);
    r0 = ((r_sp + 0x34ULL));
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0U);
    r3 = (uint64_t)(uint32_t)(0U);
    r8 = (uint64_t)(uint32_t)(a64_fcvtu_u32_f32(v0.f32[0]));
    r20 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r8) < (uint32_t)(0xffU)) ? ((uint32_t)r8) : ((uint32_t)r9));
    r4 = (uint64_t)(uint32_t)((uint32_t)r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    r0 = ((r_sp + 0x34ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d8148(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    r23 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r23 + 0x290ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r23 = (_v); }
    { uint64_t _a = (r23 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { float _r = (float)v0.s32[0]; v0.u128 = 0; v0.f32[0] = _r; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d8108(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    { uint64_t _a = (r23 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { float _r = (float)v0.s32[0]; v0.u128 = 0; v0.f32[0] = _r; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d8118(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    r8 = (uint64_t)(uint32_t)(0x1eb8U);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x3d050000U);
    v0.u128 = 0; v0.u32[0] = (uint32_t)r8;
    { float _r = (v10.f32[0] * v0.f32[0]); v8.u128 = 0; v8.f32[0] = _r; }
    { uint32_t _u = v8.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d8014(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    { uint64_t _a = (r19 + 0x124ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_72f49c;
    r1 = (g_recomp_game_base + 0x251000ULL);
    r1 = ((r1 + 0x4d9ULL));
    r0 = ((r19 + 0x124ULL));
    r0 = a64_raw_strcasecmp(r0, r1);
    if ((uint32_t)r0 == 0) goto L_72f49c;
    r8 = (uint64_t)(uint32_t)(0x999aU);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x3ed90000U);
    goto L_72f4a4;
L_72f49c:
    r8 = (uint64_t)(uint32_t)(0x6666U);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x3f660000U);
L_72f4a4:
    { uint64_t _a = (r19 + 0x34ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint64_t _a = (r19 + 0x2cULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    v0.u128 = 0; v0.u32[0] = (uint32_t)r8;
    { uint64_t _a = (r19 + 0xa4ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { float _r = std::fabs(v1.f32[0] - v2.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { float _r = (v1.f32[0] * v0.f32[0]); v11.u128 = 0; v11.f32[0] = _r; }
    if ((uint32_t)r8 == 0) goto L_72f508;
    r1 = (g_recomp_game_base + 0x251000ULL);
    r1 = ((r1 + 0x4d9ULL));
    r0 = (r21);
    r0 = a64_raw_strcasecmp(r0, r1);
    if ((uint32_t)r0 == 0) goto L_72f508;
    r0 = (g_recomp_game_base + 0x837000ULL);
    r1 = (r21);
    { uint64_t _a = (r0 + 0x2b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_call_got(ctx, g_recomp_game_base, 0x83ef30ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d788c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    if (!((v0.f32[0]) > (v11.f32[0]))) goto L_72f508;
    { float _r = (v11.f32[0] / v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v8.f32[0] * v0.f32[0]); v8.u128 = 0; v8.f32[0] = _r; }
    { uint32_t _u = v8.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d8014(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
L_72f508:
    { uint64_t _a = (r19 + 0x124ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_72f558;
    r1 = (g_recomp_game_base + 0x251000ULL);
    r1 = ((r1 + 0x4d9ULL));
    r0 = ((r19 + 0x124ULL));
    r0 = a64_raw_strcasecmp(r0, r1);
    if ((uint32_t)r0 == 0) goto L_72f558;
    r0 = (g_recomp_game_base + 0x837000ULL);
    r1 = ((r19 + 0x124ULL));
    { uint64_t _a = (r0 + 0x2b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_call_got(ctx, g_recomp_game_base, 0x83ef30ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d788c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    if (!((v0.f32[0]) > (v11.f32[0]))) goto L_72f558;
    { float _r = (v11.f32[0] / v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v8.f32[0] * v0.f32[0]); v8.u128 = 0; v8.f32[0] = _r; }
    { uint32_t _u = v8.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d8014(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
L_72f558:
    if (((uint32_t)((uint32_t)r22) == (uint32_t)(0x1U))) goto L_72f650;
    { uint64_t _a = (r19 + 0x230ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_72f598;
    r1 = (g_recomp_game_base + 0x251000ULL);
    r1 = ((r1 + 0x4d9ULL));
    r0 = ((r19 + 0x230ULL));
    r0 = a64_raw_strcasecmp(r0, r1);
    if ((uint32_t)r0 == 0) goto L_72f598;
    r8 = (uint64_t)(uint32_t)(0x999aU);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x3ed90000U);
    goto L_72f5a0;
L_72f588:
    r22 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = (r19 + 0x1b0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 != 0) goto L_72f388;
    goto L_72f3a0;
L_72f598:
    r8 = (uint64_t)(uint32_t)(0x6666U);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x3f660000U);
L_72f5a0:
    { uint64_t _a = (r19 + 0x34ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint64_t _a = (r19 + 0x2cULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    v0.u128 = 0; v0.u32[0] = (uint32_t)r8;
    { uint64_t _a = (r19 + 0x1b0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { float _r = std::fabs(v1.f32[0] - v2.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { float _r = (v1.f32[0] * v0.f32[0]); v11.u128 = 0; v11.f32[0] = _r; }
    if ((uint32_t)r8 == 0) goto L_72f604;
    r1 = (g_recomp_game_base + 0x251000ULL);
    r1 = ((r1 + 0x4d9ULL));
    r0 = ((r19 + 0x1b0ULL));
    r0 = a64_raw_strcasecmp(r0, r1);
    if ((uint32_t)r0 == 0) goto L_72f604;
    r0 = (g_recomp_game_base + 0x837000ULL);
    r1 = ((r19 + 0x1b0ULL));
    { uint64_t _a = (r0 + 0x2b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_call_got(ctx, g_recomp_game_base, 0x83ef30ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d788c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    if (!((v0.f32[0]) > (v11.f32[0]))) goto L_72f604;
    { float _r = (v11.f32[0] / v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v8.f32[0] * v0.f32[0]); v8.u128 = 0; v8.f32[0] = _r; }
    { uint32_t _u = v8.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d8014(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
L_72f604:
    { uint64_t _a = (r19 + 0x230ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_72f650;
    r1 = (g_recomp_game_base + 0x251000ULL);
    r1 = ((r1 + 0x4d9ULL));
    r0 = ((r19 + 0x230ULL));
    r0 = a64_raw_strcasecmp(r0, r1);
    if ((uint32_t)r0 == 0) goto L_72f650;
    r0 = (g_recomp_game_base + 0x837000ULL);
    r1 = ((r19 + 0x230ULL));
    { uint64_t _a = (r0 + 0x2b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_call_got(ctx, g_recomp_game_base, 0x83ef30ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d788c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    if (!((v0.f32[0]) > (v11.f32[0]))) goto L_72f650;
    { float _r = (v11.f32[0] / v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v8.f32[0] * v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d8014(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
L_72f650:
    v0.u128 = 0; v0.u32[0] = 0x3f800000U;
    r8 = (uint64_t)(uint32_t)(a64_fcvtu_u32(std::ldexp((double)v9.f32[0], 7)));
    r23 = (g_recomp_game_base + 0x837000ULL);
    v13.u128 = 0; v13.u32[0] = 0x3f000000U;
    { uint64_t _a = (r19 + 0x38ULL); A64VReg _v = a64_ld_v32(_a); v11 = _v; }
    r9 = (uint64_t)(uint32_t)(0xffU);
    { uint64_t _a = (r23 + 0x2b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r23 = (_v); }
    r28 = (uint64_t)(uint32_t)(0xc28fU);
    r27 = (uint64_t)(uint32_t)((uint32_t)r22);
    { float _r = (v10.f32[0] + v0.f32[0]); v12.u128 = 0; v12.f32[0] = _r; }
    r22 = ((r19 + 0x124ULL));
    r24 = (g_recomp_game_base + 0x251000ULL);
    r24 = ((r24 + 0x4d9ULL));
    { bool _fc = ((uint32_t)((uint32_t)r8) < (uint32_t)(0xffU)); r28 = (uint64_t)(uint32_t)(((uint32_t)r28 & 0xffffU) | 0x3cf50000U); r21 = (uint64_t)(uint32_t)(_fc ? ((uint32_t)r8) : ((uint32_t)r9)); }
    goto L_72f70c;
L_72f694:
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d824c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    r0 = ((r_sp + 0x8ULL));
    r1 = (uint64_t)(uint32_t)(0x5dU);
    r2 = (uint64_t)(uint32_t)(0x8eU);
    r3 = (uint64_t)(uint32_t)(0xbeU);
    r4 = (uint64_t)(uint32_t)((uint32_t)r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    r0 = ((r_sp + 0x8ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d7e54(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    { uint64_t _a = (r_sp + (36LL)); A64VReg _v1 = a64_ld_v32_raw(_a); A64VReg _v2 = a64_ld_v32_raw(_a + 4); v0 = _v1; v1 = _v2; }
    r0 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = (r_sp + (44LL)); A64VReg _v1 = a64_ld_v32_raw(_a); A64VReg _v2 = a64_ld_v32_raw(_a + 4); v2 = _v1; v3 = _v2; }
    { float _r = (v0.f32[0] + v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v1.f32[0] + v3.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { float _r = (v0.f32[0] * v13.f32[0]); v8.u128 = 0; v8.f32[0] = _r; }
    { float _r = (v1.f32[0] * v13.f32[0]); v9.u128 = 0; v9.f32[0] = _r; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d6050(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    { float _r = (v0.f32[0] * v13.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    r0 = (r23);
    r1 = (r25);
    { float _r = (v9.f32[0] - v0.f32[0]); v9.u128 = 0; v9.f32[0] = _r; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_call_got(ctx, g_recomp_game_base, 0x83ef30ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    { uint32_t _u = v8.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    { uint32_t _u = v9.u32[0]; v1.u128 = 0; v1.u32[0] = _u; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d6ec4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
L_72f6fc:
    { float _r = (v12.f32[0] + v11.f32[0]); v11.u128 = 0; v11.f32[0] = _r; }
    { uint64_t _fa = (r27); uint64_t _fb = (0x1ULL); r27 = ((_fa - _fb)); bool _fc = ((uint64_t)(_fa) == (uint64_t)(_fb)); r22 = ((r22 + 0x10cULL)); if (_fc) goto L_72f890; }
L_72f70c:
    { float _r = (v10.f32[0] + v11.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { uint64_t _a = (r19 + 0x34ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { uint64_t _a = (r19 + 0x2cULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    r0 = ((r_sp + 0x20ULL));
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0U);
    r3 = (uint64_t)(uint32_t)(0U);
    r4 = (uint64_t)(uint32_t)((uint32_t)r21);
    { uint64_t _a = (r_sp + (44LL)); a64_st_raw<uint32_t>(_a, v0.u32[0]); a64_st_raw<uint32_t>(_a + 4, v11.u32[0]); }
    { uint64_t _a = (r_sp + (36LL)); a64_st_raw<uint32_t>(_a, v2.u32[0]); a64_st_raw<uint32_t>(_a + 4, v1.u32[0]); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    r0 = ((r_sp + 0x1cULL));
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0U);
    r3 = (uint64_t)(uint32_t)(0U);
    r4 = (uint64_t)(uint32_t)((uint32_t)r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    r0 = ((r_sp + 0x18ULL));
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0U);
    r3 = (uint64_t)(uint32_t)(0U);
    r4 = (uint64_t)(uint32_t)((uint32_t)r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    r0 = ((r_sp + 0x14ULL));
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0U);
    r3 = (uint64_t)(uint32_t)(0U);
    r4 = (uint64_t)(uint32_t)((uint32_t)r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    r0 = ((r_sp + 0x24ULL));
    r1 = ((r_sp + 0x20ULL));
    r2 = ((r_sp + 0x1cULL));
    r3 = ((r_sp + 0x18ULL));
    r4 = ((r_sp + 0x14ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5f89c8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    r25 = (r22);
    { uint64_t _a = r25; uint32_t _v = a64_ld<uint8_t>(_a); r25 = (r25 + (-128LL)); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_72f694;
    r0 = (r22);
    r1 = (r24);
    r0 = a64_raw_strcasecmp(r0, r1);
    if ((uint32_t)r0 == 0) goto L_72f694;
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d824c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    r0 = ((r_sp + 0x10ULL));
    r1 = (uint64_t)(uint32_t)(0xffU);
    r2 = (uint64_t)(uint32_t)(0xffU);
    r3 = (uint64_t)(uint32_t)(0xffU);
    r4 = (uint64_t)(uint32_t)((uint32_t)r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    r0 = ((r_sp + 0x10ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d7e54(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    { uint64_t _a = (r_sp + (36LL)); A64VReg _v1 = a64_ld_v32_raw(_a); A64VReg _v2 = a64_ld_v32_raw(_a + 4); v0 = _v1; v1 = _v2; }
    v14.u128 = 0; v14.u32[0] = (uint32_t)r28;
    { uint64_t _a = (r_sp + (44LL)); A64VReg _v1 = a64_ld_v32_raw(_a); A64VReg _v2 = a64_ld_v32_raw(_a + 4); v2 = _v1; v3 = _v2; }
    r0 = (uint64_t)(uint32_t)(0U);
    { float _r = std::fabs(v2.f32[0] - v0.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    { float _r = (v1.f32[0] + v3.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { float _r = std::fma(v2.f32[0], v14.f32[0], v0.f32[0]); v8.u128 = 0; v8.f32[0] = _r; }
    { float _r = (v1.f32[0] * v13.f32[0]); v9.u128 = 0; v9.f32[0] = _r; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d6050(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    { float _r = (v0.f32[0] * v13.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    r0 = (r23);
    r1 = (r25);
    { float _r = (v9.f32[0] - v0.f32[0]); v9.u128 = 0; v9.f32[0] = _r; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_call_got(ctx, g_recomp_game_base, 0x83ef30ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    { uint32_t _u = v8.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    { uint32_t _u = v9.u32[0]; v1.u128 = 0; v1.u32[0] = _u; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d6ec4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    r0 = (uint64_t)(uint32_t)(0x2U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d824c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    r0 = ((r_sp + 0xcULL));
    r1 = (uint64_t)(uint32_t)(0x5dU);
    r2 = (uint64_t)(uint32_t)(0x8eU);
    r3 = (uint64_t)(uint32_t)(0xbeU);
    r4 = (uint64_t)(uint32_t)((uint32_t)r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    r0 = ((r_sp + 0xcULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d7e54(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    { uint64_t _a = (r_sp + (36LL)); A64VReg _v1 = a64_ld_v32_raw(_a); A64VReg _v2 = a64_ld_v32_raw(_a + 4); v0 = _v1; v1 = _v2; }
    r0 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = (r_sp + (44LL)); A64VReg _v1 = a64_ld_v32_raw(_a); A64VReg _v2 = a64_ld_v32_raw(_a + 4); v2 = _v1; v3 = _v2; }
    { float _r = std::fabs(v2.f32[0] - v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v1.f32[0] + v3.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { float _r = std::fma(-(v0.f32[0]), v14.f32[0], v2.f32[0]); v8.u128 = 0; v8.f32[0] = _r; }
    { float _r = (v1.f32[0] * v13.f32[0]); v9.u128 = 0; v9.f32[0] = _r; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d6050(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    { float _r = (v0.f32[0] * v13.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    r0 = (r23);
    r1 = (r22);
    { float _r = (v9.f32[0] - v0.f32[0]); v9.u128 = 0; v9.f32[0] = _r; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_call_got(ctx, g_recomp_game_base, 0x83ef30ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    { uint32_t _u = v8.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    { uint32_t _u = v9.u32[0]; v1.u128 = 0; v1.u32[0] = _u; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d6ec4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_5d6090(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    goto L_72f6fc;
L_72f890:
    { uint64_t _a = (r26 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x38ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_72f8d0;
    { uint64_t _a = (r_sp + (208LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x40ULL); A64VReg _v = a64_ld_v64_raw(_a); v14 = _v; }
    { uint64_t _a = (r_sp + (192LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (176LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (160LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r26 = (_v1); r25 = (_v2); }
    { uint64_t _a = (r_sp + (144LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r28 = (_v1); r27 = (_v2); }
    { uint64_t _a = (r_sp + (128LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    { uint64_t _a = (r_sp + (112LL)); A64VReg _v1 = a64_ld_v64_raw(_a); A64VReg _v2 = a64_ld_v64_raw(_a + 8); v9 = _v1; v8 = _v2; }
    { uint64_t _a = (r_sp + (96LL)); A64VReg _v1 = a64_ld_v64_raw(_a); A64VReg _v2 = a64_ld_v64_raw(_a + 8); v11 = _v1; v10 = _v2; }
    { uint64_t _a = (r_sp + (80LL)); A64VReg _v1 = a64_ld_v64_raw(_a); A64VReg _v2 = a64_ld_v64_raw(_a + 8); v13 = _v1; v12 = _v2; }
    r_sp = ((r_sp + 0xe0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[27] = r27; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[8] = v8; ctx->v[9] = v9; ctx->v[10] = v10; ctx->v[11] = v11; ctx->v[12] = v12; ctx->v[13] = v13; ctx->v[14] = v14; return;
L_72f8d0:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[27] = r27; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[8] = v8; ctx->v[9] = v9; ctx->v[10] = v10; ctx->v[11] = v11; ctx->v[12] = v12; ctx->v[13] = v13; ctx->v[14] = v14;
}

// _ZN11CWidgetPool14SetWidgetInfo2EiiiiPcS0_ @ 0x72f8d4 (192 bytes)
A64_RECOMP_FN void recomp_g_72f8d4(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r5 = ctx->x[5], r6 = ctx->x[6], r8, r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r28 = ctx->x[28], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0x170ULL));
    { uint64_t _a = (r_sp + (288LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x130ULL); a64_st_raw<uint64_t>(_a, r28); }
    { uint64_t _a = (r_sp + (320LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (336LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (352LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x120ULL));
    r22 = (r_tp);
    { uint64_t _a = (r22 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { bool _fc = ((uint32_t)((uint32_t)r1) > (uint32_t)(0x1U)); { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); } if (_fc) goto L_72f964; }
    { bool _fc = ((uint64_t)(r5) == (uint64_t)(0x0ULL)); r23 = (g_recomp_game_base + 0x245000ULL); r23 = ((r23 + 0x52dULL)); r19 = (uint64_t)(uint32_t)((uint32_t)r1); r20 = (r0); r1 = (_fc ? (r23) : (r5)); }
    r0 = ((r_sp + 0xcULL));
    r2 = (uint64_t)(uint32_t)(0x80U);
    r21 = (r6);
    r24 = ((r_sp + 0xcULL));
    a64_raw_strcpy(r0, r1);
    { bool _fc = ((uint64_t)(r21) == (uint64_t)(0x0ULL)); r0 = ((r24 + 0x80ULL)); r2 = (uint64_t)(uint32_t)(0x80U); r1 = (_fc ? (r23) : (r21)); }
    a64_raw_strcpy(r0, r1);
    r8 = (uint64_t)(uint32_t)(0x10cU);
    r1 = ((r_sp + 0xcULL));
    r2 = (uint64_t)(uint32_t)(0x10cU);
    r8 = ((r20 + ((uint64_t)(uint32_t)r19 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r_sp + 0x110ULL); a64_st_raw<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r_sp + 0x10cULL); a64_st_raw<uint32_t>(_a, 0U); }
    r0 = ((r8 + 0xa4ULL));
    a64_raw_memcpy(r0, r1, r2);
L_72f964:
    { uint64_t _a = (r22 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_72f990;
    { uint64_t _a = (r_sp + (352LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x130ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r28 = (_v); }
    { uint64_t _a = (r_sp + (336LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (320LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (288LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x170ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_72f990:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r5 = ctx->x[5]; r6 = ctx->x[6];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _ZN11CWidgetPoolD0Ev @ 0x72f994 (40 bytes)
A64_RECOMP_FN void recomp_g_72f994(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; recomp_g_503be8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x2c0U);
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    a64_raw_free(r0); ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN11CWidgetPool7GetNameEv @ 0x72f9bc (12 bytes)
A64_RECOMP_FN void recomp_g_72f9bc(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0;
    r0 = (g_recomp_game_base + 0x251000ULL);
    r0 = ((r0 + 0xb3aULL));
    ctx->x[0] = r0; return;
}

// _ZN17CWidgetButtonZoomC1EPKcRK14WidgetPosition10HIDMapping / _ZN17CWidgetButtonZoomC2EPKcRK14WidgetPosition10HIDMapping @ 0x72f9c8 (60 bytes)
A64_RECOMP_FN void recomp_g_72f9c8(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r3 = ctx->x[3], r4, r5, r8 = ctx->x[8], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r5 = (uint64_t)(uint32_t)((uint32_t)r3);
    r3 = (uint64_t)(uint32_t)(0x1U);
    r4 = (uint64_t)(uint32_t)(0xc00U);
    r19 = (r0);
    ctx->sp = r_sp; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; recomp_g_5054fc(ctx); r0 = ctx->x[0]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5];
    r8 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0x138ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r8 = ((r8 + 0x10ULL));
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint64_t>(_a, r8); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN17CWidgetButtonZoom6UpdateEv @ 0x72fa04 (68 bytes)
A64_RECOMP_FN void recomp_g_72fa04(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r8 = ctx->x[8], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (r0);
    ctx->sp = r_sp; ctx->x[8] = r8; recomp_g_505564(ctx); r0 = ctx->x[0];
    { uint64_t _a = (r19 + 0x8cULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 | 0xc00U));
    { uint64_t _a = (r19 + 0x8cULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    ctx->sp = r_sp; ctx->x[8] = r8; recomp_g_72dea0(ctx); r0 = ctx->x[0];
    if (((uint32_t)((uint32_t)r0) != (uint32_t)(0x2U))) goto L_72fa3c;
    { uint64_t _a = (r19 + 0x8cULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xfffff3ffU));
    { uint64_t _a = (r19 + 0x8cULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
L_72fa3c:
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN17CWidgetButtonZoomD0Ev @ 0x72fa48 (64 bytes)
A64_RECOMP_FN void recomp_g_72fa48(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0x837000ULL);
    r19 = (r0);
    { uint64_t _a = (r8 + 0x2a0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r8 = ((r8 + 0x10ULL));
    { uint64_t _a = r0; a64_st<uint64_t>(_a, r8); r0 = (r0 + (176LL)); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_5f6ae4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_503be8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xc8U);
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    a64_raw_free(r0); ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN17CWidgetButtonZoom7GetNameEv @ 0x72fa88 (12 bytes)
A64_RECOMP_FN void recomp_g_72fa88(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0;
    r0 = (g_recomp_game_base + 0x255000ULL);
    r0 = ((r0 + 0x4aeULL));
    ctx->x[0] = r0; return;
}

// _ZN13CWidgetReplayC1EPKcRK14WidgetPosition / _ZN13CWidgetReplayC2EPKcRK14WidgetPosition @ 0x72fa94 (216 bytes)
A64_RECOMP_FN void recomp_g_72fa94(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3, r4, r8, r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0x40ULL));
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x10ULL));
    r22 = (r_tp);
    r3 = (uint64_t)(uint32_t)(0x402U);
    r4 = (uint64_t)(uint32_t)(0x6cU);
    { uint64_t _a = (r22 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r19 = (r0);
    { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint64_t>(_a, r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_503a14(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r8 = (g_recomp_game_base + 0x83e000ULL);
    r20 = (r19);
    { uint64_t _a = (r8 + 0x140ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r8 = ((r8 + 0x10ULL));
    { uint64_t _a = r20; a64_st<uint64_t>(_a, r8); r20 = (r20 + (168LL)); }
    r0 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_5f6adc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r0 = ((r_sp + 0x4ULL));
    r1 = (uint64_t)(uint32_t)(0xffU);
    r2 = (uint64_t)(uint32_t)(0U);
    r3 = (uint64_t)(uint32_t)(0U);
    r4 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    { uint64_t _a = (r_sp + 0x4ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r9 = (uint64_t)(uint32_t)(0x40800000U);
    { uint64_t _a = (r19 + 0xb0ULL); a64_st<uint32_t>(_a, 0U); }
    { uint64_t _a = (r19 + 0x3cULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r19 + (85LL)); a64_st<uint32_t>(_a, (uint32_t)r8); }
    { uint64_t _a = (r19 + 0xb4ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    { uint64_t _a = (r22 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_72fb68;
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x40ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[29] = r29; ctx->x[30] = r30; return;
    r21 = (r0);
    r0 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_5f6ae4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    goto L_72fb48;
    r21 = (r0);
L_72fb48:
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_503be8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    { uint64_t _a = (r22 + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_72fb68;
    r0 = (r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_7f0b18(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
L_72fb68:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _ZN13CWidgetReplay6UpdateEv @ 0x72fb6c (152 bytes)
A64_RECOMP_FN void recomp_g_72fb6c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r8 = ctx->x[8], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_503d2c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_505128(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x3d8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((r8 >> 0) & 1ULL)) goto L_72fbac;
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x3e0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U))) goto L_72fbc0;
L_72fbac:
    { uint64_t _a = (r19 + 0xb2ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U))) goto L_72fbc0;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_4c4ea4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r19 + 0xb2ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
L_72fbc0:
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x3d0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x5b0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_72fbf8;
    { uint64_t _a = (r19 + 0xb4ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U))) goto L_72fbf8;
    r2 = (g_recomp_game_base + 0x24e000ULL);
    r2 = ((r2 + 0x35eULL));
    r1 = ((r19 + 0x10ULL));
    r0 = (r19);
    r3 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_503b44(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r19 + (179LL)); a64_st<uint16_t>(_a, (uint16_t)0U); }
L_72fbf8:
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN13CWidgetReplay18ForceStopRecordingEv @ 0x72fc04 (64 bytes)
A64_RECOMP_FN void recomp_g_72fc04(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1, r2, r3, r8 = ctx->x[8], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r2 = (g_recomp_game_base + 0x24e000ULL);
    r2 = ((r2 + 0x35eULL));
    r1 = ((r0 + 0x10ULL));
    r3 = (uint64_t)(uint32_t)(0x1U);
    r19 = (r0);
    ctx->sp = r_sp; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_503b44(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r8 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0x148ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    { uint64_t _a = (r19 + 0xb3ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN13CWidgetReplay15OnReleasedTouchEv @ 0x72fc44 (256 bytes)
A64_RECOMP_FN void recomp_g_72fc44(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r8, r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0x837000ULL);
    r19 = (r0);
    { uint64_t _a = (r8 + 0x3d8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((r8 >> 0) & 1ULL)) goto L_72fc7c;
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x3e0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U))) goto L_72fc94;
L_72fc7c:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_4c4ea4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r19 + 0xb2ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
L_72fc84:
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_72fc94:
    { uint64_t _a = (r19 + 0xb0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((r8 >> 0) & 1ULL)) goto L_72fc84;
    { uint64_t _a = (r19 + 0xb1ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((r8 >> 0) & 1ULL)) goto L_72fc84;
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x3d0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x5b0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_72fc84;
    r20 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r20 + 0x148ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r20 = (_v); }
    { uint64_t _a = (r20 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U))) goto L_72fcf8;
    r2 = (g_recomp_game_base + 0x24e000ULL);
    r2 = ((r2 + 0x35eULL));
    r1 = ((r19 + 0x10ULL));
    r0 = (r19);
    r3 = (uint64_t)(uint32_t)(0x1U);
    r21 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_503b44(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r19 + 0xb4ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_4c4e90(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r20 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    { uint64_t _a = (r19 + 0xb2ULL); a64_st<uint16_t>(_a, (uint16_t)(uint32_t)r21); }
    goto L_72fc84;
L_72fcf8:
    { uint64_t _a = (r19 + 0xb3ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (!(((r8 >> 0) & 1ULL))) goto L_72fd10;
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; recomp_call_got(ctx, g_recomp_game_base, 0x83f750ULL); return;
L_72fd10:
    r2 = (g_recomp_game_base + 0x23f000ULL);
    r2 = ((r2 + 0xa0eULL));
    r1 = ((r19 + 0x10ULL));
    r0 = (r19);
    r3 = (uint64_t)(uint32_t)(0x1U);
    r21 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_503b44(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r20 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r21); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83f750ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r8 = (uint64_t)(uint32_t)(0x101U);
    { uint64_t _a = (r19 + 0xb8ULL); a64_st<uint32_t>(_a, (uint32_t)r0); }
    { uint64_t _a = (r19 + (179LL)); a64_st<uint16_t>(_a, (uint16_t)(uint32_t)r8); }
    goto L_72fc84;
}

// _ZN13CWidgetReplay4DrawEv @ 0x72fd44 (56 bytes)
A64_RECOMP_FN void recomp_g_72fd44(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r9 = ctx->x[9];
    { uint64_t _a = (r0 + 0xb0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((r8 >> 0) & 1ULL)) goto L_72fd78;
    { uint64_t _a = (r0 + 0xb1ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((r8 >> 0) & 1ULL)) goto L_72fd78;
    { uint64_t _a = (r0 + 0x58ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_72fd78;
    r8 = (r0);
    { uint64_t _a = (r8 + (16LL)); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (r8 + (16LL)); r9 = (_v); }
    if (r9 == 0) goto L_72fd78;
    r1 = ((r0 + 0x2cULL));
    r2 = ((r0 + 0x55ULL));
    r0 = (r8);
    ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->x[9] = r9; recomp_g_5f73d4(ctx); return;
L_72fd78:
    ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; return;
}

// _ZN13CWidgetReplayD2Ev @ 0x72fd7c (52 bytes)
A64_RECOMP_FN void recomp_g_72fd7c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r8, r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0x83e000ULL);
    r19 = (r0);
    { uint64_t _a = (r8 + 0x140ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r8 = ((r8 + 0x10ULL));
    { uint64_t _a = r0; a64_st<uint64_t>(_a, r8); r0 = (r0 + (168LL)); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_5f6ae4(ctx); r0 = ctx->x[0];
    r0 = (r19);
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; recomp_g_503be8(ctx); return;
}

// _ZN13CWidgetReplayD0Ev @ 0x72fdb0 (64 bytes)
A64_RECOMP_FN void recomp_g_72fdb0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0x83e000ULL);
    r19 = (r0);
    { uint64_t _a = (r8 + 0x140ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r8 = ((r8 + 0x10ULL));
    { uint64_t _a = r0; a64_st<uint64_t>(_a, r8); r0 = (r0 + (168LL)); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_5f6ae4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_503be8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xc0U);
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    a64_raw_free(r0); ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN13CWidgetReplay7GetNameEv @ 0x72fdf0 (12 bytes)
A64_RECOMP_FN void recomp_g_72fdf0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0;
    r0 = (g_recomp_game_base + 0x255000ULL);
    r0 = ((r0 + 0xe04ULL));
    ctx->x[0] = r0; return;
}

