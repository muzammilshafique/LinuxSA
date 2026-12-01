// Auto-generated native x86_64 C++ recompilation unit: subsystem=system shard=0
#include "recomp_decls.h"

// _Z25OS_OnPlaylistOpenCompletebi @ 0x36828c (20 bytes)
A64_RECOMP_FN void recomp_g_36828c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r8, r9;
    r8 = (uint64_t)(uint32_t)(0x1U);
    r9 = (g_recomp_game_base + 0x896000ULL);
    r9 = ((r9 + 0x338ULL));
    a64_stlr<uint8_t>(r9, (uint8_t)(uint32_t)r8);
    return;
}

// _Z28OS_OnRockstarInitialCompletev @ 0x3682a0 (20 bytes)
A64_RECOMP_FN void recomp_g_3682a0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r8, r9;
    r8 = (uint64_t)(uint32_t)(0x1U);
    r9 = (g_recomp_game_base + 0x896000ULL);
    r9 = ((r9 + 0x33cULL));
    a64_stlr<uint8_t>(r9, (uint8_t)(uint32_t)r8);
    return;
}

// _Z24OS_ApplicationInitializeiPPKc @ 0x36b5c8 (20 bytes)
A64_RECOMP_FN void recomp_g_36b5c8(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0, r8;
    r8 = (g_recomp_game_base + 0x837000ULL);
    r0 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r8 + 0x9d8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    ctx->x[0] = r0; return;
}

// _Z21OS_ApplicationStartupiiiPPKc @ 0x36b5dc (204 bytes)
A64_RECOMP_FN void recomp_g_36b5dc(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0];
    r_sp = ((r_sp - 0x50ULL));
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x30ULL); a64_st_raw<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x20ULL));
    r21 = (r_tp);
    { uint64_t _a = (r21 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ef90ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r0 = (uint64_t)(uint32_t)(a64_fcvtu_u32(v0.f64[0]));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83f950ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x840170ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r0 = (uint64_t)(uint32_t)(0x18U);
    r1 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_607438(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r19 = (uint64_t)(uint32_t)((uint32_t)r0);
    if ((uint32_t)r0 == 0) goto L_36b678;
    r20 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r20 + 0x8f8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r20 = (_v); }
    r0 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_477660(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r0 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_47c864(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r0 = (g_recomp_game_base + 0x837000ULL);
    r8 = ((r_sp + 0x4ULL));
    { uint64_t _a = (r0 + 0x9e8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_49af88(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r8 = (g_recomp_game_base + 0x837000ULL);
    r1 = ((r_sp + 0x4ULL));
    r0 = (r20);
    { uint64_t _a = (r8 + 0x368ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0xa0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r2 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r8) != (uint32_t)(0x0U)) ? (0U) : ((0U + 1U)));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_482f30(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r0 = (r20);
    r1 = (uint64_t)(uint32_t)(0x20U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_477e9c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_36a860(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
L_36b678:
    { uint64_t _a = (r21 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    r0 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r19) == (uint32_t)(0x0U)) ? (0U) : ((0U + 1U)));
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_36b6a4;
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x30ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x50ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_36b6a4:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _Z29OS_ApplicationInitRenderQueuev @ 0x36b6a8 (260 bytes)
A64_RECOMP_FN void recomp_g_36b6a8(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1];
    r_sp = ((r_sp - 0x40ULL));
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x20ULL));
    r19 = (r_tp);
    { uint64_t _a = (r19 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_7cec8c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_78d144(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1];
    r20 = (g_recomp_game_base + 0x837000ULL);
    r8 = ((r_sp + 0x8ULL));
    r1 = (uint64_t)(uint32_t)(0x2cU);
    { uint64_t _a = (r20 + 0x9f0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r20 = (_v); }
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_78d2f8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1];
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    r1 = ((r_sp + 0x8ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_78d244(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1];
    r0 = ((r_sp + 0x8ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_78c58c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1];
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_78cf60(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_36a860(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1];
    r0 = (uint64_t)(uint32_t)(0x15U);
    r1 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_607438(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1];
    if ((uint32_t)r0 == 0) goto L_36b754;
    r20 = (g_recomp_game_base + 0x837000ULL);
    r1 = ((r_sp + 0x8ULL));
    r0 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = (r20 + 0x290ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r20 = (_v); }
    { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r20 + 0x8ULL); A64VReg _v = a64_ld_v64(_a); v0 = _v; }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, v0.u64[0]); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_607438(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1];
    { uint64_t _a = (r20 + 0x8ULL); A64VReg _v = a64_ld_v64(_a); v0 = _v; }
    v1.u64[0] = 0x3f0000003f000000ULL; v1.u64[1] = 0ULL;
    r0 = ((r_sp + 0x8ULL));
    { A64VReg _r{}; for (int _i = 0; _i < 2; _i++) _r.f32[_i] = (A64_VT(_r.f32[0]))v0.s32[_i]; v0 = _r; }
    { A64VReg _r{}; for (int _i = 0; _i < 2; _i++) _r.f32[_i] = v0.f32[_i] * v1.f32[_i]; v0 = _r; }
    { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint64_t>(_a, v0.u64[0]); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_60738c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1];
    goto L_36b760;
L_36b754:
    r0 = (uint64_t)(uint32_t)(0x19U);
    r1 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_607438(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1];
L_36b760:
    { uint64_t _a = (r19 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_36b7a8;
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x40ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; return;
    r20 = (r19);
    r19 = (r0);
    r0 = ((r_sp + 0x8ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_78c58c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1];
    { uint64_t _a = (r20 + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_36b7a8;
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_7f0b18(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1];
L_36b7a8:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1;
}

// _Z18OS_ApplicationTickf @ 0x36b7ac (220 bytes)
A64_RECOMP_FN void recomp_g_36b7ac(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0, r1, r2, r3, r8, r9, r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v8 = ctx->v[8];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, v8.u64[0]); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (8LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x18ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x8ULL));
    r8 = (g_recomp_game_base + 0x837000ULL);
    r9 = (uint64_t)(uint32_t)(0x1U);
    r0 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = (r8 + 0x908ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r3 = (0ULL);
    { uint32_t _u = v0.u32[0]; v8.u128 = 0; v8.u32[0] = _u; }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x368ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r1 = ((r8 + 0xb0ULL));
    r2 = ((r8 + 0xb4ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7d7c80(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x83f1f0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0];
    r19 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r19 + 0x290ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = (r19 + 0x8ULL); a64_st<uint32_t>(_a, (uint32_t)r0); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x83f1f8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0];
    { uint32_t _u = v8.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    { uint64_t _a = (r19 + 0xcULL); a64_st<uint32_t>(_a, (uint32_t)r0); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_3682b4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_707ff4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0];
    r8 = (g_recomp_game_base + 0x8b7000ULL);
    { uint64_t _a = (r8 + 0xcf7ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r9) != (uint32_t)(0x1U))) goto L_36b874;
    { uint64_t _a = (r8 + 0xcf7ULL); a64_st_raw<uint8_t>(_a, (uint8_t)0U); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4c49ec(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0];
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x3f0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x24ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r9 != 0) goto L_36b844;
    { uint64_t _a = (r8 + 0x30ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    if (r8 != 0) goto L_36b844;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4c4ea4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0];
L_36b844:
    r0 = (g_recomp_game_base + 0x837000ULL);
    r1 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = (r0 + 0x9f8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_3782d4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0];
    r19 = (g_recomp_game_base + 0x8b7000ULL);
    { uint64_t _a = (r19 + 0xcf8ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U))) goto L_36b874;
    r0 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r0 + 0x3f0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_70daf4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0];
    { uint64_t _a = (r19 + 0xcf8ULL); a64_st_raw<uint8_t>(_a, (uint8_t)0U); }
L_36b874:
    r0 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r_sp + (8LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    { uint64_t _a = (r_sp + 0x18ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; A64VReg _v = a64_ld_v64_raw(_a); r_sp = (r_sp + (32LL)); v8 = _v; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[8] = v8; return;
}

// _Z19OS_ApplicationEvent11OSEventTypePv @ 0x36b888 (300 bytes)
A64_RECOMP_FN void recomp_g_36b888(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8 = ctx->x[8], r9 = ctx->x[9], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-16LL)); }
    r29 = ((r_sp + 0x0ULL));
    if (((int32_t)((uint32_t)r0) > (int32_t)(0x8U))) goto L_36b8f4;
    if ((uint32_t)r0 == 0) goto L_36b91c;
    if (((uint32_t)((uint32_t)r0) != (uint32_t)(0x8U))) goto L_36b960;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_3e9ee0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    if (((r0 >> 0) & 1ULL)) goto L_36b8b8;
    r0 = (uint64_t)(uint32_t)(0x3U);
    r1 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_368c74(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
L_36b8b8:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_4c4e90(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_49b8fc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    { uint64_t _a = (r0 + 0x110ULL); uint32_t _v = a64_ld<uint16_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 != 0) goto L_36b8dc;
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0xa00ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (!(((r8 >> 0) & 1ULL))) goto L_36b968;
L_36b8dc:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_7d7fe0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    r0 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r0 + 0x9f8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    r1 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (16LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->x[9] = r9; ctx->x[29] = r29; ctx->x[30] = r30; recomp_g_3782d4(ctx); return;
L_36b8f4:
    if (((uint32_t)((uint32_t)r0) == (uint32_t)(0x9U))) goto L_36b954;
    if (((uint32_t)((uint32_t)r0) != (uint32_t)(0x14U))) goto L_36b960;
    r8 = (g_recomp_game_base + 0x837000ULL);
    r9 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r8 + 0xa08ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r9); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (16LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_36b91c:
    r0 = (uint64_t)(uint32_t)(0x16U);
    r1 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_607438(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    r0 = (uint64_t)(uint32_t)(0x19U);
    r1 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_607438(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x9f0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_78cf60(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_78d1d8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_6011ac(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (16LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->x[9] = r9; ctx->x[29] = r29; ctx->x[30] = r30; recomp_g_7d2948(ctx); return;
L_36b954:
    r8 = (g_recomp_game_base + 0x8b7000ULL);
    r9 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r8 + 0xcf7ULL); a64_st_raw<uint8_t>(_a, (uint8_t)(uint32_t)r9); }
L_36b960:
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (16LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_36b968:
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0xa10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((r8 >> 0) & 1ULL)) goto L_36b8dc;
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x3f0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x24ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r9 != 0) goto L_36b8dc;
    { uint64_t _a = (r8 + 0x30ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    if (r8 != 0) goto L_36b8dc;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_503960(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    if (((r0 >> 0) & 1ULL)) goto L_36b8dc;
    r0 = (uint64_t)(uint32_t)(0xffffffffU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_4af7d4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    if (r0 == 0) goto L_36b8dc;
    r8 = (g_recomp_game_base + 0x8b7000ULL);
    r9 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r8 + 0xcf8ULL); a64_st_raw<uint8_t>(_a, (uint8_t)(uint32_t)r9); }
    goto L_36b8dc;
}

// _Z25OS_OnRockstarStateChangedb @ 0x36c12c (48 bytes)
A64_RECOMP_FN void recomp_g_36c12c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8, r9 = ctx->x[9];
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x8f0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0xaU))) goto L_36c158;
    if (!(((r0 >> 0) & 1ULL))) goto L_36c14c;
    r0 = (uint64_t)(uint32_t)(0x8U);
    ctx->x[0] = r0; ctx->x[8] = r8; ctx->x[9] = r9; recomp_g_36b888(ctx); return;
L_36c14c:
    r8 = (g_recomp_game_base + 0x8b7000ULL);
    r9 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r8 + 0xcf7ULL); a64_st_raw<uint8_t>(_a, (uint8_t)(uint32_t)r9); }
L_36c158:
    ctx->x[0] = r0; return;
}

// _ZN6CClock10InitialiseEj @ 0x476fc8 (136 bytes)
A64_RECOMP_FN void recomp_g_476fc8(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8, r9, r10;
    r8 = (g_recomp_game_base + 0x837000ULL);
    r9 = (g_recomp_game_base + 0x839000ULL);
    r10 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r8 + 0x318ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0xc48ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r10 + 0xc50ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r0); }
    r9 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r9 + 0xf50ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    r10 = (g_recomp_game_base + 0x837000ULL);
    r8 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r10 + 0xf40ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r8); }
    r9 = (uint64_t)(uint32_t)(0xcU);
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r8); }
    r8 = (g_recomp_game_base + 0x837000ULL);
    r10 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x390ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r10 + 0x398ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r9); }
    r8 = (g_recomp_game_base + 0x837000ULL);
    r9 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r8 + 0x5d8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    { uint64_t _a = (r9 + 0xc58ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint16_t>(_a, (uint16_t)0U); }
    r8 = (g_recomp_game_base + 0x838000ULL);
    { uint64_t _a = (r8 + 0xb18ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    r9 = (uint64_t)(uint32_t)(0x4U);
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r9); }
    return;
}

// _ZN6CClock12SetGameClockEhhh @ 0x477050 (280 bytes)
A64_RECOMP_FN void recomp_g_477050(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r9, r10, r11, r12 = ctx->x[12], r13 = ctx->x[13];
    r8 = (g_recomp_game_base + 0x837000ULL);
    r9 = (g_recomp_game_base + 0x837000ULL);
    r11 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r8 + 0x318ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0x390ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    r10 = (g_recomp_game_base + 0x837000ULL);
    (void)(fl.logic32(((uint32_t)r2 & 0xffU)));
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r11 + 0xc50ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r0); }
    { uint64_t _a = (r10 + 0x398ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r11 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0xf40ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r1); }
    if (fl.cond(0)) goto L_4770a8;
    r11 = (g_recomp_game_base + 0x838000ULL);
    { uint64_t _a = (r11 + 0xb18ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r12 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r11 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r2); }
    r11 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r11); }
L_4770a8:
    r11 = (g_recomp_game_base + 0x837000ULL);
    r12 = (uint64_t)(uint32_t)(((uint32_t)r1 & 0xffU));
    { uint64_t _a = (r11 + 0x5d8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { bool _fc = ((uint32_t)((uint32_t)r12) < (uint32_t)(0x3cU)); { uint64_t _a = (r11 + 0x0ULL); a64_st<uint16_t>(_a, (uint16_t)0U); } if (_fc) goto L_4770ec; }
    r11 = (uint64_t)(uint32_t)(((uint32_t)r1 - 0x3cU));
    r12 = (uint64_t)(uint32_t)(0x89U);
    r13 = (uint64_t)(uint32_t)(((uint32_t)r11 & 0xffU));
    r12 = (uint64_t)(uint32_t)((0U + ((uint32_t)r13 * (uint32_t)r12)));
    r13 = (uint64_t)(uint32_t)(0xffffffc4U);
    r12 = (uint64_t)(uint32_t)(((uint32_t)r12 >> 13));
    r11 = (uint64_t)(uint32_t)(((uint32_t)r11 + ((uint32_t)r12 * (uint32_t)r13)));
    r12 = (uint64_t)(uint32_t)(((uint32_t)r0 + (uint32_t)r12));
    r0 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r0); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r11); }
L_4770ec:
    r11 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xffU));
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r11) < (uint32_t)(0x18U))) goto L_477128;
    r11 = (uint64_t)(uint32_t)(((uint32_t)r0 - 0x18U));
    r13 = (uint64_t)(uint32_t)(0xabU);
    r12 = (uint64_t)(uint32_t)(((uint32_t)r11 & 0xffU));
    r12 = (uint64_t)(uint32_t)((0U + ((uint32_t)r12 * (uint32_t)r13)));
    r13 = (uint64_t)(uint32_t)(0xffffffe8U);
    r12 = (uint64_t)(uint32_t)(((uint32_t)r12 >> 12));
    r11 = (uint64_t)(uint32_t)(((uint32_t)r11 + ((uint32_t)r12 * (uint32_t)r13)));
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 + (uint32_t)r12));
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x1U));
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r10); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r11); }
L_477128:
    r9 = (g_recomp_game_base + 0x837000ULL);
    r11 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffU));
    { uint64_t _a = (r9 + 0xf50ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { bool _fc = ((uint32_t)((uint32_t)r11) < (uint32_t)(0x20U)); { uint64_t _a = (r9 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r10 = (uint64_t)(uint32_t)(_v); } if (_fc) goto L_477150; }
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x1U));
    r11 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r10); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r11); }
L_477150:
    r8 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffU));
    if (((uint32_t)((uint32_t)r8) < (uint32_t)(0xdU))) goto L_477164;
    r8 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r8); }
L_477164:
    ctx->x[0] = r0; return;
}

// _ZN6CClock18NormaliseGameClockEv @ 0x477168 (272 bytes)
A64_RECOMP_FN void recomp_g_477168(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r8, r9, r10, r11, r12 = ctx->x[12], r13 = ctx->x[13];
    r8 = (g_recomp_game_base + 0x837000ULL);
    r9 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x5d8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint16_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r9 + 0x398ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
    { uint32_t _fa = ((uint32_t)r10); uint32_t _fb = (0x3cU); r10 = (uint64_t)(uint32_t)((_fa - _fb)); if (((uint32_t)(_fa) < (uint32_t)(_fb))) goto L_4771b0; }
    r12 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU));
    r13 = (uint64_t)(uint32_t)(0x8889U);
    r12 = (uint64_t)(uint32_t)((0U + ((uint32_t)r12 * (uint32_t)r13)));
    r13 = (uint64_t)(uint32_t)(0xffffffc4U);
    r12 = (uint64_t)(uint32_t)(((uint32_t)r12 >> 21));
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 + ((uint32_t)r12 * (uint32_t)r13)));
    r11 = (uint64_t)(uint32_t)(((uint32_t)r11 + (uint32_t)r12));
    r11 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r11); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint16_t>(_a, (uint16_t)(uint32_t)r10); }
L_4771b0:
    r8 = (g_recomp_game_base + 0x837000ULL);
    r12 = (uint64_t)(uint32_t)(((uint32_t)r11 & 0xffU));
    { uint64_t _a = (r8 + 0x390ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { bool _fc = ((uint32_t)((uint32_t)r12) < (uint32_t)(0x3cU)); { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r10 = (uint64_t)(uint32_t)(_v); } if (_fc) goto L_4771f4; }
    r11 = (uint64_t)(uint32_t)(((uint32_t)r11 - 0x3cU));
    r12 = (uint64_t)(uint32_t)(0x89U);
    r13 = (uint64_t)(uint32_t)(((uint32_t)r11 & 0xffU));
    r12 = (uint64_t)(uint32_t)((0U + ((uint32_t)r13 * (uint32_t)r12)));
    r13 = (uint64_t)(uint32_t)(0xffffffc4U);
    r12 = (uint64_t)(uint32_t)(((uint32_t)r12 >> 13));
    r11 = (uint64_t)(uint32_t)(((uint32_t)r11 + ((uint32_t)r12 * (uint32_t)r13)));
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 + (uint32_t)r12));
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x1U));
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r10); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r11); }
L_4771f4:
    r9 = (g_recomp_game_base + 0x837000ULL);
    r12 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffU));
    { uint64_t _a = (r9 + 0xf40ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { bool _fc = ((uint32_t)((uint32_t)r12) < (uint32_t)(0x18U)); { uint64_t _a = (r9 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r11 = (uint64_t)(uint32_t)(_v); } if (_fc) goto L_477238; }
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 - 0x18U));
    r13 = (uint64_t)(uint32_t)(0xabU);
    r12 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffU));
    r12 = (uint64_t)(uint32_t)((0U + ((uint32_t)r12 * (uint32_t)r13)));
    r13 = (uint64_t)(uint32_t)(0xffffffe8U);
    r12 = (uint64_t)(uint32_t)(((uint32_t)r12 >> 12));
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 + ((uint32_t)r12 * (uint32_t)r13)));
    r11 = (uint64_t)(uint32_t)(((uint32_t)r11 + (uint32_t)r12));
    r11 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r11); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r10); }
L_477238:
    r8 = (g_recomp_game_base + 0x837000ULL);
    r11 = (uint64_t)(uint32_t)(((uint32_t)r11 & 0xffU));
    { uint64_t _a = (r8 + 0xf50ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { bool _fc = ((uint32_t)((uint32_t)r11) < (uint32_t)(0x20U)); { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r10 = (uint64_t)(uint32_t)(_v); } if (_fc) goto L_477260; }
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x1U));
    r11 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r10); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r11); }
L_477260:
    r9 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffU));
    if (((uint32_t)((uint32_t)r9) < (uint32_t)(0xdU))) goto L_477274;
    r9 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r9); }
L_477274:
    return;
}

// _ZN6CClock24GetGameClockMinutesUntilEhh @ 0x477278 (64 bytes)
A64_RECOMP_FN void recomp_g_477278(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9, r10, r11;
    r9 = (g_recomp_game_base + 0x837000ULL);
    r8 = (uint64_t)(uint32_t)(0x3cU);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xffU));
    { uint64_t _a = (r9 + 0x390ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    r11 = (g_recomp_game_base + 0x837000ULL);
    r10 = (uint64_t)(uint32_t)((0U + ((uint32_t)r10 * (uint32_t)r8)));
    { uint64_t _a = (r9 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r11 + 0x398ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r11 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r11 + ((uint32_t)r9 * (uint32_t)r8)));
    r9 = (uint64_t)(uint32_t)(((uint32_t)r10 + (uint32_t)((uint64_t)(uint8_t)(uint32_t)r1)));
    r10 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x5a0U));
    r9 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r9) < (uint32_t)((uint32_t)r8)) ? ((uint32_t)r10) : ((uint32_t)r9));
    r0 = (uint64_t)(uint32_t)(((uint32_t)r9 - (uint32_t)r8));
    ctx->x[0] = r0; return;
}

// _ZN6CClock16GetIsTimeInRangeEhh @ 0x4772b8 (80 bytes)
A64_RECOMP_FN void recomp_g_4772b8(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9;
    r8 = (g_recomp_game_base + 0x837000ULL);
    r9 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xffU));
    { uint64_t _a = (r8 + 0x390ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { bool _fc = ((uint32_t)((uint32_t)r9) <= (uint32_t)((uint32_t)((uint64_t)(uint8_t)(uint32_t)r1))); { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); } if (_fc) goto L_4772e8; }
    { bool _fc = ((uint32_t)((uint32_t)r8) >= (uint32_t)((uint32_t)((uint64_t)(uint8_t)(uint32_t)r0))); r0 = (uint64_t)(uint32_t)(0x1U); if (_fc) goto L_4772e4; }
    if (((uint32_t)((uint32_t)r8) >= (uint32_t)((uint32_t)((uint64_t)(uint8_t)(uint32_t)r1)))) goto L_477300;
L_4772e4:
    ctx->x[0] = r0; return;
L_4772e8:
    if (((uint32_t)((uint32_t)r8) < (uint32_t)((uint32_t)((uint64_t)(uint8_t)(uint32_t)r0)))) goto L_477300;
    if (((uint32_t)((uint32_t)r8) >= (uint32_t)((uint32_t)((uint64_t)(uint8_t)(uint32_t)r1)))) goto L_477300;
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->x[0] = r0; return;
L_477300:
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->x[0] = r0; return;
}

// _ZN6CClock6UpdateEv @ 0x477308 (372 bytes)
A64_RECOMP_FN void recomp_g_477308(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r8, r9, r10, r11, r12, r13, r14, r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0];
    { uint64_t _a = (r_sp + (-64LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-64LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r23); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (g_recomp_game_base + 0x837000ULL);
    r20 = (g_recomp_game_base + 0x839000ULL);
    r9 = (g_recomp_game_base + 0x838000ULL);
    { uint64_t _a = (r19 + 0x318ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = (r20 + 0xc50ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r20 = (_v); }
    { uint64_t _a = (r9 + 0x3d8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    r21 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r21 + 0xc48ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = (r19 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r20 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r9 + 0x12ULL); uint32_t _v = a64_ld<uint8_t>(_a); r12 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r9 + 0x3fULL); uint32_t _v = a64_ld<uint8_t>(_a); r14 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r9 + 0x40ULL); uint32_t _v = a64_ld<uint8_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r21 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
    r13 = (uint64_t)(uint32_t)(((uint32_t)r8 - (uint32_t)r10));
    r12 = (uint64_t)(uint32_t)(fl.logic32(((uint32_t)r12 & 0xffU)));
    if (fl.cond(0)) { fl.subs32((uint32_t)r13, (uint32_t)r11); } else { fl.set_nzcv4(0); }
    if (fl.cond(12)) { fl.subs32((uint32_t)r14, 0U); } else { fl.set_nzcv4(0); }
    if (fl.cond(0)) { fl.subs32((uint32_t)r9, 0U); } else { fl.set_nzcv4(0); }
    if (fl.cond(1)) goto L_477440;
    r9 = (g_recomp_game_base + 0x837000ULL);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r11 + (uint32_t)r10));
    { bool _fc = ((uint32_t)((uint32_t)r12) == (uint32_t)(0x0U)); { uint64_t _a = (r9 + 0x398ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); } r8 = (uint64_t)(uint32_t)(_fc ? ((uint32_t)r10) : ((uint32_t)r8)); }
    { uint64_t _a = (r20 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    { uint64_t _a = (r9 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r13 = (uint64_t)(uint32_t)(_v); }
    r13 = (uint64_t)(uint32_t)(((uint32_t)r13 + 0x1U));
    r14 = (uint64_t)(uint32_t)(((uint32_t)r13 & 0xffU));
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r13); }
    if (((uint32_t)((uint32_t)r14) < (uint32_t)(0x3cU))) goto L_477440;
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x390ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x1U));
    r11 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffU));
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r10); }
    if (((uint32_t)((uint32_t)r11) < (uint32_t)(0x18U))) goto L_477440;
    r22 = (g_recomp_game_base + 0x837000ULL);
    r9 = (g_recomp_game_base + 0x838000ULL);
    v0.u128 = 0; v0.u32[0] = 0x3f800000U;
    { uint64_t _a = (r22 + 0xf40ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r22 = (_v); }
    { uint64_t _a = (r9 + 0xb18ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    r23 = (uint64_t)(uint32_t)(0x1U);
    r0 = (uint64_t)(uint32_t)(0x86U);
    { uint64_t _a = (r22 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r9 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r11) == (uint32_t)(0x7U)); { uint64_t _a = (r22 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r8); } r8 = (uint64_t)(uint32_t)(_fc ? ((uint32_t)r23) : (((uint32_t)r11 + 1U))); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4bafcc(ctx); r0 = ctx->x[0]; v0 = ctx->v[0];
    r8 = (g_recomp_game_base + 0x837000ULL);
    r10 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0xf50ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r10 + 0xf58ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r22 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
    r10 = ((r9 + r10));
    { uint64_t _a = (r10 + (-1LL)); uint32_t _v = a64_ld<uint8_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r11) < (uint32_t)((uint32_t)r10))) goto L_477440;
    r10 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x1U));
    { uint64_t _a = (r22 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r23); }
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffU));
    r9 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r10) > (uint32_t)(0xcU)) ? ((uint32_t)r23) : (((uint32_t)r9 + 1U)));
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r9); }
L_477440:
    { uint64_t _a = (r19 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r20 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 - (uint32_t)r9));
    r9 = (uint64_t)(uint32_t)(((uint32_t)r8 << 6));
    r8 = (uint64_t)(uint32_t)(((uint32_t)r9 - ((uint32_t)((uint32_t)r8) << 2)));
    { uint64_t _a = (r21 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(a64_udiv32((uint32_t)r8, (uint32_t)r9));
    r9 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r9 + 0x5d8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint16_t>(_a, (uint16_t)(uint32_t)r8); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r23 = (_v); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (64LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; return;
}

// _ZN6CClock10StoreClockEv @ 0x47747c (140 bytes)
A64_RECOMP_FN void recomp_g_47747c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r8, r9, r10, r11;
    r8 = (g_recomp_game_base + 0x837000ULL);
    r9 = (g_recomp_game_base + 0x839000ULL);
    r10 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0xf50ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0xc60ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    r11 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r10 + 0xf40ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r11 + 0x390ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r8); }
    r8 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r8 + 0xc68ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r11 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    r11 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r11 + 0xc70ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r9); }
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x398ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r9 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r11 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r10); }
    r10 = (g_recomp_game_base + 0x839000ULL);
    r11 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r9 + 0x5d8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r10 + 0xc78ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); uint32_t _v = a64_ld<uint16_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r11 + 0xc80ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r8); }
    r8 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r8 + 0xc58ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r11 + 0x0ULL); a64_st<uint16_t>(_a, (uint16_t)(uint32_t)r9); }
    r9 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r9); }
    return;
}

// _ZN6CClock12RestoreClockEv @ 0x477508 (124 bytes)
A64_RECOMP_FN void recomp_g_477508(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r8, r9, r10, r11;
    r8 = (g_recomp_game_base + 0x839000ULL);
    r9 = (g_recomp_game_base + 0x837000ULL);
    r10 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r8 + 0xc60ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0xf50ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    r11 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r10 + 0xc68ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r11 + 0xc70ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r8); }
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0xf40ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r11 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    r11 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r11 + 0x390ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r9); }
    r8 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r8 + 0xc78ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r9 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r11 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r10); }
    r10 = (g_recomp_game_base + 0x837000ULL);
    r11 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r9 + 0xc80ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r10 + 0x398ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); uint32_t _v = a64_ld<uint16_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r11 + 0x5d8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r8); }
    { uint64_t _a = (r11 + 0x0ULL); a64_st<uint16_t>(_a, (uint16_t)(uint32_t)r9); }
    return;
}

// _ZN6CClock17OffsetClockByADayEj @ 0x477584 (220 bytes)
A64_RECOMP_FN void recomp_g_477584(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8, r9, r10 = ctx->x[10], r11 = ctx->x[11], r12, r13 = ctx->x[13];
    r9 = (g_recomp_game_base + 0x837000ULL);
    r8 = (g_recomp_game_base + 0x838000ULL);
    { uint64_t _a = (r9 + 0xf40ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r12 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r8 + 0xb18ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    if ((uint32_t)r0 == 0) goto L_477600;
    r10 = (g_recomp_game_base + 0x837000ULL);
    r13 = (g_recomp_game_base + 0x837000ULL);
    r12 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x1U));
    { uint64_t _a = (r10 + 0xf50ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r13 + 0xf58ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r13 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r12); }
    r13 = ((r11 + r13));
    { uint64_t _a = (r13 + (-1LL)); uint32_t _v = a64_ld<uint8_t>(_a); r13 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r13) >= (uint32_t)((uint32_t)((uint64_t)(uint8_t)(uint32_t)r12)))) goto L_4775e4;
    r12 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    r13 = (uint64_t)(uint32_t)(0x1U);
    r12 = (uint64_t)(uint32_t)(((uint32_t)r12 & 0xffU));
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r13); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r12) > (uint32_t)(0xcU)) ? ((uint32_t)r13) : (((uint32_t)r11 + 1U)));
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r9); }
L_4775e4:
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r10 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x1U));
    { bool _fc = (((uint32_t)((uint32_t)r10) & (uint32_t)(0xf8U)) != 0); r10 = (uint64_t)(uint32_t)(0x1U); r9 = (uint64_t)(uint32_t)(_fc ? ((uint32_t)r10) : (((uint32_t)r9 + 1U))); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r9); }
    return;
L_477600:
    r10 = (uint64_t)(uint32_t)(((uint32_t)r12 - 0x1U));
    { bool _fc = (((uint32_t)((uint32_t)r10) & (uint32_t)(0xffU)) != 0); { uint64_t _a = (r9 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r10); } if (_fc) goto L_477644; }
    r10 = (g_recomp_game_base + 0x837000ULL);
    r13 = (g_recomp_game_base + 0x837000ULL);
    r12 = (uint64_t)(uint32_t)(0xcU);
    { uint64_t _a = (r10 + 0xf50ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r13 + 0xf58ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r13 = (_v); }
    r11 = (uint64_t)(uint32_t)(((uint32_t)r11 - 0x1U));
    r11 = (uint64_t)(uint32_t)((((uint32_t)((uint32_t)r11) & (uint32_t)(0xffU)) == 0) ? ((uint32_t)r12) : ((uint32_t)r11));
    r12 = ((r13 + (uint64_t)(uint8_t)(uint32_t)r11));
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r11); }
    { uint64_t _a = (r12 + (-1LL)); uint32_t _v = a64_ld<uint8_t>(_a); r12 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r12); }
L_477644:
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r10 = (uint64_t)(uint32_t)(0x7U);
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 - 0x1U));
    r9 = (uint64_t)(uint32_t)((((uint32_t)((uint32_t)r9) & (uint32_t)(0xffU)) == 0) ? ((uint32_t)r10) : ((uint32_t)r9));
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r9); }
    return;
}

// _ZN8CFileMgr10InitialiseEv @ 0x492114 (16 bytes)
A64_RECOMP_FN void recomp_g_492114(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r8;
    r8 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r8 + 0xd98ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
    return;
}

// _ZN8CFileMgr9ChangeDirEPKc @ 0x492124 (160 bytes)
A64_RECOMP_FN void recomp_g_492124(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0x839000ULL);
    r19 = (r0);
    { uint64_t _a = (r8 + 0xd98ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
    { uint64_t _a = (r0 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x5cU))) goto L_492168;
    r0 = (g_recomp_game_base + 0x839000ULL);
    r1 = (g_recomp_game_base + 0x839000ULL);
    r2 = (uint64_t)(uint32_t)(0x80U);
    { uint64_t _a = (r0 + 0xda0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r1 + 0xda8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r1 = (_v); }
    a64_raw_strcpy(r0, r1);
    { uint64_t _a = (r19 + (1LL)); uint32_t _v = a64_ld<uint8_t>(_a); r19 = (r19 + (1LL)); r8 = (uint64_t)(uint32_t)(_v); }
L_492168:
    if ((uint32_t)r8 == 0) goto L_492198;
    r0 = (g_recomp_game_base + 0x839000ULL);
    r1 = (r19);
    r2 = (uint64_t)(uint32_t)(0x80U);
    { uint64_t _a = (r0 + 0xda0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    a64_raw_strcat(r0, r1);
    r0 = (r19);
    r0 = a64_raw_strlen(r0);
    r8 = ((r19 + r0));
    { uint64_t _a = (r8 + (-1LL)); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x5cU))) goto L_4921a4;
L_492198:
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_4921a4:
    r0 = (g_recomp_game_base + 0x839000ULL);
    r1 = (g_recomp_game_base + 0x245000ULL);
    r1 = ((r1 + 0x7f9ULL));
    { uint64_t _a = (r0 + 0xda0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    r2 = (uint64_t)(uint32_t)(0x80U);
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    a64_raw_strcat(r0, r1); ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN8CFileMgr6SetDirEPKc @ 0x4921c4 (148 bytes)
A64_RECOMP_FN void recomp_g_4921c4(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1, r2, r8, r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0x839000ULL);
    r19 = (r0);
    r0 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r8 + 0xd98ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r1 = (g_recomp_game_base + 0x839000ULL);
    r2 = (uint64_t)(uint32_t)(0x80U);
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
    { uint64_t _a = (r0 + 0xda0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r1 + 0xda8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r1 = (_v); }
    a64_raw_strcpy(r0, r1);
    { uint64_t _a = (r19 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_49222c;
    r0 = (g_recomp_game_base + 0x839000ULL);
    r1 = (r19);
    r2 = (uint64_t)(uint32_t)(0x80U);
    { uint64_t _a = (r0 + 0xda0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    a64_raw_strcat(r0, r1);
    r0 = (r19);
    r0 = a64_raw_strlen(r0);
    r8 = ((r19 + r0));
    { uint64_t _a = (r8 + (-1LL)); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x5cU))) goto L_492238;
L_49222c:
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_492238:
    r0 = (g_recomp_game_base + 0x839000ULL);
    r1 = (g_recomp_game_base + 0x245000ULL);
    r1 = ((r1 + 0x7f9ULL));
    { uint64_t _a = (r0 + 0xda0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    r2 = (uint64_t)(uint32_t)(0x80U);
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    a64_raw_strcat(r0, r1); ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN8CFileMgr17SetDirMyDocumentsEv @ 0x492258 (20 bytes)
A64_RECOMP_FN void recomp_g_492258(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r8, r9;
    r8 = (g_recomp_game_base + 0x839000ULL);
    r9 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r8 + 0xd98ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    return;
}

// _ZN8CFileMgr8LoadFileEPKcPhiS1_ @ 0x49234c (252 bytes)
A64_RECOMP_FN void recomp_g_49234c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r8, r9, r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r28 = ctx->x[28], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-64LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-64LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r28); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r_sp = ((r_sp - 0x210ULL));
    r23 = (r_tp);
    r9 = (g_recomp_game_base + 0x839000ULL);
    r19 = (r1);
    { uint64_t _a = (r23 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0xd98ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    r1 = (uint64_t)(uint32_t)(0x3aU);
    r20 = (uint64_t)(uint32_t)((uint32_t)r2);
    r22 = (r0);
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); }
    { uint64_t _a = (r9 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r21 = (uint64_t)(uint32_t)(_v); }
    r0 = a64_raw_strchr(r0, r1);
    if (r0 == 0) goto L_4923a4;
    r1 = ((r_sp + 0x0ULL));
    r0 = (uint64_t)(uint32_t)((uint32_t)r21);
    r2 = (r22);
    goto L_4923d4;
L_4923a4:
    r1 = (g_recomp_game_base + 0x839000ULL);
    r0 = ((r_sp + 0x8ULL));
    r2 = (uint64_t)(uint32_t)(0x200U);
    { uint64_t _a = (r1 + 0xda0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r1 = (_v); }
    a64_raw_strcpy(r0, r1);
    r0 = ((r_sp + 0x8ULL));
    r1 = (r22);
    r2 = (uint64_t)(uint32_t)(0x200U);
    a64_raw_strcat(r0, r1);
    r1 = ((r_sp + 0x0ULL));
    r2 = ((r_sp + 0x8ULL));
    r0 = (uint64_t)(uint32_t)((uint32_t)r21);
L_4923d4:
    r3 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7d0040(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    if ((uint32_t)r0 == 0) goto L_4923e8;
    r20 = (0xffffffffffffffffULL);
    goto L_492418;
L_4923e8:
    { uint64_t _a = (r_sp + 0x0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7d06ec(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r_sp + 0x0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { bool _fc = ((uint32_t)((uint32_t)r20) < (uint32_t)((uint32_t)r0)); r1 = (r19); r20 = (uint64_t)(uint32_t)(_fc ? ((uint32_t)r20) : ((uint32_t)r0)); }
    r0 = (r8);
    r2 = (uint64_t)(uint32_t)((uint32_t)r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7d04b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r_sp + 0x0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r19 + r20); a64_st<uint8_t>(_a, (uint8_t)0U); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7d041c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_492418:
    { uint64_t _a = (r23 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_492444;
    r0 = (r20);
    r_sp = ((r_sp + 0x210ULL));
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r28 = (_v1); r23 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (64LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_492444:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _ZN8CFileMgr8OpenFileEPKcS1_ @ 0x492448 (224 bytes)
A64_RECOMP_FN void recomp_g_492448(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r8, r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r28 = ctx->x[28], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-64LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-64LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r28); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r_sp = ((r_sp - 0x210ULL));
    r22 = (r_tp);
    r19 = (r0);
    r0 = (0ULL);
    { uint64_t _a = (r22 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); }
    { uint64_t _a = (r1 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r_sp + 0x0ULL); a64_st_raw<uint64_t>(_a, 0ULL); }
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x61U))) goto L_4924fc;
    r9 = (g_recomp_game_base + 0x839000ULL);
    { bool _fc = ((uint32_t)((uint32_t)r8) != (uint32_t)(0x77U)); r0 = (r19); { uint64_t _a = (r9 + 0xd98ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); } r1 = (uint64_t)(uint32_t)(0x3aU); r20 = (uint64_t)(uint32_t)(_fc ? (0U) : ((0U + 1U))); }
    { uint64_t _a = (r9 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r21 = (uint64_t)(uint32_t)(_v); }
    r0 = a64_raw_strchr(r0, r1);
    if (r0 == 0) goto L_4924b8;
    r1 = ((r_sp + 0x0ULL));
    r0 = (uint64_t)(uint32_t)((uint32_t)r21);
    r2 = (r19);
    goto L_4924e8;
L_4924b8:
    r1 = (g_recomp_game_base + 0x839000ULL);
    r0 = ((r_sp + 0x8ULL));
    r2 = (uint64_t)(uint32_t)(0x200U);
    { uint64_t _a = (r1 + 0xda0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r1 = (_v); }
    a64_raw_strcpy(r0, r1);
    r0 = ((r_sp + 0x8ULL));
    r1 = (r19);
    r2 = (uint64_t)(uint32_t)(0x200U);
    a64_raw_strcat(r0, r1);
    r1 = ((r_sp + 0x0ULL));
    r2 = ((r_sp + 0x8ULL));
    r0 = (uint64_t)(uint32_t)((uint32_t)r21);
L_4924e8:
    r3 = (uint64_t)(uint32_t)((uint32_t)r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7d0040(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r_sp + 0x0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r0 = (((uint32_t)((uint32_t)r0) == (uint32_t)(0x0U)) ? (r8) : (0ULL));
L_4924fc:
    { uint64_t _a = (r22 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_492524;
    r_sp = ((r_sp + 0x210ULL));
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r28 = (_v); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (64LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_492524:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _ZN8CFileMgr18OpenFileForWritingEPKc @ 0x492528 (12 bytes)
A64_RECOMP_FN void recomp_g_492528(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r1;
    r1 = (g_recomp_game_base + 0x242000ULL);
    r1 = ((r1 + 0xd71ULL));
    ctx->x[1] = r1; recomp_call_got(ctx, g_recomp_game_base, 0x83f3c8ULL); return;
}

// _ZN8CFileMgr20OpenFileForAppendingEPKc @ 0x492534 (12 bytes)
A64_RECOMP_FN void recomp_g_492534(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r1;
    r1 = (g_recomp_game_base + 0x241000ULL);
    r1 = ((r1 + 0xa5fULL));
    ctx->x[1] = r1; recomp_call_got(ctx, g_recomp_game_base, 0x83f3c8ULL); return;
}

// _ZN8CFileMgr8Read_oldEyPci @ 0x492540 (40 bytes)
A64_RECOMP_FN void recomp_g_492540(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r2 = ctx->x[2], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (uint64_t)(uint32_t)((uint32_t)r2);
    ctx->sp = r_sp; ctx->x[0] = r0; recomp_g_7d04b8(ctx); r0 = ctx->x[0]; r2 = ctx->x[2];
    r0 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r0) == (uint32_t)(0x0U)) ? ((uint32_t)r19) : (0U));
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN8CFileMgr9ReadBytesEyPci @ 0x492568 (40 bytes)
A64_RECOMP_FN void recomp_g_492568(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r2 = ctx->x[2], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (uint64_t)(uint32_t)((uint32_t)r2);
    ctx->sp = r_sp; ctx->x[0] = r0; recomp_g_7d04b8(ctx); r0 = ctx->x[0]; r2 = ctx->x[2];
    r0 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r0) == (uint32_t)(0x0U)) ? ((uint32_t)r19) : (0U));
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN8CFileMgr5WriteEyPci @ 0x492590 (40 bytes)
A64_RECOMP_FN void recomp_g_492590(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r2 = ctx->x[2], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (uint64_t)(uint32_t)((uint32_t)r2);
    ctx->sp = r_sp; ctx->x[0] = r0; recomp_g_7d0600(ctx); r0 = ctx->x[0]; r2 = ctx->x[2];
    r0 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r0) == (uint32_t)(0x0U)) ? ((uint32_t)r19) : (0U));
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN8CFileMgr4SeekEyii @ 0x4925b8 (100 bytes)
A64_RECOMP_FN void recomp_g_4925b8(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (uint64_t)(uint32_t)((uint32_t)r1);
    if ((uint32_t)r2 == 0) goto L_4925fc;
    if (((uint32_t)((uint32_t)r2) == (uint32_t)(0x2U))) goto L_4925e8;
    if (((uint32_t)((uint32_t)r2) != (uint32_t)(0x1U))) goto L_49260c;
    r20 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; recomp_g_7d0870(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    goto L_4925f0;
L_4925e8:
    r20 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; recomp_g_7d06ec(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
L_4925f0:
    r1 = (uint64_t)(uint32_t)(((uint32_t)r0 + (uint32_t)r19));
    r0 = (r20);
    goto L_492600;
L_4925fc:
    r1 = (uint64_t)(uint32_t)((uint32_t)r19);
L_492600:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; recomp_g_7d0384(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (uint64_t)(uint32_t)(0x1U);
    goto L_492610;
L_49260c:
    r0 = (uint64_t)(uint32_t)(0U);
L_492610:
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN8CFileMgr8ReadLineEyPci @ 0x49261c (444 bytes)
A64_RECOMP_FN void recomp_g_49261c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8 = ctx->x[8], r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-80LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-80LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r25); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r22 = (uint64_t)(uint32_t)((uint32_t)r2);
    r19 = (r1);
    r20 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7d0870(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r23 = (uint64_t)(uint32_t)(((uint32_t)r22 - 0x1U));
    r21 = (uint64_t)(uint32_t)((uint32_t)r0);
    r0 = (r20);
    r1 = (r19);
    r2 = (uint64_t)(uint32_t)((uint32_t)r23);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7d04b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    if (((uint32_t)((uint32_t)r0) == (uint32_t)(0x2U))) goto L_4926f4;
    if ((uint32_t)r0 != 0) goto L_492728;
    { uint64_t _a = (r19 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r24 = (uint64_t)(uint32_t)(0U);
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0xaU))) goto L_492730;
    if (((int32_t)((uint32_t)r22) < (int32_t)(0x1U))) goto L_492730;
    r9 = (uint64_t)(uint32_t)(0U);
    r24 = (uint64_t)(uint32_t)(0U);
    r23 = (r19);
    r25 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x1U));
L_492690:
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0xdU))) goto L_4926b8;
    { uint64_t _a = (r23 + (1LL)); uint32_t _v = a64_ld<uint8_t>(_a); r23 = (r23 + (1LL)); r8 = (uint64_t)(uint32_t)(_v); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r25 + 0x1U));
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0xaU))) goto L_492738;
    { bool _fc = ((int32_t)((uint32_t)r22) > (int32_t)((uint32_t)r25)); r25 = (uint64_t)(uint32_t)((uint32_t)r9); if (_fc) goto L_492690; }
    goto L_492738;
L_4926b8:
    r8 = (uint64_t)(uint32_t)(((uint32_t)r22 - (uint32_t)r25));
    r1 = ((r23 + 0x1ULL));
    r0 = (r23);
    r2 = ((uint64_t)(int64_t)(int32_t)r8);
    a64_raw_memmove(r0, r1, r2);
    { uint64_t _a = (r23 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r22 = (uint64_t)(uint32_t)(((uint32_t)r22 - 0x1U));
    r24 = (uint64_t)(uint32_t)(((uint32_t)r24 + 0x1U));
    r9 = (uint64_t)(uint32_t)(((uint32_t)r25 - 0x1U));
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0xaU))) goto L_49273c;
    if (((int32_t)((uint32_t)r9) >= (int32_t)((uint32_t)r22))) goto L_49273c;
    r25 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x1U));
    goto L_492690;
L_4926f4:
    r0 = (r20);
    r1 = (uint64_t)(uint32_t)((uint32_t)r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7d0384(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r20);
    r1 = (r19);
    r2 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7d04b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r22 = (uint64_t)(uint32_t)(0U);
    if ((uint32_t)r0 == 0) goto L_492788;
L_492718:
    { bool _fc = ((uint32_t)((uint32_t)r22) == (uint32_t)(0x0U)); { uint64_t _a = (r19 + (uint64_t)(int64_t)(int32_t)(uint32_t)r22); a64_st<uint8_t>(_a, (uint8_t)0U); } r0 = (uint64_t)(uint32_t)(_fc ? (0U) : ((0U + 1U))); }
    goto L_492770;
L_492728:
    r0 = (uint64_t)(uint32_t)(0U);
    goto L_492770;
L_492730:
    r9 = (uint64_t)(uint32_t)((uint32_t)r24);
    goto L_49273c;
L_492738:
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 - 0x1U));
L_49273c:
    r8 = ((uint64_t)(int64_t)(int32_t)r9);
    { uint64_t _a = (r19 + r8); uint32_t _v = a64_ld<uint8_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r9) != (uint32_t)(0xaU))) goto L_492768;
    r9 = (uint64_t)(uint32_t)(((uint32_t)r21 + (uint32_t)r24));
    { uint64_t _a = (r19 + r8); a64_st<uint8_t>(_a, (uint8_t)0U); }
    r0 = (r20);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r9 + (uint32_t)r8));
    r1 = (uint64_t)(uint32_t)(((uint32_t)r8 + 0x1U));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7d0384(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    goto L_49276c;
L_492768:
    { uint64_t _a = (r19 + (uint64_t)(int64_t)(int32_t)(uint32_t)r22); a64_st<uint8_t>(_a, (uint8_t)0U); }
L_49276c:
    r0 = (uint64_t)(uint32_t)(0x1U);
L_492770:
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r25 = (_v); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (80LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_492788:
    r21 = (r19);
    goto L_4927a8;
L_492790:
    r21 = ((r19 + (uint64_t)(int64_t)(int32_t)(uint32_t)r22));
    r0 = (r20);
    r2 = (uint64_t)(uint32_t)(0x1U);
    r1 = (r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7d04b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    if ((uint32_t)r0 != 0) goto L_492718;
L_4927a8:
    r8 = (uint64_t)(uint32_t)(((uint32_t)r22 + 0x1U));
    if (((uint32_t)((uint32_t)r8) == (uint32_t)((uint32_t)r23))) goto L_4927d0;
    { uint64_t _a = (r21 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r9) == (uint32_t)(0xdU))) goto L_492790;
    r22 = (uint64_t)(uint32_t)((uint32_t)r8);
    if (((uint32_t)((uint32_t)r9) != (uint32_t)(0xaU))) goto L_492790;
    goto L_492718;
L_4927d0:
    r22 = (uint64_t)(uint32_t)((uint32_t)r23);
    goto L_492718;
}

// _ZN8CFileMgr9CloseFileEy @ 0x4927d8 (28 bytes)
A64_RECOMP_FN void recomp_g_4927d8(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-16LL)); }
    r29 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; recomp_g_7d041c(ctx); r0 = ctx->x[0];
    r0 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r0) == (uint32_t)(0x0U)) ? (0U) : ((0U + 1U)));
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (16LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN8CFileMgr12GetTotalSizeEy @ 0x4927f4 (4 bytes)
A64_RECOMP_FN void recomp_g_4927f4(A64Ctx * __restrict ctx) {
    (void)ctx;
    recomp_g_7d06ec(ctx); return;
}

// _ZN8CFileMgr4TellEy @ 0x4927f8 (4 bytes)
A64_RECOMP_FN void recomp_g_4927f8(A64Ctx * __restrict ctx) {
    (void)ctx;
    recomp_g_7d0870(ctx); return;
}

// _ZN8CFileMgr12InitCdSystemEv @ 0x4927fc (4 bytes)
A64_RECOMP_FN void recomp_g_4927fc(A64Ctx * __restrict ctx) {
    (void)ctx;
    return;
}

// _ZN8CFileMgr6InitCdEv @ 0x492800 (4 bytes)
A64_RECOMP_FN void recomp_g_492800(A64Ctx * __restrict ctx) {
    (void)ctx;
    return;
}

// _ZN8CFileMgr17GetErrorReadWriteEy @ 0x492804 (8 bytes)
A64_RECOMP_FN void recomp_g_492804(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0;
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->x[0] = r0; return;
}

// _ZN8CFileMgr10GetCdErrorEv @ 0x49280c (8 bytes)
A64_RECOMP_FN void recomp_g_49280c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0;
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->x[0] = r0; return;
}

// _ZN8CFileMgr16GetCdErrorStringEi @ 0x492814 (8 bytes)
A64_RECOMP_FN void recomp_g_492814(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0;
    r0 = (0ULL);
    ctx->x[0] = r0; return;
}

// _ZN8CFileMgr9GetCdFileEPKcRjS2_ @ 0x49281c (8 bytes)
A64_RECOMP_FN void recomp_g_49281c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0;
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->x[0] = r0; return;
}

// _ZN8CFileMgr6ReadCdEjPcj @ 0x492824 (8 bytes)
A64_RECOMP_FN void recomp_g_492824(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0;
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->x[0] = r0; return;
}

// _ZN8CFileMgr6SyncCdEv @ 0x49282c (8 bytes)
A64_RECOMP_FN void recomp_g_49282c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0;
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->x[0] = r0; return;
}

// _ZN5CGame22InitialiseOnceBeforeRWEv @ 0x4956b8 (48 bytes)
A64_RECOMP_FN void recomp_g_4956b8(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-16LL)); }
    r29 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; recomp_g_6011a8(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; recomp_g_36a70c(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; recomp_g_497658(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; recomp_g_492114(ctx); r0 = ctx->x[0];
    r0 = (uint64_t)(uint32_t)(0x5U);
    ctx->sp = r_sp; ctx->x[0] = r0; recomp_g_3ad188(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; recomp_g_49aac4(ctx); r0 = ctx->x[0];
    r0 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (16LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN5CGame18ShutdownRenderWareEv @ 0x4956e8 (220 bytes)
A64_RECOMP_FN void recomp_g_4956e8(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0, r1 = ctx->x[1], r2 = ctx->x[2], r8, r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r8 + 0xdc0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_75f948(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r8 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r8 + 0xdc8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_75f948(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_514934(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_510460(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_5d5990(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r19 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r19 + 0x358ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_4b0a74(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = ((r19 + 0x1d8ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_4b0a74(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_5dde24(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_5ff3b4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r20 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r20 + 0x9c8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r20 = (_v); }
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_6007a4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_603700(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { uint64_t _a = (r20 + (0LL)); uint64_t _v1 = a64_ld<uint64_t>(_a); uint64_t _v2 = a64_ld<uint64_t>(_a + 8); r0 = (_v1); r1 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_754a7c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_753378(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { uint64_t _a = (r20 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_601c88(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r19 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r19 + 0xdd0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = (r20 + (0LL)); a64_st<uint64_t>(_a, 0ULL); a64_st<uint64_t>(_a + 8, 0ULL); }
    { uint64_t _a = (r19 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_4957b8;
L_495784:
    { uint64_t _a = (r19 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_797e24(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { uint64_t _a = (r19 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r19 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 - 0x1U));
    r1 = ((r0 + 0x8ULL));
    r2 = ((a64_ror64(r8, 61) & 0x7fffffff8ULL));
    a64_raw_memmove(r0, r1, r2);
    { uint64_t _a = (r19 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint32_t _fa = ((uint32_t)r8); uint32_t _fb = (0x1U); r8 = (uint64_t)(uint32_t)((_fa - _fb)); bool _fc = ((uint32_t)(_fa) != (uint32_t)(_fb)); { uint64_t _a = (r19 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r8); } if (_fc) goto L_495784; }
L_4957b8:
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; recomp_g_5df9ec(ctx); return;
}

// _ZN5CGame13FinalShutdownEv @ 0x4957c4 (56 bytes)
A64_RECOMP_FN void recomp_g_4957c4(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0, r1 = ctx->x[1], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-16LL)); }
    r29 = ((r_sp + 0x0ULL));
    r0 = (g_recomp_game_base + 0x838000ULL);
    { uint64_t _a = (r0 + 0x308ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; recomp_g_3fd748(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; recomp_g_3c3470(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; recomp_g_602994(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; recomp_g_5b5140(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    r0 = (g_recomp_game_base + 0x837000ULL);
    r1 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = (r0 + 0x2b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; recomp_g_6a039c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (16LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[29] = r29; ctx->x[30] = r30; recomp_g_3ad28c(ctx); return;
}

// _ZN5CGame10InitialiseEPKc @ 0x4957fc (144 bytes)
A64_RECOMP_FN void recomp_g_4957fc(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8 = ctx->x[8], r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_55dfa8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_556904(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (g_recomp_game_base + 0x259000ULL);
    r0 = ((r0 + 0x597ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_54fb28(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_54fb28(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_556c90(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_55f0d4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (g_recomp_game_base + 0x254000ULL);
    r0 = ((r0 + 0x1bbULL));
    r1 = (g_recomp_game_base + 0x246000ULL);
    r1 = ((r1 + 0x634ULL));
    r2 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_4985c0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_412a84(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r20 = (g_recomp_game_base + 0x839000ULL);
    r8 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r20 + 0xdd8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r20 = (_v); }
    { uint64_t _a = (r20 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_41233c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { uint64_t _a = (r20 + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
    r0 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r0 + 0x360ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_470e98(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_55f38c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN5CGame8ShutdownEv @ 0x49588c (496 bytes)
A64_RECOMP_FN void recomp_g_49588c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0, r8 = ctx->x[8], r9 = ctx->x[9], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r0 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r0 + 0x620ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_538460(ctx); r0 = ctx->x[0];
    r0 = (g_recomp_game_base + 0x838000ULL);
    { uint64_t _a = (r0 + 0xab0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_52a284(ctx); r0 = ctx->x[0];
    r0 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r0 + 0x6d8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_53e080(ctx); r0 = ctx->x[0];
    r0 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r0 + 0xde0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_6eb990(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_35ed6c(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_35e048(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_4b94f8(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_408450(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_6d41b8(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_5ca5a0(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_5ee210(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_3f2118(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_450318(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_5d29e8(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_6f9998(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_5b5070(ctx); r0 = ctx->x[0];
    r19 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r19 + 0x358ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    if (r0 == 0) goto L_495924;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_4c7b8c(ctx); r0 = ctx->x[0];
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    if (r0 == 0) goto L_495920;
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0];
L_495920:
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint64_t>(_a, 0ULL); }
L_495924:
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_4ad228(ctx); r0 = ctx->x[0];
    { uint64_t _a = (r19 + 0x1d8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    if (r0 == 0) goto L_495950;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_4c7b8c(ctx); r0 = ctx->x[0];
    { uint64_t _a = (r19 + 0x1d8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    if (r0 == 0) goto L_49594c;
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0];
L_49594c:
    { uint64_t _a = (r19 + 0x1d8ULL); a64_st<uint64_t>(_a, 0ULL); }
L_495950:
    r0 = ((r19 + 0x1d8ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_4ad228(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_4b3fa8(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_4c7718(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_3e7ccc(ctx); r0 = ctx->x[0];
    r0 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r0 + 0x608ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_4d4e34(ctx); r0 = ctx->x[0];
    r0 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r0 + 0xde8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_5c6764(ctx); r0 = ctx->x[0];
    r0 = (g_recomp_game_base + 0x838000ULL);
    { uint64_t _a = (r0 + 0x978ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_5c77a4(ctx); r0 = ctx->x[0];
    r0 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r0 + 0x7d0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_5e5bf8(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_531540(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_37206c(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_3744e0(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_535ca4(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_535d0c(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_51827c(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_500654(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_3adbe4(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_602a00(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_3b8798(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_6ed980(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_5caa20(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_5e6744(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_5cf508(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_5ec62c(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_702514(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_4c469c(ctx); r0 = ctx->x[0];
    r0 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r0 + 0xdf0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_4b2594(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_5a66fc(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_62be9c(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_4e395c(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_4e3470(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_4b1a64(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_35d938(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_35dda0(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_533204(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_6d9290(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_35d938(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_5d1064(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_5d18b4(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_5104bc(ctx); r0 = ctx->x[0];
    r8 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r8 + 0xdf8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_602b00(ctx); r0 = ctx->x[0];
    r0 = (g_recomp_game_base + 0x24d000ULL);
    r0 = ((r0 + 0xcf6ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_602ba0(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_602b00(ctx); r0 = ctx->x[0];
    r8 = (g_recomp_game_base + 0x839000ULL);
    r9 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r8 + 0xe00ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0xe08ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r8 + 0x8ULL); a64_st<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r9 + 0x30ULL); a64_st<uint64_t>(_a, 0ULL); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_67d868(ctx); r0 = ctx->x[0];
    r8 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r8 + 0xe10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x4ULL); a64_st<uint32_t>(_a, 0U); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_40ef28(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_5db070(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_3ad520(ctx); r0 = ctx->x[0];
    r0 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN5CGame25ReInitGameObjectVariablesEv @ 0x495a7c (512 bytes)
A64_RECOMP_FN void recomp_g_495a7c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0, r1 = ctx->x[1], r2 = ctx->x[2], r8 = ctx->x[8], r9 = ctx->x[9], r10 = ctx->x[10], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r19 + 0x360ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_55b6d0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_3eaf84(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_3ede94(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4c544c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_55b6d0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r8 = (g_recomp_game_base + 0x837000ULL);
    r0 = (r19);
    { uint64_t _a = (r8 + 0x9c8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_47567c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5ec654(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5faa40(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_60c33c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4c52a4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_69d65c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_40aec8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5dfa1c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r8 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r8 + 0xe18ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5104bc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5180c4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_3c791c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r0 = (g_recomp_game_base + 0x838000ULL);
    { uint64_t _a = (r0 + 0x308ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_3f8f98(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_55d05c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_55d9bc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r8 = (uint64_t)(uint32_t)(0x42f00000U);
    r0 = (uint64_t)(uint32_t)(0U);
    v0.u128 = 0; v0.u32[0] = (uint32_t)r8;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5d2568(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r8 = (g_recomp_game_base + 0x839000ULL);
    r10 = (g_recomp_game_base + 0x837000ULL);
    r9 = (uint64_t)(uint32_t)(0x43fa0000U);
    { uint64_t _a = (r8 + 0xe20ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r10 + 0x6c0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_58798c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_6f995c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5bf3ec(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r19 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r19 + 0x358ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4ad228(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r0 = ((r19 + 0x1d8ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4ad228(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x378ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5d8464(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r8 = (g_recomp_game_base + 0x838000ULL);
    r9 = (g_recomp_game_base + 0x838000ULL);
    { uint64_t _a = (r8 + 0x778ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0x798ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_411174(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_515708(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_586b8c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4c48a0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r0 = (uint64_t)(uint32_t)(0x3e8U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_476fc8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_6c45f0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_6c97ac(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5d27fc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_3e6354(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4ba634(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_3f2160(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_40b574(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_3b5b64(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5edca8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4b7b38(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5fa0e4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5aedb4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4083e0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r0 = (g_recomp_game_base + 0x838000ULL);
    { uint64_t _a = (r0 + 0x7a8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_492980(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r0 = (g_recomp_game_base + 0x838000ULL);
    { uint64_t _a = (r0 + 0xab0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_55a5b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r0 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r0 + 0x6d8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_53de08(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r0 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r0 + 0xde0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_6eb940(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r0 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r0 + 0x7d0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5e5a90(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_3b72c0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r0 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r0 + 0x888ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_3a95ac(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x3f0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x6dULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((r8 >> 0) & 1ULL)) goto L_495c4c;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_6c46c0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_412a84(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_41233c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r0 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r0 + 0x360ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_470e98(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_6d3d24(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
L_495c4c:
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_49b8fc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_49ac18(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_49b8fc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->x[9] = r9; ctx->x[10] = r10; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; recomp_g_49ac18(ctx); return;
}

// _ZN5CGame10ReloadIPLsEv @ 0x495c7c (4 bytes)
A64_RECOMP_FN void recomp_g_495c7c(A64Ctx * __restrict ctx) {
    (void)ctx;
    return;
}

// _ZN5CGame18ShutDownForRestartEv @ 0x495c80 (304 bytes)
A64_RECOMP_FN void recomp_g_495c80(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8 = ctx->x[8], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_408450(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5d29e8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r19 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r19 + 0x358ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4ad228(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r0 = ((r19 + 0x1d8ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4ad228(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    v0.u64[0] = 0x0000000000000000ULL; v0.u64[1] = 0x0000000000000000ULL;
    r8 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r8 + 0xe28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x60ULL); a64_st<uint32_t>(_a, 0U); }
    { uint64_t _a = (r8 + (0LL)); a64_st<__uint128_t>(_a, v0.u128); a64_st<__uint128_t>(_a + 16, v0.u128); }
    { uint64_t _a = (r8 + (32LL)); a64_st<__uint128_t>(_a, v0.u128); a64_st<__uint128_t>(_a + 16, v0.u128); }
    { uint64_t _a = (r8 + (64LL)); a64_st<__uint128_t>(_a, v0.u128); a64_st<__uint128_t>(_a + 16, v0.u128); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_41fb48(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_41fb9c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r0 = (g_recomp_game_base + 0x838000ULL);
    { uint64_t _a = (r0 + 0xab0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_52a284(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r0 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r0 + 0x6d8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_53e080(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r0 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r0 + 0xde0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_6eb990(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4b94f8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4c7c84(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_3ed538(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4c49e0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_3adc44(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5182c0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r0 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r0 + 0x368ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_50b584(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_44ca54(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_3e32a4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_3e47bc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5b5070(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5ee210(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r0 = (g_recomp_game_base + 0x838000ULL);
    { uint64_t _a = (r0 + 0x7a8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_492bd8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r0 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r0 + 0x608ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4d502c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r0 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r0 + 0x620ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5385b4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r0 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r0 + 0xde8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5c676c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r0 = (g_recomp_game_base + 0x838000ULL);
    { uint64_t _a = (r0 + 0x978ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5c7834(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r0 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r0 + 0x7d0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5e5bf8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4d3848(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_3e7db4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_44e0d4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_450af8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_450380(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r0 = (uint64_t)(uint32_t)(0U);
    r1 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_495db0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r8 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r8 + 0x1d0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; return;
}

// _ZN5CGame12TidyUpMemoryEbb @ 0x495db0 (228 bytes)
A64_RECOMP_FN void recomp_g_495db0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8 = ctx->x[8], r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_4c4cfc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    r8 = (g_recomp_game_base + 0x838000ULL);
    { uint64_t _a = (r8 + 0x210ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = (r19 + 0x10ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_495e24;
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 - 0x1U));
    r20 = (uint64_t)(uint32_t)(0x60U);
    goto L_495df0;
L_495de4:
    r8 = (uint64_t)(uint32_t)(((uint32_t)r21 - 0x1U));
    if ((((uint32_t)((uint32_t)r8) + (uint32_t)(0x1U)) == 0)) goto L_495e24;
L_495df0:
    { uint64_t _a = (r19 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    r21 = ((uint64_t)(int64_t)(int32_t)r8);
    { uint64_t _a = (r9 + r21); int32_t _v = a64_ld<int8_t>(_a); r8 = (uint64_t)(uint32_t)((uint32_t)_v); }
    if (((r8 >> 31) & 1ULL)) goto L_495de4;
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    /* sys/hint */
    r0 = ((r8 + (uint64_t)((int64_t)(int32_t)(uint32_t)r21 * (int64_t)(int32_t)(uint32_t)r20)));
    if (r0 == 0) goto L_495de4;
    { uint64_t _a = (r0 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    if (r8 == 0) goto L_495de4;
    r1 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_496798(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    goto L_495de4;
L_495e24:
    r8 = (g_recomp_game_base + 0x838000ULL);
    { uint64_t _a = (r8 + 0x230ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = (r19 + 0x10ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_495e84;
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 - 0x1U));
    r20 = (uint64_t)(uint32_t)(0x60U);
    goto L_495e50;
L_495e44:
    r8 = (uint64_t)(uint32_t)(((uint32_t)r21 - 0x1U));
    if ((((uint32_t)((uint32_t)r8) + (uint32_t)(0x1U)) == 0)) goto L_495e84;
L_495e50:
    { uint64_t _a = (r19 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    r21 = ((uint64_t)(int64_t)(int32_t)r8);
    { uint64_t _a = (r9 + r21); int32_t _v = a64_ld<int8_t>(_a); r8 = (uint64_t)(uint32_t)((uint32_t)_v); }
    if (((r8 >> 31) & 1ULL)) goto L_495e44;
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    /* sys/hint */
    r0 = ((r8 + (uint64_t)((int64_t)(int32_t)(uint32_t)r21 * (int64_t)(int32_t)(uint32_t)r20)));
    if (r0 == 0) goto L_495e44;
    { uint64_t _a = (r0 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    if (r8 == 0) goto L_495e44;
    r1 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_496798(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    goto L_495e44;
L_495e84:
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->x[9] = r9; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; recomp_g_4c4d4c(ctx); return;
}

// _ZN5CGame24InitialiseWhenRestartingEv @ 0x495e94 (504 bytes)
A64_RECOMP_FN void recomp_g_495e94(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0, r1, r2, r3, r4, r8, r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0x50ULL));
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x10ULL));
    r20 = (r_tp);
    r0 = ((r_sp + 0x4ULL));
    r1 = (uint64_t)(uint32_t)(0xffU);
    { uint64_t _a = (r20 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r2 = (uint64_t)(uint32_t)(0xffU);
    r3 = (uint64_t)(uint32_t)(0xffU);
    r4 = (uint64_t)(uint32_t)(0xffU);
    { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint64_t>(_a, r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_5cdcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_4c48a0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r21 = (g_recomp_game_base + 0x837000ULL);
    r9 = (g_recomp_game_base + 0x839000ULL);
    r19 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r21 + 0x3f0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = (r21 + 0x6dULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r9 + 0xe30ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r19 + 0xbb8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { bool _fc = ((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U)); { uint64_t _a = (r9 + 0x0ULL); a64_st<uint32_t>(_a, 0U); } if (_fc) goto L_495f30; }
    { uint64_t _a = (r19 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U))) goto L_495f10;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_514aa8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    goto L_495f28;
L_495f10:
    r8 = (g_recomp_game_base + 0x838000ULL);
    { uint64_t _a = (r8 + 0x4b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U))) goto L_495f28;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_499270(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
L_495f28:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_606aa0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_3b3ba8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
L_495f30:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_495a7c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_4c46a0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_702430(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_6d0944(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    { uint64_t _a = (r21 + 0x6dULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U))) goto L_496040;
    { uint64_t _a = (r19 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U))) goto L_495f60;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_514aa8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    goto L_495f78;
L_495f60:
    r8 = (g_recomp_game_base + 0x838000ULL);
    { uint64_t _a = (r8 + 0x4b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U))) goto L_495f78;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_499270(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
L_495f78:
    { uint64_t _a = (r21 + 0x6dULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_606890(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r0 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x8461d8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    if (!(((r0 >> 0) & 1ULL))) goto L_495f94;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_6d3d24(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    goto L_496040;
L_495f94:
    r19 = (g_recomp_game_base + 0x837000ULL);
    r22 = (g_recomp_game_base + 0x250000ULL);
    r22 = ((r22 + 0x21aULL));
    { uint64_t _a = (r19 + 0x368ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    r23 = (uint64_t)(uint32_t)(0x32U);
    r24 = (g_recomp_game_base + 0x248000ULL);
    r24 = ((r24 + 0x308ULL));
L_495fb0:
    { uint64_t _a = (r_sp + 0x0ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r0 = (r19);
    r2 = (uint64_t)(uint32_t)(0x1U);
    r3 = (uint64_t)(uint32_t)(0U);
    r1 = (((uint32_t)((uint32_t)r8) != (uint32_t)(0x0U)) ? (r24) : (r22));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_50e0a4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    { uint32_t _fa = ((uint32_t)r23); uint32_t _fb = (0x1U); r23 = (uint64_t)(uint32_t)((_fa - _fb)); if (((uint32_t)(_fa) != (uint32_t)(_fb))) goto L_495fb0; }
    r0 = (g_recomp_game_base + 0x837000ULL);
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = (r0 + 0x360ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    r3 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_4755ac(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_495c80(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_4c4e14(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_4c48a0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    { uint64_t _a = (r21 + 0x6dULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_495a7c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r8 = (g_recomp_game_base + 0x839000ULL);
    r9 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r8 + 0xe38ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0x240ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_3b87f0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x938ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r9) != (uint32_t)(0x1U))) goto L_496040;
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    r0 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r0 + 0x3f0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_70e42c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
L_496040:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_4c49ec(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r19 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r19 + 0x888ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_3a9520(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_3a95b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_71aef4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    { uint64_t _a = (r20 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_496088;
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x50ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_496088:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _ZN5CGame7ProcessEv @ 0x49608c (1112 bytes)
A64_RECOMP_FN void recomp_g_49608c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8 = ctx->x[8], r9 = ctx->x[9], r10 = ctx->x[10], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1], v2 = ctx->v[2], v8 = ctx->v[8];
    { uint64_t _a = (r_sp + (-80LL)); a64_st_raw<uint64_t>(_a, v8.u64[0]); r_sp = (r_sp + (-80LL)); }
    { uint64_t _a = (r_sp + (8LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x18ULL); a64_st_raw<uint64_t>(_a, r25); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x8ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_49b728(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_500d34(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_72d330(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    r0 = (g_recomp_game_base + 0x838000ULL);
    { uint64_t _a = (r0 + 0x328ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_497250(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_4c4de0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    r20 = (uint64_t)(uint32_t)((uint32_t)r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_4c4db0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    r21 = (uint64_t)(uint32_t)((uint32_t)r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_3ae8ec(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_4c4de0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    r22 = (uint64_t)(uint32_t)((uint32_t)r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_4c4db0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    r23 = (uint64_t)(uint32_t)((uint32_t)r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_37491c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    r8 = (g_recomp_game_base + 0x837000ULL);
    r24 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0xb00ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r24 + 0x3e0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r24 = (_v); }
    if (((r8 >> 0) & 1ULL)) goto L_496114;
    { uint64_t _a = (r24 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((r8 >> 0) & 1ULL)) goto L_496114;
    r0 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r0 + 0x3f0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_70d3f4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
L_496114:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_4d360c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_60c384(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    r19 = (g_recomp_game_base + 0x837000ULL);
    r0 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = (r19 + 0x360ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = (r19 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r10 = ((r19 + 0x8ULL));
    r9 = ((r8 + 0x30ULL));
    r8 = (((uint64_t)(r8) == (uint64_t)(0x0ULL)) ? (r10) : (r9));
    { uint64_t _a = (r8 + (0LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v0 = _v1; v1 = _v2; }
    { uint64_t _a = (r8 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_3aa080(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    r25 = (g_recomp_game_base + 0x837000ULL);
    r9 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r25 + 0x3d8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r25 = (_v); }
    { uint64_t _a = (r9 + 0xe40ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r25 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
    if (((r8 >> 0) & 1ULL)) goto L_49648c;
    { uint64_t _a = (r24 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((r9 >> 0) & 1ULL)) goto L_49648c;
    r8 = (uint64_t)(uint32_t)(a64_udiv32((uint32_t)r20, (uint32_t)r21));
    r9 = (uint64_t)(uint32_t)(a64_udiv32((uint32_t)r22, (uint32_t)r23));
    r20 = (uint64_t)(uint32_t)(((uint32_t)r9 - (uint32_t)r8));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_5f6b40(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_5f6d64(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_5d5a04(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_3e126c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_477308(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_5faafc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_41233c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_3b87ec(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    r0 = (g_recomp_game_base + 0x838000ULL);
    r1 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = (r0 + 0x308ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_3fdc28(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_6d4218(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_6c97f0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_3e6364(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_5ec704(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_5d8578(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_4c7398(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_495634(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_44cb08(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    r0 = (g_recomp_game_base + 0x838000ULL);
    { uint64_t _a = (r0 + 0x7a8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_4930a8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    r21 = (g_recomp_game_base + 0x837000ULL);
    { bool _fc = ((uint32_t)((uint32_t)r20) > (uint32_t)(0x3U)); { uint64_t _a = (r21 + 0x3d0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); } if (_fc) goto L_496230; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_4c4de0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    r20 = (uint64_t)(uint32_t)((uint32_t)r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_4c4db0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    r22 = (uint64_t)(uint32_t)(a64_udiv32((uint32_t)r20, (uint32_t)r0));
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_5bf528(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    { uint64_t _a = (r21 + 0x10ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r8) < (int32_t)(0x2U))) goto L_496210;
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_5bf528(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
L_496210:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_4c4de0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    r20 = (uint64_t)(uint32_t)((uint32_t)r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_4c4db0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    r8 = (uint64_t)(uint32_t)(a64_udiv32((uint32_t)r20, (uint32_t)r0));
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 - (uint32_t)r22));
    r20 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r8) >= (uint32_t)(0x4U)) ? (0U) : ((0U + 1U)));
    goto L_49623c;
L_496230:
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_5bf528(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    r20 = (uint64_t)(uint32_t)(0U);
L_49623c:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_6f99c4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0xa00ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((r8 >> 0) & 1ULL)) goto L_496254;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_6c4348(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
L_496254:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_6c46cc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_5caa6c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_5d2bb8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_5fa338(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_4c52dc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_4ccb98(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    { uint64_t _a = (r21 + 0xb0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r9 = (g_recomp_game_base + 0x879000ULL);
    if ((uint32_t)r8 == 0) goto L_4962a4;
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x1U))) goto L_49629c;
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x2U))) goto L_4962bc;
    { uint64_t _a = (r9 + 0xbf4ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    v0.u128 = 0; v0.u32[0] = 0x3f800000U;
    if (((uint32_t)((uint32_t)r10) != (uint32_t)(0x2U))) goto L_4962b0;
    goto L_4962bc;
L_49629c:
    v0.u128 = 0; v0.u32[0] = 0x3f000000U;
    goto L_4962b0;
L_4962a4:
    v0.u128 = 0; v0.u32[0] = 0x3f800000U;
    { uint64_t _a = (r9 + 0xbf4ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r10 == 0) goto L_4962bc;
L_4962b0:
    r10 = (g_recomp_game_base + 0x838000ULL);
    { uint64_t _a = (r10 + 0x698ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
L_4962bc:
    { uint64_t _a = (r9 + 0xbf4ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_412b68(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    if ((((uint32_t)((uint32_t)r0) & (uint32_t)(0xffU)) == 0)) goto L_496354;
    r8 = (g_recomp_game_base + 0x837000ULL);
    r1 = (g_recomp_game_base + 0x254000ULL);
    r1 = ((r1 + 0xfb3ULL));
    { uint64_t _a = (r8 + 0x460ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r22 = (_v); }
    r0 = ((r22 + 0x10ULL));
    r0 = a64_raw_strcmp(r0, r1);
    r21 = (g_recomp_game_base + 0xa00000ULL);
    if ((uint32_t)r0 != 0) goto L_4962f8;
    r8 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r21 + 0x288ULL); a64_st_raw<uint8_t>(_a, (uint8_t)(uint32_t)r8); }
L_4962f8:
    r1 = (g_recomp_game_base + 0x251000ULL);
    r1 = ((r1 + 0x5c5ULL));
    r0 = ((r22 + 0x10ULL));
    r0 = a64_raw_strcmp(r0, r1);
    r8 = (g_recomp_game_base + 0xa00000ULL);
    if ((uint32_t)r0 != 0) goto L_496318;
    r9 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r8 + 0x289ULL); a64_st_raw<uint8_t>(_a, (uint8_t)(uint32_t)r9); }
L_496318:
    { uint64_t _a = (r21 + 0x288ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r9) != (uint32_t)(0x1U))) goto L_496334;
    r9 = (g_recomp_game_base + 0x838000ULL);
    r10 = (uint64_t)(uint32_t)(0x3f400000U);
    { uint64_t _a = (r9 + 0x698ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r10); }
L_496334:
    { uint64_t _a = (r8 + 0x289ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U))) goto L_496364;
    r8 = (g_recomp_game_base + 0x838000ULL);
    r9 = (uint64_t)(uint32_t)(0x3f800000U);
    { uint64_t _a = (r8 + 0x698ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    goto L_496364;
L_496354:
    r8 = (g_recomp_game_base + 0xa00000ULL);
    r9 = (g_recomp_game_base + 0xa00000ULL);
    { uint64_t _a = (r8 + 0x288ULL); a64_st_raw<uint8_t>(_a, (uint8_t)0U); }
    { uint64_t _a = (r9 + 0x289ULL); a64_st_raw<uint8_t>(_a, (uint8_t)0U); }
L_496364:
    r0 = (g_recomp_game_base + 0x838000ULL);
    { uint64_t _a = (r0 + 0x328ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_4972cc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    r8 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r8 + 0xe48ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 != 0) goto L_4963a0;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_402ec0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_3dd548(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_3f231c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_3e80ac(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_450418(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_5c94ac(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_5ee9c0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_4b7b80(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
L_4963a0:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_5df680(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_call_got(ctx, g_recomp_game_base, 0x8462d8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_5bdac4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    r8 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r8 + 0x820ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x14cULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (!(((r8 >> 0) & 1ULL))) goto L_4963c8;
    r0 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r0 + 0x820ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_5b3354(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
L_4963c8:
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_470e98(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_5fddec(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_3eb724(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_3ef2b0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_3e336c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_3e4804(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_3c389c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_5cf9e8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_5cdf50(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_5eb814(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    { uint64_t _a = (r19 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r10 = ((r19 + 0x8ULL));
    r9 = ((r8 + 0x30ULL));
    r0 = (((uint64_t)(r8) == (uint64_t)(0x0ULL)) ? (r10) : (r9));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_35f898(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_35df68(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    if ((uint32_t)r20 == 0) goto L_496418;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_3c8a54(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
L_496418:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_40b6b0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_3cd088(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_3cd6f8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    r20 = (g_recomp_game_base + 0x837000ULL);
    r8 = (uint64_t)(uint32_t)(0x42480000U);
    r0 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r20 + 0x478ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r20 = (_v); }
    v8.u128 = 0; v8.u32[0] = (uint32_t)r8;
    { uint64_t _a = (r19 + 0x930ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    { uint64_t _a = (r20 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { uint64_t _a = (r0 + 0x608ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    { float _r = (v0.f32[0] / v8.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_4d5014(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    r0 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r20 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { uint64_t _a = (r0 + 0x620ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_538464(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    r0 = (g_recomp_game_base + 0x838000ULL);
    { uint64_t _a = (r0 + 0xab0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_52a2ec(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    r0 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r0 + 0x6d8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_53e164(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    { uint64_t _a = (r20 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    r0 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r0 + 0xde0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    { float _r = (v0.f32[0] / v8.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_6eba44(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    { uint64_t _a = (r25 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
L_49648c:
    if (((r8 >> 0) & 1ULL)) goto L_49649c;
    { uint64_t _a = (r24 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U))) goto L_4964c4;
L_49649c:
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x3f0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x24ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r9 != 0) goto L_4964c0;
    { uint64_t _a = (r8 + 0x30ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    if (r8 != 0) goto L_4964c0;
    r0 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r0 + 0x360ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_470e98(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
L_4964c0:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_6c97f0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
L_4964c4:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_3e249c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x18ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r25 = (_v); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (8LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    { uint64_t _a = r_sp; A64VReg _v = a64_ld_v64_raw(_a); r_sp = (r_sp + (80LL)); v8 = _v; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->x[9] = r9; ctx->x[10] = r10; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[8] = v8; recomp_g_6ef688(ctx); return;
}

// _ZN5CGame35GenerateTempPedAtStartOfNetworkGameEv @ 0x4964e4 (4 bytes)
A64_RECOMP_FN void recomp_g_4964e4(A64Ctx * __restrict ctx) {
    (void)ctx;
    return;
}

// _ZN5CGame19DrasticTidyUpMemoryEb @ 0x496884 (76 bytes)
A64_RECOMP_FN void recomp_g_496884(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (g_recomp_game_base + 0xa00000ULL);
    { uint64_t _a = (r19 + 0x290ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((r8 >> 0) & 1ULL)) goto L_4968c4;
    r8 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r19 + 0x290ULL); a64_st_raw<uint8_t>(_a, (uint8_t)(uint32_t)r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_4c4cfc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    r0 = (uint64_t)(uint32_t)(0U);
    r1 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_495db0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_3b2e14(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_4c4d4c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    { uint64_t _a = (r19 + 0x290ULL); a64_st_raw<uint8_t>(_a, (uint8_t)0U); }
L_4968c4:
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN5CGame19ProcessTidyUpMemoryEv @ 0x4968d0 (360 bytes)
A64_RECOMP_FN void recomp_g_4968d0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9 = ctx->x[9], r10 = ctx->x[10], r11 = ctx->x[11], r12 = ctx->x[12], r13 = ctx->x[13], r14 = ctx->x[14], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r21 = (g_recomp_game_base + 0x838000ULL);
    r19 = (uint64_t)(uint32_t)(0U);
    r8 = (g_recomp_game_base + 0xa00000ULL);
    { uint64_t _a = (r21 + 0x210ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    r20 = (g_recomp_game_base + 0xa00000ULL);
    r22 = (uint64_t)(uint32_t)(0x60U);
    { uint64_t _a = (r8 + 0x28cULL); a64_st_raw<uint32_t>(_a, 0U); }
L_4968fc:
    { uint64_t _a = (r21 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r20 + 0x298ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
    r12 = (uint64_t)(uint32_t)(0x3e8U);
    { uint64_t _a = (r8 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r8 + 0x10ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    goto L_49691c;
L_496914:
    if ((uint32_t)r12 == 0) goto L_49696c;
L_496918:
    r12 = (uint64_t)(uint32_t)(((uint32_t)r12 - 0x1U));
L_49691c:
    r13 = ((uint64_t)(int64_t)(int32_t)r11);
    r11 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { bool _fc = ((int32_t)((uint32_t)r11) < (int32_t)((uint32_t)r10)); { uint64_t _a = (r9 + r13); int32_t _v = a64_ld<int8_t>(_a); r14 = (uint64_t)(uint32_t)((uint32_t)_v); } r11 = (uint64_t)(uint32_t)(_fc ? ((uint32_t)r11) : (0U)); }
    if (((r14 >> 31) & 1ULL)) goto L_496914;
    if ((uint32_t)r12 == 0) goto L_49696c;
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r14 = (_v); }
    /* sys/hint */
    r0 = ((r14 + (uint64_t)((int64_t)(int32_t)(uint32_t)r13 * (int64_t)(int32_t)(uint32_t)r22)));
    if (r0 == 0) goto L_496918;
    { uint64_t _a = (r0 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r13 = (_v); }
    if (r13 == 0) goto L_496918;
    r1 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = (r20 + 0x298ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r11); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_496798(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    r19 = (uint64_t)(uint32_t)(((uint32_t)r19 + 0x1U));
    if (((uint32_t)((uint32_t)r19) != (uint32_t)(0xaU))) goto L_4968fc;
    goto L_496970;
L_49696c:
    { uint64_t _a = (r20 + 0x298ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r11); }
L_496970:
    r21 = (g_recomp_game_base + 0x838000ULL);
    r20 = (uint64_t)(uint32_t)(0U);
    r19 = (g_recomp_game_base + 0xa00000ULL);
    { uint64_t _a = (r21 + 0x230ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    r22 = (uint64_t)(uint32_t)(0x60U);
L_496984:
    { uint64_t _a = (r21 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r19 + 0x29cULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
    r12 = (uint64_t)(uint32_t)(0x3e8U);
    { uint64_t _a = (r8 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r8 + 0x10ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    goto L_4969a4;
L_49699c:
    if ((uint32_t)r12 == 0) goto L_4969f4;
L_4969a0:
    r12 = (uint64_t)(uint32_t)(((uint32_t)r12 - 0x1U));
L_4969a4:
    r13 = ((uint64_t)(int64_t)(int32_t)r11);
    r11 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { bool _fc = ((int32_t)((uint32_t)r11) < (int32_t)((uint32_t)r10)); { uint64_t _a = (r9 + r13); int32_t _v = a64_ld<int8_t>(_a); r14 = (uint64_t)(uint32_t)((uint32_t)_v); } r11 = (uint64_t)(uint32_t)(_fc ? ((uint32_t)r11) : (0U)); }
    if (((r14 >> 31) & 1ULL)) goto L_49699c;
    if ((uint32_t)r12 == 0) goto L_4969f4;
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r14 = (_v); }
    /* sys/hint */
    r0 = ((r14 + (uint64_t)((int64_t)(int32_t)(uint32_t)r13 * (int64_t)(int32_t)(uint32_t)r22)));
    if (r0 == 0) goto L_4969a0;
    { uint64_t _a = (r0 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r13 = (_v); }
    if (r13 == 0) goto L_4969a0;
    r1 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = (r19 + 0x29cULL); a64_st_raw<uint32_t>(_a, (uint32_t)r11); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_496798(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    r20 = (uint64_t)(uint32_t)(((uint32_t)r20 + 0x1U));
    if (((uint32_t)((uint32_t)r20) != (uint32_t)(0xaU))) goto L_496984;
    goto L_4969f8;
L_4969f4:
    { uint64_t _a = (r19 + 0x29cULL); a64_st_raw<uint32_t>(_a, (uint32_t)r11); }
L_4969f8:
    r8 = (g_recomp_game_base + 0xa00000ULL);
    r10 = (g_recomp_game_base + 0x837000ULL);
    r11 = (uint64_t)(uint32_t)(0x28U);
    { uint64_t _a = (r8 + 0x294ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r10 + 0xa70ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    /* sys/hint */
L_496a10:
    r0 = ((r10 + (uint64_t)((int64_t)(int32_t)(uint32_t)r9 * (int64_t)(int32_t)(uint32_t)r11)));
    r12 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x1U));
    r9 = (uint64_t)(uint32_t)(((int32_t)((uint32_t)r12) > (int32_t)(0x9c3U)) ? (0U) : (((uint32_t)r9 + 1U)));
    if (r0 == 0) goto L_496a10;
    { uint64_t _a = (r8 + 0x294ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->x[9] = r9; ctx->x[10] = r10; ctx->x[11] = r11; ctx->x[12] = r12; ctx->x[13] = r13; ctx->x[14] = r14; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[29] = r29; ctx->x[30] = r30; recomp_g_36e610(ctx); return;
}

// _ZN5CGame25CanSeeOutSideFromCurrAreaEv @ 0x496a38 (24 bytes)
A64_RECOMP_FN void recomp_g_496a38(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0, r8;
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x6c0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r0 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r8) != (uint32_t)(0x0U)) ? (0U) : ((0U + 1U)));
    ctx->x[0] = r0; return;
}

// _ZN5CGame23CanSeeWaterFromCurrAreaEv @ 0x496a50 (28 bytes)
A64_RECOMP_FN void recomp_g_496a50(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r0 = ctx->x[0], r8;
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x6c0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    (void)(fl.subs32((uint32_t)r8, 0x0U));
    if (fl.cond(1)) { fl.subs32((uint32_t)r8, 5U); } else { fl.set_nzcv4(4); }
    r0 = (uint64_t)(uint32_t)(fl.cond(1) ? (0U) : ((0U + 1U)));
    ctx->x[0] = r0; return;
}

// _ZN8CIniFile11LoadIniFileEv @ 0x496fcc (268 bytes)
A64_RECOMP_FN void recomp_g_496fcc(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0, r1 = ctx->x[1], r2 = ctx->x[2], r8 = ctx->x[8], r9 = ctx->x[9], r10 = ctx->x[10], r11 = ctx->x[11], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v8 = ctx->v[8], v9 = ctx->v[9];
    { uint64_t _a = (r_sp + (-64LL)); a64_st_raw<uint64_t>(_a, v9.u64[0]); a64_st_raw<uint64_t>(_a + 8, v8.u64[0]); r_sp = (r_sp + (-64LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x10ULL));
    r0 = (g_recomp_game_base + 0x245000ULL);
    r0 = ((r0 + 0x52dULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4921c4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r0 = (g_recomp_game_base + 0x250000ULL);
    r0 = ((r0 + 0x222ULL));
    r1 = (g_recomp_game_base + 0x253000ULL);
    r1 = ((r1 + 0xf62ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x83f3c8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    if (r0 == 0) goto L_4970a4;
    r19 = (g_recomp_game_base + 0x837000ULL);
    r2 = (uint64_t)(uint32_t)(0xc8U);
    r20 = (r0);
    { uint64_t _a = (r19 + 0x3c0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    r1 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_49261c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r21 = (g_recomp_game_base + 0x839000ULL);
    r22 = (g_recomp_game_base + 0x23f000ULL);
    r22 = ((r22 + 0xc65ULL));
    { uint64_t _a = (r21 + 0xe60ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    r0 = (r19);
    r1 = (r22);
    r2 = (r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x83ffd8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    v8.u128 = 0; v8.u32[0] = 0x3f000000U;
    { uint64_t _a = (r21 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    v9.u128 = 0; v9.u32[0] = 0x40400000U;
    r0 = (r20);
    r1 = (r19);
    r2 = (uint64_t)(uint32_t)(0xc8U);
    { uint32_t _u = ((v0.f32[0]) < (v8.f32[0])) ? v8.u32[0] : v0.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    { uint32_t _u = ((v0.f32[0]) > (v9.f32[0])) ? v9.u32[0] : v0.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_49261c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r21 = (g_recomp_game_base + 0x839000ULL);
    r0 = (r19);
    r1 = (r22);
    { uint64_t _a = (r21 + 0xe68ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    r2 = (r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x83ffd8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    { uint64_t _a = (r21 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    r0 = (r20);
    { uint32_t _u = ((v0.f32[0]) < (v8.f32[0])) ? v8.u32[0] : v0.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    { uint32_t _u = ((v0.f32[0]) > (v9.f32[0])) ? v9.u32[0] : v0.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4927d8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
L_4970a4:
    r8 = (g_recomp_game_base + 0x839000ULL);
    r10 = (g_recomp_game_base + 0x838000ULL);
    r9 = (uint64_t)(uint32_t)(0x19U);
    { uint64_t _a = (r8 + 0xe70ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r10 + 0x750ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    r11 = (uint64_t)(uint32_t)(0xcU);
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r11); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    { uint64_t _a = r_sp; A64VReg _v1 = a64_ld_v64_raw(_a); A64VReg _v2 = a64_ld_v64_raw(_a + 8); r_sp = (r_sp + (64LL)); v9 = _v1; v8 = _v2; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[8] = v8; ctx->v[9] = v9; return;
}

// _Z22MemoryCardVersionCheckv @ 0x4985dc (4 bytes)
A64_RECOMP_FN void recomp_g_4985dc(A64Ctx * __restrict ctx) {
    (void)ctx;
    return;
}

// _ZN6CTimer10InitialiseEv @ 0x4c48a0 (320 bytes)
A64_RECOMP_FN void recomp_g_4c48a0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r8, r9, r10, r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1];
    { uint64_t _a = (r_sp + (-16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-16LL)); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0x837000ULL);
    r9 = (g_recomp_game_base + 0x837000ULL);
    r10 = (g_recomp_game_base + 0x83a000ULL);
    { uint64_t _a = (r8 + 0x3d8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0x3e0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r10 + 0x868ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    r8 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    r9 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r8 + 0xe48ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    r10 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    r8 = (g_recomp_game_base + 0x83a000ULL);
    { uint64_t _a = (r8 + 0x870ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r10 + 0xf28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    r8 = (g_recomp_game_base + 0x838000ULL);
    { uint64_t _a = (r8 + 0xf98ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    r9 = (g_recomp_game_base + 0x83a000ULL);
    { uint64_t _a = (r9 + 0x878ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    r10 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
    r8 = (g_recomp_game_base + 0x83a000ULL);
    { uint64_t _a = (r8 + 0x880ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
    r9 = (g_recomp_game_base + 0x838000ULL);
    { uint64_t _a = (r9 + 0x688ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
    r8 = (g_recomp_game_base + 0x83a000ULL);
    { uint64_t _a = (r8 + 0x888ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
    r9 = (uint64_t)(uint32_t)(0x3f800000U);
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
    r8 = (g_recomp_game_base + 0x838000ULL);
    { uint64_t _a = (r8 + 0x178ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r10 + 0x478ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    r8 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r8 + 0x468ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    r10 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    r8 = (g_recomp_game_base + 0x83a000ULL);
    r9 = (uint64_t)(uint32_t)(0xbf800000U);
    { uint64_t _a = (r8 + 0x890ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r10 + 0x318ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    r8 = (g_recomp_game_base + 0x837000ULL);
    r9 = (g_recomp_game_base + 0xa1a000ULL);
    { uint64_t _a = (r8 + 0x400ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
    r10 = (g_recomp_game_base + 0x83a000ULL);
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
    r8 = (g_recomp_game_base + 0xa1a000ULL);
    { uint64_t _a = (r8 + 0x390ULL); a64_st_raw<uint32_t>(_a, 0U); }
    r8 = (g_recomp_game_base + 0x83a000ULL);
    { uint64_t _a = (r8 + 0x8a0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r10 + 0x898ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r9 + 0x394ULL); a64_st_raw<uint8_t>(_a, (uint8_t)0U); }
    r9 = (g_recomp_game_base + 0x83a000ULL);
    { uint64_t _a = (r9 + 0x860ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
    r8 = (uint64_t)(uint32_t)(0x3e8U);
    { uint64_t _a = (r10 + 0x8ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint64_t>(_a, r9); }
    ctx->sp = r_sp; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_call_got(ctx, g_recomp_game_base, 0x83ef90ULL); v0 = ctx->v[0]; v1 = ctx->v[1];
    r8 = (0x848000000000ULL);
    r9 = (g_recomp_game_base + 0xa1a000ULL);
    r8 = ((r8 & 0xffffffffffffULL) | 0x412e000000000000ULL);
    v1.u128 = 0; v1.u64[0] = r8;
    { double _r = (v0.f64[0] * v1.f64[0]); v0.u128 = 0; v0.f64[0] = _r; }
    r8 = (a64_fcvtu_u64(v0.f64[0]));
    { uint64_t _a = (r9 + 0x398ULL); a64_st_raw<uint64_t>(_a, r8); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (16LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; return;
}

// _ZN6CTimer8ShutdownEv @ 0x4c49e0 (12 bytes)
A64_RECOMP_FN void recomp_g_4c49e0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r8;
    r8 = (g_recomp_game_base + 0xa1a000ULL);
    { uint64_t _a = (r8 + 0x394ULL); a64_st_raw<uint8_t>(_a, (uint8_t)0U); }
    return;
}

// _ZN6CTimer6UpdateEv @ 0x4c49ec (536 bytes)
A64_RECOMP_FN void recomp_g_4c49ec(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r8, r9 = ctx->x[9], r10 = ctx->x[10], r11 = ctx->x[11], r12 = ctx->x[12], r13 = ctx->x[13], r14 = ctx->x[14], r15 = ctx->x[15], r16 = ctx->x[16], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1], v2 = ctx->v[2], v3 = ctx->v[3];
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r21 = (g_recomp_game_base + 0x83a000ULL);
    { uint64_t _a = (r21 + 0x898ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = (r21 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    if (r8 == 0) goto L_4c4bf4;
    r19 = (g_recomp_game_base + 0x83a000ULL);
    r9 = (g_recomp_game_base + 0x83a000ULL);
    r12 = (g_recomp_game_base + 0x838000ULL);
    { uint64_t _a = (r19 + 0x870ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = (r9 + 0x888ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    r13 = (g_recomp_game_base + 0xa1a000ULL);
    r14 = (g_recomp_game_base + 0x83a000ULL);
    r15 = (uint64_t)(uint32_t)(0x1U);
    r16 = (g_recomp_game_base + 0x838000ULL);
    { uint64_t _a = (r19 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r9 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
    r20 = (g_recomp_game_base + 0x837000ULL);
    r11 = (uint64_t)(uint32_t)(((uint32_t)r10 - (uint32_t)r11));
    { float _r = (float)((uint32_t)r11); v0.u128 = 0; v0.f32[0] = _r; }
    r11 = (uint64_t)(uint32_t)(0x447a0000U);
    v1.u128 = 0; v1.u32[0] = (uint32_t)r11;
    r11 = (g_recomp_game_base + 0x83a000ULL);
    { uint64_t _a = (r11 + 0x878ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r12 + 0xf98ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r12 = (_v); }
    { uint64_t _a = (r14 + 0x880ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r14 = (_v); }
    { uint64_t _a = (r16 + 0x688ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r16 = (_v); }
    { uint64_t _a = (r13 + 0x394ULL); a64_st_raw<uint8_t>(_a, (uint8_t)(uint32_t)r15); }
    { float _r = (v1.f32[0] / v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r11 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r13 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r20 + 0x318ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r20 = (_v); }
    { uint64_t _a = (r14 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r15 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r12 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r13); }
    { uint64_t _a = (r16 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r12 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r11 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r15); }
    { uint64_t _a = (r20 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r14 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r12); }
    r12 = (g_recomp_game_base + 0x83a000ULL);
    { uint64_t _a = (r12 + 0x8a0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r12 = (_v); }
    { uint64_t _a = (r16 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r11); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r10); }
    { uint64_t _a = (r12 + 0x0ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    ctx->sp = r_sp; ctx->x[8] = r8; ctx->x[16] = r16; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    r10 = (g_recomp_game_base + 0xa1a000ULL);
    r9 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r10 + 0x398ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0x3d8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    r8 = ((r0 - r8));
    { float _r = (float)(r8); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r9 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r9 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r9 + 0x3e0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((r8 >> 0) & 1ULL)) goto L_4c4ae0;
    { uint64_t _a = (r9 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
    if (((r11 >> 0) & 1ULL)) goto L_4c4ae0;
    r11 = (g_recomp_game_base + 0x838000ULL);
    { uint64_t _a = (r11 + 0x178ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = (v1.f32[0] * v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
L_4c4ae0:
    { uint64_t _a = (r21 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    r11 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r11 + 0xf28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r10 + 0x398ULL); a64_st_raw<uint64_t>(_a, r0); }
    { float _r = (float)v1.u32[0]; v1.u128 = 0; v1.f32[0] = _r; }
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); v3 = _v; }
    { float _r = (float)v3.u32[0]; v3.u128 = 0; v3.f32[0] = _r; }
    { float _r = (v0.f32[0] / v1.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    { float _r = (v2.f32[0] + v3.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    r12 = (uint64_t)(uint32_t)(a64_fcvtu_u32_f32(v2.f32[0]));
    { uint64_t _a = (r11 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r12); }
    if (((r8 >> 0) & 1ULL)) goto L_4c4b1c;
    { uint64_t _a = (r9 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r10) != (uint32_t)(0x1U))) goto L_4c4b20;
L_4c4b1c:
    v0.u64[0] = 0x0000000000000000ULL; v0.u64[1] = 0ULL;
L_4c4b20:
    { float _r = (v0.f32[0] / v1.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    v0.u128 = 0; v0.u32[0] = 0x41a00000U;
    { uint64_t _a = (r19 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    r13 = (uint64_t)(uint32_t)(0xd70aU);
    r10 = (g_recomp_game_base + 0x839000ULL);
    { float _r = (float)v2.u32[0]; v2.u128 = 0; v2.f32[0] = _r; }
    r13 = (uint64_t)(uint32_t)(((uint32_t)r13 & 0xffffU) | 0x3c230000U);
    { uint64_t _a = (r10 + 0x350ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { float _r = (v1.f32[0] / v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v1.f32[0] + v2.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    r11 = (uint64_t)(uint32_t)(a64_fcvtu_u32_f32(v1.f32[0]));
    v1.u128 = 0; v1.u32[0] = (uint32_t)r13;
    r13 = (uint64_t)(uint32_t)(0x12cU);
    r12 = (uint64_t)(uint32_t)(a64_fcvtu_u32_f32(v2.f32[0]));
    r11 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r11) < (uint32_t)(0x12cU)) ? ((uint32_t)r11) : ((uint32_t)r13));
    { uint64_t _a = (r20 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r13 = (uint64_t)(uint32_t)(_v); }
    r11 = (uint64_t)(uint32_t)(((uint32_t)r13 + (uint32_t)r11));
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r12); }
    { uint64_t _a = (r20 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r11); }
    { bool _fc = !((v0.f32[0]) < (v1.f32[0])); { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, v0.u32[0]); } if (_fc) goto L_4c4ba8; }
    if (((r8 >> 0) & 1ULL)) goto L_4c4ba8;
    { uint64_t _a = (r9 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((r8 >> 0) & 1ULL)) goto L_4c4ba8;
    r8 = (g_recomp_game_base + 0x83a000ULL);
    { uint64_t _a = (r8 + 0x8a8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((r8 >> 0) & 1ULL)) goto L_4c4ba8;
    r8 = (uint64_t)(uint32_t)(0xd70aU);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x3c230000U);
    v0.u128 = 0; v0.u32[0] = (uint32_t)r8;
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
L_4c4ba8:
    v1.u128 = 0; v1.u32[0] = 0x40400000U;
    r8 = (uint64_t)(uint32_t)(0xc5acU);
    r9 = (g_recomp_game_base + 0x839000ULL);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x37270000U);
    r10 = (g_recomp_game_base + 0x837000ULL);
    { float _r = a64_fminnm32(v0.f32[0], v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    v1.u128 = 0; v1.u32[0] = (uint32_t)r8;
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x478ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0x468ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r10 + 0x400ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
    { uint32_t _u = ((v0.f32[0]) <= (v1.f32[0])) ? v1.u32[0] : v0.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    { uint64_t _a = (r8 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint32_t>(_a, v1.u32[0]); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x1U));
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
L_4c4bf4:
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; return;
}

// _ZN6CTimer15UpdateVariablesEf @ 0x4c4c04 (248 bytes)
A64_RECOMP_FN void recomp_g_4c4c04(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r8, r9, r10, r11, r12, r13;
    A64VReg v0 = ctx->v[0], v1, v2;
    r8 = (g_recomp_game_base + 0x83a000ULL);
    r9 = (g_recomp_game_base + 0x83a000ULL);
    r13 = (uint64_t)(uint32_t)(0xd70aU);
    { uint64_t _a = (r8 + 0x898ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r13 = (uint64_t)(uint32_t)(((uint32_t)r13 & 0xffffU) | 0x3c230000U);
    r12 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint64_t _a = (r9 + 0x870ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    r8 = (g_recomp_game_base + 0x839000ULL);
    { float _r = (float)v1.u32[0]; v1.u128 = 0; v1.f32[0] = _r; }
    { uint64_t _a = (r9 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { uint64_t _a = (r8 + 0x350ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r12 + 0x318ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r12 = (_v); }
    { float _r = (float)v2.u32[0]; v2.u128 = 0; v2.f32[0] = _r; }
    { float _r = (v0.f32[0] / v1.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    v0.u128 = 0; v0.u32[0] = 0x41a00000U;
    { float _r = (v1.f32[0] / v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v1.f32[0] + v2.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    r10 = (uint64_t)(uint32_t)(a64_fcvtu_u32_f32(v1.f32[0]));
    v1.u128 = 0; v1.u32[0] = (uint32_t)r13;
    r13 = (uint64_t)(uint32_t)(0x12cU);
    r11 = (uint64_t)(uint32_t)(a64_fcvtu_u32_f32(v2.f32[0]));
    r10 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r10) < (uint32_t)(0x12cU)) ? ((uint32_t)r10) : ((uint32_t)r13));
    { uint64_t _a = (r12 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r13 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r11); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r13 + (uint32_t)r10));
    { uint64_t _a = (r12 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { bool _fc = !((v0.f32[0]) < (v1.f32[0])); { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, v0.u32[0]); } if (_fc) goto L_4c4cc0; }
    r9 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r9 + 0x3d8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((r9 >> 0) & 1ULL)) goto L_4c4cc0;
    r9 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r9 + 0x3e0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((r9 >> 0) & 1ULL)) goto L_4c4cc0;
    r9 = (g_recomp_game_base + 0x83a000ULL);
    { uint64_t _a = (r9 + 0x8a8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((r9 >> 0) & 1ULL)) goto L_4c4cc0;
    r9 = (uint64_t)(uint32_t)(0xd70aU);
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 & 0xffffU) | 0x3c230000U);
    v0.u128 = 0; v0.u32[0] = (uint32_t)r9;
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
L_4c4cc0:
    v1.u128 = 0; v1.u32[0] = 0x40400000U;
    r8 = (uint64_t)(uint32_t)(0xc5acU);
    r9 = (g_recomp_game_base + 0x839000ULL);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x37270000U);
    { float _r = a64_fminnm32(v0.f32[0], v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    v1.u128 = 0; v1.u32[0] = (uint32_t)r8;
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x478ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { uint64_t _a = (r9 + 0x468ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { bool _fc = ((v0.f32[0]) <= (v1.f32[0])); { uint64_t _a = (r9 + 0x0ULL); a64_st<uint32_t>(_a, v2.u32[0]); } { uint32_t _u = _fc ? v1.u32[0] : v0.u32[0]; v0.u128 = 0; v0.u32[0] = _u; } }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; return;
}

// _ZN6CTimer7SuspendEv @ 0x4c4cfc (80 bytes)
A64_RECOMP_FN void recomp_g_4c4cfc(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r8, r9 = ctx->x[9], r29 = ctx->x[29], r30 = ctx->x[30];
    r8 = (g_recomp_game_base + 0xa1a000ULL);
    { uint64_t _a = (r8 + 0x394ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U))) goto L_4c4d48;
    r8 = (g_recomp_game_base + 0xa1a000ULL);
    { uint64_t _a = (r8 + 0x390ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r9) > (uint32_t)(0x1U)); { uint64_t _a = (r8 + 0x390ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r9); } if (_fc) goto L_4c4d48; }
    { uint64_t _a = (r_sp + (-16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-16LL)); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0x83a000ULL);
    { uint64_t _a = (r8 + 0x898ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0];
    r8 = (g_recomp_game_base + 0xa1a000ULL);
    { uint64_t _a = (r8 + 0x3a0ULL); a64_st_raw<uint64_t>(_a, r0); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (16LL)); r29 = (_v1); r30 = (_v2); }
L_4c4d48:
    ctx->sp = r_sp; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN6CTimer6ResumeEv @ 0x4c4d4c (100 bytes)
A64_RECOMP_FN void recomp_g_4c4d4c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r8, r9 = ctx->x[9], r10 = ctx->x[10], r29 = ctx->x[29], r30 = ctx->x[30];
    r8 = (g_recomp_game_base + 0xa1a000ULL);
    { uint64_t _a = (r8 + 0x394ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U))) goto L_4c4d70;
    r8 = (g_recomp_game_base + 0xa1a000ULL);
    { uint64_t _a = (r8 + 0x390ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint32_t _fa = ((uint32_t)r9); uint32_t _fb = (0x1U); r9 = (uint64_t)(uint32_t)((_fa - _fb)); bool _fc = ((uint32_t)(_fa) == (uint32_t)(_fb)); { uint64_t _a = (r8 + 0x390ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r9); } if (_fc) goto L_4c4d74; }
L_4c4d70:
    ctx->sp = r_sp; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_4c4d74:
    { uint64_t _a = (r_sp + (-16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-16LL)); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0x83a000ULL);
    { uint64_t _a = (r8 + 0x898ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0];
    r8 = (g_recomp_game_base + 0xa1a000ULL);
    r9 = (g_recomp_game_base + 0xa1a000ULL);
    { uint64_t _a = (r8 + 0x3a0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0x398ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    r8 = ((r0 - r8));
    r8 = ((r8 + r10));
    { uint64_t _a = (r9 + 0x398ULL); a64_st_raw<uint64_t>(_a, r8); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (16LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN6CTimer23GetCyclesPerMillisecondEv @ 0x4c4db0 (16 bytes)
A64_RECOMP_FN void recomp_g_4c4db0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0, r8;
    r8 = (g_recomp_game_base + 0x83a000ULL);
    { uint64_t _a = (r8 + 0x898ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x8ULL); uint32_t _v = a64_ld<uint32_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    ctx->x[0] = r0; return;
}

// _ZN6CTimer17GetCyclesPerFrameEv @ 0x4c4dc0 (32 bytes)
A64_RECOMP_FN void recomp_g_4c4dc0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0, r8;
    A64VReg v0, v1;
    r8 = (g_recomp_game_base + 0x83a000ULL);
    v1.u128 = 0; v1.u32[0] = 0x41a00000U;
    { uint64_t _a = (r8 + 0x898ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { float _r = (float)v0.u32[0]; v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v0.f32[0] * v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    r0 = (uint64_t)(uint32_t)(a64_fcvtu_u32_f32(v0.f32[0]));
    ctx->x[0] = r0; ctx->v[0] = v0; ctx->v[1] = v1; return;
}

// _ZN6CTimer22GetCurrentTimeInCyclesEv @ 0x4c4de0 (52 bytes)
A64_RECOMP_FN void recomp_g_4c4de0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r8 = ctx->x[8], r9 = ctx->x[9], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1];
    { uint64_t _a = (r_sp + (-16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-16LL)); }
    r29 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_call_got(ctx, g_recomp_game_base, 0x83ef90ULL); r0 = ctx->x[0]; v0 = ctx->v[0]; v1 = ctx->v[1];
    r8 = (0x848000000000ULL);
    r9 = (g_recomp_game_base + 0xa1a000ULL);
    r8 = ((r8 & 0xffffffffffffULL) | 0x412e000000000000ULL);
    { uint64_t _a = (r9 + 0x398ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    v1.u128 = 0; v1.u64[0] = r8;
    { double _r = (v0.f64[0] * v1.f64[0]); v0.u128 = 0; v0.f64[0] = _r; }
    r8 = (a64_fcvtu_u64(v0.f64[0]));
    r0 = (uint64_t)(uint32_t)(((uint32_t)r8 - (uint32_t)r9));
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (16LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; return;
}

// _ZN6CTimer4StopEv @ 0x4c4e14 (96 bytes)
A64_RECOMP_FN void recomp_g_4c4e14(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r8, r9, r10;
    r8 = (g_recomp_game_base + 0x837000ULL);
    r9 = (g_recomp_game_base + 0x838000ULL);
    r10 = (g_recomp_game_base + 0x83a000ULL);
    { uint64_t _a = (r8 + 0x318ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0xf98ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r10 + 0x878ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    r9 = (g_recomp_game_base + 0x83a000ULL);
    { uint64_t _a = (r9 + 0x880ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    r10 = (g_recomp_game_base + 0x838000ULL);
    { uint64_t _a = (r10 + 0x688ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    r9 = (g_recomp_game_base + 0x83a000ULL);
    { uint64_t _a = (r9 + 0x870ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    r10 = (g_recomp_game_base + 0x83a000ULL);
    r8 = (g_recomp_game_base + 0xa1a000ULL);
    { uint64_t _a = (r9 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r10 + 0x888ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r8 + 0x394ULL); a64_st_raw<uint8_t>(_a, (uint8_t)0U); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    return;
}

// _ZN6CTimer21GetIsSlowMotionActiveEv @ 0x4c4e74 (28 bytes)
A64_RECOMP_FN void recomp_g_4c4e74(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0, r8;
    A64VReg v0, v1;
    r8 = (g_recomp_game_base + 0x838000ULL);
    v0.u128 = 0; v0.u32[0] = 0x3f800000U;
    { uint64_t _a = (r8 + 0x178ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    r0 = (uint64_t)(uint32_t)(!((v1.f32[0]) < (v0.f32[0])) ? (0U) : ((0U + 1U)));
    ctx->x[0] = r0; ctx->v[0] = v0; ctx->v[1] = v1; return;
}

// _ZN6CTimer14StartUserPauseEv @ 0x4c4e90 (20 bytes)
A64_RECOMP_FN void recomp_g_4c4e90(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r8, r9;
    r8 = (g_recomp_game_base + 0x837000ULL);
    r9 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r8 + 0x3d8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r9); }
    return;
}

// _ZN6CTimer12EndUserPauseEv @ 0x4c4ea4 (16 bytes)
A64_RECOMP_FN void recomp_g_4c4ea4(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r8;
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x3d8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    return;
}

// _ZN5CGame20InitialiseRenderWareEv @ 0x55b2c4 (516 bytes)
A64_RECOMP_FN void recomp_g_55b2c4(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1];
    r_sp = ((r_sp - 0x50ULL));
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x30ULL); a64_st_raw<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x20ULL));
    r20 = (r_tp);
    { uint64_t _a = (r20 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_55b4ec(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_6025c4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_6032e0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1];
    r0 = (g_recomp_game_base + 0x253000ULL);
    r0 = ((r0 + 0x68aULL));
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0x6U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_797a84(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1];
    r0 = (g_recomp_game_base + 0x24c000ULL);
    r0 = ((r0 + 0xd64ULL));
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0x6U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_797a84(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1];
    r0 = (g_recomp_game_base + 0x252000ULL);
    r0 = ((r0 + 0x5d9ULL));
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0x6U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_797a84(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1];
    r0 = (g_recomp_game_base + 0x24e000ULL);
    r0 = ((r0 + 0x1c3ULL));
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0x6U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_797a84(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1];
    r0 = (g_recomp_game_base + 0x240000ULL);
    r0 = ((r0 + 0xfebULL));
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0x6U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_797a84(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_7095b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1];
    r8 = (g_recomp_game_base + 0x24b000ULL);
    r8 = ((r8 + 0xf92ULL));
    { bool _fc = (((uint32_t)((uint32_t)r0) & (uint32_t)(0x1U)) != 0); r9 = (g_recomp_game_base + 0x24d000ULL); r9 = ((r9 + 0x1c8ULL)); r1 = (uint64_t)(uint32_t)(0U); r0 = (_fc ? (r9) : (r8)); }
    r2 = (uint64_t)(uint32_t)(0x4U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_797a84(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1];
    r0 = (g_recomp_game_base + 0x240000ULL);
    r0 = ((r0 + 0xe1aULL));
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0x4U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_797a84(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1];
    r8 = (g_recomp_game_base + 0x837000ULL);
    r2 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r8 + 0x290ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + (8LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r0 = (uint64_t)(uint32_t)(_v1); r1 = (uint64_t)(uint32_t)(_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_55b618(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1];
    r21 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r21 + 0x9c8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, r0); }
    if (r0 == 0) goto L_55b4a0;
    r19 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r19 + 0x360ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_55b6d0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1];
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_47567c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1];
    r8 = (uint64_t)(uint32_t)(0x44fa0000U);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    v0.u128 = 0; v0.u32[0] = (uint32_t)r8;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_765764(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1];
    r8 = (uint64_t)(uint32_t)(0x6666U);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x3f660000U);
    v0.u128 = 0; v0.u32[0] = (uint32_t)r8;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_7656b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1];
    r8 = (uint64_t)(uint32_t)(0x3333U);
    r9 = (uint64_t)(uint32_t)(0xaaabU);
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x3f330000U);
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 & 0xffffU) | 0x3faa0000U);
    r1 = (0ULL);
    v0.u128 = 0; v0.u32[0] = (uint32_t)r8;
    v1.u128 = 0; v1.u32[0] = (uint32_t)r9;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_call_got(ctx, g_recomp_game_base, 0x846408ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1];
    r8 = (uint64_t)(uint32_t)(0x4000U);
    r0 = ((r_sp + 0x0ULL));
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0xc61c0000U);
    { auto _val = (A64_VT(A64VReg{}.u32[0]))((uint32_t)r8); v0.u128 = 0; for (int _i = 0; _i < 2; _i++) v0.u32[_i] = _val; }
    r8 = (g_recomp_game_base + 0x25d000ULL);
    { uint64_t _a = (r8 + 0x2d0ULL); A64VReg _v = a64_ld_v128_raw(_a); v1 = _v; }
    { uint64_t _a = (r_sp + 0x0ULL); a64_st_raw<__uint128_t>(_a, v1.u128); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, v0.u64[0]); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_7537c8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1];
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint64_t>(_a, r0); }
    if (r0 == 0) goto L_55b490;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_754a30(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1];
    { uint64_t _a = (r21 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_55ba3c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_5ff3b0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_55bc78(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_55be74(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_5ddde0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_5df67c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_75f984(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1];
    r8 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r8 + 0xdc0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint64_t>(_a, r0); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_75f984(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1];
    r8 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r8 + 0xdc8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint64_t>(_a, r0); }
    r0 = (uint64_t)(uint32_t)(0x1U);
    goto L_55b4a0;
L_55b490:
    r0 = (r1);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_601c88(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1];
    r0 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint64_t>(_a, 0ULL); }
L_55b4a0:
    { uint64_t _a = (r20 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_55b4c4;
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x30ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x50ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; return;
L_55b4c4:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1;
}

// _ZN5CGame27InitialiseEssentialsAfterRWEv @ 0x55bf70 (84 bytes)
A64_RECOMP_FN void recomp_g_55bf70(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0, r1, r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-16LL)); }
    r29 = ((r_sp + 0x0ULL));
    r0 = (g_recomp_game_base + 0x837000ULL);
    r1 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = (r0 + 0x2b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; recomp_g_6a0070(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; recomp_g_35d91c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    if ((uint32_t)r0 == 0) goto L_55bfb0;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; recomp_g_35ed5c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    if (!(((r0 >> 0) & 1ULL))) goto L_55bfb8;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; recomp_g_35dd7c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    if ((uint32_t)r0 == 0) goto L_55bfb0;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; recomp_g_4c48a0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; recomp_g_4fdc54(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; recomp_g_369c14(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    r0 = (uint64_t)(uint32_t)(0x1U);
L_55bfb0:
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (16LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_55bfb8:
    r0 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (16LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN5CGame25InitialiseCoreDataAfterRWEv @ 0x55bfc4 (196 bytes)
A64_RECOMP_FN void recomp_g_55bfc4(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r8 = ctx->x[8], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_55c088(ctx); r0 = ctx->x[0]; v0 = ctx->v[0];
    r19 = (g_recomp_game_base + 0x838000ULL);
    { uint64_t _a = (r19 + 0xda0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_55f430(ctx); r0 = ctx->x[0]; v0 = ctx->v[0];
    r8 = (g_recomp_game_base + 0x25d000ULL);
    r0 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0xe30ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r8 = (uint64_t)(uint32_t)(0xe148U);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x3f7a0000U);
    { uint64_t _a = (r19 + 0x0ULL); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r19 + 0x10ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    { uint64_t _a = (r0 + 0x6e0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4c0048(ctx); r0 = ctx->x[0]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_55cf70(ctx); r0 = ctx->x[0]; v0 = ctx->v[0];
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_55d05c(ctx); r0 = ctx->x[0]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_55d9bc(ctx); r0 = ctx->x[0]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_408354(ctx); r0 = ctx->x[0]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7095a8(ctx); r0 = ctx->x[0]; v0 = ctx->v[0];
    if (((r0 >> 0) & 1ULL)) goto L_55c038;
    r0 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r0 + 0x888ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5573dc(ctx); r0 = ctx->x[0]; v0 = ctx->v[0];
    if ((((uint32_t)((uint32_t)r0) & (uint32_t)(0xffU)) == 0)) goto L_55c078;
L_55c038:
    r0 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r0 + 0x620ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_538458(ctx); r0 = ctx->x[0]; v0 = ctx->v[0];
    if ((((uint32_t)((uint32_t)r0) & (uint32_t)(0xffU)) == 0)) goto L_55c078;
    r0 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r0 + 0xde8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5c671c(ctx); r0 = ctx->x[0]; v0 = ctx->v[0];
    if ((((uint32_t)((uint32_t)r0) & (uint32_t)(0xffU)) == 0)) goto L_55c078;
    r0 = (g_recomp_game_base + 0x838000ULL);
    { uint64_t _a = (r0 + 0x978ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5c775c(ctx); r0 = ctx->x[0]; v0 = ctx->v[0];
    r0 = (uint64_t)(uint32_t)((((uint32_t)((uint32_t)r0) & (uint32_t)(0xffU)) != 0) ? (0U) : ((0U + 1U)));
    goto L_55c07c;
L_55c078:
    r0 = (uint64_t)(uint32_t)(0U);
L_55c07c:
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; return;
}

// _ZN5CGame5Init1EPKc @ 0x55dfa8 (560 bytes)
A64_RECOMP_FN void recomp_g_55dfa8(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8 = ctx->x[8], r9 = ctx->x[9], r10 = ctx->x[10], r11 = ctx->x[11], r12 = ctx->x[12], r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_52daa4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (g_recomp_game_base + 0x839000ULL);
    r1 = (r19);
    r2 = (uint64_t)(uint32_t)(0x20U);
    { uint64_t _a = (r0 + 0xe50ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    a64_raw_strcpy(r0, r1);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_4b1240(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_4aceb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_496fcc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r8 = (g_recomp_game_base + 0x839000ULL);
    r9 = (g_recomp_game_base + 0x837000ULL);
    r19 = (g_recomp_game_base + 0x24c000ULL);
    r19 = ((r19 + 0xd64ULL));
    { uint64_t _a = (r8 + 0xe38ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0x6c0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    r0 = (g_recomp_game_base + 0x25b000ULL);
    r0 = ((r0 + 0xbfaULL));
    r1 = (r19);
    r2 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_6026fc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r20 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r20 + 0xdf8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r20 = (_v); }
    { uint64_t _a = (r20 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r0); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_602df4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { uint64_t _a = (r20 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_602da0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (g_recomp_game_base + 0x24d000ULL);
    r0 = ((r0 + 0xcf6ULL));
    r1 = (r19);
    r2 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_6026fc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r1 = (g_recomp_game_base + 0x25b000ULL);
    r1 = ((r1 + 0x60cULL));
    r19 = (uint64_t)(uint32_t)((uint32_t)r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_602cf0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (uint64_t)(uint32_t)((uint32_t)r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_602da0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { uint64_t _a = (r20 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    r1 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_602f60(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_3eaf84(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_3ede94(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_3e32a4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_3e47bc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_4b2680(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_35e974(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    if ((((uint32_t)((uint32_t)r0) & (uint32_t)(0xffU)) == 0)) goto L_55e1c8;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_5d1830(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    if ((((uint32_t)((uint32_t)r0) & (uint32_t)(0xffU)) == 0)) goto L_55e1c8;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_4b3830(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_48a520(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_450adc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_5faa40(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_60c33c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x849508ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_5db34c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_3b8724(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_5c9470(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_3e7b70(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_450264(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_44ca54(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_4d346c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_4c52a4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_69d65c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_69f8c0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_4083e0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_40aec8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_4c769c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r8 = (g_recomp_game_base + 0x837000ULL);
    r9 = (g_recomp_game_base + 0x837000ULL);
    r10 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0xaa8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0xac0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r10 + 0xad8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    r0 = (uint64_t)(uint32_t)(0x4b0U);
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
    r8 = (uint64_t)(uint32_t)(0x76U);
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    r0 = a64_raw_new(r0);
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0xab0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r10 = ((r8 + 0x18ULL));
    r9 = ((r8 + 0x30ULL));
    r11 = ((r8 + 0x48ULL));
    { uint64_t _a = (r8 + 0x10ULL); a64_st<uint64_t>(_a, r10); }
    r10 = (uint64_t)(uint32_t)(0x498U);
    { uint64_t _a = (r8 + 0x60ULL); a64_st<uint64_t>(_a, r0); }
    { uint64_t _a = (r8 + 0x20ULL); a64_st<uint64_t>(_a, r8); }
    { uint64_t _a = (r8 + 0x50ULL); a64_st<uint64_t>(_a, r9); }
L_55e134:
    { uint64_t _a = (r8 + 0x60ULL); uint64_t _v = a64_ld<uint64_t>(_a); r12 = (_v); }
    r12 = ((r12 + r10));
    r10 = ((r10 - 0x18ULL));
    { uint64_t _a = (r12 + 0x10ULL); a64_st<uint64_t>(_a, r11); }
    { bool _fc = (((uint64_t)(r10) + (uint64_t)(0x18ULL)) != 0); { uint64_t _a = (r11 + 0x8ULL); a64_st<uint64_t>(_a, r12); } r11 = (r12); { uint64_t _a = (r12 + 0x8ULL); a64_st<uint64_t>(_a, r9); } { uint64_t _a = (r8 + 0x40ULL); a64_st<uint64_t>(_a, r12); } if (_fc) goto L_55e134; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_560804(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (g_recomp_game_base + 0x248000ULL);
    r0 = ((r0 + 0x6fbULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_373090(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_37443c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_3c77b0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_55e274(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_53116c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_402cb8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_6c45f0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_3f2008(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_3aa04c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_3ad9c0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_55e7ec(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r19 = (g_recomp_game_base + 0x838000ULL);
    { uint64_t _a = (r19 + 0x308ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_3f8f44(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_3fca48(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_55eabc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_3e14e4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r0 + 0x608ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_4d4b50(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (uint64_t)(uint32_t)(0x1U);
    goto L_55e1cc;
L_55e1c8:
    r0 = (uint64_t)(uint32_t)(0U);
L_55e1cc:
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN5CGame5Init2EPKc @ 0x55f0d4 (696 bytes)
A64_RECOMP_FN void recomp_g_55f0d4(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0, r1, r2, r8 = ctx->x[8], r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0];
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (g_recomp_game_base + 0x254000ULL);
    r19 = ((r19 + 0x1bbULL));
    r1 = (g_recomp_game_base + 0x245000ULL);
    r1 = ((r1 + 0xbdaULL));
    r0 = (r19);
    r2 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4985c0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4d43d0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_3e9b34(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r1 = (g_recomp_game_base + 0x24d000ULL);
    r1 = ((r1 + 0x32bULL));
    r0 = (r19);
    r2 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4985c0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r0 = (g_recomp_game_base + 0x838000ULL);
    { uint64_t _a = (r0 + 0x308ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_3f8fb4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r20 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r20 + 0x358ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r20 = (_v); }
    r0 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4ad228(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r0 = ((r20 + 0x1d8ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4ad228(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r0 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4b0a3c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4995f4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r1 = (g_recomp_game_base + 0x248000ULL);
    r1 = ((r1 + 0x6c4ULL));
    r0 = (r19);
    r2 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4985c0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_53ed50(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_6ec040(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r8 = (uint64_t)(uint32_t)(0x42f00000U);
    r0 = (uint64_t)(uint32_t)(0U);
    v0.u128 = 0; v0.u32[0] = (uint32_t)r8;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5d2568(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r8 = (g_recomp_game_base + 0x839000ULL);
    r9 = (uint64_t)(uint32_t)(0x43fa0000U);
    { uint64_t _a = (r8 + 0xe20ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5d0e3c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r19 = (uint64_t)(uint32_t)((uint32_t)r0);
    if ((((uint32_t)((uint32_t)r0) & (uint32_t)(0xffU)) == 0)) goto L_55f374;
    r20 = (g_recomp_game_base + 0x254000ULL);
    r20 = ((r20 + 0x1bbULL));
    r21 = (g_recomp_game_base + 0x24e000ULL);
    r21 = ((r21 + 0x1cbULL));
    r0 = (r20);
    r2 = (0ULL);
    r1 = (r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4985c0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_3b76d4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_3b58f4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_3b2e14(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r1 = (g_recomp_game_base + 0x240000ULL);
    r1 = ((r1 + 0x59ULL));
    r0 = (r20);
    r2 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4985c0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_372bac(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r0 = (r20);
    r1 = (r21);
    r2 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4985c0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_3b5914(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_3b2e14(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r1 = (g_recomp_game_base + 0x25c000ULL);
    r1 = ((r1 + 0x23bULL));
    r0 = (r20);
    r2 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4985c0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_58798c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4b3fa4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r21 = (g_recomp_game_base + 0x253000ULL);
    r21 = ((r21 + 0x9cbULL));
    r0 = (r20);
    r1 = (r21);
    r2 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4985c0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5180c4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5183b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r0 = (0ULL);
    r1 = (0ULL);
    r2 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4985c0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_6f995c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_40b574(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r0 = (0ULL);
    r1 = (0ULL);
    r2 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4985c0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5bf3ec(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r0 = (0ULL);
    r1 = (0ULL);
    r2 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4985c0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x378ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5cf448(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5e63c0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r0 = (0ULL);
    r1 = (0ULL);
    r2 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4985c0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_702430(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5ec4e4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5d8464(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_3f2160(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r1 = (g_recomp_game_base + 0x255000ULL);
    r1 = ((r1 + 0x3d3ULL));
    r0 = (r20);
    r2 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4985c0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_411174(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_586b8c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r0 = (r20);
    r1 = (r21);
    r2 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4985c0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r0 = (uint64_t)(uint32_t)(0x3e8U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_476fc8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_6c97ac(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_6c46c0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r0 = (0ULL);
    r1 = (0ULL);
    r2 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4985c0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5d27fc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_3e6354(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r0 = (0ULL);
    r1 = (0ULL);
    r2 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4985c0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5daab0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4ba634(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5ca79c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5edca8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r0 = (0ULL);
    r1 = (0ULL);
    r2 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4985c0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4b7b38(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5fa0e4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_3c3898(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5a6288(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4e33fc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4e38e8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r0 = (0ULL);
    r1 = (0ULL);
    r2 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4985c0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r8 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r8 + 0x470ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_44ddf4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r0 = (0ULL);
    r1 = (0ULL);
    r2 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4985c0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
L_55f374:
    r0 = (uint64_t)(uint32_t)((((uint32_t)((uint32_t)r19) & (uint32_t)(0xffU)) == 0) ? (0U) : ((0U + 1U)));
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; return;
}

// _ZN5CGame5Init3EPKc @ 0x55f38c (164 bytes)
A64_RECOMP_FN void recomp_g_55f38c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0, r1, r2, r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (g_recomp_game_base + 0x254000ULL);
    r19 = ((r19 + 0x1bbULL));
    r1 = (g_recomp_game_base + 0x24a000ULL);
    r1 = ((r1 + 0x9ULL));
    r0 = (r19);
    r2 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; recomp_g_4985c0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; recomp_g_49b8fc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; recomp_g_49ac18(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; recomp_g_49b8fc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; recomp_g_49ac18(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r1 = (g_recomp_game_base + 0x24e000ULL);
    r1 = ((r1 + 0x1dbULL));
    r0 = (r19);
    r2 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; recomp_g_4985c0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (g_recomp_game_base + 0x838000ULL);
    { uint64_t _a = (r0 + 0xab0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; recomp_g_55a5b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r0 + 0x6d8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; recomp_g_53de08(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r0 + 0xde0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; recomp_g_6eb940(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r0 + 0x7d0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; recomp_g_5e5a90(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN19CGenericGameStorage11GenericSaveEi @ 0x5617e0 (916 bytes)
A64_RECOMP_FN void recomp_g_5617e0(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
L_5617e0:
    { uint64_t _a = (ctx->sp + (-96LL)); a64_st_raw<uint64_t>(_a, ctx->x[29]); a64_st_raw<uint64_t>(_a + 8, ctx->x[30]); ctx->sp = (ctx->sp + (-96LL)); }
L_5617e4:
    { uint64_t _a = (ctx->sp + (16LL)); a64_st_raw<uint64_t>(_a, ctx->x[28]); a64_st_raw<uint64_t>(_a + 8, ctx->x[27]); }
L_5617e8:
    { uint64_t _a = (ctx->sp + (32LL)); a64_st_raw<uint64_t>(_a, ctx->x[26]); a64_st_raw<uint64_t>(_a + 8, ctx->x[25]); }
L_5617ec:
    { uint64_t _a = (ctx->sp + (48LL)); a64_st_raw<uint64_t>(_a, ctx->x[24]); a64_st_raw<uint64_t>(_a + 8, ctx->x[23]); }
L_5617f0:
    { uint64_t _a = (ctx->sp + (64LL)); a64_st_raw<uint64_t>(_a, ctx->x[22]); a64_st_raw<uint64_t>(_a + 8, ctx->x[21]); }
L_5617f4:
    { uint64_t _a = (ctx->sp + (80LL)); a64_st_raw<uint64_t>(_a, ctx->x[20]); a64_st_raw<uint64_t>(_a + 8, ctx->x[19]); }
L_5617f8:
    ctx->x[29] = ((ctx->sp + 0x0ULL));
L_5617fc:
    ctx->sp = ((ctx->sp - 0x1d0ULL));
L_561800:
    ctx->x[22] = (ctx->tpidr_el0);
L_561804:
    { uint64_t _a = (ctx->x[22] + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_561808:
    { uint64_t _a = (ctx->x[29] + (-16LL)); a64_st<uint64_t>(_a, ctx->x[8]); }
L_56180c:
    recomp_g_563440(ctx);
L_561810:
    ctx->x[25] = (g_recomp_game_base + 0x837000ULL);
L_561814:
    ctx->x[0] = (g_recomp_game_base + 0x83b000ULL);
L_561818:
    ctx->x[1] = (g_recomp_game_base + 0x242000ULL);
L_56181c:
    ctx->x[1] = ((ctx->x[1] + 0xd71ULL));
L_561820:
    { uint64_t _a = (ctx->x[25] + 0x938ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[25] = (_v); }
L_561824:
    { uint64_t _a = (ctx->x[25] + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
L_561828:
    { uint64_t _a = (ctx->x[0] + 0x858ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_56182c:
    recomp_call_got(ctx, g_recomp_game_base, 0x83f3c8ULL);
L_561830:
    ctx->x[21] = (g_recomp_game_base + 0x83b000ULL);
L_561834:
    { uint64_t _a = (ctx->x[21] + 0x860ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[21] = (_v); }
L_561838:
    { uint64_t _a = (ctx->x[21] + 0x0ULL); a64_st<uint64_t>(_a, ctx->x[0]); }
L_56183c:
    if (ctx->x[0] == 0) goto L_561ab0;
L_561840:
    ctx->x[23] = (g_recomp_game_base + 0x83b000ULL);
L_561844:
    ctx->x[8] = (g_recomp_game_base + 0x83b000ULL);
L_561848:
    ctx->x[24] = (g_recomp_game_base + 0x83b000ULL);
L_56184c:
    { uint64_t _a = (ctx->x[23] + 0x868ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[23] = (_v); }
L_561850:
    { uint64_t _a = (ctx->x[8] + 0x870ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_561854:
    { uint64_t _a = (ctx->x[24] + 0x878ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[24] = (_v); }
L_561858:
    { uint64_t _a = (ctx->x[23] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_56185c:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
L_561860:
    { uint64_t _a = (ctx->x[24] + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
L_561864:
    if (ctx->x[9] != 0) goto L_561884;
L_561868:
    ctx->x[0] = (uint64_t)(uint32_t)(0xfde9U);
L_56186c:
    ctx->x[19] = (uint64_t)(uint32_t)(0xfde9U);
L_561870:
    ctx->x[0] = a64_raw_new(ctx->x[0]);
L_561874:
    ctx->x[8] = (g_recomp_game_base + 0x83b000ULL);
L_561878:
    { uint64_t _a = (ctx->x[8] + 0x880ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_56187c:
    { uint64_t _a = (ctx->x[23] + 0x0ULL); a64_st<uint64_t>(_a, ctx->x[0]); }
L_561880:
    { uint64_t _a = (ctx->x[8] + (0LL)); a64_st<uint64_t>(_a, ctx->x[0]); a64_st<uint64_t>(_a + 8, ctx->x[19]); }
L_561884:
    ctx->x[8] = (g_recomp_game_base + 0x83b000ULL);
L_561888:
    ctx->x[28] = (g_recomp_game_base + 0x839000ULL);
L_56188c:
    ctx->x[19] = (g_recomp_game_base + 0x83b000ULL);
L_561890:
    { uint64_t _a = (ctx->x[8] + 0x888ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_561894:
    { uint64_t _a = (ctx->x[28] + 0x3c0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[28] = (_v); }
L_561898:
    { uint64_t _a = (ctx->x[19] + 0x890ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[19] = (_v); }
L_56189c:
    ctx->x[27] = (uint64_t)(uint32_t)(0U);
L_5618a0:
    ctx->x[26] = (g_recomp_game_base + 0x267000ULL);
L_5618a4:
    ctx->x[26] = ((ctx->x[26] + 0x7c4ULL));
L_5618a8:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
L_5618ac:
    { uint64_t _a = (ctx->x[28] + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[20] = (uint64_t)(uint32_t)(_v); }
L_5618b0:
    ctx->x[0] = (ctx->x[19]);
L_5618b4:
    ctx->x[1] = (uint64_t)(uint32_t)(0x5U);
L_5618b8:
    { uint64_t _a = (ctx->x[28] + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
L_5618bc:
    recomp_g_562aec(ctx);
L_5618c0:
    if (!(((ctx->x[0] >> 0) & 1ULL))) goto L_561a84;
L_5618c4:
    (void)(fl.subs32((uint32_t)ctx->x[27], 0x1cU));
L_5618c8:
    { uint64_t _a = (ctx->x[28] + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)ctx->x[20]); }
L_5618cc:
    if (fl.cond(8)) goto L_561a44;
L_5618d0:
    ctx->x[8] = (uint64_t)(uint32_t)((uint32_t)ctx->x[27]);
L_5618d4:
    ctx->x[9] = (g_recomp_game_base + 0x5618e4ULL);
L_5618d8:
    { uint64_t _a = (ctx->x[26] + ctx->x[8]); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[10] = (uint64_t)(uint32_t)(_v); }
L_5618dc:
    ctx->x[9] = ((ctx->x[9] + ((uint64_t)(ctx->x[10]) << 2)));
L_5618e0:
    { uint64_t _tgt = ctx->x[9];
      if (_tgt >= g_recomp_game_base + 0x5617e0ULL && _tgt < g_recomp_game_base + 0x561b74ULL) {
          switch (_tgt - (g_recomp_game_base + 0x5617e0ULL)) {
              case 0x0: goto L_5617e0;
              case 0x4: goto L_5617e4;
              case 0x8: goto L_5617e8;
              case 0xc: goto L_5617ec;
              case 0x10: goto L_5617f0;
              case 0x14: goto L_5617f4;
              case 0x18: goto L_5617f8;
              case 0x1c: goto L_5617fc;
              case 0x20: goto L_561800;
              case 0x24: goto L_561804;
              case 0x28: goto L_561808;
              case 0x2c: goto L_56180c;
              case 0x30: goto L_561810;
              case 0x34: goto L_561814;
              case 0x38: goto L_561818;
              case 0x3c: goto L_56181c;
              case 0x40: goto L_561820;
              case 0x44: goto L_561824;
              case 0x48: goto L_561828;
              case 0x4c: goto L_56182c;
              case 0x50: goto L_561830;
              case 0x54: goto L_561834;
              case 0x58: goto L_561838;
              case 0x5c: goto L_56183c;
              case 0x60: goto L_561840;
              case 0x64: goto L_561844;
              case 0x68: goto L_561848;
              case 0x6c: goto L_56184c;
              case 0x70: goto L_561850;
              case 0x74: goto L_561854;
              case 0x78: goto L_561858;
              case 0x7c: goto L_56185c;
              case 0x80: goto L_561860;
              case 0x84: goto L_561864;
              case 0x88: goto L_561868;
              case 0x8c: goto L_56186c;
              case 0x90: goto L_561870;
              case 0x94: goto L_561874;
              case 0x98: goto L_561878;
              case 0x9c: goto L_56187c;
              case 0xa0: goto L_561880;
              case 0xa4: goto L_561884;
              case 0xa8: goto L_561888;
              case 0xac: goto L_56188c;
              case 0xb0: goto L_561890;
              case 0xb4: goto L_561894;
              case 0xb8: goto L_561898;
              case 0xbc: goto L_56189c;
              case 0xc0: goto L_5618a0;
              case 0xc4: goto L_5618a4;
              case 0xc8: goto L_5618a8;
              case 0xcc: goto L_5618ac;
              case 0xd0: goto L_5618b0;
              case 0xd4: goto L_5618b4;
              case 0xd8: goto L_5618b8;
              case 0xdc: goto L_5618bc;
              case 0xe0: goto L_5618c0;
              case 0xe4: goto L_5618c4;
              case 0xe8: goto L_5618c8;
              case 0xec: goto L_5618cc;
              case 0xf0: goto L_5618d0;
              case 0xf4: goto L_5618d4;
              case 0xf8: goto L_5618d8;
              case 0xfc: goto L_5618dc;
              case 0x100: goto L_5618e0;
              case 0x104: goto L_5618e4;
              case 0x108: goto L_5618e8;
              case 0x10c: goto L_5618ec;
              case 0x110: goto L_5618f0;
              case 0x114: goto L_5618f4;
              case 0x118: goto L_5618f8;
              case 0x11c: goto L_5618fc;
              case 0x120: goto L_561900;
              case 0x124: goto L_561904;
              case 0x128: goto L_561908;
              case 0x12c: goto L_56190c;
              case 0x130: goto L_561910;
              case 0x134: goto L_561914;
              case 0x138: goto L_561918;
              case 0x13c: goto L_56191c;
              case 0x140: goto L_561920;
              case 0x144: goto L_561924;
              case 0x148: goto L_561928;
              case 0x14c: goto L_56192c;
              case 0x150: goto L_561930;
              case 0x154: goto L_561934;
              case 0x158: goto L_561938;
              case 0x15c: goto L_56193c;
              case 0x160: goto L_561940;
              case 0x164: goto L_561944;
              case 0x168: goto L_561948;
              case 0x16c: goto L_56194c;
              case 0x170: goto L_561950;
              case 0x174: goto L_561954;
              case 0x178: goto L_561958;
              case 0x17c: goto L_56195c;
              case 0x180: goto L_561960;
              case 0x184: goto L_561964;
              case 0x188: goto L_561968;
              case 0x18c: goto L_56196c;
              case 0x190: goto L_561970;
              case 0x194: goto L_561974;
              case 0x198: goto L_561978;
              case 0x19c: goto L_56197c;
              case 0x1a0: goto L_561980;
              case 0x1a4: goto L_561984;
              case 0x1a8: goto L_561988;
              case 0x1ac: goto L_56198c;
              case 0x1b0: goto L_561990;
              case 0x1b4: goto L_561994;
              case 0x1b8: goto L_561998;
              case 0x1bc: goto L_56199c;
              case 0x1c0: goto L_5619a0;
              case 0x1c4: goto L_5619a4;
              case 0x1c8: goto L_5619a8;
              case 0x1cc: goto L_5619ac;
              case 0x1d0: goto L_5619b0;
              case 0x1d4: goto L_5619b4;
              case 0x1d8: goto L_5619b8;
              case 0x1dc: goto L_5619bc;
              case 0x1e0: goto L_5619c0;
              case 0x1e4: goto L_5619c4;
              case 0x1e8: goto L_5619c8;
              case 0x1ec: goto L_5619cc;
              case 0x1f0: goto L_5619d0;
              case 0x1f4: goto L_5619d4;
              case 0x1f8: goto L_5619d8;
              case 0x1fc: goto L_5619dc;
              case 0x200: goto L_5619e0;
              case 0x204: goto L_5619e4;
              case 0x208: goto L_5619e8;
              case 0x20c: goto L_5619ec;
              case 0x210: goto L_5619f0;
              case 0x214: goto L_5619f4;
              case 0x218: goto L_5619f8;
              case 0x21c: goto L_5619fc;
              case 0x220: goto L_561a00;
              case 0x224: goto L_561a04;
              case 0x228: goto L_561a08;
              case 0x22c: goto L_561a0c;
              case 0x230: goto L_561a10;
              case 0x234: goto L_561a14;
              case 0x238: goto L_561a18;
              case 0x23c: goto L_561a1c;
              case 0x240: goto L_561a20;
              case 0x244: goto L_561a24;
              case 0x248: goto L_561a28;
              case 0x24c: goto L_561a2c;
              case 0x250: goto L_561a30;
              case 0x254: goto L_561a34;
              case 0x258: goto L_561a38;
              case 0x25c: goto L_561a3c;
              case 0x260: goto L_561a40;
              case 0x264: goto L_561a44;
              case 0x268: goto L_561a48;
              case 0x26c: goto L_561a4c;
              case 0x270: goto L_561a50;
              case 0x274: goto L_561a54;
              case 0x278: goto L_561a58;
              case 0x27c: goto L_561a5c;
              case 0x280: goto L_561a60;
              case 0x284: goto L_561a64;
              case 0x288: goto L_561a68;
              case 0x28c: goto L_561a6c;
              case 0x290: goto L_561a70;
              case 0x294: goto L_561a74;
              case 0x298: goto L_561a78;
              case 0x29c: goto L_561a7c;
              case 0x2a0: goto L_561a80;
              case 0x2a4: goto L_561a84;
              case 0x2a8: goto L_561a88;
              case 0x2ac: goto L_561a8c;
              case 0x2b0: goto L_561a90;
              case 0x2b4: goto L_561a94;
              case 0x2b8: goto L_561a98;
              case 0x2bc: goto L_561a9c;
              case 0x2c0: goto L_561aa0;
              case 0x2c4: goto L_561aa4;
              case 0x2c8: goto L_561aa8;
              case 0x2cc: goto L_561aac;
              case 0x2d0: goto L_561ab0;
              case 0x2d4: goto L_561ab4;
              case 0x2d8: goto L_561ab8;
              case 0x2dc: goto L_561abc;
              case 0x2e0: goto L_561ac0;
              case 0x2e4: goto L_561ac4;
              case 0x2e8: goto L_561ac8;
              case 0x2ec: goto L_561acc;
              case 0x2f0: goto L_561ad0;
              case 0x2f4: goto L_561ad4;
              case 0x2f8: goto L_561ad8;
              case 0x2fc: goto L_561adc;
              case 0x300: goto L_561ae0;
              case 0x304: goto L_561ae4;
              case 0x308: goto L_561ae8;
              case 0x30c: goto L_561aec;
              case 0x310: goto L_561af0;
              case 0x314: goto L_561af4;
              case 0x318: goto L_561af8;
              case 0x31c: goto L_561afc;
              case 0x320: goto L_561b00;
              case 0x324: goto L_561b04;
              case 0x328: goto L_561b08;
              case 0x32c: goto L_561b0c;
              case 0x330: goto L_561b10;
              case 0x334: goto L_561b14;
              case 0x338: goto L_561b18;
              case 0x33c: goto L_561b1c;
              case 0x340: goto L_561b20;
              case 0x344: goto L_561b24;
              case 0x348: goto L_561b28;
              case 0x34c: goto L_561b2c;
              case 0x350: goto L_561b30;
              case 0x354: goto L_561b34;
              case 0x358: goto L_561b38;
              case 0x35c: goto L_561b3c;
              case 0x360: goto L_561b40;
              case 0x364: goto L_561b44;
              case 0x368: goto L_561b48;
              case 0x36c: goto L_561b4c;
              case 0x370: goto L_561b50;
              case 0x374: goto L_561b54;
              case 0x378: goto L_561b58;
              case 0x37c: goto L_561b5c;
              case 0x380: goto L_561b60;
              case 0x384: goto L_561b64;
              case 0x388: goto L_561b68;
              case 0x38c: goto L_561b6c;
              case 0x390: goto L_561b70;
              default: break;
          }
      }
      recomp_dispatch(ctx, _tgt); return; }
L_5618e4:
    ctx->x[0] = ((ctx->sp + 0x14ULL));
L_5618e8:
    recomp_g_56369c(ctx);
L_5618ec:
    { uint64_t _a = (ctx->x[28] + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[23] = (uint64_t)(uint32_t)(_v); }
L_5618f0:
    ctx->x[0] = (uint64_t)(uint32_t)(0x1acU);
L_5618f4:
    { uint64_t _a = (ctx->sp + 0x8ULL); a64_st_raw<uint64_t>(_a, ctx->x[22]); }
L_5618f8:
    { uint64_t _a = (ctx->x[28] + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
L_5618fc:
    ctx->x[0] = a64_raw_malloc(ctx->x[0]);
L_561900:
    ctx->x[1] = ((ctx->sp + 0x14ULL));
L_561904:
    ctx->x[2] = (uint64_t)(uint32_t)(0x1acU);
L_561908:
    ctx->x[20] = (ctx->x[0]);
L_56190c:
    a64_raw_memcpy(ctx->x[0], ctx->x[1], ctx->x[2]);
L_561910:
    ctx->x[0] = (ctx->x[20]);
L_561914:
    ctx->x[1] = (uint64_t)(uint32_t)(0x1acU);
L_561918:
    recomp_g_562aec(ctx);
L_56191c:
    ctx->x[22] = (ctx->x[24]);
L_561920:
    ctx->x[24] = (ctx->x[21]);
L_561924:
    ctx->x[21] = (uint64_t)(uint32_t)((uint32_t)ctx->x[0]);
L_561928:
    ctx->x[0] = (ctx->x[20]);
L_56192c:
    a64_raw_free(ctx->x[0]);
L_561930:
    ctx->x[8] = (uint64_t)(uint32_t)(0x1U);
L_561934:
    { uint64_t _a = (ctx->x[28] + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)ctx->x[23]); }
L_561938:
    ctx->x[23] = (g_recomp_game_base + 0x83b000ULL);
L_56193c:
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & (~((uint32_t)ctx->x[21]))));
L_561940:
    ctx->x[21] = (ctx->x[24]);
L_561944:
    ctx->x[24] = (ctx->x[22]);
L_561948:
    { uint64_t _a = (ctx->x[25] + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)ctx->x[8]); }
L_56194c:
    { uint64_t _a = (ctx->x[23] + 0x868ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[23] = (_v); }
L_561950:
    { uint64_t _a = (ctx->sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); ctx->x[22] = (_v); }
L_561954:
    goto L_561a44;
L_561958:
    recomp_g_56dd98(ctx);
L_56195c:
    goto L_561a44;
L_561960:
    recomp_g_56e5c4(ctx);
L_561964:
    goto L_561a44;
L_561968:
    recomp_g_56d788(ctx);
L_56196c:
    goto L_561a44;
L_561970:
    recomp_g_57b5e4(ctx);
L_561974:
    goto L_561a44;
L_561978:
    recomp_g_56eaf8(ctx);
L_56197c:
    goto L_561a44;
L_561980:
    recomp_g_56d3dc(ctx);
L_561984:
    goto L_561a44;
L_561988:
    recomp_g_5677a4(ctx);
L_56198c:
    goto L_561a44;
L_561990:
    recomp_g_56c1b0(ctx);
L_561994:
    goto L_561a44;
L_561998:
    recomp_g_56e7b4(ctx);
L_56199c:
    goto L_561a44;
L_5619a0:
    ctx->x[8] = (g_recomp_game_base + 0x837000ULL);
L_5619a4:
    ctx->x[9] = (uint64_t)(uint32_t)(0x1d8U);
L_5619a8:
    ctx->x[10] = (g_recomp_game_base + 0x837000ULL);
L_5619ac:
    { uint64_t _a = (ctx->x[8] + 0x378ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_5619b0:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_5619b4:
    { uint64_t _a = (ctx->x[10] + 0x358ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[10] = (_v); }
L_5619b8:
    /* sys/hint */
L_5619bc:
    ctx->x[0] = ((ctx->x[10] + ((uint64_t)(uint32_t)ctx->x[8] * (uint64_t)(uint32_t)ctx->x[9])));
L_5619c0:
    recomp_g_56d604(ctx);
L_5619c4:
    goto L_561a44;
L_5619c8:
    recomp_g_56df74(ctx);
L_5619cc:
    goto L_561a44;
L_5619d0:
    ctx->x[0] = (g_recomp_game_base + 0x838000ULL);
L_5619d4:
    { uint64_t _a = (ctx->x[0] + 0x308ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_5619d8:
    recomp_g_56c3b0(ctx);
L_5619dc:
    goto L_561a44;
L_5619e0:
    recomp_g_56d0bc(ctx);
L_5619e4:
    goto L_561a44;
L_5619e8:
    recomp_g_569c94(ctx);
L_5619ec:
    goto L_561a44;
L_5619f0:
    recomp_g_56a79c(ctx);
L_5619f4:
    goto L_561a44;
L_5619f8:
    recomp_g_56f470(ctx);
L_5619fc:
    goto L_561a44;
L_561a00:
    recomp_g_56c4d0(ctx);
L_561a04:
    goto L_561a44;
L_561a08:
    recomp_g_56c748(ctx);
L_561a0c:
    goto L_561a44;
L_561a10:
    recomp_g_56d9b0(ctx);
L_561a14:
    goto L_561a44;
L_561a18:
    recomp_g_566078(ctx);
L_561a1c:
    goto L_561a44;
L_561a20:
    recomp_g_5697bc(ctx);
L_561a24:
    goto L_561a44;
L_561a28:
    recomp_g_56ce20(ctx);
L_561a2c:
    goto L_561a44;
L_561a30:
    recomp_g_56dca0(ctx);
L_561a34:
    goto L_561a44;
L_561a38:
    recomp_g_56da5c(ctx);
L_561a3c:
    goto L_561a44;
L_561a40:
    recomp_g_56e0d8(ctx);
L_561a44:
    { uint64_t _a = (ctx->x[25] + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_561a48:
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x1U));
L_561a4c:
    if (fl.cond(0)) goto L_561a84;
L_561a50:
    ctx->x[27] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[27] + 0x1U));
L_561a54:
    (void)(fl.subs32((uint32_t)ctx->x[27], 0x1dU));
L_561a58:
    if (fl.cond(1)) goto L_5618ac;
L_561a5c:
    recomp_g_56f570(ctx);
L_561a60:
    { uint64_t _a = (ctx->x[24] + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_561a64:
    ctx->x[9] = (uint64_t)(uint32_t)(0xffff021bU);
L_561a68:
    (void)(fl.adds32((uint32_t)ctx->x[8], (uint32_t)ctx->x[9]));
L_561a6c:
    if (fl.cond(4)) goto L_561af0;
L_561a70:
    ctx->x[8] = (uint64_t)(uint32_t)(0xfde8U);
L_561a74:
    ctx->x[0] = (uint64_t)(uint32_t)(0U);
L_561a78:
    { uint64_t _a = (ctx->x[24] + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)ctx->x[8]); }
L_561a7c:
    recomp_g_561c78(ctx);
L_561a80:
    if (((ctx->x[0] >> 0) & 1ULL)) goto L_561af8;
L_561a84:
    { uint64_t _a = (ctx->x[23] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_561a88:
    if (ctx->x[0] == 0) goto L_561aa0;
L_561a8c:
    a64_raw_free(ctx->x[0]);
L_561a90:
    ctx->x[8] = (g_recomp_game_base + 0x83b000ULL);
L_561a94:
    { uint64_t _a = (ctx->x[8] + 0x880ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_561a98:
    { uint64_t _a = (ctx->x[23] + 0x0ULL); a64_st<uint64_t>(_a, 0ULL); }
L_561a9c:
    { uint64_t _a = (ctx->x[8] + (0LL)); a64_st<uint64_t>(_a, 0ULL); a64_st<uint64_t>(_a + 8, 0ULL); }
L_561aa0:
    { uint64_t _a = (ctx->x[21] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_561aa4:
    recomp_g_4927d8(ctx);
L_561aa8:
    ctx->x[0] = (uint64_t)(uint32_t)(0U);
L_561aac:
    goto L_561ac0;
L_561ab0:
    ctx->x[8] = (g_recomp_game_base + 0x837000ULL);
L_561ab4:
    ctx->x[9] = (uint64_t)(uint32_t)(0x4U);
L_561ab8:
    { uint64_t _a = (ctx->x[8] + 0x930ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_561abc:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)ctx->x[9]); }
L_561ac0:
    { uint64_t _a = (ctx->x[22] + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_561ac4:
    { uint64_t _a = (ctx->x[29] + (-16LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_561ac8:
    (void)(fl.subs64(ctx->x[8], ctx->x[9]));
L_561acc:
    if (fl.cond(1)) goto L_561b70;
L_561ad0:
    ctx->sp = ((ctx->sp + 0x1d0ULL));
L_561ad4:
    { uint64_t _a = (ctx->sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); ctx->x[20] = (_v1); ctx->x[19] = (_v2); }
L_561ad8:
    { uint64_t _a = (ctx->sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); ctx->x[22] = (_v1); ctx->x[21] = (_v2); }
L_561adc:
    { uint64_t _a = (ctx->sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); ctx->x[24] = (_v1); ctx->x[23] = (_v2); }
L_561ae0:
    { uint64_t _a = (ctx->sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); ctx->x[26] = (_v1); ctx->x[25] = (_v2); }
L_561ae4:
    { uint64_t _a = (ctx->sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); ctx->x[28] = (_v1); ctx->x[27] = (_v2); }
L_561ae8:
    { uint64_t _a = ctx->sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); ctx->sp = (ctx->sp + (96LL)); ctx->x[29] = (_v1); ctx->x[30] = (_v2); }
L_561aec:
    return;
L_561af0:
    ctx->x[8] = (uint64_t)(uint32_t)(0xfde4U);
L_561af4:
    { uint64_t _a = (ctx->x[24] + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)ctx->x[8]); }
L_561af8:
    ctx->x[0] = (uint64_t)(uint32_t)(0x1U);
L_561afc:
    recomp_g_561c78(ctx);
L_561b00:
    ctx->x[8] = (uint64_t)(uint32_t)((uint32_t)ctx->x[0]);
L_561b04:
    { uint64_t _a = (ctx->x[23] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_561b08:
    if (!(((ctx->x[8] >> 0) & 1ULL))) goto L_561b5c;
L_561b0c:
    if (ctx->x[0] == 0) goto L_561b24;
L_561b10:
    a64_raw_free(ctx->x[0]);
L_561b14:
    ctx->x[8] = (g_recomp_game_base + 0x83b000ULL);
L_561b18:
    { uint64_t _a = (ctx->x[8] + 0x880ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_561b1c:
    { uint64_t _a = (ctx->x[23] + 0x0ULL); a64_st<uint64_t>(_a, 0ULL); }
L_561b20:
    { uint64_t _a = (ctx->x[8] + (0LL)); a64_st<uint64_t>(_a, 0ULL); a64_st<uint64_t>(_a + 8, 0ULL); }
L_561b24:
    { uint64_t _a = (ctx->x[21] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_561b28:
    recomp_g_4927d8(ctx);
L_561b2c:
    ctx->x[19] = (uint64_t)(uint32_t)((uint32_t)ctx->x[0]);
L_561b30:
    ctx->x[0] = (g_recomp_game_base + 0x83b000ULL);
L_561b34:
    ctx->x[1] = (g_recomp_game_base + 0x83b000ULL);
L_561b38:
    { uint64_t _a = (ctx->x[0] + 0x898ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_561b3c:
    { uint64_t _a = (ctx->x[1] + 0x858ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[1] = (_v); }
L_561b40:
    ctx->x[2] = (uint64_t)(uint32_t)(0x103U);
L_561b44:
    ctx->x[3] = (uint64_t)(uint32_t)(0x104U);
L_561b48:
    ctx->x[4] = (uint64_t)(uint32_t)(0x104U);
L_561b4c:
    a64_raw_strncpy(ctx->x[0], ctx->x[1], ctx->x[2]);
L_561b50:
    if ((uint32_t)ctx->x[19] == 0) goto L_561b64;
L_561b54:
    ctx->x[0] = (uint64_t)(uint32_t)(0U);
L_561b58:
    goto L_561ac0;
L_561b5c:
    if (ctx->x[0] != 0) goto L_561a8c;
L_561b60:
    goto L_561aa0;
L_561b64:
    recomp_g_49c6c4(ctx);
L_561b68:
    ctx->x[0] = (uint64_t)(uint32_t)(0x1U);
L_561b6c:
    goto L_561ac0;
L_561b70:
    recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL);
}

// _ZN19CGenericGameStorage18OpenFileForWritingEv @ 0x561b74 (176 bytes)
A64_RECOMP_FN void recomp_g_561b74(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0, r1, r8 = ctx->x[8], r9 = ctx->x[9], r10 = ctx->x[10], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r0 = (g_recomp_game_base + 0x83b000ULL);
    r1 = (g_recomp_game_base + 0x242000ULL);
    r1 = ((r1 + 0xd71ULL));
    { uint64_t _a = (r0 + 0x858ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83f3c8ULL); r0 = ctx->x[0]; r1 = ctx->x[1];
    r8 = (g_recomp_game_base + 0x83b000ULL);
    { uint64_t _a = (r8 + 0x860ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint64_t>(_a, r0); }
    if (r0 == 0) goto L_561bfc;
    r19 = (g_recomp_game_base + 0x83b000ULL);
    r8 = (g_recomp_game_base + 0x83b000ULL);
    r9 = (g_recomp_game_base + 0x83b000ULL);
    { uint64_t _a = (r19 + 0x868ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = (r8 + 0x870ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0x878ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
    if (r10 != 0) goto L_561c0c;
    r20 = (r0);
    r0 = (uint64_t)(uint32_t)(0xfde9U);
    r21 = (uint64_t)(uint32_t)(0xfde9U);
    r0 = a64_raw_new(r0);
    r9 = (g_recomp_game_base + 0x83b000ULL);
    r8 = (r0);
    r0 = (r20);
    { uint64_t _a = (r9 + 0x880ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint64_t>(_a, r8); }
    { uint64_t _a = (r9 + (0LL)); a64_st<uint64_t>(_a, r8); a64_st<uint64_t>(_a + 8, r21); }
    goto L_561c0c;
L_561bfc:
    r8 = (g_recomp_game_base + 0x837000ULL);
    r9 = (uint64_t)(uint32_t)(0x4U);
    { uint64_t _a = (r8 + 0x930ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
L_561c0c:
    r0 = (uint64_t)(uint32_t)(((uint64_t)(r0) == (uint64_t)(0x0ULL)) ? (0U) : ((0U + 1U)));
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN19CGenericGameStorage9CloseFileEv @ 0x561c24 (84 bytes)
A64_RECOMP_FN void recomp_g_561c24(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0, r8 = ctx->x[8], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (g_recomp_game_base + 0x83b000ULL);
    { uint64_t _a = (r19 + 0x868ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    if (r0 == 0) goto L_561c54;
    a64_raw_free(r0);
    r8 = (g_recomp_game_base + 0x83b000ULL);
    { uint64_t _a = (r8 + 0x880ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r8 + (0LL)); a64_st<uint64_t>(_a, 0ULL); a64_st<uint64_t>(_a + 8, 0ULL); }
L_561c54:
    r8 = (g_recomp_game_base + 0x83b000ULL);
    { uint64_t _a = (r8 + 0x860ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_4927d8(ctx); r0 = ctx->x[0];
    r0 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r0) != (uint32_t)(0x0U)) ? (0U) : ((0U + 1U)));
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN19CGenericGameStorage14SaveWorkBufferEb @ 0x561c78 (680 bytes)
A64_RECOMP_FN void recomp_g_561c78(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r8, r9 = ctx->x[9], r10 = ctx->x[10], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1], v2 = ctx->v[2], v3 = ctx->v[3], v4 = ctx->v[4], v5 = ctx->v[5], v6 = ctx->v[6], v7 = ctx->v[7], v16 = ctx->v[16], v17 = ctx->v[17], v18 = ctx->v[18], v19 = ctx->v[19];
    { uint64_t _a = (r_sp + (-64LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-64LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r23); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r20 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r20 + 0x938ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r20 = (_v); }
    { uint64_t _a = (r20 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (!(((r8 >> 0) & 1ULL))) goto L_561ca4;
    r0 = (uint64_t)(uint32_t)(0U);
    goto L_561e14;
L_561ca4:
    r22 = (g_recomp_game_base + 0x83b000ULL);
    { uint64_t _a = (r22 + 0x878ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r22 = (_v); }
    { uint64_t _a = (r22 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r2 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r2 == 0) goto L_561da0;
    r21 = (g_recomp_game_base + 0x83b000ULL);
    r19 = (g_recomp_game_base + 0x83b000ULL);
    r8 = (uint64_t)(uint32_t)(0x7fffffffU);
    { uint64_t _a = (r21 + 0x868ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = (r19 + 0x888ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    r10 = (uint64_t)(uint32_t)(0x2U);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r2 + (uint32_t)r8));
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0x80000000U);
    { uint64_t _a = (r21 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    { uint64_t _a = (r19 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) <= (uint32_t)((uint32_t)r10))) goto L_561cfc;
    r8 = ((r1 + r2));
    if (((uint64_t)(r8) <= (uint64_t)(r19))) goto L_561e28;
    r8 = ((r19 + 0x4ULL));
    if (((uint64_t)(r1) >= (uint64_t)(r8))) goto L_561e28;
L_561cfc:
    r8 = (uint64_t)(uint32_t)(0U);
L_561d00:
    { uint64_t _a = (r1 + (uint64_t)(int64_t)(int32_t)(uint32_t)r8); uint32_t _v = a64_ld<uint8_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r2) != (uint32_t)((uint32_t)r8)); r9 = (uint64_t)(uint32_t)(((uint32_t)r9 + (uint32_t)r10)); { uint64_t _a = (r19 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); } if (_fc) goto L_561d00; }
L_561d18:
    if (!(((r0 >> 0) & 1ULL))) goto L_561d58;
    r8 = (uint64_t)(uint32_t)(0xfde5U);
    if (((uint32_t)((uint32_t)r2) < (uint32_t)((uint32_t)r8))) goto L_561d38;
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; recomp_g_561c78(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5]; v6 = ctx->v[6]; v7 = ctx->v[7];
    { uint64_t _a = (r22 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r2 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r19 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
L_561d38:
    r8 = (g_recomp_game_base + 0x83b000ULL);
    { uint64_t _a = (r8 + 0x880ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + (uint64_t)(int64_t)(int32_t)(uint32_t)r2); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r22 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r21 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    r2 = (uint64_t)(uint32_t)(((uint32_t)r8 + 0x4U));
    { uint64_t _a = (r22 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r2); }
L_561d58:
    r23 = (g_recomp_game_base + 0x83b000ULL);
    { uint64_t _a = (r23 + 0x860ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r23 = (_v); }
    { uint64_t _a = (r23 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; recomp_g_492590(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5]; v6 = ctx->v[6]; v7 = ctx->v[7];
    { uint64_t _a = (r23 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r19 = (uint64_t)(uint32_t)((uint32_t)r0);
    r0 = (r8);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; recomp_g_492804(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5]; v6 = ctx->v[6]; v7 = ctx->v[7];
    if ((uint32_t)r0 != 0) goto L_561da8;
    { uint64_t _a = (r22 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r19) != (uint32_t)((uint32_t)r8))) goto L_561da8;
    r8 = (g_recomp_game_base + 0x83b000ULL);
    { uint64_t _a = (r8 + 0x870ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r22 + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 + (uint32_t)r19));
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
L_561da0:
    r0 = (uint64_t)(uint32_t)(0x1U);
    goto L_561e14;
L_561da8:
    r19 = (g_recomp_game_base + 0x837000ULL);
    r8 = (uint64_t)(uint32_t)(0xbU);
    { uint64_t _a = (r19 + 0x930ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = (r21 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    if (r0 == 0) goto L_561dd4;
    a64_raw_free(r0);
    r8 = (g_recomp_game_base + 0x83b000ULL);
    { uint64_t _a = (r8 + 0x880ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r8 + (0LL)); a64_st<uint64_t>(_a, 0ULL); a64_st<uint64_t>(_a + 8, 0ULL); }
L_561dd4:
    { uint64_t _a = (r23 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; recomp_g_4927d8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5]; v6 = ctx->v[6]; v7 = ctx->v[7];
    if ((uint32_t)r0 == 0) goto L_561de8;
    r8 = (uint64_t)(uint32_t)(0x6U);
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
L_561de8:
    r0 = (g_recomp_game_base + 0x83b000ULL);
    r1 = (g_recomp_game_base + 0x83b000ULL);
    r2 = (uint64_t)(uint32_t)(0x103U);
    { uint64_t _a = (r0 + 0x898ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r1 + 0x858ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r1 = (_v); }
    r3 = (uint64_t)(uint32_t)(0x104U);
    r4 = (uint64_t)(uint32_t)(0x104U);
    a64_raw_strncpy(r0, r1, r2);
    r8 = (uint64_t)(uint32_t)(0x1U);
    r0 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = (r20 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r8); }
L_561e14:
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r23 = (_v); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (64LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; return;
L_561e28:
    if (((uint32_t)((uint32_t)r2) >= (uint32_t)(0x20U))) goto L_561e38;
    r8 = (uint64_t)(uint32_t)(0U);
    goto L_561ee0;
L_561e38:
    v0.u64[0] = 0x0000000000000000ULL; v0.u64[1] = 0x0000000000000000ULL;
    v1.u64[0] = 0x0000000000000000ULL; v1.u64[1] = 0x0000000000000000ULL;
    r8 = (uint64_t)(uint32_t)(((uint32_t)r2 & 0xffffffe0U));
    v2.u64[0] = 0x0000000000000000ULL; v2.u64[1] = 0x0000000000000000ULL;
    v3.u64[0] = 0x0000000000000000ULL; v3.u64[1] = 0x0000000000000000ULL;
    r10 = (uint64_t)(uint32_t)((uint32_t)r8);
    v4.u64[0] = 0x0000000000000000ULL; v4.u64[1] = 0x0000000000000000ULL;
    v6.u64[0] = 0x0000000000000000ULL; v6.u64[1] = 0x0000000000000000ULL;
    v5.u64[0] = 0x0000000000000000ULL; v5.u64[1] = 0x0000000000000000ULL;
    v7.u64[0] = 0x0000000000000000ULL; v7.u64[1] = 0x0000000000000000ULL;
    v0.u32[0] = (A64_VT(A64VReg{}.u32[0]))((uint32_t)r9);
    r9 = ((r1 + 0x10ULL));
L_561e68:
    { uint64_t _a = (r9 + (-16LL)); A64VReg _v1 = a64_ld_v128(_a); A64VReg _v2 = a64_ld_v128(_a + 16); v16 = _v1; v17 = _v2; }
    r10 = (uint64_t)(uint32_t)(fl.subs32((uint32_t)r10, 0x20U));
    r9 = ((r9 + 0x20ULL));
    { A64VReg _r{}; for (int _i = 0; _i < 8; _i++) _r.u16[_i] = ((A64_VT(_r.u16[0]))v16.u8[8+_i]) << 0; v18 = _r; }
    { A64VReg _r{}; for (int _i = 0; _i < 8; _i++) _r.u16[_i] = ((A64_VT(_r.u16[0]))v16.u8[0+_i]) << 0; v16 = _r; }
    { A64VReg _r{}; for (int _i = 0; _i < 8; _i++) _r.u16[_i] = ((A64_VT(_r.u16[0]))v17.u8[8+_i]) << 0; v19 = _r; }
    { A64VReg _r{}; for (int _i = 0; _i < 8; _i++) _r.u16[_i] = ((A64_VT(_r.u16[0]))v17.u8[0+_i]) << 0; v17 = _r; }
    { A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.u32[_i] = v3.u32[_i] + (A64_VT(_r.u32[0]))v18.u16[4+_i]; v3 = _r; }
    { A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.u32[_i] = v2.u32[_i] + (A64_VT(_r.u32[0]))v18.u16[0+_i]; v2 = _r; }
    { A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.u32[_i] = v1.u32[_i] + (A64_VT(_r.u32[0]))v16.u16[4+_i]; v1 = _r; }
    { A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.u32[_i] = v0.u32[_i] + (A64_VT(_r.u32[0]))v16.u16[0+_i]; v0 = _r; }
    { A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.u32[_i] = v7.u32[_i] + (A64_VT(_r.u32[0]))v19.u16[4+_i]; v7 = _r; }
    { A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.u32[_i] = v5.u32[_i] + (A64_VT(_r.u32[0]))v19.u16[0+_i]; v5 = _r; }
    { A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.u32[_i] = v6.u32[_i] + (A64_VT(_r.u32[0]))v17.u16[4+_i]; v6 = _r; }
    { A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.u32[_i] = v4.u32[_i] + (A64_VT(_r.u32[0]))v17.u16[0+_i]; v4 = _r; }
    if (fl.cond(1)) goto L_561e68;
    { A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.u32[_i] = v6.u32[_i] + v1.u32[_i]; v1 = _r; }
    { A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.u32[_i] = v7.u32[_i] + v3.u32[_i]; v3 = _r; }
    (void)(fl.subs32((uint32_t)r2, (uint32_t)r8));
    { A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.u32[_i] = v4.u32[_i] + v0.u32[_i]; v0 = _r; }
    { A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.u32[_i] = v5.u32[_i] + v2.u32[_i]; v2 = _r; }
    { A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.u32[_i] = v1.u32[_i] + v3.u32[_i]; v1 = _r; }
    { A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.u32[_i] = v0.u32[_i] + v2.u32[_i]; v0 = _r; }
    { A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.u32[_i] = v0.u32[_i] + v1.u32[_i]; v0 = _r; }
    { uint64_t _acc = 0; for (int _i = 0; _i < 4; _i++) _acc += v0.u32[_i]; v0.u128 = 0; v0.u32[0] = (A64_VT(A64VReg{}.u32[0]))_acc; }
    r9 = (uint64_t)(uint32_t)(v0.u32[0]);
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    if (fl.cond(0)) goto L_561d18;
    if ((((uint32_t)((uint32_t)r2) & (uint32_t)(0x1cU)) == 0)) goto L_561d00;
L_561ee0:
    v0.u64[0] = 0x0000000000000000ULL; v0.u64[1] = 0x0000000000000000ULL;
    v0.u32[0] = (A64_VT(A64VReg{}.u32[0]))((uint32_t)r9);
    r9 = (uint64_t)(uint32_t)((uint32_t)r8);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r2 & 0xfffffffcU));
L_561ef0:
    { uint64_t _a = (r1 + (uint64_t)(int64_t)(int32_t)(uint32_t)r9); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x4U));
    { bool _fc = ((uint32_t)((uint32_t)r8) != (uint32_t)((uint32_t)r9)); { A64VReg _r{}; for (int _i = 0; _i < 8; _i++) _r.u16[_i] = ((A64_VT(_r.u16[0]))v1.u8[0+_i]) << 0; v1 = _r; } { A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.u32[_i] = v0.u32[_i] + (A64_VT(_r.u32[0]))v1.u16[0+_i]; v0 = _r; } if (_fc) goto L_561ef0; }
    { uint64_t _acc = 0; for (int _i = 0; _i < 4; _i++) _acc += v0.u32[_i]; v0.u128 = 0; v0.u32[0] = (A64_VT(A64VReg{}.u32[0]))_acc; }
    { bool _fc = ((uint32_t)((uint32_t)r2) != (uint32_t)((uint32_t)r8)); r9 = (uint64_t)(uint32_t)(v0.u32[0]); { uint64_t _a = (r19 + 0x0ULL); a64_st<uint32_t>(_a, v0.u32[0]); } if (_fc) goto L_561d00; }
    goto L_561d18;
}

// _ZN19CGenericGameStorage11GenericLoadERb @ 0x561f3c (1224 bytes)
A64_RECOMP_FN void recomp_g_561f3c(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
L_561f3c:
    { uint64_t _a = (ctx->sp + (-96LL)); a64_st_raw<uint64_t>(_a, ctx->x[29]); a64_st_raw<uint64_t>(_a + 8, ctx->x[30]); ctx->sp = (ctx->sp + (-96LL)); }
L_561f40:
    { uint64_t _a = (ctx->sp + (16LL)); a64_st_raw<uint64_t>(_a, ctx->x[28]); a64_st_raw<uint64_t>(_a + 8, ctx->x[27]); }
L_561f44:
    { uint64_t _a = (ctx->sp + (32LL)); a64_st_raw<uint64_t>(_a, ctx->x[26]); a64_st_raw<uint64_t>(_a + 8, ctx->x[25]); }
L_561f48:
    { uint64_t _a = (ctx->sp + (48LL)); a64_st_raw<uint64_t>(_a, ctx->x[24]); a64_st_raw<uint64_t>(_a + 8, ctx->x[23]); }
L_561f4c:
    { uint64_t _a = (ctx->sp + (64LL)); a64_st_raw<uint64_t>(_a, ctx->x[22]); a64_st_raw<uint64_t>(_a + 8, ctx->x[21]); }
L_561f50:
    { uint64_t _a = (ctx->sp + (80LL)); a64_st_raw<uint64_t>(_a, ctx->x[20]); a64_st_raw<uint64_t>(_a + 8, ctx->x[19]); }
L_561f54:
    ctx->x[29] = ((ctx->sp + 0x0ULL));
L_561f58:
    ctx->sp = ((ctx->sp - 0x380ULL));
L_561f5c:
    ctx->x[22] = (ctx->tpidr_el0);
L_561f60:
    ctx->x[9] = (g_recomp_game_base + 0x83b000ULL);
L_561f64:
    ctx->x[19] = (ctx->x[0]);
L_561f68:
    { uint64_t _a = (ctx->x[22] + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_561f6c:
    { uint64_t _a = (ctx->x[9] + 0x8a0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_561f70:
    { uint64_t _a = (ctx->x[29] + (-16LL)); a64_st<uint64_t>(_a, ctx->x[8]); }
L_561f74:
    { uint64_t _a = (ctx->x[9] + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
L_561f78:
    recomp_g_563440(ctx);
L_561f7c:
    ctx->x[24] = (g_recomp_game_base + 0x839000ULL);
L_561f80:
    ctx->x[28] = (g_recomp_game_base + 0x837000ULL);
L_561f84:
    ctx->x[8] = (g_recomp_game_base + 0x83b000ULL);
L_561f88:
    { uint64_t _a = (ctx->x[24] + 0x3c0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[24] = (_v); }
L_561f8c:
    { uint64_t _a = (ctx->x[28] + 0x938ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[28] = (_v); }
L_561f90:
    { uint64_t _a = (ctx->x[8] + 0x888ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_561f94:
    { uint64_t _a = (ctx->x[24] + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[20] = (uint64_t)(uint32_t)(_v); }
L_561f98:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
L_561f9c:
    { uint64_t _a = (ctx->x[28] + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
L_561fa0:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
L_561fa4:
    recomp_g_3e14e4(ctx);
L_561fa8:
    recomp_g_492258(ctx);
L_561fac:
    ctx->x[0] = (g_recomp_game_base + 0x83b000ULL);
L_561fb0:
    ctx->x[1] = (g_recomp_game_base + 0x24c000ULL);
L_561fb4:
    ctx->x[1] = ((ctx->x[1] + 0xd40ULL));
L_561fb8:
    { uint64_t _a = (ctx->x[0] + 0x8a8ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_561fbc:
    recomp_call_got(ctx, g_recomp_game_base, 0x83f3c8ULL);
L_561fc0:
    ctx->x[23] = (g_recomp_game_base + 0x83b000ULL);
L_561fc4:
    { uint64_t _a = (ctx->x[23] + 0x860ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[23] = (_v); }
L_561fc8:
    { uint64_t _a = (ctx->x[23] + 0x0ULL); a64_st<uint64_t>(_a, ctx->x[0]); }
L_561fcc:
    ctx->x[0] = (g_recomp_game_base + 0x245000ULL);
L_561fd0:
    ctx->x[0] = ((ctx->x[0] + 0x52dULL));
L_561fd4:
    recomp_g_4921c4(ctx);
L_561fd8:
    { uint64_t _a = (ctx->x[23] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_561fdc:
    if (ctx->x[0] == 0) goto L_56229c;
L_561fe0:
    { uint64_t _a = (ctx->sp + 0x8ULL); a64_st_raw<uint32_t>(_a, (uint32_t)ctx->x[20]); }
L_561fe4:
    recomp_g_4927f4(ctx);
L_561fe8:
    ctx->x[8] = (g_recomp_game_base + 0x83b000ULL);
L_561fec:
    ctx->x[9] = (g_recomp_game_base + 0x83b000ULL);
L_561ff0:
    ctx->x[21] = (g_recomp_game_base + 0x83b000ULL);
L_561ff4:
    { uint64_t _a = (ctx->x[8] + 0x8b0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_561ff8:
    { uint64_t _a = (ctx->x[9] + 0x870ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_561ffc:
    ctx->x[10] = (g_recomp_game_base + 0x83b000ULL);
L_562000:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)ctx->x[0]); }
L_562004:
    ctx->x[8] = (g_recomp_game_base + 0x83b000ULL);
L_562008:
    { uint64_t _a = (ctx->x[21] + 0x868ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[21] = (_v); }
L_56200c:
    { uint64_t _a = (ctx->x[9] + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
L_562010:
    ctx->x[9] = (uint64_t)(uint32_t)(0xfde8U);
L_562014:
    { uint64_t _a = (ctx->x[8] + 0x8b8ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_562018:
    { uint64_t _a = (ctx->x[10] + 0x878ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[10] = (_v); }
L_56201c:
    { uint64_t _a = (ctx->x[21] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[11] = (_v); }
L_562020:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)ctx->x[9]); }
L_562024:
    { uint64_t _a = (ctx->x[10] + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)ctx->x[9]); }
L_562028:
    if (ctx->x[11] != 0) goto L_562048;
L_56202c:
    ctx->x[0] = (uint64_t)(uint32_t)(0xfde9U);
L_562030:
    ctx->x[20] = (uint64_t)(uint32_t)(0xfde9U);
L_562034:
    ctx->x[0] = a64_raw_new(ctx->x[0]);
L_562038:
    ctx->x[8] = (g_recomp_game_base + 0x83b000ULL);
L_56203c:
    { uint64_t _a = (ctx->x[8] + 0x880ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_562040:
    { uint64_t _a = (ctx->x[21] + 0x0ULL); a64_st<uint64_t>(_a, ctx->x[0]); }
L_562044:
    { uint64_t _a = (ctx->x[8] + (0LL)); a64_st<uint64_t>(_a, ctx->x[0]); a64_st<uint64_t>(_a + 8, ctx->x[20]); }
L_562048:
    ctx->x[9] = (g_recomp_game_base + 0x83b000ULL);
L_56204c:
    ctx->x[27] = (g_recomp_game_base + 0x83b000ULL);
L_562050:
    ctx->x[21] = (g_recomp_game_base + 0x83b000ULL);
L_562054:
    { uint64_t _a = (ctx->x[9] + 0x8c0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_562058:
    { uint64_t _a = (ctx->x[27] + 0x8c8ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[27] = (_v); }
L_56205c:
    { uint64_t _a = (ctx->x[21] + 0x890ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[21] = (_v); }
L_562060:
    ctx->x[20] = (uint64_t)(uint32_t)(0U);
L_562064:
    ctx->x[8] = (uint64_t)(uint32_t)(0x1U);
L_562068:
    ctx->x[25] = (g_recomp_game_base + 0x267000ULL);
L_56206c:
    ctx->x[25] = ((ctx->x[25] + 0x7e1ULL));
L_562070:
    { uint64_t _a = (ctx->x[9] + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)ctx->x[8]); }
L_562074:
    (void)(fl.subs32((uint32_t)ctx->x[20], 0x1cU));
L_562078:
    if (fl.cond(1)) goto L_562088;
L_56207c:
    { uint64_t _a = (ctx->x[27] + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_562080:
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x3U));
L_562084:
    if (fl.cond(11)) goto L_56224c;
L_562088:
    recomp_g_514a34(ctx);
L_56208c:
    { uint64_t _a = (ctx->x[24] + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[26] = (uint64_t)(uint32_t)(_v); }
L_562090:
    ctx->x[0] = ((ctx->sp + 0x13ULL));
L_562094:
    ctx->x[1] = (uint64_t)(uint32_t)(0x5U);
L_562098:
    { uint64_t _a = (ctx->x[24] + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
L_56209c:
    recomp_g_562be0(ctx);
L_5620a0:
    if (!(((ctx->x[0] >> 0) & 1ULL))) goto L_5622b0;
L_5620a4:
    ctx->x[0] = ((ctx->sp + 0x13ULL));
L_5620a8:
    ctx->x[1] = (ctx->x[21]);
L_5620ac:
    ctx->x[2] = (uint64_t)(uint32_t)(0x5U);
L_5620b0:
    { uint64_t _a = (ctx->x[24] + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)ctx->x[26]); }
L_5620b4:
    ctx->x[0] = a64_raw_strncmp(ctx->x[0], ctx->x[1], ctx->x[2]);
L_5620b8:
    if ((uint32_t)ctx->x[0] != 0) goto L_5622e4;
L_5620bc:
    (void)(fl.subs32((uint32_t)ctx->x[20], 0x1cU));
L_5620c0:
    if (fl.cond(8)) goto L_562234;
L_5620c4:
    ctx->x[8] = (uint64_t)(uint32_t)((uint32_t)ctx->x[20]);
L_5620c8:
    ctx->x[9] = (g_recomp_game_base + 0x5620d8ULL);
L_5620cc:
    { uint64_t _a = (ctx->x[25] + ctx->x[8]); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[10] = (uint64_t)(uint32_t)(_v); }
L_5620d0:
    ctx->x[9] = ((ctx->x[9] + ((uint64_t)(ctx->x[10]) << 2)));
L_5620d4:
    { uint64_t _tgt = ctx->x[9];
      if (_tgt >= g_recomp_game_base + 0x561f3cULL && _tgt < g_recomp_game_base + 0x562404ULL) {
          switch (_tgt - (g_recomp_game_base + 0x561f3cULL)) {
              case 0x0: goto L_561f3c;
              case 0x4: goto L_561f40;
              case 0x8: goto L_561f44;
              case 0xc: goto L_561f48;
              case 0x10: goto L_561f4c;
              case 0x14: goto L_561f50;
              case 0x18: goto L_561f54;
              case 0x1c: goto L_561f58;
              case 0x20: goto L_561f5c;
              case 0x24: goto L_561f60;
              case 0x28: goto L_561f64;
              case 0x2c: goto L_561f68;
              case 0x30: goto L_561f6c;
              case 0x34: goto L_561f70;
              case 0x38: goto L_561f74;
              case 0x3c: goto L_561f78;
              case 0x40: goto L_561f7c;
              case 0x44: goto L_561f80;
              case 0x48: goto L_561f84;
              case 0x4c: goto L_561f88;
              case 0x50: goto L_561f8c;
              case 0x54: goto L_561f90;
              case 0x58: goto L_561f94;
              case 0x5c: goto L_561f98;
              case 0x60: goto L_561f9c;
              case 0x64: goto L_561fa0;
              case 0x68: goto L_561fa4;
              case 0x6c: goto L_561fa8;
              case 0x70: goto L_561fac;
              case 0x74: goto L_561fb0;
              case 0x78: goto L_561fb4;
              case 0x7c: goto L_561fb8;
              case 0x80: goto L_561fbc;
              case 0x84: goto L_561fc0;
              case 0x88: goto L_561fc4;
              case 0x8c: goto L_561fc8;
              case 0x90: goto L_561fcc;
              case 0x94: goto L_561fd0;
              case 0x98: goto L_561fd4;
              case 0x9c: goto L_561fd8;
              case 0xa0: goto L_561fdc;
              case 0xa4: goto L_561fe0;
              case 0xa8: goto L_561fe4;
              case 0xac: goto L_561fe8;
              case 0xb0: goto L_561fec;
              case 0xb4: goto L_561ff0;
              case 0xb8: goto L_561ff4;
              case 0xbc: goto L_561ff8;
              case 0xc0: goto L_561ffc;
              case 0xc4: goto L_562000;
              case 0xc8: goto L_562004;
              case 0xcc: goto L_562008;
              case 0xd0: goto L_56200c;
              case 0xd4: goto L_562010;
              case 0xd8: goto L_562014;
              case 0xdc: goto L_562018;
              case 0xe0: goto L_56201c;
              case 0xe4: goto L_562020;
              case 0xe8: goto L_562024;
              case 0xec: goto L_562028;
              case 0xf0: goto L_56202c;
              case 0xf4: goto L_562030;
              case 0xf8: goto L_562034;
              case 0xfc: goto L_562038;
              case 0x100: goto L_56203c;
              case 0x104: goto L_562040;
              case 0x108: goto L_562044;
              case 0x10c: goto L_562048;
              case 0x110: goto L_56204c;
              case 0x114: goto L_562050;
              case 0x118: goto L_562054;
              case 0x11c: goto L_562058;
              case 0x120: goto L_56205c;
              case 0x124: goto L_562060;
              case 0x128: goto L_562064;
              case 0x12c: goto L_562068;
              case 0x130: goto L_56206c;
              case 0x134: goto L_562070;
              case 0x138: goto L_562074;
              case 0x13c: goto L_562078;
              case 0x140: goto L_56207c;
              case 0x144: goto L_562080;
              case 0x148: goto L_562084;
              case 0x14c: goto L_562088;
              case 0x150: goto L_56208c;
              case 0x154: goto L_562090;
              case 0x158: goto L_562094;
              case 0x15c: goto L_562098;
              case 0x160: goto L_56209c;
              case 0x164: goto L_5620a0;
              case 0x168: goto L_5620a4;
              case 0x16c: goto L_5620a8;
              case 0x170: goto L_5620ac;
              case 0x174: goto L_5620b0;
              case 0x178: goto L_5620b4;
              case 0x17c: goto L_5620b8;
              case 0x180: goto L_5620bc;
              case 0x184: goto L_5620c0;
              case 0x188: goto L_5620c4;
              case 0x18c: goto L_5620c8;
              case 0x190: goto L_5620cc;
              case 0x194: goto L_5620d0;
              case 0x198: goto L_5620d4;
              case 0x19c: goto L_5620d8;
              case 0x1a0: goto L_5620dc;
              case 0x1a4: goto L_5620e0;
              case 0x1a8: goto L_5620e4;
              case 0x1ac: goto L_5620e8;
              case 0x1b0: goto L_5620ec;
              case 0x1b4: goto L_5620f0;
              case 0x1b8: goto L_5620f4;
              case 0x1bc: goto L_5620f8;
              case 0x1c0: goto L_5620fc;
              case 0x1c4: goto L_562100;
              case 0x1c8: goto L_562104;
              case 0x1cc: goto L_562108;
              case 0x1d0: goto L_56210c;
              case 0x1d4: goto L_562110;
              case 0x1d8: goto L_562114;
              case 0x1dc: goto L_562118;
              case 0x1e0: goto L_56211c;
              case 0x1e4: goto L_562120;
              case 0x1e8: goto L_562124;
              case 0x1ec: goto L_562128;
              case 0x1f0: goto L_56212c;
              case 0x1f4: goto L_562130;
              case 0x1f8: goto L_562134;
              case 0x1fc: goto L_562138;
              case 0x200: goto L_56213c;
              case 0x204: goto L_562140;
              case 0x208: goto L_562144;
              case 0x20c: goto L_562148;
              case 0x210: goto L_56214c;
              case 0x214: goto L_562150;
              case 0x218: goto L_562154;
              case 0x21c: goto L_562158;
              case 0x220: goto L_56215c;
              case 0x224: goto L_562160;
              case 0x228: goto L_562164;
              case 0x22c: goto L_562168;
              case 0x230: goto L_56216c;
              case 0x234: goto L_562170;
              case 0x238: goto L_562174;
              case 0x23c: goto L_562178;
              case 0x240: goto L_56217c;
              case 0x244: goto L_562180;
              case 0x248: goto L_562184;
              case 0x24c: goto L_562188;
              case 0x250: goto L_56218c;
              case 0x254: goto L_562190;
              case 0x258: goto L_562194;
              case 0x25c: goto L_562198;
              case 0x260: goto L_56219c;
              case 0x264: goto L_5621a0;
              case 0x268: goto L_5621a4;
              case 0x26c: goto L_5621a8;
              case 0x270: goto L_5621ac;
              case 0x274: goto L_5621b0;
              case 0x278: goto L_5621b4;
              case 0x27c: goto L_5621b8;
              case 0x280: goto L_5621bc;
              case 0x284: goto L_5621c0;
              case 0x288: goto L_5621c4;
              case 0x28c: goto L_5621c8;
              case 0x290: goto L_5621cc;
              case 0x294: goto L_5621d0;
              case 0x298: goto L_5621d4;
              case 0x29c: goto L_5621d8;
              case 0x2a0: goto L_5621dc;
              case 0x2a4: goto L_5621e0;
              case 0x2a8: goto L_5621e4;
              case 0x2ac: goto L_5621e8;
              case 0x2b0: goto L_5621ec;
              case 0x2b4: goto L_5621f0;
              case 0x2b8: goto L_5621f4;
              case 0x2bc: goto L_5621f8;
              case 0x2c0: goto L_5621fc;
              case 0x2c4: goto L_562200;
              case 0x2c8: goto L_562204;
              case 0x2cc: goto L_562208;
              case 0x2d0: goto L_56220c;
              case 0x2d4: goto L_562210;
              case 0x2d8: goto L_562214;
              case 0x2dc: goto L_562218;
              case 0x2e0: goto L_56221c;
              case 0x2e4: goto L_562220;
              case 0x2e8: goto L_562224;
              case 0x2ec: goto L_562228;
              case 0x2f0: goto L_56222c;
              case 0x2f4: goto L_562230;
              case 0x2f8: goto L_562234;
              case 0x2fc: goto L_562238;
              case 0x300: goto L_56223c;
              case 0x304: goto L_562240;
              case 0x308: goto L_562244;
              case 0x30c: goto L_562248;
              case 0x310: goto L_56224c;
              case 0x314: goto L_562250;
              case 0x318: goto L_562254;
              case 0x31c: goto L_562258;
              case 0x320: goto L_56225c;
              case 0x324: goto L_562260;
              case 0x328: goto L_562264;
              case 0x32c: goto L_562268;
              case 0x330: goto L_56226c;
              case 0x334: goto L_562270;
              case 0x338: goto L_562274;
              case 0x33c: goto L_562278;
              case 0x340: goto L_56227c;
              case 0x344: goto L_562280;
              case 0x348: goto L_562284;
              case 0x34c: goto L_562288;
              case 0x350: goto L_56228c;
              case 0x354: goto L_562290;
              case 0x358: goto L_562294;
              case 0x35c: goto L_562298;
              case 0x360: goto L_56229c;
              case 0x364: goto L_5622a0;
              case 0x368: goto L_5622a4;
              case 0x36c: goto L_5622a8;
              case 0x370: goto L_5622ac;
              case 0x374: goto L_5622b0;
              case 0x378: goto L_5622b4;
              case 0x37c: goto L_5622b8;
              case 0x380: goto L_5622bc;
              case 0x384: goto L_5622c0;
              case 0x388: goto L_5622c4;
              case 0x38c: goto L_5622c8;
              case 0x390: goto L_5622cc;
              case 0x394: goto L_5622d0;
              case 0x398: goto L_5622d4;
              case 0x39c: goto L_5622d8;
              case 0x3a0: goto L_5622dc;
              case 0x3a4: goto L_5622e0;
              case 0x3a8: goto L_5622e4;
              case 0x3ac: goto L_5622e8;
              case 0x3b0: goto L_5622ec;
              case 0x3b4: goto L_5622f0;
              case 0x3b8: goto L_5622f4;
              case 0x3bc: goto L_5622f8;
              case 0x3c0: goto L_5622fc;
              case 0x3c4: goto L_562300;
              case 0x3c8: goto L_562304;
              case 0x3cc: goto L_562308;
              case 0x3d0: goto L_56230c;
              case 0x3d4: goto L_562310;
              case 0x3d8: goto L_562314;
              case 0x3dc: goto L_562318;
              case 0x3e0: goto L_56231c;
              case 0x3e4: goto L_562320;
              case 0x3e8: goto L_562324;
              case 0x3ec: goto L_562328;
              case 0x3f0: goto L_56232c;
              case 0x3f4: goto L_562330;
              case 0x3f8: goto L_562334;
              case 0x3fc: goto L_562338;
              case 0x400: goto L_56233c;
              case 0x404: goto L_562340;
              case 0x408: goto L_562344;
              case 0x40c: goto L_562348;
              case 0x410: goto L_56234c;
              case 0x414: goto L_562350;
              case 0x418: goto L_562354;
              case 0x41c: goto L_562358;
              case 0x420: goto L_56235c;
              case 0x424: goto L_562360;
              case 0x428: goto L_562364;
              case 0x42c: goto L_562368;
              case 0x430: goto L_56236c;
              case 0x434: goto L_562370;
              case 0x438: goto L_562374;
              case 0x43c: goto L_562378;
              case 0x440: goto L_56237c;
              case 0x444: goto L_562380;
              case 0x448: goto L_562384;
              case 0x44c: goto L_562388;
              case 0x450: goto L_56238c;
              case 0x454: goto L_562390;
              case 0x458: goto L_562394;
              case 0x45c: goto L_562398;
              case 0x460: goto L_56239c;
              case 0x464: goto L_5623a0;
              case 0x468: goto L_5623a4;
              case 0x46c: goto L_5623a8;
              case 0x470: goto L_5623ac;
              case 0x474: goto L_5623b0;
              case 0x478: goto L_5623b4;
              case 0x47c: goto L_5623b8;
              case 0x480: goto L_5623bc;
              case 0x484: goto L_5623c0;
              case 0x488: goto L_5623c4;
              case 0x48c: goto L_5623c8;
              case 0x490: goto L_5623cc;
              case 0x494: goto L_5623d0;
              case 0x498: goto L_5623d4;
              case 0x49c: goto L_5623d8;
              case 0x4a0: goto L_5623dc;
              case 0x4a4: goto L_5623e0;
              case 0x4a8: goto L_5623e4;
              case 0x4ac: goto L_5623e8;
              case 0x4b0: goto L_5623ec;
              case 0x4b4: goto L_5623f0;
              case 0x4b8: goto L_5623f4;
              case 0x4bc: goto L_5623f8;
              case 0x4c0: goto L_5623fc;
              case 0x4c4: goto L_562400;
              default: break;
          }
      }
      recomp_dispatch(ctx, _tgt); return; }
L_5620d8:
    ctx->x[0] = ((ctx->sp + 0x1c4ULL));
L_5620dc:
    recomp_g_56369c(ctx);
L_5620e0:
    { uint64_t _a = (ctx->x[24] + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[26] = (uint64_t)(uint32_t)(_v); }
L_5620e4:
    ctx->x[0] = ((ctx->sp + 0x18ULL));
L_5620e8:
    ctx->x[1] = (uint64_t)(uint32_t)(0x1acU);
L_5620ec:
    { uint64_t _a = (ctx->x[24] + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
L_5620f0:
    recomp_g_562be0(ctx);
L_5620f4:
    ctx->x[8] = (uint64_t)(uint32_t)(0x1U);
L_5620f8:
    ctx->x[9] = (uint64_t)(uint32_t)((0U | (~((uint32_t)ctx->x[0]))));
L_5620fc:
    { uint64_t _a = (ctx->x[24] + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)ctx->x[26]); }
L_562100:
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & (~((uint32_t)ctx->x[0]))));
L_562104:
    { uint64_t _a = (ctx->x[28] + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)ctx->x[8]); }
L_562108:
    if (((ctx->x[9] >> 0) & 1ULL)) goto L_562234;
L_56210c:
    ctx->x[0] = ((ctx->sp + 0x18ULL));
L_562110:
    ctx->x[1] = ((ctx->sp + 0xcULL));
L_562114:
    recomp_g_563afc(ctx);
L_562118:
    { uint64_t _a = (ctx->sp + 0xcULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); ctx->x[0] = (uint64_t)(uint32_t)(_v); }
L_56211c:
    recomp_g_5628f4(ctx);
L_562120:
    (void)(fl.subs32((uint32_t)ctx->x[0], 0x1U));
L_562124:
    { uint64_t _a = (ctx->x[27] + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)ctx->x[0]); }
L_562128:
    if (fl.cond(9)) goto L_5623e0;
L_56212c:
    (void)(fl.subs32((uint32_t)ctx->x[0], 0x2U));
L_562130:
    if (fl.cond(1)) goto L_562234;
L_562134:
    ctx->x[8] = (uint64_t)(uint32_t)(0x1U);
L_562138:
    { uint64_t _a = (ctx->x[24] + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)ctx->x[8]); }
L_56213c:
    goto L_562234;
L_562140:
    recomp_g_56de7c(ctx);
L_562144:
    goto L_562234;
L_562148:
    recomp_g_56e69c(ctx);
L_56214c:
    goto L_562234;
L_562150:
    recomp_call_got(ctx, g_recomp_game_base, 0x849708ULL);
L_562154:
    goto L_562234;
L_562158:
    recomp_g_57c214(ctx);
L_56215c:
    goto L_562234;
L_562160:
    recomp_g_56efa8(ctx);
L_562164:
    goto L_562234;
L_562168:
    recomp_g_56d568(ctx);
L_56216c:
    goto L_562234;
L_562170:
    recomp_call_got(ctx, g_recomp_game_base, 0x849728ULL);
L_562174:
    if (!(((ctx->x[0] >> 0) & 1ULL))) goto L_562234;
L_562178:
    recomp_g_56c000(ctx);
L_56217c:
    goto L_562234;
L_562180:
    recomp_call_got(ctx, g_recomp_game_base, 0x849738ULL);
L_562184:
    goto L_562234;
L_562188:
    recomp_g_56e970(ctx);
L_56218c:
    goto L_562234;
L_562190:
    ctx->x[8] = (g_recomp_game_base + 0x837000ULL);
L_562194:
    ctx->x[9] = (uint64_t)(uint32_t)(0x1d8U);
L_562198:
    ctx->x[10] = (g_recomp_game_base + 0x837000ULL);
L_56219c:
    { uint64_t _a = (ctx->x[8] + 0x378ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_5621a0:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_5621a4:
    { uint64_t _a = (ctx->x[10] + 0x358ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[10] = (_v); }
L_5621a8:
    /* sys/hint */
L_5621ac:
    ctx->x[0] = ((ctx->x[10] + ((uint64_t)(uint32_t)ctx->x[8] * (uint64_t)(uint32_t)ctx->x[9])));
L_5621b0:
    recomp_call_got(ctx, g_recomp_game_base, 0x849748ULL);
L_5621b4:
    goto L_562234;
L_5621b8:
    recomp_g_56e048(ctx);
L_5621bc:
    goto L_562234;
L_5621c0:
    ctx->x[0] = (g_recomp_game_base + 0x838000ULL);
L_5621c4:
    { uint64_t _a = (ctx->x[0] + 0x308ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_5621c8:
    recomp_g_56c460(ctx);
L_5621cc:
    goto L_562234;
L_5621d0:
    recomp_g_56d23c(ctx);
L_5621d4:
    goto L_562234;
L_5621d8:
    recomp_g_56a060(ctx);
L_5621dc:
    goto L_562234;
L_5621e0:
    recomp_call_got(ctx, g_recomp_game_base, 0x849770ULL);
L_5621e4:
    goto L_562234;
L_5621e8:
    recomp_g_56f410(ctx);
L_5621ec:
    goto L_562234;
L_5621f0:
    recomp_g_56c5c4(ctx);
L_5621f4:
    goto L_562234;
L_5621f8:
    recomp_g_56caa0(ctx);
L_5621fc:
    goto L_562234;
L_562200:
    recomp_g_56da28(ctx);
L_562204:
    goto L_562234;
L_562208:
    recomp_g_566110(ctx);
L_56220c:
    goto L_562234;
L_562210:
    recomp_g_5699b8(ctx);
L_562214:
    goto L_562234;
L_562218:
    recomp_g_56cf94(ctx);
L_56221c:
    goto L_562234;
L_562220:
    recomp_g_56dd28(ctx);
L_562224:
    goto L_562234;
L_562228:
    recomp_g_56db9c(ctx);
L_56222c:
    goto L_562234;
L_562230:
    recomp_g_56e3f0(ctx);
L_562234:
    { uint64_t _a = (ctx->x[28] + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_562238:
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x1U));
L_56223c:
    if (fl.cond(0)) goto L_562348;
L_562240:
    ctx->x[20] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[20] + 0x1U));
L_562244:
    (void)(fl.subs32((uint32_t)ctx->x[20], 0x1dU));
L_562248:
    if (fl.cond(1)) goto L_562074;
L_56224c:
    recomp_g_56f99c(ctx);
L_562250:
    ctx->x[19] = (g_recomp_game_base + 0x83b000ULL);
L_562254:
    ctx->x[8] = (g_recomp_game_base + 0x83b000ULL);
L_562258:
    { uint64_t _a = (ctx->x[19] + 0x868ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[19] = (_v); }
L_56225c:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_562260:
    { uint64_t _a = (ctx->x[8] + 0x8c0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_562264:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
L_562268:
    { uint64_t _a = (ctx->sp + 0x8ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_56226c:
    { uint64_t _a = (ctx->x[24] + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)ctx->x[8]); }
L_562270:
    if (ctx->x[0] == 0) goto L_562288;
L_562274:
    a64_raw_free(ctx->x[0]);
L_562278:
    ctx->x[8] = (g_recomp_game_base + 0x83b000ULL);
L_56227c:
    { uint64_t _a = (ctx->x[8] + 0x880ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_562280:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); a64_st<uint64_t>(_a, 0ULL); }
L_562284:
    { uint64_t _a = (ctx->x[8] + (0LL)); a64_st<uint64_t>(_a, 0ULL); a64_st<uint64_t>(_a + 8, 0ULL); }
L_562288:
    { uint64_t _a = (ctx->x[23] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_56228c:
    recomp_g_4927d8(ctx);
L_562290:
    if ((uint32_t)ctx->x[0] == 0) goto L_56239c;
L_562294:
    ctx->x[0] = (uint64_t)(uint32_t)(0U);
L_562298:
    goto L_5623b0;
L_56229c:
    ctx->x[8] = (g_recomp_game_base + 0x837000ULL);
L_5622a0:
    ctx->x[9] = (uint64_t)(uint32_t)(0x4U);
L_5622a4:
    { uint64_t _a = (ctx->x[8] + 0x930ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_5622a8:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)ctx->x[9]); }
L_5622ac:
    goto L_5623b0;
L_5622b0:
    ctx->x[19] = (g_recomp_game_base + 0x83b000ULL);
L_5622b4:
    { uint64_t _a = (ctx->x[19] + 0x868ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[19] = (_v); }
L_5622b8:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_5622bc:
    if (ctx->x[0] == 0) goto L_5622d4;
L_5622c0:
    a64_raw_free(ctx->x[0]);
L_5622c4:
    ctx->x[8] = (g_recomp_game_base + 0x83b000ULL);
L_5622c8:
    { uint64_t _a = (ctx->x[8] + 0x880ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_5622cc:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); a64_st<uint64_t>(_a, 0ULL); }
L_5622d0:
    { uint64_t _a = (ctx->x[8] + (0LL)); a64_st<uint64_t>(_a, 0ULL); a64_st<uint64_t>(_a + 8, 0ULL); }
L_5622d4:
    { uint64_t _a = (ctx->x[23] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_5622d8:
    recomp_g_4927d8(ctx);
L_5622dc:
    ctx->x[0] = (uint64_t)(uint32_t)(0U);
L_5622e0:
    goto L_5623b0;
L_5622e4:
    if ((uint32_t)ctx->x[20] == 0) goto L_562308;
L_5622e8:
    ctx->x[0] = (uint64_t)(uint32_t)(fl.subs32((uint32_t)ctx->x[20], 0x1U));
L_5622ec:
    ctx->x[1] = (uint64_t)(uint32_t)(0x2U);
L_5622f0:
    recomp_call_got(ctx, g_recomp_game_base, 0x8497d0ULL);
L_5622f4:
    (void)(fl.subs32((uint32_t)ctx->x[20], 0x1U));
L_5622f8:
    if (fl.cond(1)) goto L_562308;
L_5622fc:
    ctx->x[0] = ((ctx->sp + 0x1c4ULL));
L_562300:
    ctx->x[1] = ((ctx->sp + 0xcULL));
L_562304:
    recomp_g_563afc(ctx);
L_562308:
    ctx->x[19] = (g_recomp_game_base + 0x83b000ULL);
L_56230c:
    { uint64_t _a = (ctx->x[19] + 0x868ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[19] = (_v); }
L_562310:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_562314:
    if (ctx->x[0] == 0) goto L_56232c;
L_562318:
    a64_raw_free(ctx->x[0]);
L_56231c:
    ctx->x[8] = (g_recomp_game_base + 0x83b000ULL);
L_562320:
    { uint64_t _a = (ctx->x[8] + 0x880ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_562324:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); a64_st<uint64_t>(_a, 0ULL); }
L_562328:
    { uint64_t _a = (ctx->x[8] + (0LL)); a64_st<uint64_t>(_a, 0ULL); a64_st<uint64_t>(_a + 8, 0ULL); }
L_56232c:
    { uint64_t _a = (ctx->x[23] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_562330:
    recomp_g_4927d8(ctx);
L_562334:
    ctx->x[8] = (g_recomp_game_base + 0x83b000ULL);
L_562338:
    ctx->x[0] = (uint64_t)(uint32_t)(0U);
L_56233c:
    { uint64_t _a = (ctx->x[8] + 0x8c0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_562340:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
L_562344:
    goto L_5623b0;
L_562348:
    ctx->x[0] = (uint64_t)(uint32_t)((uint32_t)ctx->x[20]);
L_56234c:
    ctx->x[1] = (uint64_t)(uint32_t)(0x1U);
L_562350:
    recomp_call_got(ctx, g_recomp_game_base, 0x8497d0ULL);
L_562354:
    ctx->x[19] = (g_recomp_game_base + 0x83b000ULL);
L_562358:
    { uint64_t _a = (ctx->x[19] + 0x868ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[19] = (_v); }
L_56235c:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_562360:
    if (ctx->x[0] == 0) goto L_562378;
L_562364:
    a64_raw_free(ctx->x[0]);
L_562368:
    ctx->x[8] = (g_recomp_game_base + 0x83b000ULL);
L_56236c:
    { uint64_t _a = (ctx->x[8] + 0x880ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_562370:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); a64_st<uint64_t>(_a, 0ULL); }
L_562374:
    { uint64_t _a = (ctx->x[8] + (0LL)); a64_st<uint64_t>(_a, 0ULL); a64_st<uint64_t>(_a + 8, 0ULL); }
L_562378:
    { uint64_t _a = (ctx->x[23] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_56237c:
    recomp_g_4927d8(ctx);
L_562380:
    ctx->x[8] = (g_recomp_game_base + 0x83b000ULL);
L_562384:
    ctx->x[0] = (uint64_t)(uint32_t)(0U);
L_562388:
    { uint64_t _a = (ctx->x[8] + 0x8c0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_56238c:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
L_562390:
    { uint64_t _a = (ctx->sp + 0x8ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_562394:
    { uint64_t _a = (ctx->x[24] + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)ctx->x[8]); }
L_562398:
    goto L_5623b0;
L_56239c:
    recomp_g_6068f4(ctx);
L_5623a0:
    recomp_g_60689c(ctx);
L_5623a4:
    ctx->x[0] = (uint64_t)(uint32_t)(0U);
L_5623a8:
    recomp_g_514934(ctx);
L_5623ac:
    ctx->x[0] = (uint64_t)(uint32_t)(0x1U);
L_5623b0:
    { uint64_t _a = (ctx->x[22] + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_5623b4:
    { uint64_t _a = (ctx->x[29] + (-16LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_5623b8:
    (void)(fl.subs64(ctx->x[8], ctx->x[9]));
L_5623bc:
    if (fl.cond(1)) goto L_562400;
L_5623c0:
    ctx->sp = ((ctx->sp + 0x380ULL));
L_5623c4:
    { uint64_t _a = (ctx->sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); ctx->x[20] = (_v1); ctx->x[19] = (_v2); }
L_5623c8:
    { uint64_t _a = (ctx->sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); ctx->x[22] = (_v1); ctx->x[21] = (_v2); }
L_5623cc:
    { uint64_t _a = (ctx->sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); ctx->x[24] = (_v1); ctx->x[23] = (_v2); }
L_5623d0:
    { uint64_t _a = (ctx->sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); ctx->x[26] = (_v1); ctx->x[25] = (_v2); }
L_5623d4:
    { uint64_t _a = (ctx->sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); ctx->x[28] = (_v1); ctx->x[27] = (_v2); }
L_5623d8:
    { uint64_t _a = ctx->sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); ctx->sp = (ctx->sp + (96LL)); ctx->x[29] = (_v1); ctx->x[30] = (_v2); }
L_5623dc:
    return;
L_5623e0:
    ctx->x[0] = ((ctx->sp + 0x1c4ULL));
L_5623e4:
    ctx->x[1] = ((ctx->sp + 0xcULL));
L_5623e8:
    recomp_g_563afc(ctx);
L_5623ec:
    recomp_g_561c24(ctx);
L_5623f0:
    ctx->x[8] = (uint64_t)(uint32_t)(0x1U);
L_5623f4:
    ctx->x[0] = (uint64_t)(uint32_t)(0U);
L_5623f8:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)ctx->x[8]); }
L_5623fc:
    goto L_5623b0;
L_562400:
    recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL);
}

// _ZN19CGenericGameStorage18OpenFileForReadingEPcj @ 0x562404 (576 bytes)
A64_RECOMP_FN void recomp_g_562404(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r5 = ctx->x[5], r6 = ctx->x[6], r8, r9 = ctx->x[9], r10 = ctx->x[10], r11 = ctx->x[11], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0];
    r_sp = ((r_sp - 0x50ULL));
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x20ULL));
    r20 = (r_tp);
    { uint64_t _a = (r20 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); }
    if (r0 == 0) goto L_5624c4;
    r19 = (uint64_t)(uint32_t)((uint32_t)r1);
    r1 = (r0);
    r0 = (g_recomp_game_base + 0x83b000ULL);
    { uint64_t _a = (r0 + 0x8a8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    r2 = (uint64_t)(uint32_t)(0x104U);
    a64_raw_strcpy(r0, r1);
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x368ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0xc0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_56246c;
    r0 = (g_recomp_game_base + 0x83b000ULL);
    r3 = (g_recomp_game_base + 0x83b000ULL);
    r2 = (g_recomp_game_base + 0x24a000ULL);
    r2 = ((r2 + 0x3dULL));
    { uint64_t _a = (r0 + 0x8d0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r3 + 0x8d8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r3 = (_v); }
    goto L_5624b0;
L_56246c:
    r0 = (uint64_t)(uint32_t)((uint32_t)r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_70c320(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0];
    if (!(((r0 >> 0) & 1ULL))) goto L_562498;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7da670(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0];
    { uint64_t _a = (r0 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((r8 >> 0) & 1ULL)) goto L_5625a4;
    { uint64_t _a = (r0 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r0 + 0x0ULL); A64VReg _v = a64_ld_v128(_a); v0 = _v; }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r8); }
    { uint64_t _a = (r_sp + 0x0ULL); a64_st_raw<__uint128_t>(_a, v0.u128); }
    goto L_5625b0;
L_562498:
    r0 = (g_recomp_game_base + 0x83b000ULL);
    r3 = (g_recomp_game_base + 0x83b000ULL);
    r2 = (g_recomp_game_base + 0x24a000ULL);
    r2 = ((r2 + 0x3dULL));
    { uint64_t _a = (r0 + 0x8d0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r3 + 0x8e0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r3 = (_v); }
L_5624b0:
    r5 = (g_recomp_game_base + 0x25b000ULL);
    r5 = ((r5 + 0x6a9ULL));
    r4 = (uint64_t)(uint32_t)(((uint32_t)r19 + 0x1U));
    r1 = (uint64_t)(uint32_t)(0x104U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_562a48(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0];
L_5624c4:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_492258(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0];
    r0 = (g_recomp_game_base + 0x83b000ULL);
    r1 = (g_recomp_game_base + 0x24c000ULL);
    r1 = ((r1 + 0xd40ULL));
    { uint64_t _a = (r0 + 0x8a8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x83f3c8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0];
    r19 = (g_recomp_game_base + 0x83b000ULL);
    { uint64_t _a = (r19 + 0x860ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint64_t>(_a, r0); }
    r0 = (g_recomp_game_base + 0x245000ULL);
    r0 = ((r0 + 0x52dULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4921c4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0];
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
    if (r19 == 0) goto L_562568;
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4927f4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0];
    r8 = (g_recomp_game_base + 0x83b000ULL);
    r9 = (g_recomp_game_base + 0x83b000ULL);
    r21 = (g_recomp_game_base + 0x83b000ULL);
    { uint64_t _a = (r8 + 0x8b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0x870ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    r10 = (g_recomp_game_base + 0x83b000ULL);
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r0); }
    r8 = (g_recomp_game_base + 0x83b000ULL);
    { uint64_t _a = (r21 + 0x868ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
    r9 = (uint64_t)(uint32_t)(0xfde8U);
    { uint64_t _a = (r8 + 0x8b8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r10 + 0x878ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r21 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    if (r11 != 0) goto L_562578;
    r0 = (uint64_t)(uint32_t)(0xfde9U);
    r22 = (uint64_t)(uint32_t)(0xfde9U);
    r0 = a64_raw_new(r0);
    r8 = (g_recomp_game_base + 0x83b000ULL);
    { uint64_t _a = (r8 + 0x880ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint64_t>(_a, r0); }
    { uint64_t _a = (r8 + (0LL)); a64_st<uint64_t>(_a, r0); a64_st<uint64_t>(_a + 8, r22); }
    goto L_562578;
L_562568:
    r8 = (g_recomp_game_base + 0x837000ULL);
    r9 = (uint64_t)(uint32_t)(0x4U);
    { uint64_t _a = (r8 + 0x930ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
L_562578:
    { uint64_t _a = (r20 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    r0 = (uint64_t)(uint32_t)(((uint64_t)(r19) == (uint64_t)(0x0ULL)) ? (0U) : ((0U + 1U)));
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_562640;
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x50ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; return;
L_5625a4:
    { uint64_t _a = (r0 + (8LL)); uint64_t _v1 = a64_ld<uint64_t>(_a); uint64_t _v2 = a64_ld<uint64_t>(_a + 8); r2 = (_v1); r1 = (_v2); }
    r0 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_56334c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0];
L_5625b0:
    { uint64_t _a = (r_sp + 0x0ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { bool _fc = (((uint32_t)((uint32_t)r8) & (uint32_t)(0x1U)) != 0); r8 = ((r_sp + 0x0ULL)); r5 = (_fc ? (r9) : ((r8 + 1ULL))); }
    r0 = (g_recomp_game_base + 0x83b000ULL);
    r3 = (g_recomp_game_base + 0x83b000ULL);
    r2 = (g_recomp_game_base + 0x23e000ULL);
    r2 = ((r2 + 0xce5ULL));
    { uint64_t _a = (r0 + 0x8d0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r3 + 0x8e0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r3 = (_v); }
    r6 = (g_recomp_game_base + 0x25b000ULL);
    r6 = ((r6 + 0x6a9ULL));
    r4 = (uint64_t)(uint32_t)(((uint32_t)r19 + 0x1U));
    r1 = (uint64_t)(uint32_t)(0x104U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_562a48(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0];
    { uint64_t _a = (r_sp + 0x0ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (!(((r8 >> 0) & 1ULL))) goto L_5624c4;
    { uint64_t _a = (r_sp + 0x0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    r1 = ((r8 & 0xfffffffffffffffeULL));
    a64_raw_free(r0);
    goto L_5624c4;
    { uint64_t _a = (r_sp + 0x0ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r19 = (r0);
    if (!(((r8 >> 0) & 1ULL))) goto L_562628;
    { uint64_t _a = (r_sp + 0x0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    r1 = ((r8 & 0xfffffffffffffffeULL));
    a64_raw_free(r0);
L_562628:
    { uint64_t _a = (r20 + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_562640;
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7f0b18(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0];
L_562640:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0;
}

// _ZN19CGenericGameStorage11ReportErrorENS_7eBlocksENS_14eSaveLoadErrorE @ 0x562644 (688 bytes)
A64_RECOMP_FN void recomp_g_562644(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
L_562644:
    ctx->sp = ((ctx->sp - 0xc0ULL));
L_562648:
    { uint64_t _a = (ctx->sp + (160LL)); a64_st_raw<uint64_t>(_a, ctx->x[29]); a64_st_raw<uint64_t>(_a + 8, ctx->x[30]); }
L_56264c:
    { uint64_t _a = (ctx->sp + 0xb0ULL); a64_st_raw<uint64_t>(_a, ctx->x[19]); }
L_562650:
    ctx->x[29] = ((ctx->sp + 0xa0ULL));
L_562654:
    ctx->x[19] = (ctx->tpidr_el0);
L_562658:
    { uint64_t _a = (ctx->x[19] + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_56265c:
    (void)(fl.subs32((uint32_t)ctx->x[0], 0x1cU));
L_562660:
    { uint64_t _a = (ctx->x[29] + (-8LL)); a64_st<uint64_t>(_a, ctx->x[8]); }
L_562664:
    if (fl.cond(8)) goto L_5628a8;
L_562668:
    ctx->x[8] = (uint64_t)(uint32_t)((uint32_t)ctx->x[0]);
L_56266c:
    ctx->x[9] = (g_recomp_game_base + 0x267000ULL);
L_562670:
    ctx->x[9] = ((ctx->x[9] + 0x7feULL));
L_562674:
    ctx->x[10] = (g_recomp_game_base + 0x562684ULL);
L_562678:
    { uint64_t _a = (ctx->x[9] + ctx->x[8]); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[11] = (uint64_t)(uint32_t)(_v); }
L_56267c:
    ctx->x[10] = ((ctx->x[10] + ((uint64_t)(ctx->x[11]) << 2)));
L_562680:
    { uint64_t _tgt = ctx->x[10];
      if (_tgt >= g_recomp_game_base + 0x562644ULL && _tgt < g_recomp_game_base + 0x5628f4ULL) {
          switch (_tgt - (g_recomp_game_base + 0x562644ULL)) {
              case 0x0: goto L_562644;
              case 0x4: goto L_562648;
              case 0x8: goto L_56264c;
              case 0xc: goto L_562650;
              case 0x10: goto L_562654;
              case 0x14: goto L_562658;
              case 0x18: goto L_56265c;
              case 0x1c: goto L_562660;
              case 0x20: goto L_562664;
              case 0x24: goto L_562668;
              case 0x28: goto L_56266c;
              case 0x2c: goto L_562670;
              case 0x30: goto L_562674;
              case 0x34: goto L_562678;
              case 0x38: goto L_56267c;
              case 0x3c: goto L_562680;
              case 0x40: goto L_562684;
              case 0x44: goto L_562688;
              case 0x48: goto L_56268c;
              case 0x4c: goto L_562690;
              case 0x50: goto L_562694;
              case 0x54: goto L_562698;
              case 0x58: goto L_56269c;
              case 0x5c: goto L_5626a0;
              case 0x60: goto L_5626a4;
              case 0x64: goto L_5626a8;
              case 0x68: goto L_5626ac;
              case 0x6c: goto L_5626b0;
              case 0x70: goto L_5626b4;
              case 0x74: goto L_5626b8;
              case 0x78: goto L_5626bc;
              case 0x7c: goto L_5626c0;
              case 0x80: goto L_5626c4;
              case 0x84: goto L_5626c8;
              case 0x88: goto L_5626cc;
              case 0x8c: goto L_5626d0;
              case 0x90: goto L_5626d4;
              case 0x94: goto L_5626d8;
              case 0x98: goto L_5626dc;
              case 0x9c: goto L_5626e0;
              case 0xa0: goto L_5626e4;
              case 0xa4: goto L_5626e8;
              case 0xa8: goto L_5626ec;
              case 0xac: goto L_5626f0;
              case 0xb0: goto L_5626f4;
              case 0xb4: goto L_5626f8;
              case 0xb8: goto L_5626fc;
              case 0xbc: goto L_562700;
              case 0xc0: goto L_562704;
              case 0xc4: goto L_562708;
              case 0xc8: goto L_56270c;
              case 0xcc: goto L_562710;
              case 0xd0: goto L_562714;
              case 0xd4: goto L_562718;
              case 0xd8: goto L_56271c;
              case 0xdc: goto L_562720;
              case 0xe0: goto L_562724;
              case 0xe4: goto L_562728;
              case 0xe8: goto L_56272c;
              case 0xec: goto L_562730;
              case 0xf0: goto L_562734;
              case 0xf4: goto L_562738;
              case 0xf8: goto L_56273c;
              case 0xfc: goto L_562740;
              case 0x100: goto L_562744;
              case 0x104: goto L_562748;
              case 0x108: goto L_56274c;
              case 0x10c: goto L_562750;
              case 0x110: goto L_562754;
              case 0x114: goto L_562758;
              case 0x118: goto L_56275c;
              case 0x11c: goto L_562760;
              case 0x120: goto L_562764;
              case 0x124: goto L_562768;
              case 0x128: goto L_56276c;
              case 0x12c: goto L_562770;
              case 0x130: goto L_562774;
              case 0x134: goto L_562778;
              case 0x138: goto L_56277c;
              case 0x13c: goto L_562780;
              case 0x140: goto L_562784;
              case 0x144: goto L_562788;
              case 0x148: goto L_56278c;
              case 0x14c: goto L_562790;
              case 0x150: goto L_562794;
              case 0x154: goto L_562798;
              case 0x158: goto L_56279c;
              case 0x15c: goto L_5627a0;
              case 0x160: goto L_5627a4;
              case 0x164: goto L_5627a8;
              case 0x168: goto L_5627ac;
              case 0x16c: goto L_5627b0;
              case 0x170: goto L_5627b4;
              case 0x174: goto L_5627b8;
              case 0x178: goto L_5627bc;
              case 0x17c: goto L_5627c0;
              case 0x180: goto L_5627c4;
              case 0x184: goto L_5627c8;
              case 0x188: goto L_5627cc;
              case 0x18c: goto L_5627d0;
              case 0x190: goto L_5627d4;
              case 0x194: goto L_5627d8;
              case 0x198: goto L_5627dc;
              case 0x19c: goto L_5627e0;
              case 0x1a0: goto L_5627e4;
              case 0x1a4: goto L_5627e8;
              case 0x1a8: goto L_5627ec;
              case 0x1ac: goto L_5627f0;
              case 0x1b0: goto L_5627f4;
              case 0x1b4: goto L_5627f8;
              case 0x1b8: goto L_5627fc;
              case 0x1bc: goto L_562800;
              case 0x1c0: goto L_562804;
              case 0x1c4: goto L_562808;
              case 0x1c8: goto L_56280c;
              case 0x1cc: goto L_562810;
              case 0x1d0: goto L_562814;
              case 0x1d4: goto L_562818;
              case 0x1d8: goto L_56281c;
              case 0x1dc: goto L_562820;
              case 0x1e0: goto L_562824;
              case 0x1e4: goto L_562828;
              case 0x1e8: goto L_56282c;
              case 0x1ec: goto L_562830;
              case 0x1f0: goto L_562834;
              case 0x1f4: goto L_562838;
              case 0x1f8: goto L_56283c;
              case 0x1fc: goto L_562840;
              case 0x200: goto L_562844;
              case 0x204: goto L_562848;
              case 0x208: goto L_56284c;
              case 0x20c: goto L_562850;
              case 0x210: goto L_562854;
              case 0x214: goto L_562858;
              case 0x218: goto L_56285c;
              case 0x21c: goto L_562860;
              case 0x220: goto L_562864;
              case 0x224: goto L_562868;
              case 0x228: goto L_56286c;
              case 0x22c: goto L_562870;
              case 0x230: goto L_562874;
              case 0x234: goto L_562878;
              case 0x238: goto L_56287c;
              case 0x23c: goto L_562880;
              case 0x240: goto L_562884;
              case 0x244: goto L_562888;
              case 0x248: goto L_56288c;
              case 0x24c: goto L_562890;
              case 0x250: goto L_562894;
              case 0x254: goto L_562898;
              case 0x258: goto L_56289c;
              case 0x25c: goto L_5628a0;
              case 0x260: goto L_5628a4;
              case 0x264: goto L_5628a8;
              case 0x268: goto L_5628ac;
              case 0x26c: goto L_5628b0;
              case 0x270: goto L_5628b4;
              case 0x274: goto L_5628b8;
              case 0x278: goto L_5628bc;
              case 0x27c: goto L_5628c0;
              case 0x280: goto L_5628c4;
              case 0x284: goto L_5628c8;
              case 0x288: goto L_5628cc;
              case 0x28c: goto L_5628d0;
              case 0x290: goto L_5628d4;
              case 0x294: goto L_5628d8;
              case 0x298: goto L_5628dc;
              case 0x29c: goto L_5628e0;
              case 0x2a0: goto L_5628e4;
              case 0x2a4: goto L_5628e8;
              case 0x2a8: goto L_5628ec;
              case 0x2ac: goto L_5628f0;
              default: break;
          }
      }
      recomp_dispatch(ctx, _tgt); return; }
L_562684:
    ctx->x[8] = (g_recomp_game_base + 0x24c000ULL);
L_562688:
    ctx->x[8] = ((ctx->x[8] + 0x5d9ULL));
L_56268c:
    { uint64_t _a = (ctx->x[29] + (-32LL)); a64_st<uint8_t>(_a, (uint8_t)0U); }
L_562690:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); A64VReg _v = a64_ld_v128(_a); ctx->v[0] = _v; }
L_562694:
    { uint64_t _a = (ctx->x[29] + (-48LL)); a64_st<__uint128_t>(_a, ctx->v[0].u128); }
L_562698:
    goto L_5628a8;
L_56269c:
    ctx->x[8] = (uint64_t)(uint32_t)(0x47U);
L_5626a0:
    ctx->x[9] = (g_recomp_game_base + 0x259000ULL);
L_5626a4:
    ctx->x[9] = ((ctx->x[9] + 0xa12ULL));
L_5626a8:
    goto L_562810;
L_5626ac:
    ctx->x[8] = (uint64_t)(uint32_t)(0x5049U);
L_5626b0:
    { uint64_t _a = (ctx->x[29] + (-44LL)); a64_st<uint8_t>(_a, (uint8_t)0U); }
L_5626b4:
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU) | 0x534c0000U);
L_5626b8:
    { uint64_t _a = (ctx->x[29] + (-48LL)); a64_st<uint32_t>(_a, (uint32_t)ctx->x[8]); }
L_5626bc:
    goto L_5628a8;
L_5626c0:
    ctx->x[8] = (g_recomp_game_base + 0x23e000ULL);
L_5626c4:
    ctx->x[8] = ((ctx->x[8] + 0xcc8ULL));
L_5626c8:
    goto L_562724;
L_5626cc:
    ctx->x[8] = (g_recomp_game_base + 0x23e000ULL);
L_5626d0:
    ctx->x[8] = ((ctx->x[8] + 0xcd7ULL));
L_5626d4:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_5626d8:
    { uint64_t _a = (ctx->x[8] + (6LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_5626dc:
    { uint64_t _a = (ctx->x[29] + (-48LL)); a64_st<uint64_t>(_a, ctx->x[9]); }
L_5626e0:
    { uint64_t _a = (ctx->x[29] + (-42LL)); a64_st<uint64_t>(_a, ctx->x[8]); }
L_5626e4:
    goto L_5628a8;
L_5626e8:
    ctx->x[8] = (g_recomp_game_base + 0x25b000ULL);
L_5626ec:
    ctx->x[8] = ((ctx->x[8] + 0x6a0ULL));
L_5626f0:
    goto L_56270c;
L_5626f4:
    ctx->x[9] = (uint64_t)(uint32_t)(0x4f5aU);
L_5626f8:
    ctx->x[8] = (uint64_t)(uint32_t)(0x53U);
L_5626fc:
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[9] & 0xffffU) | 0x454e0000U);
L_562700:
    goto L_56286c;
L_562704:
    ctx->x[8] = (g_recomp_game_base + 0x259000ULL);
L_562708:
    ctx->x[8] = ((ctx->x[8] + 0xa1cULL));
L_56270c:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_562710:
    { uint64_t _a = (ctx->x[29] + (-40LL)); a64_st<uint8_t>(_a, (uint8_t)0U); }
L_562714:
    { uint64_t _a = (ctx->x[29] + (-48LL)); a64_st<uint64_t>(_a, ctx->x[8]); }
L_562718:
    goto L_5628a8;
L_56271c:
    ctx->x[8] = (g_recomp_game_base + 0x246000ULL);
L_562720:
    ctx->x[8] = ((ctx->x[8] + 0xa8aULL));
L_562724:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_562728:
    { uint64_t _a = (ctx->x[8] + (7LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_56272c:
    { uint64_t _a = (ctx->x[29] + (-48LL)); a64_st<uint64_t>(_a, ctx->x[9]); }
L_562730:
    { uint64_t _a = (ctx->x[29] + (-41LL)); a64_st<uint64_t>(_a, ctx->x[8]); }
L_562734:
    goto L_5628a8;
L_562738:
    ctx->x[8] = (uint64_t)(uint32_t)(0x53U);
L_56273c:
    ctx->x[9] = (g_recomp_game_base + 0x24b000ULL);
L_562740:
    ctx->x[9] = ((ctx->x[9] + 0x7d3ULL));
L_562744:
    goto L_562810;
L_562748:
    ctx->x[9] = (uint64_t)(uint32_t)(0x4f50U);
L_56274c:
    ctx->x[8] = (uint64_t)(uint32_t)(0x53U);
L_562750:
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[9] & 0xffffU) | 0x4c4f0000U);
L_562754:
    goto L_56286c;
L_562758:
    ctx->x[9] = (uint64_t)(uint32_t)(0x4150U);
L_56275c:
    ctx->x[8] = (uint64_t)(uint32_t)(0x53U);
L_562760:
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[9] & 0xffffU) | 0x48540000U);
L_562764:
    goto L_56286c;
L_562768:
    ctx->x[9] = (uint64_t)(uint32_t)(0x4147U);
L_56276c:
    ctx->x[8] = (uint64_t)(uint32_t)(0x53U);
L_562770:
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[9] & 0xffffU) | 0x474e0000U);
L_562774:
    goto L_56286c;
L_562778:
    ctx->x[8] = (uint64_t)(uint32_t)(0x504dU);
L_56277c:
    ctx->x[9] = (g_recomp_game_base + 0x244000ULL);
L_562780:
    ctx->x[9] = ((ctx->x[9] + 0xac3ULL));
L_562784:
    goto L_562850;
L_562788:
    ctx->x[8] = (0x4353ULL);
L_56278c:
    ctx->x[8] = ((ctx->x[8] & 0xffffffff0000ffffULL) | 0x49520000ULL);
L_562790:
    ctx->x[8] = ((ctx->x[8] & 0xffff0000ffffffffULL) | 0x545000000000ULL);
L_562794:
    goto L_5627f8;
L_562798:
    ctx->x[8] = (0x4950ULL);
L_56279c:
    ctx->x[8] = ((ctx->x[8] & 0xffffffff0000ffffULL) | 0x4b430000ULL);
L_5627a0:
    ctx->x[8] = ((ctx->x[8] & 0xffff0000ffffffffULL) | 0x505500000000ULL);
L_5627a4:
    goto L_5627f8;
L_5627a8:
    ctx->x[8] = (uint64_t)(uint32_t)(0x4fU);
L_5627ac:
    ctx->x[9] = (g_recomp_game_base + 0x246000ULL);
L_5627b0:
    ctx->x[9] = ((ctx->x[9] + 0xa80ULL));
L_5627b4:
    goto L_562810;
L_5627b8:
    ctx->x[9] = (g_recomp_game_base + 0x240000ULL);
L_5627bc:
    ctx->x[9] = ((ctx->x[9] + 0x74ULL));
L_5627c0:
    ctx->x[8] = (uint64_t)(uint32_t)(0x4345U);
L_5627c4:
    { uint64_t _a = (ctx->x[9] + 0x0ULL); A64VReg _v = a64_ld_v128(_a); ctx->v[0] = _v; }
L_5627c8:
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU) | 0x540000U);
L_5627cc:
    { uint64_t _a = (ctx->x[29] + (-32LL)); a64_st<uint32_t>(_a, (uint32_t)ctx->x[8]); }
L_5627d0:
    { uint64_t _a = (ctx->x[29] + (-48LL)); a64_st<__uint128_t>(_a, ctx->v[0].u128); }
L_5627d4:
    goto L_5628a8;
L_5627d8:
    ctx->x[8] = (uint64_t)(uint32_t)(0x464eU);
L_5627dc:
    ctx->x[9] = (g_recomp_game_base + 0x255000ULL);
L_5627e0:
    ctx->x[9] = ((ctx->x[9] + 0x3f5ULL));
L_5627e4:
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU) | 0x4f0000U);
L_5627e8:
    goto L_562854;
L_5627ec:
    ctx->x[8] = (0x4147ULL);
L_5627f0:
    ctx->x[8] = ((ctx->x[8] & 0xffffffff0000ffffULL) | 0x41520000ULL);
L_5627f4:
    ctx->x[8] = ((ctx->x[8] & 0xffff0000ffffffffULL) | 0x454700000000ULL);
L_5627f8:
    ctx->x[8] = ((ctx->x[8] & 0xffffffffffffULL) | 0x53000000000000ULL);
L_5627fc:
    { uint64_t _a = (ctx->x[29] + (-48LL)); a64_st<uint64_t>(_a, ctx->x[8]); }
L_562800:
    goto L_5628a8;
L_562804:
    ctx->x[8] = (uint64_t)(uint32_t)(0x43U);
L_562808:
    ctx->x[9] = (g_recomp_game_base + 0x251000ULL);
L_56280c:
    ctx->x[9] = ((ctx->x[9] + 0xabcULL));
L_562810:
    { uint64_t _a = (ctx->x[9] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_562814:
    { uint64_t _a = (ctx->x[29] + (-40LL)); a64_st<uint16_t>(_a, (uint16_t)(uint32_t)ctx->x[8]); }
L_562818:
    goto L_5628a4;
L_56281c:
    ctx->x[9] = (uint64_t)(uint32_t)(0x4152U);
L_562820:
    ctx->x[8] = (uint64_t)(uint32_t)(0x52U);
L_562824:
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[9] & 0xffffU) | 0x41440000U);
L_562828:
    goto L_56286c;
L_56282c:
    ctx->x[8] = (0x4552ULL);
L_562830:
    ctx->x[8] = ((ctx->x[8] & 0xffffffff0000ffffULL) | 0x54530000ULL);
L_562834:
    ctx->x[8] = ((ctx->x[8] & 0xffff0000ffffffffULL) | 0x524100000000ULL);
L_562838:
    ctx->x[8] = ((ctx->x[8] & 0xffffffffffffULL) | 0x54000000000000ULL);
L_56283c:
    { uint64_t _a = (ctx->x[29] + (-48LL)); a64_st<uint64_t>(_a, ctx->x[8]); }
L_562840:
    goto L_5628a8;
L_562844:
    ctx->x[8] = (uint64_t)(uint32_t)(0x4543U);
L_562848:
    ctx->x[9] = (g_recomp_game_base + 0x256000ULL);
L_56284c:
    ctx->x[9] = ((ctx->x[9] + 0xe29ULL));
L_562850:
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU) | 0x530000U);
L_562854:
    { uint64_t _a = (ctx->x[9] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_562858:
    { uint64_t _a = (ctx->x[29] + (-41LL)); a64_st<uint32_t>(_a, (uint32_t)ctx->x[8]); }
L_56285c:
    goto L_5628a4;
L_562860:
    ctx->x[9] = (uint64_t)(uint32_t)(0x5453U);
L_562864:
    ctx->x[8] = (uint64_t)(uint32_t)(0x53U);
L_562868:
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[9] & 0xffffU) | 0x54410000U);
L_56286c:
    { uint64_t _a = (ctx->x[29] + (-44LL)); a64_st<uint16_t>(_a, (uint16_t)(uint32_t)ctx->x[8]); }
L_562870:
    { uint64_t _a = (ctx->x[29] + (-48LL)); a64_st<uint32_t>(_a, (uint32_t)ctx->x[9]); }
L_562874:
    goto L_5628a8;
L_562878:
    ctx->x[8] = (uint64_t)(uint32_t)(0x4154U);
L_56287c:
    { uint64_t _a = (ctx->x[29] + (-44LL)); a64_st<uint8_t>(_a, (uint8_t)0U); }
L_562880:
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU) | 0x53470000U);
L_562884:
    { uint64_t _a = (ctx->x[29] + (-48LL)); a64_st<uint32_t>(_a, (uint32_t)ctx->x[8]); }
L_562888:
    goto L_5628a8;
L_56288c:
    ctx->x[9] = (g_recomp_game_base + 0x243000ULL);
L_562890:
    ctx->x[9] = ((ctx->x[9] + 0x195ULL));
L_562894:
    ctx->x[8] = (uint64_t)(uint32_t)(0x5443U);
L_562898:
    { uint64_t _a = (ctx->x[9] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_56289c:
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU) | 0x530000U);
L_5628a0:
    { uint64_t _a = (ctx->x[29] + (-40LL)); a64_st<uint32_t>(_a, (uint32_t)ctx->x[8]); }
L_5628a4:
    { uint64_t _a = (ctx->x[29] + (-48LL)); a64_st<uint64_t>(_a, ctx->x[9]); }
L_5628a8:
    (void)(fl.subs32((uint32_t)ctx->x[1], 0x2U));
L_5628ac:
    if (fl.cond(8)) goto L_5628d0;
L_5628b0:
    ctx->x[8] = (g_recomp_game_base + 0x267000ULL);
L_5628b4:
    ctx->x[8] = ((ctx->x[8] + 0x81cULL));
L_5628b8:
    ctx->x[0] = ((ctx->sp + 0xcULL));
L_5628bc:
    { uint64_t _a = (ctx->x[8] + ((uint64_t)(uint32_t)ctx->x[1] << 2)); int64_t _v = a64_ld<int32_t>(_a); ctx->x[9] = ((uint64_t)_v); }
L_5628c0:
    ctx->x[3] = ((ctx->x[29] - 0x30ULL));
L_5628c4:
    ctx->x[1] = (uint64_t)(uint32_t)(0x64U);
L_5628c8:
    ctx->x[2] = ((ctx->x[8] + ctx->x[9]));
L_5628cc:
    recomp_g_562a48(ctx);
L_5628d0:
    { uint64_t _a = (ctx->x[19] + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_5628d4:
    { uint64_t _a = (ctx->x[29] + (-8LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_5628d8:
    (void)(fl.subs64(ctx->x[8], ctx->x[9]));
L_5628dc:
    if (fl.cond(1)) goto L_5628f0;
L_5628e0:
    { uint64_t _a = (ctx->sp + (160LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); ctx->x[29] = (_v1); ctx->x[30] = (_v2); }
L_5628e4:
    { uint64_t _a = (ctx->sp + 0xb0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); ctx->x[19] = (_v); }
L_5628e8:
    ctx->sp = ((ctx->sp + 0xc0ULL));
L_5628ec:
    return;
L_5628f0:
    recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL);
}

// _ZN19CGenericGameStorage21GetSavedVersionNumberEj @ 0x5628f4 (340 bytes)
A64_RECOMP_FN void recomp_g_5628f4(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1, r2, r3, r8, r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0x60ULL));
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x40ULL); a64_st_raw<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + (80LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x30ULL));
    r21 = (r_tp);
    r19 = (uint64_t)(uint32_t)((uint32_t)r0);
    r2 = (g_recomp_game_base + 0x24e000ULL);
    r2 = ((r2 + 0x210ULL));
    { uint64_t _a = (r21 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r0 = ((r_sp + 0x0ULL));
    r1 = (uint64_t)(uint32_t)(0x28U);
    r3 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_562a48(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r0 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_497124(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r0 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_497124(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { bool _fc = ((uint32_t)((uint32_t)r0) == (uint32_t)((uint32_t)r19)); r20 = (uint64_t)(uint32_t)(0U); if (_fc) goto L_562a1c; }
    r2 = (g_recomp_game_base + 0x24e000ULL);
    r2 = ((r2 + 0x210ULL));
    r0 = ((r_sp + 0x0ULL));
    r1 = (uint64_t)(uint32_t)(0x28U);
    r3 = (uint64_t)(uint32_t)(0x1U);
    r20 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_562a48(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r0 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_497124(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r0 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_497124(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    if (((uint32_t)((uint32_t)r0) == (uint32_t)((uint32_t)r19))) goto L_562a1c;
    r2 = (g_recomp_game_base + 0x24e000ULL);
    r2 = ((r2 + 0x210ULL));
    r0 = ((r_sp + 0x0ULL));
    r1 = (uint64_t)(uint32_t)(0x28U);
    r3 = (uint64_t)(uint32_t)(0x2U);
    r20 = (uint64_t)(uint32_t)(0x2U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_562a48(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r0 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_497124(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r0 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_497124(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    if (((uint32_t)((uint32_t)r0) == (uint32_t)((uint32_t)r19))) goto L_562a1c;
    r2 = (g_recomp_game_base + 0x24e000ULL);
    r2 = ((r2 + 0x210ULL));
    r0 = ((r_sp + 0x0ULL));
    r1 = (uint64_t)(uint32_t)(0x28U);
    r3 = (uint64_t)(uint32_t)(0x3U);
    r20 = (uint64_t)(uint32_t)(0x3U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_562a48(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r0 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_497124(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r0 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_497124(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    if (((uint32_t)((uint32_t)r0) == (uint32_t)((uint32_t)r19))) goto L_562a1c;
    r2 = (g_recomp_game_base + 0x24e000ULL);
    r2 = ((r2 + 0x210ULL));
    r0 = ((r_sp + 0x0ULL));
    r1 = (uint64_t)(uint32_t)(0x28U);
    r3 = (uint64_t)(uint32_t)(0x4U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_562a48(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r0 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_497124(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r0 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_497124(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r8 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r0) != (uint32_t)((uint32_t)r19)) ? (0U) : ((0U + 1U)));
    r20 = (uint64_t)(uint32_t)(((uint32_t)r8 << 2));
L_562a1c:
    { uint64_t _a = (r21 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_562a44;
    r0 = (uint64_t)(uint32_t)((uint32_t)r20);
    { uint64_t _a = (r_sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x40ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x60ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_562a44:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _ZN19CGenericGameStorage21_SaveDataToWorkBufferEPvi @ 0x562aec (244 bytes)
A64_RECOMP_FN void recomp_g_562aec(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r9 = ctx->x[9], r10 = ctx->x[10], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r29 = ctx->x[29], r30 = ctx->x[30];
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x938ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (!(((r8 >> 0) & 1ULL))) goto L_562b04;
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_562b04:
    { uint64_t _a = (r_sp + (-64LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-64LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r23 = (g_recomp_game_base + 0x839000ULL);
    r19 = (uint64_t)(uint32_t)((uint32_t)r1);
    r20 = (r0);
    { uint64_t _a = (r23 + 0x3c0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r23 = (_v); }
    { uint64_t _a = (r23 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U))) goto L_562b38;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_56345c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
L_562b38:
    if (((int32_t)((uint32_t)r19) < (int32_t)(0x1U))) goto L_562bc0;
    r22 = (g_recomp_game_base + 0x83b000ULL);
    r10 = (uint64_t)(uint32_t)(0xfde9U);
    { uint64_t _a = (r22 + 0x878ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r22 = (_v); }
    { uint64_t _a = (r22 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r8 + (uint32_t)r19));
    if (((uint32_t)((uint32_t)r9) < (uint32_t)((uint32_t)r10))) goto L_562b98;
    r9 = (uint64_t)(uint32_t)(0xfde8U);
    { uint64_t _a = (r23 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r24 = (uint64_t)(uint32_t)(_v); }
    r0 = (r20);
    r21 = (uint64_t)(uint32_t)(((uint32_t)r9 - (uint32_t)r8));
    { uint64_t _a = (r23 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    r1 = (uint64_t)(uint32_t)((uint32_t)r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_562aec(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    if (!(((r0 >> 0) & 1ULL))) goto L_562bc8;
    r0 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = (r23 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r24); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_561c78(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    if (!(((r0 >> 0) & 1ULL))) goto L_562bc8;
    r20 = ((r20 + (uint64_t)(int64_t)(int32_t)(uint32_t)r21));
    { uint64_t _a = (r22 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r19 = (uint64_t)(uint32_t)(((uint32_t)r19 - (uint32_t)r21));
L_562b98:
    r9 = (g_recomp_game_base + 0x83b000ULL);
    r2 = ((uint64_t)(int64_t)(int32_t)r19);
    r1 = (r20);
    { uint64_t _a = (r9 + 0x868ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    r0 = ((r9 + (uint64_t)(uint32_t)r8));
    a64_raw_memcpy(r0, r1, r2);
    { uint64_t _a = (r22 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 + (uint32_t)r19));
    { uint64_t _a = (r22 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
L_562bc0:
    r0 = (uint64_t)(uint32_t)(0x1U);
    goto L_562bcc;
L_562bc8:
    r0 = (uint64_t)(uint32_t)(0U);
L_562bcc:
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (64LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN19CGenericGameStorage23_LoadDataFromWorkBufferEPvi @ 0x562be0 (268 bytes)
A64_RECOMP_FN void recomp_g_562be0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r9, r10, r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r29 = ctx->x[29], r30 = ctx->x[30];
    r8 = (g_recomp_game_base + 0x83b000ULL);
    r9 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x8a0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0x938ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r9 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 + (uint32_t)r1));
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r10); }
    if (!(((r9 >> 0) & 1ULL))) goto L_562c0c;
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_562c0c:
    { uint64_t _a = (r_sp + (-64LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-64LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r22 = (g_recomp_game_base + 0x839000ULL);
    r19 = (uint64_t)(uint32_t)((uint32_t)r1);
    { uint64_t _a = (r22 + 0x3c0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r22 = (_v); }
    { uint64_t _a = (r22 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U))) goto L_562c44;
    r20 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_5634d4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r20);
L_562c44:
    if (((int32_t)((uint32_t)r19) < (int32_t)(0x1U))) goto L_562ccc;
    r21 = (g_recomp_game_base + 0x83b000ULL);
    r9 = (g_recomp_game_base + 0x83b000ULL);
    { uint64_t _a = (r21 + 0x878ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = (r9 + 0x8b8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r21 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r9 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r10 = (uint64_t)(uint32_t)(((uint32_t)r8 + (uint32_t)r19));
    if (((uint32_t)((uint32_t)r10) <= (uint32_t)((uint32_t)r9))) goto L_562ca8;
    r9 = (uint64_t)(uint32_t)(0xfde8U);
    { uint64_t _a = (r22 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r24 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r22 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    r20 = (uint64_t)(uint32_t)(((uint32_t)r9 - (uint32_t)r8));
    r23 = (r0);
    r1 = (uint64_t)(uint32_t)((uint32_t)r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_562be0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    if (!(((r0 >> 0) & 1ULL))) goto L_562cd4;
    { uint64_t _a = (r22 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r24); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_562cec(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    if (!(((r0 >> 0) & 1ULL))) goto L_562cd4;
    r0 = ((r23 + (uint64_t)(int64_t)(int32_t)(uint32_t)r20));
    { uint64_t _a = (r21 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r19 = (uint64_t)(uint32_t)(((uint32_t)r19 - (uint32_t)r20));
L_562ca8:
    r9 = (g_recomp_game_base + 0x83b000ULL);
    r2 = ((uint64_t)(int64_t)(int32_t)r19);
    { uint64_t _a = (r9 + 0x868ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    r1 = ((r9 + (uint64_t)(uint32_t)r8));
    a64_raw_memcpy(r0, r1, r2);
    { uint64_t _a = (r21 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 + (uint32_t)r19));
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
L_562ccc:
    r0 = (uint64_t)(uint32_t)(0x1U);
    goto L_562cd8;
L_562cd4:
    r0 = (uint64_t)(uint32_t)(0U);
L_562cd8:
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (64LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN19CGenericGameStorage14LoadWorkBufferEv @ 0x562cec (320 bytes)
A64_RECOMP_FN void recomp_g_562cec(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r9 = ctx->x[9], r10 = ctx->x[10], r11 = ctx->x[11], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-80LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-80LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r25); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r21 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r21 + 0x938ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = (r21 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((r8 >> 0) & 1ULL)) goto L_562dc8;
    r22 = (g_recomp_game_base + 0x83b000ULL);
    r8 = (g_recomp_game_base + 0x83b000ULL);
    r10 = (uint64_t)(uint32_t)(0xfde8U);
    { uint64_t _a = (r22 + 0x870ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r22 = (_v); }
    { uint64_t _a = (r8 + 0x8b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r22 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r11 = (uint64_t)(uint32_t)(((uint32_t)r9 + (uint32_t)r10));
    r9 = (uint64_t)(uint32_t)(((uint32_t)r8 - (uint32_t)r9));
    r19 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r11) > (uint32_t)((uint32_t)r8)) ? ((uint32_t)r9) : ((uint32_t)r10));
    if ((uint32_t)r19 == 0) goto L_562dc8;
    r8 = (uint64_t)(uint32_t)(((uint32_t)r19 + 0x3U));
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xfffffffcU));
    if (((uint32_t)((uint32_t)r19) != (uint32_t)((uint32_t)r8))) goto L_562dc8;
    r23 = (g_recomp_game_base + 0x83b000ULL);
    r24 = (g_recomp_game_base + 0x83b000ULL);
    r2 = (uint64_t)(uint32_t)((uint32_t)r19);
    { uint64_t _a = (r23 + 0x860ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r23 = (_v); }
    { uint64_t _a = (r24 + 0x868ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r24 = (_v); }
    { uint64_t _a = (r23 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r24 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_492568(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r25 = (g_recomp_game_base + 0x83b000ULL);
    r20 = (uint64_t)(uint32_t)((uint32_t)r0);
    { uint64_t _a = (r24 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r25 + 0x880ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r25 = (_v); }
    { uint64_t _a = (r23 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r25 + (0LL)); a64_st<uint64_t>(_a, r8); a64_st<uint64_t>(_a + 8, r19); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_492804(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    if ((uint32_t)r0 != 0) goto L_562de4;
    if (((uint32_t)((uint32_t)r20) != (uint32_t)((uint32_t)r19))) goto L_562de4;
    { uint64_t _a = (r22 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r9 = (g_recomp_game_base + 0x83b000ULL);
    r10 = (g_recomp_game_base + 0x83b000ULL);
    { uint64_t _a = (r9 + 0x8b8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r10 + 0x878ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    r0 = (uint64_t)(uint32_t)(0x1U);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 + (uint32_t)r19));
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r19); }
    { uint64_t _a = (r22 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
    goto L_562dcc;
L_562dc8:
    r0 = (uint64_t)(uint32_t)(0U);
L_562dcc:
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r25 = (_v); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (80LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_562de4:
    r19 = (g_recomp_game_base + 0x837000ULL);
    r8 = (uint64_t)(uint32_t)(0x5U);
    { uint64_t _a = (r19 + 0x930ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = (r24 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    if (r0 == 0) goto L_562e08;
    a64_raw_free(r0);
    { uint64_t _a = (r24 + 0x0ULL); a64_st<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r25 + (0LL)); a64_st<uint64_t>(_a, 0ULL); a64_st<uint64_t>(_a + 8, 0ULL); }
L_562e08:
    { uint64_t _a = (r23 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_4927d8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    if ((uint32_t)r0 == 0) goto L_562e1c;
    r8 = (uint64_t)(uint32_t)(0x6U);
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
L_562e1c:
    r8 = (uint64_t)(uint32_t)(0x1U);
    r0 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r8); }
    goto L_562dcc;
}

// _ZN19CGenericGameStorage18CheckSlotDataValidEib @ 0x562e2c (160 bytes)
A64_RECOMP_FN void recomp_g_562e2c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2, r8, r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r28 = ctx->x[28], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0x150ULL));
    { uint64_t _a = (r_sp + (272LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x120ULL); a64_st_raw<uint64_t>(_a, r28); }
    { uint64_t _a = (r_sp + (304LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (320LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x110ULL));
    r22 = (r_tp);
    r20 = (g_recomp_game_base + 0x837000ULL);
    r21 = (uint64_t)(uint32_t)((uint32_t)r0);
    { uint64_t _a = (r22 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r19 = (uint64_t)(uint32_t)((uint32_t)r1);
    r2 = ((r_sp + 0x4ULL));
    r1 = (uint64_t)(uint32_t)((uint32_t)r21);
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); }
    { uint64_t _a = (r20 + 0x930ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r20 = (_v); }
    r0 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x849818ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r1 = ((r_sp + 0x4ULL));
    r0 = (uint64_t)(uint32_t)((uint32_t)r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x849820ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    if (!(((r0 >> 0) & 1ULL))) goto L_562e94;
    if (!(((r19 >> 0) & 1ULL))) goto L_562e9c;
    r19 = (uint64_t)(uint32_t)((uint32_t)r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_3ae17c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (uint64_t)(uint32_t)((uint32_t)r19);
    goto L_562e9c;
L_562e94:
    r8 = (uint64_t)(uint32_t)(0x7U);
    { uint64_t _a = (r20 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
L_562e9c:
    { uint64_t _a = (r22 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_562ec8;
    r0 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0x1U));
    { uint64_t _a = (r_sp + (320LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x120ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r28 = (_v); }
    { uint64_t _a = (r_sp + (304LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (272LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x150ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_562ec8:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _ZN19CGenericGameStorage19CheckDataNotCorruptEiPc @ 0x562ecc (628 bytes)
A64_RECOMP_FN void recomp_g_562ecc(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9, r10 = ctx->x[10], r11 = ctx->x[11], r12 = ctx->x[12], r13 = ctx->x[13], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1], v2 = ctx->v[2], v3 = ctx->v[3], v4 = ctx->v[4], v5 = ctx->v[5], v6 = ctx->v[6], v7 = ctx->v[7], v16 = ctx->v[16], v17 = ctx->v[17], v18 = ctx->v[18], v19 = ctx->v[19];
    { uint64_t _a = (r_sp + (-64LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-64LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r9 = (g_recomp_game_base + 0x837000ULL);
    r8 = (uint64_t)(uint32_t)((uint32_t)r0);
    r0 = (r1);
    { uint64_t _a = (r9 + 0x938ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    r1 = (uint64_t)(uint32_t)((uint32_t)r8);
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; recomp_call_got(ctx, g_recomp_game_base, 0x8497e8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5]; v6 = ctx->v[6]; v7 = ctx->v[7];
    r8 = (uint64_t)(uint32_t)((uint32_t)r0);
    r0 = (uint64_t)(uint32_t)(0U);
    if (!(((r8 >> 0) & 1ULL))) goto L_56312c;
    r19 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r19 + 0x930ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; recomp_g_562cec(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5]; v6 = ctx->v[6]; v7 = ctx->v[7];
    r20 = (g_recomp_game_base + 0x83b000ULL);
    r24 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = (r20 + 0x8b8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r20 = (_v); }
    if (!(((r0 >> 0) & 1ULL))) goto L_56306c;
    r21 = (g_recomp_game_base + 0x83b000ULL);
    r24 = (uint64_t)(uint32_t)(0U);
    r22 = (uint64_t)(uint32_t)(0x7fffffffU);
    { uint64_t _a = (r21 + 0x868ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    r23 = (uint64_t)(uint32_t)((0U | 0x80000003U));
    goto L_562f48;
L_562f40:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; recomp_g_562cec(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5]; v6 = ctx->v[6]; v7 = ctx->v[7];
    if (!(((r0 >> 0) & 1ULL))) goto L_56306c;
L_562f48:
    { uint64_t _a = (r20 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_562f40;
    r10 = (uint64_t)(uint32_t)(((uint32_t)r8 + (uint32_t)r22));
    { uint64_t _a = (r21 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    if (((uint32_t)((uint32_t)r10) >= (uint32_t)((uint32_t)r23))) goto L_562f68;
    r10 = (uint64_t)(uint32_t)(0U);
    goto L_563054;
L_562f68:
    if (((uint32_t)((uint32_t)r8) >= (uint32_t)(0x20U))) goto L_562f78;
    r10 = (uint64_t)(uint32_t)(0U);
    goto L_56301c;
L_562f78:
    v0.u64[0] = 0x0000000000000000ULL; v0.u64[1] = 0x0000000000000000ULL;
    v1.u64[0] = 0x0000000000000000ULL; v1.u64[1] = 0x0000000000000000ULL;
    r10 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffffe0U));
    v2.u64[0] = 0x0000000000000000ULL; v2.u64[1] = 0x0000000000000000ULL;
    v3.u64[0] = 0x0000000000000000ULL; v3.u64[1] = 0x0000000000000000ULL;
    r11 = ((r9 + 0x10ULL));
    v4.u64[0] = 0x0000000000000000ULL; v4.u64[1] = 0x0000000000000000ULL;
    v6.u64[0] = 0x0000000000000000ULL; v6.u64[1] = 0x0000000000000000ULL;
    r12 = (uint64_t)(uint32_t)((uint32_t)r10);
    v5.u64[0] = 0x0000000000000000ULL; v5.u64[1] = 0x0000000000000000ULL;
    v7.u64[0] = 0x0000000000000000ULL; v7.u64[1] = 0x0000000000000000ULL;
    v0.u32[0] = (A64_VT(A64VReg{}.u32[0]))((uint32_t)r24);
L_562fa8:
    { uint64_t _a = (r11 + (-16LL)); A64VReg _v1 = a64_ld_v128(_a); A64VReg _v2 = a64_ld_v128(_a + 16); v16 = _v1; v17 = _v2; }
    r12 = (uint64_t)(uint32_t)(fl.subs32((uint32_t)r12, 0x20U));
    r11 = ((r11 + 0x20ULL));
    { A64VReg _r{}; for (int _i = 0; _i < 8; _i++) _r.u16[_i] = ((A64_VT(_r.u16[0]))v16.u8[8+_i]) << 0; v18 = _r; }
    { A64VReg _r{}; for (int _i = 0; _i < 8; _i++) _r.u16[_i] = ((A64_VT(_r.u16[0]))v16.u8[0+_i]) << 0; v16 = _r; }
    { A64VReg _r{}; for (int _i = 0; _i < 8; _i++) _r.u16[_i] = ((A64_VT(_r.u16[0]))v17.u8[8+_i]) << 0; v19 = _r; }
    { A64VReg _r{}; for (int _i = 0; _i < 8; _i++) _r.u16[_i] = ((A64_VT(_r.u16[0]))v17.u8[0+_i]) << 0; v17 = _r; }
    { A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.u32[_i] = v3.u32[_i] + (A64_VT(_r.u32[0]))v18.u16[4+_i]; v3 = _r; }
    { A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.u32[_i] = v2.u32[_i] + (A64_VT(_r.u32[0]))v18.u16[0+_i]; v2 = _r; }
    { A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.u32[_i] = v1.u32[_i] + (A64_VT(_r.u32[0]))v16.u16[4+_i]; v1 = _r; }
    { A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.u32[_i] = v0.u32[_i] + (A64_VT(_r.u32[0]))v16.u16[0+_i]; v0 = _r; }
    { A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.u32[_i] = v7.u32[_i] + (A64_VT(_r.u32[0]))v19.u16[4+_i]; v7 = _r; }
    { A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.u32[_i] = v5.u32[_i] + (A64_VT(_r.u32[0]))v19.u16[0+_i]; v5 = _r; }
    { A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.u32[_i] = v6.u32[_i] + (A64_VT(_r.u32[0]))v17.u16[4+_i]; v6 = _r; }
    { A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.u32[_i] = v4.u32[_i] + (A64_VT(_r.u32[0]))v17.u16[0+_i]; v4 = _r; }
    if (fl.cond(1)) goto L_562fa8;
    { A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.u32[_i] = v6.u32[_i] + v1.u32[_i]; v1 = _r; }
    { A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.u32[_i] = v7.u32[_i] + v3.u32[_i]; v3 = _r; }
    (void)(fl.subs32((uint32_t)r8, (uint32_t)r10));
    { A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.u32[_i] = v4.u32[_i] + v0.u32[_i]; v0 = _r; }
    { A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.u32[_i] = v5.u32[_i] + v2.u32[_i]; v2 = _r; }
    { A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.u32[_i] = v1.u32[_i] + v3.u32[_i]; v1 = _r; }
    { A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.u32[_i] = v0.u32[_i] + v2.u32[_i]; v0 = _r; }
    { A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.u32[_i] = v0.u32[_i] + v1.u32[_i]; v0 = _r; }
    { uint64_t _acc = 0; for (int _i = 0; _i < 4; _i++) _acc += v0.u32[_i]; v0.u128 = 0; v0.u32[0] = (A64_VT(A64VReg{}.u32[0]))_acc; }
    r24 = (uint64_t)(uint32_t)(v0.u32[0]);
    if (fl.cond(0)) goto L_562f40;
    if ((((uint32_t)((uint32_t)r8) & (uint32_t)(0x1cU)) == 0)) goto L_563054;
L_56301c:
    v0.u64[0] = 0x0000000000000000ULL; v0.u64[1] = 0x0000000000000000ULL;
    r11 = (uint64_t)(uint32_t)((uint32_t)r10);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xfffffffcU));
    v0.u32[0] = (A64_VT(A64VReg{}.u32[0]))((uint32_t)r24);
L_56302c:
    { uint64_t _a = (r9 + (uint64_t)(int64_t)(int32_t)(uint32_t)r11); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    r11 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x4U));
    { bool _fc = ((uint32_t)((uint32_t)r10) != (uint32_t)((uint32_t)r11)); { A64VReg _r{}; for (int _i = 0; _i < 8; _i++) _r.u16[_i] = ((A64_VT(_r.u16[0]))v1.u8[0+_i]) << 0; v1 = _r; } { A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.u32[_i] = v0.u32[_i] + (A64_VT(_r.u32[0]))v1.u16[0+_i]; v0 = _r; } if (_fc) goto L_56302c; }
    { uint64_t _acc = 0; for (int _i = 0; _i < 4; _i++) _acc += v0.u32[_i]; v0.u128 = 0; v0.u32[0] = (A64_VT(A64VReg{}.u32[0]))_acc; }
    { bool _fc = ((uint32_t)((uint32_t)r8) == (uint32_t)((uint32_t)r10)); r24 = (uint64_t)(uint32_t)(v0.u32[0]); if (_fc) goto L_562f40; }
L_563054:
    { uint64_t _a = (r9 + (uint64_t)(int64_t)(int32_t)(uint32_t)r10); uint32_t _v = a64_ld<uint8_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r8) != (uint32_t)((uint32_t)r10)); r24 = (uint64_t)(uint32_t)(((uint32_t)r24 + (uint32_t)r11)); if (_fc) goto L_563054; }
    goto L_562f40;
L_56306c:
    { uint64_t _a = (r20 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint32_t _fa = ((uint32_t)r9); uint32_t _fb = (0x4U); r8 = (uint64_t)(uint32_t)((_fa - _fb)); if (((uint32_t)(_fa) < (uint32_t)(_fb))) goto L_5630f4; }
    { uint64_t _a = (r19 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r10 != 0) goto L_5630f4;
    r20 = (g_recomp_game_base + 0x83b000ULL);
    r19 = (g_recomp_game_base + 0x83b000ULL);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r9 - 0x1U));
    { uint64_t _a = (r20 + 0x868ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r20 = (_v); }
    { uint64_t _a = (r19 + 0x880ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    r11 = (uint64_t)(uint32_t)(((uint32_t)r9 - 0x2U));
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 - 0x3U));
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r12 = (_v); }
    { uint64_t _a = (r0 + (uint64_t)(uint32_t)r10); uint32_t _v = a64_ld<uint8_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r0 + (uint64_t)(uint32_t)r11); uint32_t _v = a64_ld<uint8_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r0 + (uint64_t)(uint32_t)r9); uint32_t _v = a64_ld<uint8_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r0 + (uint64_t)(uint32_t)r8); uint32_t _v = a64_ld<uint8_t>(_a); r13 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r12 + (uint64_t)(uint32_t)r8); uint32_t _v = a64_ld<uint32_t>(_a); r21 = (uint64_t)(uint32_t)(_v); }
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 + (uint32_t)r11));
    r8 = (uint64_t)(uint32_t)(((uint32_t)r10 + (uint32_t)r9));
    r9 = (uint64_t)(uint32_t)(((uint32_t)r24 - (uint32_t)r13));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r9 - (uint32_t)r8));
    if (r0 == 0) goto L_5630d8;
    a64_raw_free(r0);
    { uint64_t _a = (r20 + 0x0ULL); a64_st<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r19 + (0LL)); a64_st<uint64_t>(_a, 0ULL); a64_st<uint64_t>(_a + 8, 0ULL); }
L_5630d8:
    r8 = (g_recomp_game_base + 0x83b000ULL);
    { uint64_t _a = (r8 + 0x860ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; recomp_g_4927d8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5]; v6 = ctx->v[6]; v7 = ctx->v[7];
    r0 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r22) != (uint32_t)((uint32_t)r21)) ? (0U) : ((0U + 1U)));
    goto L_56312c;
L_5630f4:
    r19 = (g_recomp_game_base + 0x83b000ULL);
    { uint64_t _a = (r19 + 0x868ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    if (r0 == 0) goto L_563118;
    a64_raw_free(r0);
    r8 = (g_recomp_game_base + 0x83b000ULL);
    { uint64_t _a = (r8 + 0x880ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r8 + (0LL)); a64_st<uint64_t>(_a, 0ULL); a64_st<uint64_t>(_a + 8, 0ULL); }
L_563118:
    r8 = (g_recomp_game_base + 0x83b000ULL);
    { uint64_t _a = (r8 + 0x860ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; recomp_g_4927d8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5]; v6 = ctx->v[6]; v7 = ctx->v[7];
    r0 = (uint64_t)(uint32_t)(0U);
L_56312c:
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (64LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; return;
}

// _ZN19CGenericGameStorage17MakeValidSaveNameEi @ 0x563140 (404 bytes)
A64_RECOMP_FN void recomp_g_563140(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r5 = ctx->x[5], r8, r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r28 = ctx->x[28], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0];
    r_sp = ((r_sp - 0x160ULL));
    { uint64_t _a = (r_sp + (304LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x140ULL); a64_st_raw<uint64_t>(_a, r28); }
    { uint64_t _a = (r_sp + (336LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x130ULL));
    r20 = (r_tp);
    r19 = (uint64_t)(uint32_t)((uint32_t)r0);
    { uint64_t _a = (r20 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); }
    { uint64_t _a = (r_sp + 0x24ULL); a64_st_raw<uint8_t>(_a, (uint8_t)0U); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_70c320(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    if (!(((r0 >> 0) & 1ULL))) goto L_563190;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7da670(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    { uint64_t _a = (r0 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((r8 >> 0) & 1ULL)) goto L_5631b4;
    { uint64_t _a = (r0 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r0 + 0x0ULL); A64VReg _v = a64_ld_v128(_a); v0 = _v; }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r8); }
    { uint64_t _a = (r_sp + 0x0ULL); a64_st_raw<__uint128_t>(_a, v0.u128); }
    goto L_5631c0;
L_563190:
    r3 = (g_recomp_game_base + 0x83b000ULL);
    r2 = (g_recomp_game_base + 0x244000ULL);
    r2 = ((r2 + 0xaceULL));
    { uint64_t _a = (r3 + 0x8e0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r3 = (_v); }
    r0 = ((r_sp + 0x24ULL));
    r4 = (uint64_t)(uint32_t)(((uint32_t)r19 + 0x1U));
    r1 = (uint64_t)(uint32_t)(0x104U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_562a48(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    goto L_56320c;
L_5631b4:
    { uint64_t _a = (r0 + (8LL)); uint64_t _v1 = a64_ld<uint64_t>(_a); uint64_t _v2 = a64_ld<uint64_t>(_a + 8); r2 = (_v1); r1 = (_v2); }
    r0 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_56334c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
L_5631c0:
    { uint64_t _a = (r_sp + 0x0ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { bool _fc = (((uint32_t)((uint32_t)r8) & (uint32_t)(0x1U)) != 0); r8 = ((r_sp + 0x0ULL)); r5 = (_fc ? (r9) : ((r8 + 1ULL))); }
    r3 = (g_recomp_game_base + 0x83b000ULL);
    r2 = (g_recomp_game_base + 0x24c000ULL);
    r2 = ((r2 + 0x5eaULL));
    { uint64_t _a = (r3 + 0x8e0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r3 = (_v); }
    r0 = ((r_sp + 0x24ULL));
    r4 = (uint64_t)(uint32_t)(((uint32_t)r19 + 0x1U));
    r1 = (uint64_t)(uint32_t)(0x104U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_562a48(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    { uint64_t _a = (r_sp + 0x0ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (!(((r8 >> 0) & 1ULL))) goto L_56320c;
    { uint64_t _a = (r_sp + 0x0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    r1 = ((r8 & 0xfffffffffffffffeULL));
    a64_raw_free(r0);
L_56320c:
    r0 = ((r_sp + 0x24ULL));
    r1 = (uint64_t)(uint32_t)(0x104U);
    r0 = a64_raw_strlen(r0);
    if (((uint64_t)(r0) < (uint64_t)(0x101ULL))) goto L_563224;
    { uint64_t _a = (r_sp + 0x125ULL); a64_st_raw<uint8_t>(_a, (uint8_t)0U); }
L_563224:
    r1 = (g_recomp_game_base + 0x25b000ULL);
    r1 = ((r1 + 0x6a9ULL));
    r0 = ((r_sp + 0x24ULL));
    r2 = (uint64_t)(uint32_t)(0x104U);
    a64_raw_strcat(r0, r1);
    r19 = (g_recomp_game_base + 0x83b000ULL);
    r1 = ((r_sp + 0x24ULL));
    r2 = (uint64_t)(uint32_t)(0x104U);
    { uint64_t _a = (r19 + 0x858ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    r0 = (r19);
    a64_raw_strcpy(r0, r1);
    r8 = (uint64_t)(uint32_t)(0x20U);
    goto L_563260;
L_563258:
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r8); }
L_56325c:
    r19 = ((r19 + 0x1ULL));
L_563260:
    { uint64_t _a = (r19 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r9) == (uint32_t)(0x3fU))) goto L_563258;
    if ((uint32_t)r9 == 0) goto L_563278;
    if (((uint32_t)((uint32_t)r9) != (uint32_t)(0xaU))) goto L_56325c;
L_563278:
    { uint64_t _a = (r20 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_5632d0;
    { uint64_t _a = (r_sp + (336LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x140ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r28 = (_v); }
    { uint64_t _a = (r_sp + (304LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x160ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; return;
    { uint64_t _a = (r_sp + 0x0ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r19 = (r0);
    if (!(((r8 >> 0) & 1ULL))) goto L_5632b8;
    { uint64_t _a = (r_sp + 0x0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    r1 = ((r8 & 0xfffffffffffffffeULL));
    a64_raw_free(r0);
L_5632b8:
    { uint64_t _a = (r20 + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_5632d0;
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7f0b18(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
L_5632d0:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0;
}

// _ZN19CGenericGameStorage18GetNameOfSavedGameEi @ 0x5632d4 (24 bytes)
A64_RECOMP_FN void recomp_g_5632d4(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8, r9;
    r8 = (uint64_t)(uint32_t)(0x208U);
    r9 = (g_recomp_game_base + 0x83b000ULL);
    { uint64_t _a = (r9 + 0x8e8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    /* sys/hint */
    r0 = ((r9 + (uint64_t)((int64_t)(int32_t)(uint32_t)r0 * (int64_t)(int32_t)(uint32_t)r8)));
    ctx->x[0] = r0; return;
}

// _ZN19CGenericGameStorage23GetCurrentVersionNumberEv @ 0x5632ec (96 bytes)
A64_RECOMP_FN void recomp_g_5632ec(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0, r1, r2, r3, r8, r9 = ctx->x[9], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0x50ULL));
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x40ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x30ULL));
    r19 = (r_tp);
    r2 = (g_recomp_game_base + 0x24e000ULL);
    r2 = ((r2 + 0x210ULL));
    { uint64_t _a = (r19 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r0 = ((r_sp + 0x0ULL));
    r1 = (uint64_t)(uint32_t)(0x28U);
    r3 = (uint64_t)(uint32_t)(0x4U);
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_562a48(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r0 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_497124(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r19 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_563348;
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    { uint64_t _a = (r_sp + 0x40ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    r_sp = ((r_sp + 0x50ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_563348:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _ZN19CGenericGameStorage28InitRadioStationPositionListEv @ 0x606890 (4 bytes)
A64_RECOMP_FN void recomp_g_606890(A64Ctx * __restrict ctx) {
    (void)ctx;
    return;
}

// _ZN19CGenericGameStorage28GetSavedRadioStationPositionEi @ 0x606894 (8 bytes)
A64_RECOMP_FN void recomp_g_606894(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0;
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->x[0] = r0; return;
}

// _ZN19CGenericGameStorage35DoAnytimeSavingStuffAfterSucessLoadEv @ 0x60689c (88 bytes)
A64_RECOMP_FN void recomp_g_60689c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (g_recomp_game_base + 0x83b000ULL);
    { uint64_t _a = (r19 + 0x958ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = (r19 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_6068e0;
    r20 = (g_recomp_game_base + 0x83c000ULL);
    r8 = (uint64_t)(uint32_t)(0x1U);
    r0 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r20 + 0x9c8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r20 = (_v); }
    r1 = (g_recomp_game_base + 0x83b000ULL);
    { uint64_t _a = (r20 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r8); }
    { uint64_t _a = (r0 + 0x2b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r1 + 0x958ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r1 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_6a0924(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    { uint64_t _a = (r20 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
L_6068e0:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_69ea4c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN19CGenericGameStorage34DoGameSpecificStuffAfterSucessLoadEv @ 0x6068f4 (276 bytes)
A64_RECOMP_FN void recomp_g_6068f4(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0, r1, r8 = ctx->x[8], r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0];
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (g_recomp_game_base + 0x83c000ULL);
    r20 = (uint64_t)(uint32_t)(0x1U);
    r0 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r19 + 0x9c8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    r1 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r20); }
    { uint64_t _a = (r0 + 0x2b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_6a0070(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_3b87f0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r19 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r19 + 0x360ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = (r19 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r21 = ((r19 + 0x8ULL));
    r9 = ((r8 + 0x30ULL));
    r0 = (((uint64_t)(r8) == (uint64_t)(0x0ULL)) ? (r21) : (r9));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_3b3954(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    { uint64_t _a = (r19 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r9 = ((r8 + 0x30ULL));
    r0 = (((uint64_t)(r8) == (uint64_t)(0x0ULL)) ? (r21) : (r9));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_3b31d4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_3b2e14(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r0 = (uint64_t)(uint32_t)(0x1U);
    r1 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_495db0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    v0.u64[0] = 0x0000000000000000ULL; v0.u64[1] = 0ULL;
    r8 = (g_recomp_game_base + 0x839000ULL);
    r9 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r8 + 0xeb0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0xec0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r20); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r20); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_46fc38(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r8 = (g_recomp_game_base + 0x839000ULL);
    { uint64_t _a = (r8 + 0x658ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U))) goto L_6069b4;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4ccb98(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
L_6069b4:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_41233c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_450de8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r8 = (g_recomp_game_base + 0x837000ULL);
    r1 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = (r8 + 0x358ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_53e728(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5bdac4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_3b72c0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_3f1f24(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r8 = (g_recomp_game_base + 0x838000ULL);
    r9 = (g_recomp_game_base + 0x838000ULL);
    { uint64_t _a = (r8 + 0x988ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r9 + 0xc10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    r0 = (uint64_t)(uint32_t)(((uint32_t)r20 & (~((uint32_t)r8))));
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->x[9] = r9; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; recomp_g_4d48dc(ctx); return;
}

// _ZN19CGenericGameStorage29DoGameSpecificStuffBeforeSaveEv @ 0x606a08 (148 bytes)
A64_RECOMP_FN void recomp_g_606a08(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8 = ctx->x[8], r9 = ctx->x[9], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4b94f8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4080c0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r19 = (g_recomp_game_base + 0x837000ULL);
    r0 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = (r19 + 0x358ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = (r19 + 0x18bULL); A64VReg _v = a64_ld_v8(_a); v0 = _v; }
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { float _r = (float)v0.u32[0]; v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r8 + 0x6acULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_3efdb8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    v0.u128 = 0; v0.u32[0] = 0x3f800000U;
    r0 = (uint64_t)(uint32_t)(0x88U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4bafcc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r0 = (uint64_t)(uint32_t)(0x168U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_3eb218(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r8 = (g_recomp_game_base + 0x837000ULL);
    r9 = (uint64_t)(uint32_t)(0x1d8U);
    r0 = (uint64_t)(uint32_t)(0xffffffffU);
    { uint64_t _a = (r8 + 0x378ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    /* sys/hint */
    r8 = ((r19 + ((uint64_t)(uint32_t)r8 * (uint64_t)(uint32_t)r9)));
    { uint64_t _a = (r8 + 0x180ULL); a64_st<uint16_t>(_a, (uint16_t)0U); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4af7d4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5bd550(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r0 = (uint64_t)(uint32_t)(0xffffffffU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_4af7d4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r1 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_5bc3b4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r0 = (uint64_t)(uint32_t)(0x1U);
    r1 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->x[9] = r9; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; recomp_g_495db0(ctx); return;
}

// _ZN19CGenericGameStorage24InitNewSettingsAfterLoadEv @ 0x606a9c (4 bytes)
A64_RECOMP_FN void recomp_g_606a9c(A64Ctx * __restrict ctx) {
    (void)ctx;
    return;
}

// _ZN19CGenericGameStorage19RestoreForStartLoadEv @ 0x606aa0 (8 bytes)
A64_RECOMP_FN void recomp_g_606aa0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0;
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->x[0] = r0; return;
}

// _Z23OS_RockstarCloudTitleIdv @ 0x707c00 (12 bytes)
A64_RECOMP_FN void recomp_g_707c00(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0;
    r0 = (g_recomp_game_base + 0x252000ULL);
    r0 = ((r0 + 0xd9dULL));
    ctx->x[0] = r0; return;
}

// _Z19OS_RockstarCloudKeyv @ 0x707c0c (12 bytes)
A64_RECOMP_FN void recomp_g_707c0c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0;
    r0 = (g_recomp_game_base + 0x243000ULL);
    r0 = ((r0 + 0xeddULL));
    ctx->x[0] = r0; return;
}

// _Z25OS_IsRockstarCloudEnabledv @ 0x707c18 (8 bytes)
A64_RECOMP_FN void recomp_g_707c18(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0;
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->x[0] = r0; return;
}

// _Z25OS_OnRockstarGateCompleteib @ 0x70c374 (88 bytes)
A64_RECOMP_FN void recomp_g_70c374(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8 = ctx->x[8], r9 = ctx->x[9], r29 = ctx->x[29], r30 = ctx->x[30];
    if (!(((r1 >> 0) & 1ULL))) goto L_70c3a4;
    if (((uint32_t)((uint32_t)r0) == (uint32_t)(0x2U))) goto L_70c394;
    if (((uint32_t)((uint32_t)r0) != (uint32_t)(0x1U))) goto L_70c3a8;
    r8 = (g_recomp_game_base + 0x83d000ULL);
    { uint64_t _a = (r8 + 0xdc0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    goto L_70c39c;
L_70c394:
    r8 = (g_recomp_game_base + 0x83d000ULL);
    { uint64_t _a = (r8 + 0xdc8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
L_70c39c:
    r9 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r9); }
L_70c3a4:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[29] = r29; return;
L_70c3a8:
    { uint32_t _fa = ((uint32_t)r0); uint32_t _fb = (0x3e8U); r1 = (uint64_t)(uint32_t)((_fa - _fb)); if (((int32_t)(_fa) < (int32_t)(_fb))) goto L_70c3b4; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->x[9] = r9; ctx->x[29] = r29; recomp_g_70c3f4(ctx); return;
L_70c3b4:
    { uint64_t _a = (r_sp + (-16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-16LL)); }
    r29 = ((r_sp + 0x0ULL));
    r0 = (g_recomp_game_base + 0x23e000ULL);
    r0 = ((r0 + 0xd89ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_7ceb34(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d3c8ULL); r0 = ctx->x[0]; r1 = ctx->x[1];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[29] = r29;
}

// _Z34OS_OnRockstarCloudDisabledCompletev @ 0x70c4b0 (4 bytes)
A64_RECOMP_FN void recomp_g_70c4b0(A64Ctx * __restrict ctx) {
    (void)ctx;
    return;
}

// _Z36OS_OnRockstarAccountDeletionCompletev @ 0x70c4b4 (36 bytes)
A64_RECOMP_FN void recomp_g_70c4b4(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8 = ctx->x[8], r9 = ctx->x[9];
L_70c4b4:
    r8 = (g_recomp_game_base + 0x837000ULL);
L_70c4b8:
    { uint64_t _a = (r8 + 0x3f0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_70c4bc:
    { uint64_t _a = (r8 + 0x24ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
L_70c4c0:
    { uint64_t _a = (r8 + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_70c4c4:
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 - 0x1U));
L_70c4c8:
    { uint64_t _a = (r8 + ((uint64_t)(uint32_t)r9 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
L_70c4cc:
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_70c4d0:
    { uint64_t _a = (r8 + 0x60ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
L_70c4d4:
    { uint64_t _tgt = r1;
      if (_tgt >= g_recomp_game_base + 0x70c4b4ULL && _tgt < g_recomp_game_base + 0x70c4d8ULL) {
          switch (_tgt - (g_recomp_game_base + 0x70c4b4ULL)) {
              case 0x0: goto L_70c4b4;
              case 0x4: goto L_70c4b8;
              case 0x8: goto L_70c4bc;
              case 0xc: goto L_70c4c0;
              case 0x10: goto L_70c4c4;
              case 0x14: goto L_70c4c8;
              case 0x18: goto L_70c4cc;
              case 0x1c: goto L_70c4d0;
              case 0x20: goto L_70c4d4;
              default: break;
          }
      }
      ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->x[9] = r9; recomp_dispatch(ctx, _tgt); return; }
}

// _Z27OS_OnRockstarSignInCompletev @ 0x70c4f4 (36 bytes)
A64_RECOMP_FN void recomp_g_70c4f4(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8 = ctx->x[8], r9 = ctx->x[9];
L_70c4f4:
    r8 = (g_recomp_game_base + 0x837000ULL);
L_70c4f8:
    { uint64_t _a = (r8 + 0x3f0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_70c4fc:
    { uint64_t _a = (r8 + 0x24ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
L_70c500:
    { uint64_t _a = (r8 + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_70c504:
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 - 0x1U));
L_70c508:
    { uint64_t _a = (r8 + ((uint64_t)(uint32_t)r9 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
L_70c50c:
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_70c510:
    { uint64_t _a = (r8 + 0x60ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
L_70c514:
    { uint64_t _tgt = r1;
      if (_tgt >= g_recomp_game_base + 0x70c4f4ULL && _tgt < g_recomp_game_base + 0x70c518ULL) {
          switch (_tgt - (g_recomp_game_base + 0x70c4f4ULL)) {
              case 0x0: goto L_70c4f4;
              case 0x4: goto L_70c4f8;
              case 0x8: goto L_70c4fc;
              case 0xc: goto L_70c500;
              case 0x10: goto L_70c504;
              case 0x14: goto L_70c508;
              case 0x18: goto L_70c50c;
              case 0x1c: goto L_70c510;
              case 0x20: goto L_70c514;
              default: break;
          }
      }
      ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->x[9] = r9; recomp_dispatch(ctx, _tgt); return; }
}

// _Z28OS_OnRockstarSignOutCompletev @ 0x70c518 (36 bytes)
A64_RECOMP_FN void recomp_g_70c518(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8 = ctx->x[8], r9 = ctx->x[9];
L_70c518:
    r8 = (g_recomp_game_base + 0x837000ULL);
L_70c51c:
    { uint64_t _a = (r8 + 0x3f0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_70c520:
    { uint64_t _a = (r8 + 0x24ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
L_70c524:
    { uint64_t _a = (r8 + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_70c528:
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 - 0x1U));
L_70c52c:
    { uint64_t _a = (r8 + ((uint64_t)(uint32_t)r9 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
L_70c530:
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_70c534:
    { uint64_t _a = (r8 + 0x60ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
L_70c538:
    { uint64_t _tgt = r1;
      if (_tgt >= g_recomp_game_base + 0x70c518ULL && _tgt < g_recomp_game_base + 0x70c53cULL) {
          switch (_tgt - (g_recomp_game_base + 0x70c518ULL)) {
              case 0x0: goto L_70c518;
              case 0x4: goto L_70c51c;
              case 0x8: goto L_70c520;
              case 0xc: goto L_70c524;
              case 0x10: goto L_70c528;
              case 0x14: goto L_70c52c;
              case 0x18: goto L_70c530;
              case 0x1c: goto L_70c534;
              case 0x20: goto L_70c538;
              default: break;
          }
      }
      ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->x[9] = r9; recomp_dispatch(ctx, _tgt); return; }
}

// _Z26OS_OnRockstarTicketChangedRKNSt6__ndk112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE @ 0x70c53c (4 bytes)
A64_RECOMP_FN void recomp_g_70c53c(A64Ctx * __restrict ctx) {
    (void)ctx;
    return;
}

// _Z22OS_OnRockstarIdChangedRKNSt6__ndk112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE @ 0x70c540 (4 bytes)
A64_RECOMP_FN void recomp_g_70c540(A64Ctx * __restrict ctx) {
    (void)ctx;
    return;
}

// _Z19OS_SetOpenAlContextPvS_ @ 0x7ceb28 (4 bytes)
A64_RECOMP_FN void recomp_g_7ceb28(A64Ctx * __restrict ctx) {
    (void)ctx;
    return;
}

// _Z26OS_GetCurrentOpenAlContextv @ 0x7ceb2c (8 bytes)
A64_RECOMP_FN void recomp_g_7ceb2c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0;
    r0 = (0ULL);
    ctx->x[0] = r0; return;
}

// _Z11OS_DebugOutPKc @ 0x7ceb34 (28 bytes)
A64_RECOMP_FN void recomp_g_7ceb34(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1, r2, r3;
    r3 = (r0);
    r1 = (g_recomp_game_base + 0x259000ULL);
    r1 = ((r1 + 0x1cdULL));
    r2 = (g_recomp_game_base + 0x24b000ULL);
    r2 = ((r2 + 0x84ULL));
    r0 = (uint64_t)(uint32_t)(0x3U);
    ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; recomp_call_got(ctx, g_recomp_game_base, 0x84f2c0ULL); return;
}

// _Z13OS_DebugBreakv @ 0x7ceb50 (36 bytes)
A64_RECOMP_FN void recomp_g_7ceb50(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0, r1, r2, r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-16LL)); }
    r29 = ((r_sp + 0x0ULL));
    r1 = (g_recomp_game_base + 0x259000ULL);
    r1 = ((r1 + 0x1cdULL));
    r2 = (g_recomp_game_base + 0x249000ULL);
    r2 = ((r2 + 0x8daULL));
    r0 = (uint64_t)(uint32_t)(0x3U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; recomp_call_got(ctx, g_recomp_game_base, 0x84f2c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    __builtin_trap();
}

// _Z20OS_ThreadMakeCurrentv @ 0x7cec8c (72 bytes)
A64_RECOMP_FN void recomp_g_7cec8c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0, r1, r2, r3, r8, r9, r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-16LL)); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0xd19000ULL);
    r8 = ((r8 + 0x158ULL));
    r9 = (g_recomp_game_base + 0xd19000ULL);
    r9 = ((r9 + 0x160ULL));
    r0 = (a64_ldar<uint64_t>(r8));
    r8 = (g_recomp_game_base + 0xd19000ULL);
    r8 = ((r8 + 0x168ULL));
    r1 = (a64_ldar<uint64_t>(r9));
    r2 = (a64_ldar<uint64_t>(r9));
    r3 = (a64_ldar<uint64_t>(r8));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f308ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    if ((uint32_t)r0 == 0) goto L_7ceccc;
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (16LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7ceccc:
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (16LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->x[9] = r9; ctx->x[29] = r29; ctx->x[30] = r30; recomp_call_got(ctx, g_recomp_game_base, 0x84f2f8ULL); return;
}

// _Z22OS_ThreadUnmakeCurrentv @ 0x7cecd4 (28 bytes)
A64_RECOMP_FN void recomp_g_7cecd4(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0, r1, r2, r3, r8;
    r8 = (g_recomp_game_base + 0xd19000ULL);
    r8 = ((r8 + 0x158ULL));
    r1 = (0ULL);
    r0 = (a64_ldar<uint64_t>(r8));
    r2 = (0ULL);
    r3 = (0ULL);
    ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f308ULL); return;
}

// _Z20OS_ScreenSwapBuffersv @ 0x7cecf0 (28 bytes)
A64_RECOMP_FN void recomp_g_7cecf0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0, r1, r8;
    r8 = (g_recomp_game_base + 0xd19000ULL);
    r8 = ((r8 + 0x158ULL));
    r0 = (a64_ldar<uint64_t>(r8));
    r8 = (g_recomp_game_base + 0xd19000ULL);
    r8 = ((r8 + 0x160ULL));
    r1 = (a64_ldar<uint64_t>(r8));
    ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f2e0ULL); return;
}

// _Z17OS_ScreenGetWidthv @ 0x7ced0c (16 bytes)
A64_RECOMP_FN void recomp_g_7ced0c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0, r8;
    r8 = (g_recomp_game_base + 0xd19000ULL);
    r8 = ((r8 + 0x138ULL));
    r0 = (uint64_t)(uint32_t)(a64_ldar<uint32_t>(r8));
    ctx->x[0] = r0; return;
}

// _Z18OS_ScreenGetHeightv @ 0x7ced1c (16 bytes)
A64_RECOMP_FN void recomp_g_7ced1c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0, r8;
    r8 = (g_recomp_game_base + 0xd19000ULL);
    r8 = ((r8 + 0x13cULL));
    r0 = (uint64_t)(uint32_t)(a64_ldar<uint32_t>(r8));
    ctx->x[0] = r0; return;
}

// _Z16OS_CanGameRenderv @ 0x7ced2c (20 bytes)
A64_RECOMP_FN void recomp_g_7ced2c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0, r8;
    r8 = (g_recomp_game_base + 0xd19000ULL);
    r8 = ((r8 + 0x140ULL));
    r8 = (uint64_t)(uint32_t)(a64_ldar<uint8_t>(r8));
    r0 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0x1U));
    ctx->x[0] = r0; return;
}

// _Z19OS_ShowSplashScreenv @ 0x7ced40 (56 bytes)
A64_RECOMP_FN void recomp_g_7ced40(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0xd19000ULL);
    { uint64_t _a = (r8 + 0x110ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f4a8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r20 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7d25f8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r1 = (r0);
    r0 = (r20);
    r2 = (r19);
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; recomp_g_7cfaf8(ctx); return;
}

// _Z19OS_HideSplashScreenv @ 0x7ced78 (56 bytes)
A64_RECOMP_FN void recomp_g_7ced78(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0xd19000ULL);
    { uint64_t _a = (r8 + 0x118ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f4a8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r20 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7d25f8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r1 = (r0);
    r0 = (r20);
    r2 = (r19);
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; recomp_g_7cfaf8(ctx); return;
}

// _Z24OS_IsSplashScreenVisiblev @ 0x7cedb0 (72 bytes)
A64_RECOMP_FN void recomp_g_7cedb0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0xd19000ULL);
    { uint64_t _a = (r8 + 0x120ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f4a8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r20 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7d25f8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r1 = (r0);
    r0 = (r20);
    r2 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7cfb94(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r8 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xffU));
    r0 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U)) ? (0U) : ((0U + 1U)));
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z17OS_SetSplashImageRKNSt6__ndk112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE @ 0x7cedf8 (124 bytes)
A64_RECOMP_FN void recomp_g_7cedf8(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r8 = ctx->x[8], r9 = ctx->x[9], r10 = ctx->x[10], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
L_7cedf8:
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
L_7cedfc:
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r21); }
L_7cee00:
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
L_7cee04:
    r29 = ((r_sp + 0x0ULL));
L_7cee08:
    r19 = (r0);
L_7cee0c:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f4a8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7cee10:
    { uint64_t _a = (r19 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
L_7cee14:
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
L_7cee18:
    r20 = (r0);
L_7cee1c:
    { uint64_t _a = (r19 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
L_7cee20:
    (void)(fl.logic32(((uint32_t)r8 & 0x1U)));
L_7cee24:
    { uint64_t _a = (r9 + 0x538ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_7cee28:
    r1 = (fl.cond(1) ? (r10) : ((r19 + 1ULL)));
L_7cee2c:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7cee30:
    r8 = (g_recomp_game_base + 0xd19000ULL);
L_7cee34:
    r21 = (r0);
L_7cee38:
    { uint64_t _a = (r8 + 0x128ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_7cee3c:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7d25f8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7cee40:
    r1 = (r0);
L_7cee44:
    r0 = (r20);
L_7cee48:
    r2 = (r19);
L_7cee4c:
    r3 = (r21);
L_7cee50:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7cfaf8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7cee54:
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_7cee58:
    r0 = (r20);
L_7cee5c:
    { uint64_t _a = (r8 + 0xb8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r2 = (_v); }
L_7cee60:
    r1 = (r21);
L_7cee64:
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
L_7cee68:
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
L_7cee6c:
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
L_7cee70:
    { uint64_t _tgt = r2;
      if (_tgt >= g_recomp_game_base + 0x7cedf8ULL && _tgt < g_recomp_game_base + 0x7cee74ULL) {
          switch (_tgt - (g_recomp_game_base + 0x7cedf8ULL)) {
              case 0x0: goto L_7cedf8;
              case 0x4: goto L_7cedfc;
              case 0x8: goto L_7cee00;
              case 0xc: goto L_7cee04;
              case 0x10: goto L_7cee08;
              case 0x14: goto L_7cee0c;
              case 0x18: goto L_7cee10;
              case 0x1c: goto L_7cee14;
              case 0x20: goto L_7cee18;
              case 0x24: goto L_7cee1c;
              case 0x28: goto L_7cee20;
              case 0x2c: goto L_7cee24;
              case 0x30: goto L_7cee28;
              case 0x34: goto L_7cee2c;
              case 0x38: goto L_7cee30;
              case 0x3c: goto L_7cee34;
              case 0x40: goto L_7cee38;
              case 0x44: goto L_7cee3c;
              case 0x48: goto L_7cee40;
              case 0x4c: goto L_7cee44;
              case 0x50: goto L_7cee48;
              case 0x54: goto L_7cee4c;
              case 0x58: goto L_7cee50;
              case 0x5c: goto L_7cee54;
              case 0x60: goto L_7cee58;
              case 0x64: goto L_7cee5c;
              case 0x68: goto L_7cee60;
              case 0x6c: goto L_7cee64;
              case 0x70: goto L_7cee68;
              case 0x74: goto L_7cee6c;
              case 0x78: goto L_7cee70;
              default: break;
          }
      }
      ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->x[9] = r9; ctx->x[10] = r10; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; recomp_dispatch(ctx, _tgt); return; }
}

// _Z16OS_SetSplashTextRKNSt6__ndk112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE @ 0x7cee74 (124 bytes)
A64_RECOMP_FN void recomp_g_7cee74(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r8 = ctx->x[8], r9 = ctx->x[9], r10 = ctx->x[10], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
L_7cee74:
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
L_7cee78:
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r21); }
L_7cee7c:
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
L_7cee80:
    r29 = ((r_sp + 0x0ULL));
L_7cee84:
    r19 = (r0);
L_7cee88:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f4a8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7cee8c:
    { uint64_t _a = (r19 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
L_7cee90:
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
L_7cee94:
    r20 = (r0);
L_7cee98:
    { uint64_t _a = (r19 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
L_7cee9c:
    (void)(fl.logic32(((uint32_t)r8 & 0x1U)));
L_7ceea0:
    { uint64_t _a = (r9 + 0x538ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_7ceea4:
    r1 = (fl.cond(1) ? (r10) : ((r19 + 1ULL)));
L_7ceea8:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7ceeac:
    r8 = (g_recomp_game_base + 0xd19000ULL);
L_7ceeb0:
    r21 = (r0);
L_7ceeb4:
    { uint64_t _a = (r8 + 0x130ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_7ceeb8:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7d25f8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7ceebc:
    r1 = (r0);
L_7ceec0:
    r0 = (r20);
L_7ceec4:
    r2 = (r19);
L_7ceec8:
    r3 = (r21);
L_7ceecc:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7cfaf8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7ceed0:
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_7ceed4:
    r0 = (r20);
L_7ceed8:
    { uint64_t _a = (r8 + 0xb8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r2 = (_v); }
L_7ceedc:
    r1 = (r21);
L_7ceee0:
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
L_7ceee4:
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
L_7ceee8:
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
L_7ceeec:
    { uint64_t _tgt = r2;
      if (_tgt >= g_recomp_game_base + 0x7cee74ULL && _tgt < g_recomp_game_base + 0x7ceef0ULL) {
          switch (_tgt - (g_recomp_game_base + 0x7cee74ULL)) {
              case 0x0: goto L_7cee74;
              case 0x4: goto L_7cee78;
              case 0x8: goto L_7cee7c;
              case 0xc: goto L_7cee80;
              case 0x10: goto L_7cee84;
              case 0x14: goto L_7cee88;
              case 0x18: goto L_7cee8c;
              case 0x1c: goto L_7cee90;
              case 0x20: goto L_7cee94;
              case 0x24: goto L_7cee98;
              case 0x28: goto L_7cee9c;
              case 0x2c: goto L_7ceea0;
              case 0x30: goto L_7ceea4;
              case 0x34: goto L_7ceea8;
              case 0x38: goto L_7ceeac;
              case 0x3c: goto L_7ceeb0;
              case 0x40: goto L_7ceeb4;
              case 0x44: goto L_7ceeb8;
              case 0x48: goto L_7ceebc;
              case 0x4c: goto L_7ceec0;
              case 0x50: goto L_7ceec4;
              case 0x54: goto L_7ceec8;
              case 0x58: goto L_7ceecc;
              case 0x5c: goto L_7ceed0;
              case 0x60: goto L_7ceed4;
              case 0x64: goto L_7ceed8;
              case 0x68: goto L_7ceedc;
              case 0x6c: goto L_7ceee0;
              case 0x70: goto L_7ceee4;
              case 0x74: goto L_7ceee8;
              case 0x78: goto L_7ceeec;
              default: break;
          }
      }
      ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->x[9] = r9; ctx->x[10] = r10; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; recomp_dispatch(ctx, _tgt); return; }
}

// _Z27OS_FileSetAsyncReadMultiplei @ 0x7cfc30 (16 bytes)
A64_RECOMP_FN void recomp_g_7cfc30(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8;
    r8 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0xbe0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r0); }
    return;
}

// _Z11OS_FileOpen14OSFileDataAreaPPvPKc16OSFileAccessType @ 0x7d0040 (588 bytes)
A64_RECOMP_FN void recomp_g_7d0040(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r8, r9, r10 = ctx->x[10], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1];
    r_sp = ((r_sp - 0x60ULL));
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (80LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x20ULL));
    r24 = (r_tp);
    r21 = (uint64_t)(uint32_t)((uint32_t)r3);
    r22 = (r2);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r3 - 0x1U));
    { uint64_t _a = (r24 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    r19 = (r1);
    (void)(fl.subs32((uint32_t)r0, 0x1U));
    r0 = (uint64_t)(uint32_t)(0x38U);
    if (fl.cond(1)) { fl.subs32((uint32_t)r8, 2U); } else { fl.set_nzcv4(0); }
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r9); }
    r23 = (uint64_t)(uint32_t)(fl.cond(2) ? (0U) : ((0U + 1U)));
    r0 = a64_raw_new(r0);
    v0.u128 = 0; v0.u64[0] = 0ULL;
    v1.u64[0] = 0x00000000ffffffffULL; v1.u64[1] = 0ULL;
    r20 = (r0);
    { uint64_t _a = (r0 + 0x18ULL); a64_st<uint64_t>(_a, 0ULL); }
    r8 = ((r_sp + 0x0ULL));
    r1 = (uint64_t)(uint32_t)(((uint32_t)r23 ^ 0x1U));
    { uint64_t _a = (r0 + 0x28ULL); a64_st<uint64_t>(_a, 0ULL); }
    r2 = (uint64_t)(uint32_t)((uint32_t)r23);
    r3 = (uint64_t)(uint32_t)((uint32_t)r23);
    v0.u64[1] = v0.u64[0];
    { uint64_t _a = (r0 + 0x10ULL); a64_st<uint16_t>(_a, (uint16_t)0U); }
    { uint64_t _a = (r0 + 0x30ULL); a64_st<uint64_t>(_a, v1.u64[0]); }
    { uint64_t _a = (r0 + 0x0ULL); a64_st<__uint128_t>(_a, v0.u128); }
    r0 = (r22);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_7cfcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0]; v1 = ctx->v[1];
    if (((int32_t)((uint32_t)r21) > (int32_t)(0x1U))) goto L_7d0100;
    if ((uint32_t)r21 == 0) goto L_7d0110;
    if (((uint32_t)((uint32_t)r21) != (uint32_t)(0x1U))) goto L_7d01cc;
    { uint64_t _a = (r_sp + 0x0ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    r1 = (g_recomp_game_base + 0x242000ULL);
    r1 = ((r1 + 0xd71ULL));
    { bool _fc = (((uint32_t)((uint32_t)r8) & (uint32_t)(0x1U)) != 0); r8 = ((r_sp + 0x0ULL)); r0 = (_fc ? (r9) : ((r8 + 1ULL))); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_call_got(ctx, g_recomp_game_base, 0x8483e0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0]; v1 = ctx->v[1];
    { uint64_t _a = (r20 + 0x8ULL); a64_st<uint64_t>(_a, r0); }
    goto L_7d01cc;
L_7d0100:
    if (((uint32_t)((uint32_t)r21) == (uint32_t)(0x2U))) goto L_7d0178;
    if (((uint32_t)((uint32_t)r21) != (uint32_t)(0x3U))) goto L_7d01cc;
L_7d0110:
    { uint64_t _a = (r_sp + 0x0ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { bool _fc = (((uint32_t)((uint32_t)r8) & (uint32_t)(0x1U)) != 0); r8 = ((r_sp + 0x0ULL)); r0 = (_fc ? (r9) : ((r8 + 1ULL))); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_7d624c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0]; v1 = ctx->v[1];
    { bool _fc = ((uint32_t)((uint32_t)r21) != (uint32_t)(0x3U)); { uint64_t _a = (r20 + 0x0ULL); a64_st<uint64_t>(_a, r0); } if (_fc) goto L_7d01d0; }
    if (r0 == 0) goto L_7d01d4;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_7d62d4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0]; v1 = ctx->v[1];
    if ((uint32_t)r0 != 0) goto L_7d01cc;
    r21 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r21 + 0xbe8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = (r21 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_7d51ec(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0]; v1 = ctx->v[1];
    r8 = (g_recomp_game_base + 0x83e000ULL);
    r9 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r8 + 0xbf0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r21 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r20 + 0x10ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r9); }
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint64_t>(_a, r20); }
    { uint64_t _a = (r20 + 0x28ULL); a64_st<uint64_t>(_a, r10); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_7d51f0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0]; v1 = ctx->v[1];
    goto L_7d01cc;
L_7d0178:
    { uint64_t _a = (r_sp + 0x0ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    r21 = ((r_sp + 0x0ULL));
    r1 = (g_recomp_game_base + 0x253000ULL);
    r1 = ((r1 + 0x162ULL));
    r0 = ((((uint32_t)((uint32_t)r8) & (uint32_t)(0x1U)) != 0) ? (r9) : ((r21 + 1ULL)));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_call_got(ctx, g_recomp_game_base, 0x8483e0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0]; v1 = ctx->v[1];
    { uint64_t _a = (r20 + 0x8ULL); a64_st<uint64_t>(_a, r0); }
    if (r0 != 0) goto L_7d01cc;
    { uint64_t _a = (r_sp + 0x0ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    r10 = ((r21 | 0x1ULL));
    r1 = (g_recomp_game_base + 0x24e000ULL);
    r1 = ((r1 + 0x89aULL));
    r0 = ((((uint32_t)((uint32_t)r8) & (uint32_t)(0x1U)) == 0) ? (r10) : (r9));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_call_got(ctx, g_recomp_game_base, 0x8483e0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0]; v1 = ctx->v[1];
    r8 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r20 + 0x8ULL); a64_st<uint64_t>(_a, r0); }
    { uint64_t _a = (r20 + 0x11ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r8); }
L_7d01cc:
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
L_7d01d0:
    if (r0 != 0) goto L_7d01dc;
L_7d01d4:
    { uint64_t _a = (r20 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    if (r8 == 0) goto L_7d0228;
L_7d01dc:
    r21 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint64_t>(_a, r20); }
    { uint64_t _a = (r_sp + 0x0ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (!(((r8 >> 0) & 1ULL))) goto L_7d01fc;
L_7d01ec:
    { uint64_t _a = (r_sp + 0x0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    r1 = ((r8 & 0xfffffffffffffffeULL));
    a64_raw_free(r0);
L_7d01fc:
    { uint64_t _a = (r24 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_7d0288;
    r0 = (uint64_t)(uint32_t)((uint32_t)r21);
    { uint64_t _a = (r_sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x60ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; return;
L_7d0228:
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint64_t>(_a, 0ULL); }
    if (r20 == 0) goto L_7d0244;
    r0 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_7d028c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0]; v1 = ctx->v[1];
    r0 = (r20);
    r1 = (uint64_t)(uint32_t)(0x38U);
    a64_raw_free(r0);
L_7d0244:
    r21 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r_sp + 0x0ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((r8 >> 0) & 1ULL)) goto L_7d01ec;
    goto L_7d01fc;
    { uint64_t _a = (r_sp + 0x0ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r19 = (r0);
    if (!(((r8 >> 0) & 1ULL))) goto L_7d0270;
    { uint64_t _a = (r_sp + 0x0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    r1 = ((r8 & 0xfffffffffffffffeULL));
    a64_raw_free(r0);
L_7d0270:
    { uint64_t _a = (r24 + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_7d0288;
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_7f0b18(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0]; v1 = ctx->v[1];
L_7d0288:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0]; v1 = ctx->v[1];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1;
}

// _Z16OS_FileSubHandlePvii @ 0x7d0348 (60 bytes)
A64_RECOMP_FN void recomp_g_7d0348(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8 = ctx->x[8], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (uint64_t)(uint32_t)((uint32_t)r2);
    r20 = (uint64_t)(uint32_t)((uint32_t)r1);
    r21 = (r0);
    ctx->sp = r_sp; ctx->x[8] = r8; recomp_g_7d0384(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { uint64_t _a = (r21 + 0x34ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 + (uint32_t)r20));
    { uint64_t _a = (r21 + (48LL)); a64_st<uint32_t>(_a, (uint32_t)r19); a64_st<uint32_t>(_a + 4, (uint32_t)r8); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z18OS_FileSetPositionPvi @ 0x7d0384 (152 bytes)
A64_RECOMP_FN void recomp_g_7d0384(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r9 = ctx->x[9], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-16LL)); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (r0);
    { uint64_t _a = (r0 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    if (r0 == 0) goto L_7d03b0;
    r1 = ((uint64_t)(int64_t)(int32_t)r1);
    r2 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f538ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    if ((uint32_t)r0 != 0) goto L_7d0410;
L_7d03a8:
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (16LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7d03b0:
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    if (r0 == 0) goto L_7d0410;
    { uint64_t _a = (r8 + 0x10ULL); uint32_t _v = a64_ld<uint8_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r9) != (uint32_t)(0x1U))) goto L_7d03d0;
    r0 = (r8);
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (16LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->x[9] = r9; ctx->x[29] = r29; ctx->x[30] = r30; recomp_g_7d07e0(ctx); return;
L_7d03d0:
    { uint64_t _a = (r8 + 0x30ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((r9 >> 31) & 1ULL)) goto L_7d0400;
    { uint64_t _a = (r8 + 0x34ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r2 = (uint64_t)(uint32_t)(0U);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 + (uint32_t)r1));
    r1 = ((uint64_t)(int64_t)(int32_t)r8);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7d63c8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r8 = (uint64_t)(uint32_t)(0x3U);
    r0 = (uint64_t)(uint32_t)(((uint64_t)(r0) == (uint64_t)(0x0ULL)) ? (0U) : ((uint32_t)r8));
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (16LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7d0400:
    r2 = (uint64_t)(uint32_t)(0U);
    r1 = ((uint64_t)(int64_t)(int32_t)r1);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7d63c8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    if (r0 == 0) goto L_7d03a8;
L_7d0410:
    r0 = (uint64_t)(uint32_t)(0x3U);
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (16LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z12OS_FileClosePv @ 0x7d041c (156 bytes)
A64_RECOMP_FN void recomp_g_7d041c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r8 = ctx->x[8], r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    if (r0 == 0) goto L_7d0480;
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    { uint64_t _a = (r0 + 0x10ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r19 = (r0);
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U))) goto L_7d0470;
    r20 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r20 + 0xbe8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r20 = (_v); }
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7d51ec(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r19 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    if (r0 == 0) goto L_7d0468;
    { uint64_t _a = (r19 + 0x20ULL); int64_t _v = a64_ld<int32_t>(_a); r2 = ((uint64_t)_v); }
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r3 = (_v); }
    r1 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7d640c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r19 + 0x18ULL); a64_st<uint64_t>(_a, 0ULL); }
L_7d0468:
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7d51f0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7d0470:
    { uint64_t _a = (r19 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    if (r0 == 0) goto L_7d0488;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x848408ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    goto L_7d0494;
L_7d0480:
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7d0488:
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    if (r0 == 0) goto L_7d0494;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7d62e4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7d0494:
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7d028c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x38U);
    a64_raw_free(r0);
    r0 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z11OS_FileReadPvS_i @ 0x7d04b8 (328 bytes)
A64_RECOMP_FN void recomp_g_7d04b8(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r8 = ctx->x[8], r9 = ctx->x[9], r10 = ctx->x[10], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r29 = ctx->x[29], r30 = ctx->x[30];
    if ((uint32_t)r2 == 0) goto L_7d0530;
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    { uint64_t _a = (r0 + 0x10ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r20 = (uint64_t)(uint32_t)((uint32_t)r2);
    r21 = (r1);
    r19 = (r0);
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U))) goto L_7d0538;
    { uint64_t _a = (r19 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    if (r8 == 0) goto L_7d0520;
    r22 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r22 + 0xbe8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r22 = (_v); }
    { uint64_t _a = (r22 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7d51ec(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r19 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    if (r0 == 0) goto L_7d0518;
    { uint64_t _a = (r19 + 0x20ULL); int64_t _v = a64_ld<int32_t>(_a); r2 = ((uint64_t)_v); }
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r3 = (_v); }
    r1 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7d640c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r19 + 0x18ULL); a64_st<uint64_t>(_a, 0ULL); }
L_7d0518:
    { uint64_t _a = (r22 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7d51f0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7d0520:
    r0 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = (r19 + 0x18ULL); a64_st<uint64_t>(_a, r21); }
    { uint64_t _a = (r19 + 0x20ULL); a64_st<uint32_t>(_a, (uint32_t)r20); }
    goto L_7d05e8;
L_7d0530:
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7d0538:
    { uint64_t _a = (r19 + 0x30ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((r8 >> 31) & 1ULL)) goto L_7d057c;
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7d63f4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r19 + (48LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r8 = (uint64_t)(uint32_t)(_v1); r9 = (uint64_t)(uint32_t)(_v2); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r0 - (uint32_t)r9));
    r10 = (uint64_t)(uint32_t)(((uint32_t)r9 + (uint32_t)r20));
    if (((int32_t)((uint32_t)r10) <= (int32_t)((uint32_t)r8))) goto L_7d057c;
    r2 = (uint64_t)(uint32_t)(((uint32_t)r8 - (uint32_t)r9));
    if (((int32_t)((uint32_t)r2) < (int32_t)(0x1U))) goto L_7d05e4;
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r3 = (_v); }
    r0 = (r21);
    r1 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7d640c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    goto L_7d05e4;
L_7d057c:
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r3 = (_v); }
    if (r3 == 0) goto L_7d05a4;
    r2 = ((uint64_t)(int64_t)(int32_t)r20);
    r0 = (r21);
    r1 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7d640c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    if (((uint32_t)((uint32_t)r20) != (uint32_t)((uint32_t)r0))) goto L_7d05c4;
L_7d059c:
    r0 = (uint64_t)(uint32_t)(0U);
    goto L_7d05e8;
L_7d05a4:
    r8 = (uint64_t)(uint32_t)((uint32_t)r20);
    { uint64_t _a = (r19 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r3 = (_v); }
    r0 = (r21);
    r2 = ((uint64_t)(int64_t)(int32_t)r8);
    r1 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f028ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    if (((uint32_t)((uint32_t)r20) == (uint32_t)((uint32_t)r0))) goto L_7d059c;
L_7d05c4:
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    if (r0 == 0) goto L_7d05d4;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7d6424(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    if ((uint32_t)r0 != 0) goto L_7d05e4;
L_7d05d4:
    { uint64_t _a = (r19 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    if (r0 == 0) goto L_7d05f8;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f568ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    if ((uint32_t)r0 == 0) goto L_7d05f8;
L_7d05e4:
    r0 = (uint64_t)(uint32_t)(0x2U);
L_7d05e8:
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7d05f8:
    r0 = (uint64_t)(uint32_t)(0x3U);
    goto L_7d05e8;
}

// _Z12OS_FileWritePvPKvi @ 0x7d0600 (68 bytes)
A64_RECOMP_FN void recomp_g_7d0600(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3, r8 = ctx->x[8], r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (uint64_t)(uint32_t)((uint32_t)r2);
    { uint64_t _a = (r0 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r3 = (_v); }
    r20 = (r0);
    r2 = ((uint64_t)(int64_t)(int32_t)r19);
    r0 = (r1);
    r1 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x8483e8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r8 = (uint64_t)(uint32_t)(0x3U);
    r0 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r19) == (uint32_t)((uint32_t)r0)) ? (0U) : ((uint32_t)r8));
    { uint64_t _a = (r20 + 0x11ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z13OS_FileDelete14OSFileDataAreaPKc @ 0x7d0644 (168 bytes)
A64_RECOMP_FN void recomp_g_7d0644(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r8, r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0x50ULL));
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x30ULL); a64_st_raw<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x20ULL));
    r20 = (r_tp);
    r19 = (uint64_t)(uint32_t)(0x3U);
    { uint64_t _a = (r20 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { bool _fc = ((uint32_t)((uint32_t)r0) != (uint32_t)(0x1U)); { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); } if (_fc) goto L_7d06c0; }
    r8 = ((r_sp + 0x0ULL));
    r0 = (r1);
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0U);
    r3 = (uint64_t)(uint32_t)(0x1U);
    r21 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7cfcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r_sp + 0x0ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    r0 = ((((uint32_t)((uint32_t)r8) & (uint32_t)(0x1U)) != 0) ? (r9) : ((r21 + 1ULL)));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f570ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r_sp + 0x0ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r19 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r0) == (uint32_t)(0x0U)) ? (0U) : ((uint32_t)r19));
    if (!(((r8 >> 0) & 1ULL))) goto L_7d06c0;
    { uint64_t _a = (r_sp + 0x0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    r1 = ((r8 & 0xfffffffffffffffeULL));
    a64_raw_free(r0);
L_7d06c0:
    { uint64_t _a = (r20 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_7d06e8;
    r0 = (uint64_t)(uint32_t)((uint32_t)r19);
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x30ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x50ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7d06e8:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _Z11OS_FileSizePv @ 0x7d06ec (244 bytes)
A64_RECOMP_FN void recomp_g_7d06ec(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r8 = ctx->x[8], r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (r0);
    { uint64_t _a = (r0 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    if (r0 == 0) goto L_7d0714;
    { uint64_t _a = (r19 + 0x11ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (!(((r8 >> 0) & 1ULL))) goto L_7d0774;
    r8 = (uint64_t)(uint32_t)(0U);
    goto L_7d07d0;
L_7d0714:
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    if (r0 == 0) goto L_7d07b8;
    { uint64_t _a = (r19 + 0x10ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U))) goto L_7d07c0;
    { uint64_t _a = (r19 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    if (r8 == 0) goto L_7d0768;
    r20 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r20 + 0xbe8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r20 = (_v); }
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7d51ec(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r19 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    if (r0 == 0) goto L_7d075c;
    { uint64_t _a = (r19 + 0x20ULL); int64_t _v = a64_ld<int32_t>(_a); r2 = ((uint64_t)_v); }
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r3 = (_v); }
    r1 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7d640c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r19 + 0x18ULL); a64_st<uint64_t>(_a, 0ULL); }
L_7d075c:
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7d51f0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
L_7d0768:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7d6350(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r8 = (r0);
    goto L_7d07d0;
L_7d0774:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f580ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r19 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r20 = (r0);
    r1 = (0ULL);
    r2 = (uint64_t)(uint32_t)(0x2U);
    r0 = (r8);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f538ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r19 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f580ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r19 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r1 = ((uint64_t)(int64_t)(int32_t)r20);
    r19 = (r0);
    r2 = (uint64_t)(uint32_t)(0U);
    r0 = (r8);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f538ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r8 = (uint64_t)(uint32_t)((uint32_t)r19);
    goto L_7d07d0;
L_7d07b8:
    r8 = (uint64_t)(uint32_t)(0xffffffffU);
    goto L_7d07d0;
L_7d07c0:
    { uint64_t _a = (r19 + 0x30ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (!(((r8 >> 31) & 1ULL))) goto L_7d07d0;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7d6350(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r8 = (uint64_t)(uint32_t)((uint32_t)r0);
L_7d07d0:
    r0 = (uint64_t)(uint32_t)((uint32_t)r8);
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z18OS_FileGetPositionPv @ 0x7d0870 (68 bytes)
A64_RECOMP_FN void recomp_g_7d0870(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r8 = ctx->x[8], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (r0);
    { uint64_t _a = (r0 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    if (r0 == 0) goto L_7d0890;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f580ULL); r0 = ctx->x[0];
    goto L_7d08a8;
L_7d0890:
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_7d63f4(ctx); r0 = ctx->x[0];
    { uint64_t _a = (r19 + 0x30ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((r8 >> 31) & 1ULL)) goto L_7d08a8;
    { uint64_t _a = (r19 + 0x34ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r0 = (uint64_t)(uint32_t)(((uint32_t)r0 - (uint32_t)r8));
L_7d08a8:
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z15OS_FileGetStatePv @ 0x7d08b4 (40 bytes)
A64_RECOMP_FN void recomp_g_7d08b4(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8;
    { uint64_t _a = (r0 + 0x10ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U))) goto L_7d08d4;
    { uint64_t _a = (r0 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r8 = (uint64_t)(uint32_t)(((uint64_t)(r8) == (uint64_t)(0x0ULL)) ? (0U) : ((0U + 1U)));
    r0 = (uint64_t)(uint32_t)(((uint32_t)r8 << 2));
    ctx->x[0] = r0; return;
L_7d08d4:
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->x[0] = r0; return;
}

// _Z12OS_FileFlushPv @ 0x7d08dc (96 bytes)
A64_RECOMP_FN void recomp_g_7d08dc(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r8, r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r0 + 0x10ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U))) goto L_7d0934;
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r20 = (g_recomp_game_base + 0x83e000ULL);
    r19 = (r0);
    { uint64_t _a = (r20 + 0xbe8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r20 = (_v); }
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7d51ec(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r19 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    if (r0 == 0) goto L_7d0924;
    { uint64_t _a = (r19 + 0x20ULL); int64_t _v = a64_ld<int32_t>(_a); r2 = ((uint64_t)_v); }
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r3 = (_v); }
    r1 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7d640c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r19 + 0x18ULL); a64_st<uint64_t>(_a, 0ULL); }
L_7d0924:
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7d51f0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
L_7d0934:
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z13OS_FileRename14OSFileDataAreaPKcS1_b @ 0x7d093c (292 bytes)
A64_RECOMP_FN void recomp_g_7d093c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3, r8, r9 = ctx->x[9], r10 = ctx->x[10], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0x70ULL));
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (80LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (96LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x40ULL));
    r21 = (r_tp);
    r19 = (r2);
    r2 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = (r21 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { bool _fc = ((uint32_t)((uint32_t)r0) != (uint32_t)(0x0U)); r0 = (r1); r20 = (uint64_t)(uint32_t)(_fc ? (0U) : ((0U + 1U))); }
    r1 = (uint64_t)(uint32_t)(0U);
    r22 = ((r_sp + 0x20ULL));
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); }
    r8 = ((r_sp + 0x20ULL));
    r3 = (uint64_t)(uint32_t)((uint32_t)r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7cfcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r8 = ((r_sp + 0x8ULL));
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0x1U);
    r3 = (uint64_t)(uint32_t)((uint32_t)r20);
    r19 = ((r_sp + 0x8ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7cfcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r_sp + 0x20ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r_sp + 0x30ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r_sp + 0x8ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    { bool _fc = (((uint32_t)((uint32_t)r8) & (uint32_t)(0x1U)) != 0); { uint64_t _a = (r_sp + 0x18ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); } r0 = (_fc ? (r9) : ((r22 + 1ULL))); }
    r1 = ((((uint32_t)((uint32_t)r10) & (uint32_t)(0x1U)) != 0) ? (r8) : ((r19 + 1ULL)));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f588ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r_sp + 0x8ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r19 = (uint64_t)(uint32_t)((uint32_t)r0);
    if (!(((r8 >> 0) & 1ULL))) goto L_7d09e0;
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x18ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    r1 = ((r8 & 0xfffffffffffffffeULL));
    a64_raw_free(r0);
L_7d09e0:
    { uint64_t _a = (r_sp + 0x20ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (!(((r8 >> 0) & 1ULL))) goto L_7d09f8;
    { uint64_t _a = (r_sp + 0x20ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x30ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    r1 = ((r8 & 0xfffffffffffffffeULL));
    a64_raw_free(r0);
L_7d09f8:
    { uint64_t _a = (r21 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { bool _fc = ((uint32_t)((uint32_t)r19) == (uint32_t)(0x0U)); r10 = (uint64_t)(uint32_t)(0x3U); r0 = (uint64_t)(uint32_t)(_fc ? (0U) : ((uint32_t)r10)); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_7d0a5c;
    { uint64_t _a = (r_sp + (96LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x70ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[29] = r29; ctx->x[30] = r30; return;
    { uint64_t _a = (r_sp + 0x20ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r19 = (r0);
    if (!(((r8 >> 0) & 1ULL))) goto L_7d0a44;
    { uint64_t _a = (r_sp + 0x20ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x30ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    r1 = ((r8 & 0xfffffffffffffffeULL));
    a64_raw_free(r0);
L_7d0a44:
    { uint64_t _a = (r21 + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_7d0a5c;
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7f0b18(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7d0a5c:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _Z14OS_FileGetDate14OSFileDataAreaPKc @ 0x7d0a60 (188 bytes)
A64_RECOMP_FN void recomp_g_7d0a60(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2, r3, r8, r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0];
    r_sp = ((r_sp - 0xd0ULL));
    { uint64_t _a = (r_sp + (160LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0xb0ULL); a64_st_raw<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + (192LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0xa0ULL));
    r20 = (r_tp);
    r2 = (uint64_t)(uint32_t)(0U);
    r19 = ((r29 - 0x20ULL));
    { uint64_t _a = (r20 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { bool _fc = ((uint32_t)((uint32_t)r0) != (uint32_t)(0x0U)); r0 = (r1); r3 = (uint64_t)(uint32_t)(_fc ? (0U) : ((0U + 1U))); }
    r1 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); }
    r8 = ((r29 - 0x20ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7cfcb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0];
    v0.u64[0] = 0x0000000000000000ULL; v0.u64[1] = 0x0000000000000000ULL;
    { uint64_t _a = (r29 + (-32LL)); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r29 + (-16LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    r1 = ((r_sp + 0x0ULL));
    r0 = ((((uint32_t)((uint32_t)r8) & (uint32_t)(0x1U)) != 0) ? (r9) : ((r19 + 1ULL)));
    { uint64_t _a = (r_sp + (0LL)); a64_st_raw<__uint128_t>(_a, v0.u128); a64_st_raw<__uint128_t>(_a + 16, v0.u128); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<__uint128_t>(_a, v0.u128); a64_st_raw<__uint128_t>(_a + 16, v0.u128); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<__uint128_t>(_a, v0.u128); a64_st_raw<__uint128_t>(_a + 16, v0.u128); }
    { uint64_t _a = (r_sp + (96LL)); a64_st_raw<__uint128_t>(_a, v0.u128); a64_st_raw<__uint128_t>(_a + 16, v0.u128); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84f590ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0];
    { uint64_t _a = (r29 + (-32LL)); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r_sp + 0x58ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    r19 = (uint64_t)(uint32_t)((uint32_t)r0);
    if (!(((r8 >> 0) & 1ULL))) goto L_7d0aec;
    { uint64_t _a = (r29 + (-32LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-16LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    r1 = ((r8 & 0xfffffffffffffffeULL));
    a64_raw_free(r0);
L_7d0aec:
    { uint64_t _a = (r20 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    r0 = (((uint32_t)((uint32_t)r19) == (uint32_t)(0x0U)) ? (r21) : (0ULL));
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_7d0b18;
    { uint64_t _a = (r_sp + (192LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0xb0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = (r_sp + (160LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0xd0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; return;
L_7d0b18:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0;
}

// _Z21OS_GamepadIsConnectedjP13OSGamepadType @ 0x7d16d4 (96 bytes)
A64_RECOMP_FN void recomp_g_7d16d4(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8 = ctx->x[8], r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (uint64_t)(uint32_t)((uint32_t)r0);
    if (r1 == 0) goto L_7d16ec;
    { uint64_t _a = (r1 + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
L_7d16ec:
    if (((uint32_t)((uint32_t)r19) > (uint32_t)(0x3U))) goto L_7d1720;
    r20 = (g_recomp_game_base + 0xd19000ULL);
    r20 = ((r20 + 0x188ULL));
    r0 = (r20);
    r0 = a64_raw_mutex_lock(r0);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r19 << 6));
    r0 = (r20);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 - ((uint32_t)((uint32_t)r19) << 3)));
    r8 = ((r20 + r8));
    { uint64_t _a = (r8 + 0x2cULL); uint32_t _v = a64_ld<uint8_t>(_a); r19 = (uint64_t)(uint32_t)(_v); }
    r0 = a64_raw_mutex_unlock(r0);
    goto L_7d1724;
L_7d1720:
    r19 = (uint64_t)(uint32_t)(0U);
L_7d1724:
    r0 = (uint64_t)(uint32_t)(((uint32_t)r19 & 0x1U));
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z16OS_GamepadButtonjj @ 0x7d1734 (128 bytes)
A64_RECOMP_FN void recomp_g_7d1734(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8 = ctx->x[8], r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    if (((uint32_t)((uint32_t)r0) > (uint32_t)(0x3U))) goto L_7d179c;
    r21 = (g_recomp_game_base + 0xd19000ULL);
    r21 = ((r21 + 0x188ULL));
    r20 = (uint64_t)(uint32_t)((uint32_t)r0);
    r0 = (r21);
    r19 = (uint64_t)(uint32_t)((uint32_t)r1);
    r0 = a64_raw_mutex_lock(r0);
    { bool _fc = ((uint32_t)((uint32_t)r19) > (uint32_t)(0xfU)); r22 = (uint64_t)(uint32_t)(0U); if (_fc) goto L_7d178c; }
    r8 = (uint64_t)(uint32_t)(0x38U);
    r8 = ((r21 + ((uint64_t)(uint32_t)r20 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r8 + 0x2cULL); uint32_t _v = a64_ld<uint8_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (!(((r9 >> 0) & 1ULL))) goto L_7d178c;
    r8 = ((r8 + 0x28ULL));
    r8 = ((r8 + (uint64_t)(uint32_t)r19));
    { uint64_t _a = (r8 + 0x28ULL); uint32_t _v = a64_ld<uint8_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_7d178c:
    r0 = (g_recomp_game_base + 0xd19000ULL);
    r0 = ((r0 + 0x188ULL));
    r0 = a64_raw_mutex_unlock(r0);
    goto L_7d17a0;
L_7d179c:
    r22 = (uint64_t)(uint32_t)(0U);
L_7d17a0:
    r0 = (uint64_t)(uint32_t)(((uint32_t)r22 & 0x1U));
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z14OS_GamepadAxisjj @ 0x7d17b4 (172 bytes)
A64_RECOMP_FN void recomp_g_7d17b4(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8 = ctx->x[8], r9 = ctx->x[9], r10 = ctx->x[10], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v8 = ctx->v[8];
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, v8.u64[0]); r_sp = (r_sp + (-48LL)); }
    { uint64_t _a = (r_sp + (8LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x18ULL); a64_st_raw<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x8ULL));
    v8.u64[0] = 0x0000000000000000ULL; v8.u64[1] = 0ULL;
    if (((uint32_t)((uint32_t)r0) > (uint32_t)(0x3U))) goto L_7d1824;
    r21 = (g_recomp_game_base + 0xd19000ULL);
    r21 = ((r21 + 0x188ULL));
    r19 = (uint64_t)(uint32_t)((uint32_t)r0);
    r0 = (r21);
    r20 = (uint64_t)(uint32_t)((uint32_t)r1);
    r0 = a64_raw_mutex_lock(r0);
    { uint32_t _fa = ((uint32_t)r20); uint32_t _fb = (0x40U); r8 = (uint64_t)(uint32_t)((_fa - _fb)); if (((int32_t)(_fa) < (int32_t)(_fb))) goto L_7d1818; }
    r9 = (uint64_t)(uint32_t)(0x38U);
    r9 = ((r21 + ((uint64_t)(uint32_t)r19 * (uint64_t)(uint32_t)r9)));
    { uint64_t _a = (r9 + 0x2cULL); uint32_t _v = a64_ld<uint8_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    if (!(((r10 >> 0) & 1ULL))) goto L_7d1818;
    if (((uint32_t)((uint32_t)r8) >= (uint32_t)(0x6U))) goto L_7d183c;
    r9 = ((r9 + 0x28ULL));
    r8 = ((r9 + ((uint64_t)(uint32_t)r8 << 2)));
    { uint64_t _a = (r8 + 0x10ULL); A64VReg _v = a64_ld_v32(_a); v8 = _v; }
L_7d1818:
    r0 = (g_recomp_game_base + 0xd19000ULL);
    r0 = ((r0 + 0x188ULL));
    r0 = a64_raw_mutex_unlock(r0);
L_7d1824:
    { uint32_t _u = v8.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x18ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = (r_sp + (8LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    { uint64_t _a = r_sp; A64VReg _v = a64_ld_v64_raw(_a); r_sp = (r_sp + (48LL)); v8 = _v; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[8] = v8; return;
L_7d183c:
    r0 = (g_recomp_game_base + 0x251000ULL);
    r0 = ((r0 + 0xfd3ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7d1924(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r19 = (r0);
    r0 = (g_recomp_game_base + 0xd19000ULL);
    r0 = ((r0 + 0x188ULL));
    r0 = a64_raw_mutex_unlock(r0);
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7f0b18(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[8] = v8;
}

// _Z18OS_GamepadTouchpadjjPfS_ @ 0x7d1860 (8 bytes)
A64_RECOMP_FN void recomp_g_7d1860(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0;
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->x[0] = r0; return;
}

// _Z23OS_GamepadAccelerometerPfS_S_ @ 0x7d1868 (116 bytes)
A64_RECOMP_FN void recomp_g_7d1868(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0];
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    if (r0 == 0) goto L_7d18cc;
    r20 = (r1);
    if (r1 == 0) goto L_7d18cc;
    r19 = (r2);
    if (r2 == 0) goto L_7d18cc;
    r22 = (g_recomp_game_base + 0xd19000ULL);
    r22 = ((r22 + 0x2a8ULL));
    r21 = (r0);
    r0 = (r22);
    r0 = a64_raw_mutex_lock(r0);
    { uint64_t _a = (r22 + 0x28ULL); A64VReg _v = a64_ld_v32_raw(_a); v0 = _v; }
    r0 = (r22);
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    { uint64_t _a = (r22 + 0x2cULL); A64VReg _v = a64_ld_v32_raw(_a); v0 = _v; }
    { uint64_t _a = (r20 + 0x0ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    { uint64_t _a = (r22 + 0x30ULL); A64VReg _v = a64_ld_v32_raw(_a); v0 = _v; }
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
    r0 = a64_raw_mutex_unlock(r0); ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; return;
L_7d18cc:
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; return;
}

// _Z23OS_LanguageUserSelectedv @ 0x7d245c (92 bytes)
A64_RECOMP_FN void recomp_g_7d245c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0xd19000ULL);
    { uint64_t _a = (r8 + 0x2e0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f4a8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r20 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7d25f8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r1 = (r0);
    r0 = (r20);
    r2 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7d24b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r8 = (uint64_t)(uint32_t)(((uint32_t)r0 - 0x1U));
    if (((uint32_t)((uint32_t)r8) > (uint32_t)(0x8U))) goto L_7d24a8;
    r9 = (g_recomp_game_base + 0x271000ULL);
    r9 = ((r9 + 0xd24ULL));
    { uint64_t _a = (r9 + ((uint64_t)(uint32_t)r8 << 2)); uint32_t _v = a64_ld<uint32_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    goto L_7d24ac;
L_7d24a8:
    r0 = (uint64_t)(uint32_t)(0U);
L_7d24ac:
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z18OS_IsGameSuspendedv @ 0x7d262c (12 bytes)
A64_RECOMP_FN void recomp_g_7d262c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0, r8;
    r8 = (g_recomp_game_base + 0xd19000ULL);
    { uint64_t _a = (r8 + 0x2f1ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    ctx->x[0] = r0; return;
}

// _Z21OS_IsNetworkReachablev @ 0x7d2638 (20 bytes)
A64_RECOMP_FN void recomp_g_7d2638(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0, r8;
    r8 = (g_recomp_game_base + 0xd19000ULL);
    r8 = ((r8 + 0x2f4ULL));
    r8 = (uint64_t)(uint32_t)(a64_ldar<uint8_t>(r8));
    r0 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0x1U));
    ctx->x[0] = r0; return;
}

// _Z7OS_Quitv @ 0x7d2948 (48 bytes)
A64_RECOMP_FN void recomp_g_7d2948(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r1 = ctx->x[1], r2 = ctx->x[2], r8, r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0xd19000ULL);
    { uint64_t _a = (r8 + 0x300ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    ctx->sp = r_sp; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f4a8ULL); r1 = ctx->x[1]; r2 = ctx->x[2];
    r8 = (g_recomp_game_base + 0xd19000ULL);
    { uint64_t _a = (r8 + 0x2e8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r1 = (_v); }
    r2 = (r19);
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; recomp_g_7cfaf8(ctx); return;
}

// _Z12OS_MoviePlayPKcbbf @ 0x7d2a88 (120 bytes)
A64_RECOMP_FN void recomp_g_7d2a88(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r8 = ctx->x[8], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r29 = ctx->x[29], r30 = ctx->x[30];
L_7d2a88:
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
L_7d2a8c:
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
L_7d2a90:
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
L_7d2a94:
    r29 = ((r_sp + 0x0ULL));
L_7d2a98:
    r19 = (uint64_t)(uint32_t)((uint32_t)r1);
L_7d2a9c:
    r20 = (r0);
L_7d2aa0:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f4a8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
L_7d2aa4:
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_7d2aa8:
    r1 = (r20);
L_7d2aac:
    r21 = (r0);
L_7d2ab0:
    { uint64_t _a = (r8 + 0x538ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_7d2ab4:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
L_7d2ab8:
    r8 = (g_recomp_game_base + 0xd19000ULL);
L_7d2abc:
    r22 = (r0);
L_7d2ac0:
    { uint64_t _a = (r8 + 0x308ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
L_7d2ac4:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_7d25f8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
L_7d2ac8:
    r1 = (r0);
L_7d2acc:
    r4 = (uint64_t)(uint32_t)(((uint32_t)r19 & 0x1U));
L_7d2ad0:
    r0 = (r21);
L_7d2ad4:
    r2 = (r20);
L_7d2ad8:
    r3 = (r22);
L_7d2adc:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_7cfaf8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
L_7d2ae0:
    { uint64_t _a = (r21 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_7d2ae4:
    r0 = (r21);
L_7d2ae8:
    { uint64_t _a = (r8 + 0xb8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r2 = (_v); }
L_7d2aec:
    r1 = (r22);
L_7d2af0:
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
L_7d2af4:
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
L_7d2af8:
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
L_7d2afc:
    { uint64_t _tgt = r2;
      if (_tgt >= g_recomp_game_base + 0x7d2a88ULL && _tgt < g_recomp_game_base + 0x7d2b00ULL) {
          switch (_tgt - (g_recomp_game_base + 0x7d2a88ULL)) {
              case 0x0: goto L_7d2a88;
              case 0x4: goto L_7d2a8c;
              case 0x8: goto L_7d2a90;
              case 0xc: goto L_7d2a94;
              case 0x10: goto L_7d2a98;
              case 0x14: goto L_7d2a9c;
              case 0x18: goto L_7d2aa0;
              case 0x1c: goto L_7d2aa4;
              case 0x20: goto L_7d2aa8;
              case 0x24: goto L_7d2aac;
              case 0x28: goto L_7d2ab0;
              case 0x2c: goto L_7d2ab4;
              case 0x30: goto L_7d2ab8;
              case 0x34: goto L_7d2abc;
              case 0x38: goto L_7d2ac0;
              case 0x3c: goto L_7d2ac4;
              case 0x40: goto L_7d2ac8;
              case 0x44: goto L_7d2acc;
              case 0x48: goto L_7d2ad0;
              case 0x4c: goto L_7d2ad4;
              case 0x50: goto L_7d2ad8;
              case 0x54: goto L_7d2adc;
              case 0x58: goto L_7d2ae0;
              case 0x5c: goto L_7d2ae4;
              case 0x60: goto L_7d2ae8;
              case 0x64: goto L_7d2aec;
              case 0x68: goto L_7d2af0;
              case 0x6c: goto L_7d2af4;
              case 0x70: goto L_7d2af8;
              case 0x74: goto L_7d2afc;
              default: break;
          }
      }
      ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[29] = r29; ctx->x[30] = r30; recomp_dispatch(ctx, _tgt); return; }
}

// _Z20OS_MoviePlayinWindowPKciiiibbf @ 0x7d2b00 (120 bytes)
A64_RECOMP_FN void recomp_g_7d2b00(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r5 = ctx->x[5], r8 = ctx->x[8], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r29 = ctx->x[29], r30 = ctx->x[30];
L_7d2b00:
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
L_7d2b04:
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
L_7d2b08:
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
L_7d2b0c:
    r29 = ((r_sp + 0x0ULL));
L_7d2b10:
    r19 = (uint64_t)(uint32_t)((uint32_t)r5);
L_7d2b14:
    r20 = (r0);
L_7d2b18:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f4a8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5];
L_7d2b1c:
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_7d2b20:
    r1 = (r20);
L_7d2b24:
    r21 = (r0);
L_7d2b28:
    { uint64_t _a = (r8 + 0x538ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_7d2b2c:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5];
L_7d2b30:
    r8 = (g_recomp_game_base + 0xd19000ULL);
L_7d2b34:
    r22 = (r0);
L_7d2b38:
    { uint64_t _a = (r8 + 0x308ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
L_7d2b3c:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_7d25f8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5];
L_7d2b40:
    r1 = (r0);
L_7d2b44:
    r4 = (uint64_t)(uint32_t)(((uint32_t)r19 & 0x1U));
L_7d2b48:
    r0 = (r21);
L_7d2b4c:
    r2 = (r20);
L_7d2b50:
    r3 = (r22);
L_7d2b54:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_7cfaf8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5];
L_7d2b58:
    { uint64_t _a = (r21 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_7d2b5c:
    r0 = (r21);
L_7d2b60:
    { uint64_t _a = (r8 + 0xb8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r2 = (_v); }
L_7d2b64:
    r1 = (r22);
L_7d2b68:
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
L_7d2b6c:
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
L_7d2b70:
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
L_7d2b74:
    { uint64_t _tgt = r2;
      if (_tgt >= g_recomp_game_base + 0x7d2b00ULL && _tgt < g_recomp_game_base + 0x7d2b78ULL) {
          switch (_tgt - (g_recomp_game_base + 0x7d2b00ULL)) {
              case 0x0: goto L_7d2b00;
              case 0x4: goto L_7d2b04;
              case 0x8: goto L_7d2b08;
              case 0xc: goto L_7d2b0c;
              case 0x10: goto L_7d2b10;
              case 0x14: goto L_7d2b14;
              case 0x18: goto L_7d2b18;
              case 0x1c: goto L_7d2b1c;
              case 0x20: goto L_7d2b20;
              case 0x24: goto L_7d2b24;
              case 0x28: goto L_7d2b28;
              case 0x2c: goto L_7d2b2c;
              case 0x30: goto L_7d2b30;
              case 0x34: goto L_7d2b34;
              case 0x38: goto L_7d2b38;
              case 0x3c: goto L_7d2b3c;
              case 0x40: goto L_7d2b40;
              case 0x44: goto L_7d2b44;
              case 0x48: goto L_7d2b48;
              case 0x4c: goto L_7d2b4c;
              case 0x50: goto L_7d2b50;
              case 0x54: goto L_7d2b54;
              case 0x58: goto L_7d2b58;
              case 0x5c: goto L_7d2b5c;
              case 0x60: goto L_7d2b60;
              case 0x64: goto L_7d2b64;
              case 0x68: goto L_7d2b68;
              case 0x6c: goto L_7d2b6c;
              case 0x70: goto L_7d2b70;
              case 0x74: goto L_7d2b74;
              default: break;
          }
      }
      ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[29] = r29; ctx->x[30] = r30; recomp_dispatch(ctx, _tgt); return; }
}

// _Z20OS_MovieSetSkippableb @ 0x7d2b78 (4 bytes)
A64_RECOMP_FN void recomp_g_7d2b78(A64Ctx * __restrict ctx) {
    (void)ctx;
    return;
}

// _Z12OS_MovieStopv @ 0x7d2b7c (56 bytes)
A64_RECOMP_FN void recomp_g_7d2b7c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0xd19000ULL);
    { uint64_t _a = (r8 + 0x310ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f4a8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r20 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7d25f8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r1 = (r0);
    r0 = (r20);
    r2 = (r19);
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; recomp_g_7cfaf8(ctx); return;
}

// _Z17OS_MovieIsPlayingPi @ 0x7d2bb4 (72 bytes)
A64_RECOMP_FN void recomp_g_7d2bb4(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0xd19000ULL);
    { uint64_t _a = (r8 + 0x320ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f4a8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r20 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7d25f8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r1 = (r0);
    r0 = (r20);
    r2 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7cfb94(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r8 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xffU));
    r0 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U)) ? (0U) : ((0U + 1U)));
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z15OS_MovieSetTextPKcbb @ 0x7d2bfc (120 bytes)
A64_RECOMP_FN void recomp_g_7d2bfc(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r8 = ctx->x[8], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r29 = ctx->x[29], r30 = ctx->x[30];
L_7d2bfc:
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
L_7d2c00:
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
L_7d2c04:
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
L_7d2c08:
    r29 = ((r_sp + 0x0ULL));
L_7d2c0c:
    r19 = (r0);
L_7d2c10:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f4a8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7d2c14:
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_7d2c18:
    r1 = (r19);
L_7d2c1c:
    r20 = (r0);
L_7d2c20:
    { uint64_t _a = (r8 + 0x538ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_7d2c24:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7d2c28:
    r8 = (g_recomp_game_base + 0xd19000ULL);
L_7d2c2c:
    r21 = (r0);
L_7d2c30:
    { uint64_t _a = (r8 + 0x318ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_7d2c34:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f4a8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7d2c38:
    r22 = (r0);
L_7d2c3c:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7d25f8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7d2c40:
    r1 = (r0);
L_7d2c44:
    r0 = (r22);
L_7d2c48:
    r2 = (r19);
L_7d2c4c:
    r3 = (r21);
L_7d2c50:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7cfaf8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7d2c54:
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_7d2c58:
    r0 = (r20);
L_7d2c5c:
    { uint64_t _a = (r8 + 0xb8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r2 = (_v); }
L_7d2c60:
    r1 = (r21);
L_7d2c64:
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
L_7d2c68:
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
L_7d2c6c:
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
L_7d2c70:
    { uint64_t _tgt = r2;
      if (_tgt >= g_recomp_game_base + 0x7d2bfcULL && _tgt < g_recomp_game_base + 0x7d2c74ULL) {
          switch (_tgt - (g_recomp_game_base + 0x7d2bfcULL)) {
              case 0x0: goto L_7d2bfc;
              case 0x4: goto L_7d2c00;
              case 0x8: goto L_7d2c04;
              case 0xc: goto L_7d2c08;
              case 0x10: goto L_7d2c0c;
              case 0x14: goto L_7d2c10;
              case 0x18: goto L_7d2c14;
              case 0x1c: goto L_7d2c18;
              case 0x20: goto L_7d2c1c;
              case 0x24: goto L_7d2c20;
              case 0x28: goto L_7d2c24;
              case 0x2c: goto L_7d2c28;
              case 0x30: goto L_7d2c2c;
              case 0x34: goto L_7d2c30;
              case 0x38: goto L_7d2c34;
              case 0x3c: goto L_7d2c38;
              case 0x40: goto L_7d2c3c;
              case 0x44: goto L_7d2c40;
              case 0x48: goto L_7d2c44;
              case 0x4c: goto L_7d2c48;
              case 0x50: goto L_7d2c4c;
              case 0x54: goto L_7d2c50;
              case 0x58: goto L_7d2c54;
              case 0x5c: goto L_7d2c58;
              case 0x60: goto L_7d2c5c;
              case 0x64: goto L_7d2c60;
              case 0x68: goto L_7d2c64;
              case 0x6c: goto L_7d2c68;
              case 0x70: goto L_7d2c6c;
              case 0x74: goto L_7d2c70;
              default: break;
          }
      }
      ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[29] = r29; ctx->x[30] = r30; recomp_dispatch(ctx, _tgt); return; }
}

// _Z17OS_MovieClearTextb @ 0x7d2c74 (120 bytes)
A64_RECOMP_FN void recomp_g_7d2c74(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r8 = ctx->x[8], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r29 = ctx->x[29], r30 = ctx->x[30];
L_7d2c74:
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
L_7d2c78:
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
L_7d2c7c:
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
L_7d2c80:
    r29 = ((r_sp + 0x0ULL));
L_7d2c84:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f4a8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7d2c88:
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_7d2c8c:
    r1 = (g_recomp_game_base + 0x245000ULL);
L_7d2c90:
    r1 = ((r1 + 0x52dULL));
L_7d2c94:
    r19 = (r0);
L_7d2c98:
    { uint64_t _a = (r8 + 0x538ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_7d2c9c:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7d2ca0:
    r8 = (g_recomp_game_base + 0xd19000ULL);
L_7d2ca4:
    r21 = (r0);
L_7d2ca8:
    { uint64_t _a = (r8 + 0x318ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
L_7d2cac:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f4a8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7d2cb0:
    r22 = (r0);
L_7d2cb4:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7d25f8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7d2cb8:
    r1 = (r0);
L_7d2cbc:
    r0 = (r22);
L_7d2cc0:
    r2 = (r20);
L_7d2cc4:
    r3 = (r21);
L_7d2cc8:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7cfaf8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7d2ccc:
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_7d2cd0:
    r0 = (r19);
L_7d2cd4:
    { uint64_t _a = (r8 + 0xb8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r2 = (_v); }
L_7d2cd8:
    r1 = (r21);
L_7d2cdc:
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
L_7d2ce0:
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
L_7d2ce4:
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
L_7d2ce8:
    { uint64_t _tgt = r2;
      if (_tgt >= g_recomp_game_base + 0x7d2c74ULL && _tgt < g_recomp_game_base + 0x7d2cecULL) {
          switch (_tgt - (g_recomp_game_base + 0x7d2c74ULL)) {
              case 0x0: goto L_7d2c74;
              case 0x4: goto L_7d2c78;
              case 0x8: goto L_7d2c7c;
              case 0xc: goto L_7d2c80;
              case 0x10: goto L_7d2c84;
              case 0x14: goto L_7d2c88;
              case 0x18: goto L_7d2c8c;
              case 0x1c: goto L_7d2c90;
              case 0x20: goto L_7d2c94;
              case 0x24: goto L_7d2c98;
              case 0x28: goto L_7d2c9c;
              case 0x2c: goto L_7d2ca0;
              case 0x30: goto L_7d2ca4;
              case 0x34: goto L_7d2ca8;
              case 0x38: goto L_7d2cac;
              case 0x3c: goto L_7d2cb0;
              case 0x40: goto L_7d2cb4;
              case 0x44: goto L_7d2cb8;
              case 0x48: goto L_7d2cbc;
              case 0x4c: goto L_7d2cc0;
              case 0x50: goto L_7d2cc4;
              case 0x54: goto L_7d2cc8;
              case 0x58: goto L_7d2ccc;
              case 0x5c: goto L_7d2cd0;
              case 0x60: goto L_7d2cd4;
              case 0x64: goto L_7d2cd8;
              case 0x68: goto L_7d2cdc;
              case 0x6c: goto L_7d2ce0;
              case 0x70: goto L_7d2ce4;
              case 0x74: goto L_7d2ce8;
              default: break;
          }
      }
      ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[29] = r29; ctx->x[30] = r30; recomp_dispatch(ctx, _tgt); return; }
}

// _Z19OS_MovieDisplayTextb @ 0x7d2cec (4 bytes)
A64_RECOMP_FN void recomp_g_7d2cec(A64Ctx * __restrict ctx) {
    (void)ctx;
    return;
}

// _Z17OS_MovieTextScalei @ 0x7d2cf0 (4 bytes)
A64_RECOMP_FN void recomp_g_7d2cf0(A64Ctx * __restrict ctx) {
    (void)ctx;
    return;
}

// _Z15OS_PlaylistOpenPKc @ 0x7d2e60 (112 bytes)
A64_RECOMP_FN void recomp_g_7d2e60(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r8 = ctx->x[8], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
L_7d2e60:
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
L_7d2e64:
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r21); }
L_7d2e68:
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
L_7d2e6c:
    r29 = ((r_sp + 0x0ULL));
L_7d2e70:
    r19 = (r0);
L_7d2e74:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f4a8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7d2e78:
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_7d2e7c:
    r1 = (r19);
L_7d2e80:
    r20 = (r0);
L_7d2e84:
    { uint64_t _a = (r8 + 0x538ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_7d2e88:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7d2e8c:
    r8 = (g_recomp_game_base + 0xd19000ULL);
L_7d2e90:
    r21 = (r0);
L_7d2e94:
    { uint64_t _a = (r8 + 0x330ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_7d2e98:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7d25f8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7d2e9c:
    r1 = (r0);
L_7d2ea0:
    r0 = (r20);
L_7d2ea4:
    r2 = (r19);
L_7d2ea8:
    r3 = (r21);
L_7d2eac:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7cfaf8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7d2eb0:
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_7d2eb4:
    r0 = (r20);
L_7d2eb8:
    { uint64_t _a = (r8 + 0xb8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r2 = (_v); }
L_7d2ebc:
    r1 = (r21);
L_7d2ec0:
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
L_7d2ec4:
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
L_7d2ec8:
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
L_7d2ecc:
    { uint64_t _tgt = r2;
      if (_tgt >= g_recomp_game_base + 0x7d2e60ULL && _tgt < g_recomp_game_base + 0x7d2ed0ULL) {
          switch (_tgt - (g_recomp_game_base + 0x7d2e60ULL)) {
              case 0x0: goto L_7d2e60;
              case 0x4: goto L_7d2e64;
              case 0x8: goto L_7d2e68;
              case 0xc: goto L_7d2e6c;
              case 0x10: goto L_7d2e70;
              case 0x14: goto L_7d2e74;
              case 0x18: goto L_7d2e78;
              case 0x1c: goto L_7d2e7c;
              case 0x20: goto L_7d2e80;
              case 0x24: goto L_7d2e84;
              case 0x28: goto L_7d2e88;
              case 0x2c: goto L_7d2e8c;
              case 0x30: goto L_7d2e90;
              case 0x34: goto L_7d2e94;
              case 0x38: goto L_7d2e98;
              case 0x3c: goto L_7d2e9c;
              case 0x40: goto L_7d2ea0;
              case 0x44: goto L_7d2ea4;
              case 0x48: goto L_7d2ea8;
              case 0x4c: goto L_7d2eac;
              case 0x50: goto L_7d2eb0;
              case 0x54: goto L_7d2eb4;
              case 0x58: goto L_7d2eb8;
              case 0x5c: goto L_7d2ebc;
              case 0x60: goto L_7d2ec0;
              case 0x64: goto L_7d2ec4;
              case 0x68: goto L_7d2ec8;
              case 0x6c: goto L_7d2ecc;
              default: break;
          }
      }
      ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; recomp_dispatch(ctx, _tgt); return; }
}

// _Z20OS_PlaylistAvailablev @ 0x7d2ed0 (20 bytes)
A64_RECOMP_FN void recomp_g_7d2ed0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0, r8;
    r8 = (g_recomp_game_base + 0xd19000ULL);
    r8 = ((r8 + 0x368ULL));
    r8 = (uint64_t)(uint32_t)(a64_ldar<uint8_t>(r8));
    r0 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0x1U));
    ctx->x[0] = r0; return;
}

// _Z15OS_PlaylistPlayv @ 0x7d2ee4 (76 bytes)
A64_RECOMP_FN void recomp_g_7d2ee4(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    r8 = (g_recomp_game_base + 0xd19000ULL);
    r8 = ((r8 + 0x368ULL));
    r8 = (uint64_t)(uint32_t)(a64_ldar<uint8_t>(r8));
    if (!(((r8 >> 0) & 1ULL))) goto L_7d2f2c;
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0xd19000ULL);
    { uint64_t _a = (r8 + 0x338ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f4a8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r20 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7d25f8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r1 = (r0);
    r0 = (r20);
    r2 = (r19);
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; recomp_g_7cfaf8(ctx); return;
L_7d2f2c:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z16OS_PlaylistPausev @ 0x7d2f30 (76 bytes)
A64_RECOMP_FN void recomp_g_7d2f30(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    r8 = (g_recomp_game_base + 0xd19000ULL);
    r8 = ((r8 + 0x368ULL));
    r8 = (uint64_t)(uint32_t)(a64_ldar<uint8_t>(r8));
    if (!(((r8 >> 0) & 1ULL))) goto L_7d2f78;
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0xd19000ULL);
    { uint64_t _a = (r8 + 0x340ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f4a8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r20 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7d25f8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r1 = (r0);
    r0 = (r20);
    r2 = (r19);
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; recomp_g_7cfaf8(ctx); return;
L_7d2f78:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z15OS_PlaylistStopv @ 0x7d2f7c (76 bytes)
A64_RECOMP_FN void recomp_g_7d2f7c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    r8 = (g_recomp_game_base + 0xd19000ULL);
    r8 = ((r8 + 0x368ULL));
    r8 = (uint64_t)(uint32_t)(a64_ldar<uint8_t>(r8));
    if (!(((r8 >> 0) & 1ULL))) goto L_7d2fc4;
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0xd19000ULL);
    { uint64_t _a = (r8 + 0x348ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f4a8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r20 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7d25f8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r1 = (r0);
    r0 = (r20);
    r2 = (r19);
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; recomp_g_7cfaf8(ctx); return;
L_7d2fc4:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z20OS_PlaylistIsPlayingv @ 0x7d2fc8 (96 bytes)
A64_RECOMP_FN void recomp_g_7d2fc8(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    r8 = (g_recomp_game_base + 0xd19000ULL);
    r8 = ((r8 + 0x368ULL));
    r8 = (uint64_t)(uint32_t)(a64_ldar<uint8_t>(r8));
    if (!(((r8 >> 0) & 1ULL))) goto L_7d3020;
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0xd19000ULL);
    { uint64_t _a = (r8 + 0x350ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f4a8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r20 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7d25f8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r1 = (r0);
    r0 = (r20);
    r2 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7cfb94(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r8 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xffU));
    r0 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U)) ? (0U) : ((0U + 1U)));
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7d3020:
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z16OS_PlaylistCountv @ 0x7d3028 (80 bytes)
A64_RECOMP_FN void recomp_g_7d3028(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    r8 = (g_recomp_game_base + 0xd19000ULL);
    r8 = ((r8 + 0x368ULL));
    r8 = (uint64_t)(uint32_t)(a64_ldar<uint8_t>(r8));
    if (!(((r8 >> 0) & 1ULL))) goto L_7d3070;
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0xd19000ULL);
    { uint64_t _a = (r8 + 0x358ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f4a8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r20 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7d25f8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r1 = (r0);
    r0 = (r20);
    r2 = (r19);
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; recomp_g_7d24b8(ctx); return;
L_7d3070:
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z20OS_PlaylistSetVolumef @ 0x7d3078 (92 bytes)
A64_RECOMP_FN void recomp_g_7d3078(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v8 = ctx->v[8];
    r8 = (g_recomp_game_base + 0xd19000ULL);
    r8 = ((r8 + 0x368ULL));
    r8 = (uint64_t)(uint32_t)(a64_ldar<uint8_t>(r8));
    if (!(((r8 >> 0) & 1ULL))) goto L_7d30d0;
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, v8.u64[0]); r_sp = (r_sp + (-48LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x10ULL));
    r8 = (g_recomp_game_base + 0xd19000ULL);
    { uint32_t _u = v0.u32[0]; v8.u128 = 0; v8.u32[0] = _u; }
    { uint64_t _a = (r8 + 0x360ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84f4a8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r20 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7d25f8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    { double _r = (double)v8.f32[0]; v0.u128 = 0; v0.f64[0] = _r; }
    r1 = (r0);
    r0 = (r20);
    r2 = (r19);
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    { uint64_t _a = r_sp; A64VReg _v = a64_ld_v64_raw(_a); r_sp = (r_sp + (48LL)); v8 = _v; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[8] = v8; recomp_g_7cfaf8(ctx); return;
L_7d30d0:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[8] = v8; return;
}

// _Z17OS_HasTouchScreenv @ 0x7d3180 (12 bytes)
A64_RECOMP_FN void recomp_g_7d3180(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0, r8;
    r8 = (g_recomp_game_base + 0xd19000ULL);
    { uint64_t _a = (r8 + 0x36cULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    ctx->x[0] = r0; return;
}

// _Z19OS_PointerGetNumberv @ 0x7d32f0 (8 bytes)
A64_RECOMP_FN void recomp_g_7d32f0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0;
    r0 = (uint64_t)(uint32_t)(0x4U);
    ctx->x[0] = r0; return;
}

// _Z14OS_PointerLockb @ 0x7d32f8 (4 bytes)
A64_RECOMP_FN void recomp_g_7d32f8(A64Ctx * __restrict ctx) {
    (void)ctx;
    return;
}

// _Z17OS_PointerGetTypei @ 0x7d32fc (16 bytes)
A64_RECOMP_FN void recomp_g_7d32fc(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8;
    r8 = (uint64_t)(uint32_t)(0x2U);
    r0 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r0) < (uint32_t)(0x4U)) ? ((uint32_t)r8) : ((~0U)));
    ctx->x[0] = r0; return;
}

// _Z19OS_RockstarShowGatei @ 0x7d35c0 (72 bytes)
A64_RECOMP_FN void recomp_g_7d35c0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r8, r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0xd19000ULL);
    r20 = (uint64_t)(uint32_t)((uint32_t)r0);
    { uint64_t _a = (r8 + 0x370ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f4a8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r21 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7d25f8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r1 = (r0);
    r0 = (r21);
    r2 = (r19);
    r3 = (uint64_t)(uint32_t)((uint32_t)r20);
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; recomp_g_7cfaf8(ctx); return;
}

// _Z22OS_RockstarShowInitialv @ 0x7d3608 (56 bytes)
A64_RECOMP_FN void recomp_g_7d3608(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0xd19000ULL);
    { uint64_t _a = (r8 + 0x378ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f4a8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r20 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7d25f8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r1 = (r0);
    r0 = (r20);
    r2 = (r19);
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; recomp_g_7cfaf8(ctx); return;
}

// _Z17OS_RockstarSignInv @ 0x7d3640 (56 bytes)
A64_RECOMP_FN void recomp_g_7d3640(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0xd19000ULL);
    { uint64_t _a = (r8 + 0x380ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f4a8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r20 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7d25f8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r1 = (r0);
    r0 = (r20);
    r2 = (r19);
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; recomp_g_7cfaf8(ctx); return;
}

// _Z18OS_RockstarSignOutv @ 0x7d3678 (56 bytes)
A64_RECOMP_FN void recomp_g_7d3678(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0xd19000ULL);
    { uint64_t _a = (r8 + 0x388ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f4a8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r20 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7d25f8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r1 = (r0);
    r0 = (r20);
    r2 = (r19);
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; recomp_g_7cfaf8(ctx); return;
}

// _Z24OS_RockstarDeleteAccountv @ 0x7d36b0 (56 bytes)
A64_RECOMP_FN void recomp_g_7d36b0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0xd19000ULL);
    { uint64_t _a = (r8 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f4a8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r20 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7d25f8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r1 = (r0);
    r0 = (r20);
    r2 = (r19);
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; recomp_g_7cfaf8(ctx); return;
}

// _Z28OS_RockstarSetLocalePriorityRKNSt6__ndk112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE @ 0x7d36e8 (124 bytes)
A64_RECOMP_FN void recomp_g_7d36e8(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r8 = ctx->x[8], r9 = ctx->x[9], r10 = ctx->x[10], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
L_7d36e8:
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
L_7d36ec:
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r21); }
L_7d36f0:
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
L_7d36f4:
    r29 = ((r_sp + 0x0ULL));
L_7d36f8:
    r19 = (r0);
L_7d36fc:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f4a8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7d3700:
    { uint64_t _a = (r19 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
L_7d3704:
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
L_7d3708:
    r20 = (r0);
L_7d370c:
    { uint64_t _a = (r19 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
L_7d3710:
    (void)(fl.logic32(((uint32_t)r8 & 0x1U)));
L_7d3714:
    { uint64_t _a = (r9 + 0x538ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_7d3718:
    r1 = (fl.cond(1) ? (r10) : ((r19 + 1ULL)));
L_7d371c:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7d3720:
    r8 = (g_recomp_game_base + 0xd19000ULL);
L_7d3724:
    r21 = (r0);
L_7d3728:
    { uint64_t _a = (r8 + 0x390ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_7d372c:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7d25f8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7d3730:
    r1 = (r0);
L_7d3734:
    r0 = (r20);
L_7d3738:
    r2 = (r19);
L_7d373c:
    r3 = (r21);
L_7d3740:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7cfaf8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7d3744:
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_7d3748:
    r0 = (r20);
L_7d374c:
    { uint64_t _a = (r8 + 0xb8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r2 = (_v); }
L_7d3750:
    r1 = (r21);
L_7d3754:
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
L_7d3758:
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
L_7d375c:
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
L_7d3760:
    { uint64_t _tgt = r2;
      if (_tgt >= g_recomp_game_base + 0x7d36e8ULL && _tgt < g_recomp_game_base + 0x7d3764ULL) {
          switch (_tgt - (g_recomp_game_base + 0x7d36e8ULL)) {
              case 0x0: goto L_7d36e8;
              case 0x4: goto L_7d36ec;
              case 0x8: goto L_7d36f0;
              case 0xc: goto L_7d36f4;
              case 0x10: goto L_7d36f8;
              case 0x14: goto L_7d36fc;
              case 0x18: goto L_7d3700;
              case 0x1c: goto L_7d3704;
              case 0x20: goto L_7d3708;
              case 0x24: goto L_7d370c;
              case 0x28: goto L_7d3710;
              case 0x2c: goto L_7d3714;
              case 0x30: goto L_7d3718;
              case 0x34: goto L_7d371c;
              case 0x38: goto L_7d3720;
              case 0x3c: goto L_7d3724;
              case 0x40: goto L_7d3728;
              case 0x44: goto L_7d372c;
              case 0x48: goto L_7d3730;
              case 0x4c: goto L_7d3734;
              case 0x50: goto L_7d3738;
              case 0x54: goto L_7d373c;
              case 0x58: goto L_7d3740;
              case 0x5c: goto L_7d3744;
              case 0x60: goto L_7d3748;
              case 0x64: goto L_7d374c;
              case 0x68: goto L_7d3750;
              case 0x6c: goto L_7d3754;
              case 0x70: goto L_7d3758;
              case 0x74: goto L_7d375c;
              case 0x78: goto L_7d3760;
              default: break;
          }
      }
      ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->x[9] = r9; ctx->x[10] = r10; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; recomp_dispatch(ctx, _tgt); return; }
}

// _Z18OS_RockstarInTrialv @ 0x7d3764 (72 bytes)
A64_RECOMP_FN void recomp_g_7d3764(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0xd19000ULL);
    { uint64_t _a = (r8 + 0x398ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f4a8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r20 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7d25f8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r1 = (r0);
    r0 = (r20);
    r2 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7cfb94(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r8 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xffU));
    r0 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U)) ? (0U) : ((0U + 1U)));
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z28OS_RockstarShowCloudDisabledv @ 0x7d37ac (56 bytes)
A64_RECOMP_FN void recomp_g_7d37ac(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0xd19000ULL);
    { uint64_t _a = (r8 + 0x3a0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f4a8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r20 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7d25f8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r1 = (r0);
    r0 = (r20);
    r2 = (r19);
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; recomp_g_7cfaf8(ctx); return;
}

// _Z24OS_RockstarRequestReviewv @ 0x7d37e4 (56 bytes)
A64_RECOMP_FN void recomp_g_7d37e4(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0xd19000ULL);
    { uint64_t _a = (r8 + 0x3a8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f4a8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r20 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7d25f8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r1 = (r0);
    r0 = (r20);
    r2 = (r19);
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; recomp_g_7cfaf8(ctx); return;
}

// _Z20OS_Internal_HttpHeadiRKNSt6__ndk112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE @ 0x7d381c (132 bytes)
A64_RECOMP_FN void recomp_g_7d381c(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r8 = ctx->x[8], r9 = ctx->x[9], r10 = ctx->x[10], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r29 = ctx->x[29], r30 = ctx->x[30];
L_7d381c:
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
L_7d3820:
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
L_7d3824:
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
L_7d3828:
    r29 = ((r_sp + 0x0ULL));
L_7d382c:
    r19 = (r1);
L_7d3830:
    r20 = (uint64_t)(uint32_t)((uint32_t)r0);
L_7d3834:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f4a8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
L_7d3838:
    { uint64_t _a = (r19 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
L_7d383c:
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
L_7d3840:
    r21 = (r0);
L_7d3844:
    { uint64_t _a = (r19 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
L_7d3848:
    (void)(fl.logic32(((uint32_t)r8 & 0x1U)));
L_7d384c:
    { uint64_t _a = (r9 + 0x538ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_7d3850:
    r1 = (fl.cond(1) ? (r10) : ((r19 + 1ULL)));
L_7d3854:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
L_7d3858:
    r8 = (g_recomp_game_base + 0xd19000ULL);
L_7d385c:
    r22 = (r0);
L_7d3860:
    { uint64_t _a = (r8 + 0x3b8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_7d3864:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_7d25f8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
L_7d3868:
    r1 = (r0);
L_7d386c:
    r0 = (r21);
L_7d3870:
    r2 = (r19);
L_7d3874:
    r3 = (uint64_t)(uint32_t)((uint32_t)r20);
L_7d3878:
    r4 = (r22);
L_7d387c:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_7cfaf8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
L_7d3880:
    { uint64_t _a = (r21 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_7d3884:
    r0 = (r21);
L_7d3888:
    { uint64_t _a = (r8 + 0xb8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r2 = (_v); }
L_7d388c:
    r1 = (r22);
L_7d3890:
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
L_7d3894:
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
L_7d3898:
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
L_7d389c:
    { uint64_t _tgt = r2;
      if (_tgt >= g_recomp_game_base + 0x7d381cULL && _tgt < g_recomp_game_base + 0x7d38a0ULL) {
          switch (_tgt - (g_recomp_game_base + 0x7d381cULL)) {
              case 0x0: goto L_7d381c;
              case 0x4: goto L_7d3820;
              case 0x8: goto L_7d3824;
              case 0xc: goto L_7d3828;
              case 0x10: goto L_7d382c;
              case 0x14: goto L_7d3830;
              case 0x18: goto L_7d3834;
              case 0x1c: goto L_7d3838;
              case 0x20: goto L_7d383c;
              case 0x24: goto L_7d3840;
              case 0x28: goto L_7d3844;
              case 0x2c: goto L_7d3848;
              case 0x30: goto L_7d384c;
              case 0x34: goto L_7d3850;
              case 0x38: goto L_7d3854;
              case 0x3c: goto L_7d3858;
              case 0x40: goto L_7d385c;
              case 0x44: goto L_7d3860;
              case 0x48: goto L_7d3864;
              case 0x4c: goto L_7d3868;
              case 0x50: goto L_7d386c;
              case 0x54: goto L_7d3870;
              case 0x58: goto L_7d3874;
              case 0x5c: goto L_7d3878;
              case 0x60: goto L_7d387c;
              case 0x64: goto L_7d3880;
              case 0x68: goto L_7d3884;
              case 0x6c: goto L_7d3888;
              case 0x70: goto L_7d388c;
              case 0x74: goto L_7d3890;
              case 0x78: goto L_7d3894;
              case 0x7c: goto L_7d3898;
              case 0x80: goto L_7d389c;
              default: break;
          }
      }
      ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->x[9] = r9; ctx->x[10] = r10; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[29] = r29; ctx->x[30] = r30; recomp_dispatch(ctx, _tgt); return; }
}

// _Z19OS_Internal_HttpGetiRKNSt6__ndk112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIN2SC3hal4Http6HeaderENS3_ISC_EEEE @ 0x7d38a0 (212 bytes)
A64_RECOMP_FN void recomp_g_7d38a0(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r5 = ctx->x[5], r6 = ctx->x[6], r8 = ctx->x[8], r9 = ctx->x[9], r10 = ctx->x[10], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r29 = ctx->x[29], r30 = ctx->x[30];
L_7d38a0:
    { uint64_t _a = (r_sp + (-64LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-64LL)); }
L_7d38a4:
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
L_7d38a8:
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
L_7d38ac:
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
L_7d38b0:
    r29 = ((r_sp + 0x0ULL));
L_7d38b4:
    r19 = (r2);
L_7d38b8:
    r20 = (r1);
L_7d38bc:
    r21 = (uint64_t)(uint32_t)((uint32_t)r0);
L_7d38c0:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f4a8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6];
L_7d38c4:
    { uint64_t _a = (r20 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
L_7d38c8:
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
L_7d38cc:
    r22 = (r0);
L_7d38d0:
    { uint64_t _a = (r20 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
L_7d38d4:
    (void)(fl.logic32(((uint32_t)r8 & 0x1U)));
L_7d38d8:
    { uint64_t _a = (r9 + 0x538ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_7d38dc:
    r1 = (fl.cond(1) ? (r10) : ((r20 + 1ULL)));
L_7d38e0:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6];
L_7d38e4:
    r20 = (r0);
L_7d38e8:
    r0 = (r22);
L_7d38ec:
    r1 = (r19);
L_7d38f0:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; recomp_g_7d3974(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6];
L_7d38f4:
    r8 = (g_recomp_game_base + 0xd19000ULL);
L_7d38f8:
    r19 = (r0);
L_7d38fc:
    r24 = (r1);
L_7d3900:
    { uint64_t _a = (r8 + 0x3c0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r23 = (_v); }
L_7d3904:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; recomp_g_7d25f8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6];
L_7d3908:
    r1 = (r0);
L_7d390c:
    r0 = (r22);
L_7d3910:
    r2 = (r23);
L_7d3914:
    r3 = (uint64_t)(uint32_t)((uint32_t)r21);
L_7d3918:
    r4 = (r20);
L_7d391c:
    r5 = (r19);
L_7d3920:
    r6 = (r24);
L_7d3924:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; recomp_g_7cfaf8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6];
L_7d3928:
    { uint64_t _a = (r22 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_7d392c:
    r0 = (r22);
L_7d3930:
    r1 = (r20);
L_7d3934:
    { uint64_t _a = (r8 + 0xb8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_7d3938:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6];
L_7d393c:
    { uint64_t _a = (r22 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_7d3940:
    r0 = (r22);
L_7d3944:
    r1 = (r19);
L_7d3948:
    { uint64_t _a = (r8 + 0xb8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_7d394c:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6];
L_7d3950:
    { uint64_t _a = (r22 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_7d3954:
    r0 = (r22);
L_7d3958:
    { uint64_t _a = (r8 + 0xb8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r2 = (_v); }
L_7d395c:
    r1 = (r24);
L_7d3960:
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
L_7d3964:
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
L_7d3968:
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
L_7d396c:
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (64LL)); r29 = (_v1); r30 = (_v2); }
L_7d3970:
    { uint64_t _tgt = r2;
      if (_tgt >= g_recomp_game_base + 0x7d38a0ULL && _tgt < g_recomp_game_base + 0x7d3974ULL) {
          switch (_tgt - (g_recomp_game_base + 0x7d38a0ULL)) {
              case 0x0: goto L_7d38a0;
              case 0x4: goto L_7d38a4;
              case 0x8: goto L_7d38a8;
              case 0xc: goto L_7d38ac;
              case 0x10: goto L_7d38b0;
              case 0x14: goto L_7d38b4;
              case 0x18: goto L_7d38b8;
              case 0x1c: goto L_7d38bc;
              case 0x20: goto L_7d38c0;
              case 0x24: goto L_7d38c4;
              case 0x28: goto L_7d38c8;
              case 0x2c: goto L_7d38cc;
              case 0x30: goto L_7d38d0;
              case 0x34: goto L_7d38d4;
              case 0x38: goto L_7d38d8;
              case 0x3c: goto L_7d38dc;
              case 0x40: goto L_7d38e0;
              case 0x44: goto L_7d38e4;
              case 0x48: goto L_7d38e8;
              case 0x4c: goto L_7d38ec;
              case 0x50: goto L_7d38f0;
              case 0x54: goto L_7d38f4;
              case 0x58: goto L_7d38f8;
              case 0x5c: goto L_7d38fc;
              case 0x60: goto L_7d3900;
              case 0x64: goto L_7d3904;
              case 0x68: goto L_7d3908;
              case 0x6c: goto L_7d390c;
              case 0x70: goto L_7d3910;
              case 0x74: goto L_7d3914;
              case 0x78: goto L_7d3918;
              case 0x7c: goto L_7d391c;
              case 0x80: goto L_7d3920;
              case 0x84: goto L_7d3924;
              case 0x88: goto L_7d3928;
              case 0x8c: goto L_7d392c;
              case 0x90: goto L_7d3930;
              case 0x94: goto L_7d3934;
              case 0x98: goto L_7d3938;
              case 0x9c: goto L_7d393c;
              case 0xa0: goto L_7d3940;
              case 0xa4: goto L_7d3944;
              case 0xa8: goto L_7d3948;
              case 0xac: goto L_7d394c;
              case 0xb0: goto L_7d3950;
              case 0xb4: goto L_7d3954;
              case 0xb8: goto L_7d3958;
              case 0xbc: goto L_7d395c;
              case 0xc0: goto L_7d3960;
              case 0xc4: goto L_7d3964;
              case 0xc8: goto L_7d3968;
              case 0xcc: goto L_7d396c;
              case 0xd0: goto L_7d3970;
              default: break;
          }
      }
      ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->x[9] = r9; ctx->x[10] = r10; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[29] = r29; ctx->x[30] = r30; recomp_dispatch(ctx, _tgt); return; }
}

// _Z20OS_Internal_HttpPostiRKNSt6__ndk112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPKciRKNS_6vectorIN2SC3hal4Http6HeaderENS3_ISE_EEEE @ 0x7d3b18 (308 bytes)
A64_RECOMP_FN void recomp_g_7d3b18(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
L_7d3b18:
    { uint64_t _a = (ctx->sp + (-80LL)); a64_st_raw<uint64_t>(_a, ctx->x[29]); a64_st_raw<uint64_t>(_a + 8, ctx->x[30]); ctx->sp = (ctx->sp + (-80LL)); }
L_7d3b1c:
    { uint64_t _a = (ctx->sp + (16LL)); a64_st_raw<uint64_t>(_a, ctx->x[26]); a64_st_raw<uint64_t>(_a + 8, ctx->x[25]); }
L_7d3b20:
    { uint64_t _a = (ctx->sp + (32LL)); a64_st_raw<uint64_t>(_a, ctx->x[24]); a64_st_raw<uint64_t>(_a + 8, ctx->x[23]); }
L_7d3b24:
    { uint64_t _a = (ctx->sp + (48LL)); a64_st_raw<uint64_t>(_a, ctx->x[22]); a64_st_raw<uint64_t>(_a + 8, ctx->x[21]); }
L_7d3b28:
    { uint64_t _a = (ctx->sp + (64LL)); a64_st_raw<uint64_t>(_a, ctx->x[20]); a64_st_raw<uint64_t>(_a + 8, ctx->x[19]); }
L_7d3b2c:
    ctx->x[29] = ((ctx->sp + 0x0ULL));
L_7d3b30:
    ctx->x[20] = (ctx->x[4]);
L_7d3b34:
    ctx->x[21] = (uint64_t)(uint32_t)((uint32_t)ctx->x[3]);
L_7d3b38:
    ctx->x[22] = (ctx->x[2]);
L_7d3b3c:
    ctx->x[23] = (ctx->x[1]);
L_7d3b40:
    ctx->x[24] = (uint64_t)(uint32_t)((uint32_t)ctx->x[0]);
L_7d3b44:
    recomp_call_got(ctx, g_recomp_game_base, 0x84f4a8ULL);
L_7d3b48:
    { uint64_t _a = (ctx->x[23] + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_7d3b4c:
    { uint64_t _a = (ctx->x[0] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_7d3b50:
    ctx->x[19] = (ctx->x[0]);
L_7d3b54:
    { uint64_t _a = (ctx->x[23] + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[10] = (_v); }
L_7d3b58:
    (void)(fl.logic32(((uint32_t)ctx->x[8] & 0x1U)));
L_7d3b5c:
    { uint64_t _a = (ctx->x[9] + 0x538ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7d3b60:
    ctx->x[1] = (fl.cond(1) ? (ctx->x[10]) : ((ctx->x[23] + 1ULL)));
L_7d3b64:
    recomp_dispatch(ctx, ctx->x[8]);
L_7d3b68:
    ctx->x[23] = (ctx->x[0]);
L_7d3b6c:
    ctx->x[0] = (ctx->x[19]);
L_7d3b70:
    ctx->x[1] = (ctx->x[20]);
L_7d3b74:
    recomp_g_7d3974(ctx);
L_7d3b78:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7d3b7c:
    ctx->x[20] = (ctx->x[0]);
L_7d3b80:
    ctx->x[25] = (ctx->x[1]);
L_7d3b84:
    ctx->x[0] = (ctx->x[19]);
L_7d3b88:
    ctx->x[1] = (uint64_t)(uint32_t)((uint32_t)ctx->x[21]);
L_7d3b8c:
    { uint64_t _a = (ctx->x[8] + 0x580ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7d3b90:
    recomp_dispatch(ctx, ctx->x[8]);
L_7d3b94:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7d3b98:
    ctx->x[26] = (ctx->x[0]);
L_7d3b9c:
    ctx->x[0] = (ctx->x[19]);
L_7d3ba0:
    ctx->x[1] = (ctx->x[26]);
L_7d3ba4:
    ctx->x[2] = (uint64_t)(uint32_t)(0U);
L_7d3ba8:
    ctx->x[3] = (uint64_t)(uint32_t)((uint32_t)ctx->x[21]);
L_7d3bac:
    { uint64_t _a = (ctx->x[8] + 0x680ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7d3bb0:
    ctx->x[4] = (ctx->x[22]);
L_7d3bb4:
    recomp_dispatch(ctx, ctx->x[8]);
L_7d3bb8:
    ctx->x[8] = (g_recomp_game_base + 0xd19000ULL);
L_7d3bbc:
    { uint64_t _a = (ctx->x[8] + 0x3c8ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[21] = (_v); }
L_7d3bc0:
    recomp_g_7d25f8(ctx);
L_7d3bc4:
    ctx->x[1] = (ctx->x[0]);
L_7d3bc8:
    ctx->x[0] = (ctx->x[19]);
L_7d3bcc:
    ctx->x[2] = (ctx->x[21]);
L_7d3bd0:
    ctx->x[3] = (uint64_t)(uint32_t)((uint32_t)ctx->x[24]);
L_7d3bd4:
    ctx->x[4] = (ctx->x[23]);
L_7d3bd8:
    ctx->x[5] = (ctx->x[20]);
L_7d3bdc:
    ctx->x[6] = (ctx->x[25]);
L_7d3be0:
    ctx->x[7] = (ctx->x[26]);
L_7d3be4:
    recomp_g_7cfaf8(ctx);
L_7d3be8:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7d3bec:
    ctx->x[0] = (ctx->x[19]);
L_7d3bf0:
    ctx->x[1] = (ctx->x[23]);
L_7d3bf4:
    { uint64_t _a = (ctx->x[8] + 0xb8ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7d3bf8:
    recomp_dispatch(ctx, ctx->x[8]);
L_7d3bfc:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7d3c00:
    ctx->x[0] = (ctx->x[19]);
L_7d3c04:
    ctx->x[1] = (ctx->x[20]);
L_7d3c08:
    { uint64_t _a = (ctx->x[8] + 0xb8ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7d3c0c:
    recomp_dispatch(ctx, ctx->x[8]);
L_7d3c10:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7d3c14:
    ctx->x[0] = (ctx->x[19]);
L_7d3c18:
    ctx->x[1] = (ctx->x[25]);
L_7d3c1c:
    { uint64_t _a = (ctx->x[8] + 0xb8ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7d3c20:
    recomp_dispatch(ctx, ctx->x[8]);
L_7d3c24:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7d3c28:
    ctx->x[0] = (ctx->x[19]);
L_7d3c2c:
    { uint64_t _a = (ctx->x[8] + 0xb8ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[2] = (_v); }
L_7d3c30:
    ctx->x[1] = (ctx->x[26]);
L_7d3c34:
    { uint64_t _a = (ctx->sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); ctx->x[20] = (_v1); ctx->x[19] = (_v2); }
L_7d3c38:
    { uint64_t _a = (ctx->sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); ctx->x[22] = (_v1); ctx->x[21] = (_v2); }
L_7d3c3c:
    { uint64_t _a = (ctx->sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); ctx->x[24] = (_v1); ctx->x[23] = (_v2); }
L_7d3c40:
    { uint64_t _a = (ctx->sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); ctx->x[26] = (_v1); ctx->x[25] = (_v2); }
L_7d3c44:
    { uint64_t _a = ctx->sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); ctx->sp = (ctx->sp + (80LL)); ctx->x[29] = (_v1); ctx->x[30] = (_v2); }
L_7d3c48:
    { uint64_t _tgt = ctx->x[2];
      if (_tgt >= g_recomp_game_base + 0x7d3b18ULL && _tgt < g_recomp_game_base + 0x7d3c4cULL) {
          switch (_tgt - (g_recomp_game_base + 0x7d3b18ULL)) {
              case 0x0: goto L_7d3b18;
              case 0x4: goto L_7d3b1c;
              case 0x8: goto L_7d3b20;
              case 0xc: goto L_7d3b24;
              case 0x10: goto L_7d3b28;
              case 0x14: goto L_7d3b2c;
              case 0x18: goto L_7d3b30;
              case 0x1c: goto L_7d3b34;
              case 0x20: goto L_7d3b38;
              case 0x24: goto L_7d3b3c;
              case 0x28: goto L_7d3b40;
              case 0x2c: goto L_7d3b44;
              case 0x30: goto L_7d3b48;
              case 0x34: goto L_7d3b4c;
              case 0x38: goto L_7d3b50;
              case 0x3c: goto L_7d3b54;
              case 0x40: goto L_7d3b58;
              case 0x44: goto L_7d3b5c;
              case 0x48: goto L_7d3b60;
              case 0x4c: goto L_7d3b64;
              case 0x50: goto L_7d3b68;
              case 0x54: goto L_7d3b6c;
              case 0x58: goto L_7d3b70;
              case 0x5c: goto L_7d3b74;
              case 0x60: goto L_7d3b78;
              case 0x64: goto L_7d3b7c;
              case 0x68: goto L_7d3b80;
              case 0x6c: goto L_7d3b84;
              case 0x70: goto L_7d3b88;
              case 0x74: goto L_7d3b8c;
              case 0x78: goto L_7d3b90;
              case 0x7c: goto L_7d3b94;
              case 0x80: goto L_7d3b98;
              case 0x84: goto L_7d3b9c;
              case 0x88: goto L_7d3ba0;
              case 0x8c: goto L_7d3ba4;
              case 0x90: goto L_7d3ba8;
              case 0x94: goto L_7d3bac;
              case 0x98: goto L_7d3bb0;
              case 0x9c: goto L_7d3bb4;
              case 0xa0: goto L_7d3bb8;
              case 0xa4: goto L_7d3bbc;
              case 0xa8: goto L_7d3bc0;
              case 0xac: goto L_7d3bc4;
              case 0xb0: goto L_7d3bc8;
              case 0xb4: goto L_7d3bcc;
              case 0xb8: goto L_7d3bd0;
              case 0xbc: goto L_7d3bd4;
              case 0xc0: goto L_7d3bd8;
              case 0xc4: goto L_7d3bdc;
              case 0xc8: goto L_7d3be0;
              case 0xcc: goto L_7d3be4;
              case 0xd0: goto L_7d3be8;
              case 0xd4: goto L_7d3bec;
              case 0xd8: goto L_7d3bf0;
              case 0xdc: goto L_7d3bf4;
              case 0xe0: goto L_7d3bf8;
              case 0xe4: goto L_7d3bfc;
              case 0xe8: goto L_7d3c00;
              case 0xec: goto L_7d3c04;
              case 0xf0: goto L_7d3c08;
              case 0xf4: goto L_7d3c0c;
              case 0xf8: goto L_7d3c10;
              case 0xfc: goto L_7d3c14;
              case 0x100: goto L_7d3c18;
              case 0x104: goto L_7d3c1c;
              case 0x108: goto L_7d3c20;
              case 0x10c: goto L_7d3c24;
              case 0x110: goto L_7d3c28;
              case 0x114: goto L_7d3c2c;
              case 0x118: goto L_7d3c30;
              case 0x11c: goto L_7d3c34;
              case 0x120: goto L_7d3c38;
              case 0x124: goto L_7d3c3c;
              case 0x128: goto L_7d3c40;
              case 0x12c: goto L_7d3c44;
              case 0x130: goto L_7d3c48;
              default: break;
          }
      }
      recomp_dispatch(ctx, _tgt); return; }
}

// _Z22OS_Internal_HttpCanceli @ 0x7d3c4c (72 bytes)
A64_RECOMP_FN void recomp_g_7d3c4c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r8, r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0xd19000ULL);
    r20 = (uint64_t)(uint32_t)((uint32_t)r0);
    { uint64_t _a = (r8 + 0x3d0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f4a8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r21 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7d25f8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r1 = (r0);
    r0 = (r21);
    r2 = (r19);
    r3 = (uint64_t)(uint32_t)((uint32_t)r20);
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; recomp_g_7cfaf8(ctx); return;
}

// _Z11OS_OpenLinkPKc @ 0x7d492c (120 bytes)
A64_RECOMP_FN void recomp_g_7d492c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r8 = ctx->x[8], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r29 = ctx->x[29], r30 = ctx->x[30];
L_7d492c:
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
L_7d4930:
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
L_7d4934:
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
L_7d4938:
    r29 = ((r_sp + 0x0ULL));
L_7d493c:
    r19 = (r0);
L_7d4940:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f4a8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7d4944:
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_7d4948:
    r1 = (r19);
L_7d494c:
    r20 = (r0);
L_7d4950:
    { uint64_t _a = (r8 + 0x538ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_7d4954:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7d4958:
    r8 = (g_recomp_game_base + 0xd19000ULL);
L_7d495c:
    r21 = (r0);
L_7d4960:
    { uint64_t _a = (r8 + 0x3d8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
L_7d4964:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f4a8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7d4968:
    r22 = (r0);
L_7d496c:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7d25f8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7d4970:
    r1 = (r0);
L_7d4974:
    r0 = (r22);
L_7d4978:
    r2 = (r19);
L_7d497c:
    r3 = (r21);
L_7d4980:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7cfaf8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7d4984:
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_7d4988:
    r0 = (r20);
L_7d498c:
    { uint64_t _a = (r8 + 0xb8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r2 = (_v); }
L_7d4990:
    r1 = (r21);
L_7d4994:
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
L_7d4998:
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
L_7d499c:
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
L_7d49a0:
    { uint64_t _tgt = r2;
      if (_tgt >= g_recomp_game_base + 0x7d492cULL && _tgt < g_recomp_game_base + 0x7d49a4ULL) {
          switch (_tgt - (g_recomp_game_base + 0x7d492cULL)) {
              case 0x0: goto L_7d492c;
              case 0x4: goto L_7d4930;
              case 0x8: goto L_7d4934;
              case 0xc: goto L_7d4938;
              case 0x10: goto L_7d493c;
              case 0x14: goto L_7d4940;
              case 0x18: goto L_7d4944;
              case 0x1c: goto L_7d4948;
              case 0x20: goto L_7d494c;
              case 0x24: goto L_7d4950;
              case 0x28: goto L_7d4954;
              case 0x2c: goto L_7d4958;
              case 0x30: goto L_7d495c;
              case 0x34: goto L_7d4960;
              case 0x38: goto L_7d4964;
              case 0x3c: goto L_7d4968;
              case 0x40: goto L_7d496c;
              case 0x44: goto L_7d4970;
              case 0x48: goto L_7d4974;
              case 0x4c: goto L_7d4978;
              case 0x50: goto L_7d497c;
              case 0x54: goto L_7d4980;
              case 0x58: goto L_7d4984;
              case 0x5c: goto L_7d4988;
              case 0x60: goto L_7d498c;
              case 0x64: goto L_7d4990;
              case 0x68: goto L_7d4994;
              case 0x6c: goto L_7d4998;
              case 0x70: goto L_7d499c;
              case 0x74: goto L_7d49a0;
              default: break;
          }
      }
      ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[29] = r29; ctx->x[30] = r30; recomp_dispatch(ctx, _tgt); return; }
}

// _Z16OS_GetAppVersionv @ 0x7d49a4 (296 bytes)
A64_RECOMP_FN void recomp_g_7d49a4(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8 = ctx->x[8], r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-80LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-80LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r25); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (r8);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f4a8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r8 = (g_recomp_game_base + 0xd19000ULL);
    r20 = (r0);
    { uint64_t _a = (r8 + 0x3e0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f4a8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r22 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7d25f8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r1 = (r0);
    r0 = (r22);
    r2 = (r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7d4acc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r21 = (r0);
    r0 = (r20);
    r1 = (r21);
    r2 = (0ULL);
    { uint64_t _a = (r8 + 0x548ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r22 = (r0);
    r0 = a64_raw_strlen(r0);
    (void)(fl.adds64(r0, 0x8ULL));
    if (fl.cond(2)) goto L_7d4aa4;
    r23 = (r0);
    if (((uint64_t)(r0) >= (uint64_t)(0x17ULL))) goto L_7d4a38;
    r8 = (uint64_t)(uint32_t)(((uint32_t)r23 << 1));
    r24 = (r19);
    { uint64_t _a = r24; a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r8); r24 = (r24 + (1LL)); }
    if (r23 != 0) goto L_7d4a60;
    goto L_7d4a70;
L_7d4a38:
    r8 = ((r23 | 0x7ULL));
    r9 = (uint64_t)(uint32_t)(0x1aU);
    r25 = (((uint64_t)(r8) == (uint64_t)(0x17ULL)) ? (r9) : ((r8 + 1ULL)));
    r0 = (r25);
    r0 = a64_raw_new(r0);
    r8 = ((r25 | 0x1ULL));
    r24 = (r0);
    { uint64_t _a = (r19 + (8LL)); a64_st<uint64_t>(_a, r23); a64_st<uint64_t>(_a + 8, r0); }
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint64_t>(_a, r8); }
L_7d4a60:
    r0 = (r24);
    r1 = (r22);
    r2 = (r23);
    a64_raw_memmove(r0, r1, r2);
L_7d4a70:
    { uint64_t _a = (r24 + r23); a64_st<uint8_t>(_a, (uint8_t)0U); }
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x550ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = (r20);
    r1 = (r21);
    r2 = (r22);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r25 = (_v); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (80LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7d4aa4:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_359d3c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { uint64_t _a = (r19 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r20 = (r0);
    if (!(((r8 >> 0) & 1ULL))) goto L_7d4ac4;
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r19 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    r1 = ((r8 & 0xfffffffffffffffeULL));
    a64_raw_free(r0);
L_7d4ac4:
    r0 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7f0b18(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _Z13OS_SystemFormv @ 0x7d4bec (12 bytes)
A64_RECOMP_FN void recomp_g_7d4bec(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0, r8;
    r8 = (g_recomp_game_base + 0x88e000ULL);
    { uint64_t _a = (r8 + 0x97cULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    ctx->x[0] = r0; return;
}

// _Z15OS_ThreadLaunchPFjPvES_jPKci16OSThreadPriority @ 0x7d4ec8 (456 bytes)
A64_RECOMP_FN void recomp_g_7d4ec8(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r5 = ctx->x[5], r8, r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r26 = ctx->x[26], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0x70ULL));
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r26); a64_st_raw<uint64_t>(_a + 8, r25); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (80LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (96LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x20ULL));
    r26 = (r_tp);
    r25 = (r0);
    r0 = (uint64_t)(uint32_t)(0x70U);
    { uint64_t _a = (r26 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r22 = (uint64_t)(uint32_t)((uint32_t)r5);
    r19 = (r3);
    r23 = (uint64_t)(uint32_t)((uint32_t)r2);
    r21 = (r1);
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); }
    r0 = a64_raw_malloc(r0);
    r20 = (r0);
    r0 = (uint64_t)(uint32_t)(0x18U);
    r0 = a64_raw_malloc(r0);
    r24 = (r0);
    { uint64_t _a = (r0 + (0LL)); a64_st<uint64_t>(_a, r25); a64_st<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r0 + 0x10ULL); a64_st<uint64_t>(_a, 0ULL); }
    if (r19 == 0) goto L_7d4f3c;
    r0 = (r20);
    r1 = (r19);
    r2 = (uint64_t)(uint32_t)(0x20U);
    a64_raw_strcpy(r0, r1);
    goto L_7d4f54;
L_7d4f3c:
    r9 = (g_recomp_game_base + 0x25a000ULL);
    r9 = ((r9 + 0xf73ULL));
    r8 = (uint64_t)(uint32_t)(0x64U);
    { uint64_t _a = (r9 + 0x0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r20 + 0x8ULL); a64_st<uint16_t>(_a, (uint16_t)(uint32_t)r8); }
    { uint64_t _a = (r20 + 0x0ULL); a64_st<uint64_t>(_a, r9); }
L_7d4f54:
    r21 = (r20);
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r21 + (40LL)); a64_st<uint64_t>(_a, 0ULL); r21 = (r21 + (40LL)); }
    r0 = ((r21 + 0x8ULL));
    { uint64_t _a = (r21 + (-8LL)); a64_st<uint64_t>(_a, r24); }
    { uint64_t _a = (r21 + 0x40ULL); a64_st<uint16_t>(_a, (uint16_t)0U); }
    { uint64_t _a = (r21 + 0x44ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f710ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5];
    r0 = ((r21 + 0x8ULL));
    r1 = ((r_sp + 0x10ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f718ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5];
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f720ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5];
    r23 = (uint64_t)(uint32_t)((uint32_t)r0);
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f728ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5];
    r24 = (uint64_t)(uint32_t)((uint32_t)r0);
    r0 = ((r21 + 0x8ULL));
    r1 = ((r_sp + 0xcULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f730ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5];
    if (((int32_t)((uint32_t)r22) > (int32_t)(0x1U))) goto L_7d4fdc;
    if ((uint32_t)r22 == 0) goto L_7d5014;
    if (((uint32_t)((uint32_t)r22) != (uint32_t)(0x1U))) goto L_7d5018;
    r8 = (uint64_t)(uint32_t)(((uint32_t)r24 - (uint32_t)r23));
    r9 = (uint64_t)(uint32_t)(0x5556U);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 << 1));
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 & 0xffffU) | 0x55550000U);
    r8 = ((0ULL + (uint64_t)((int64_t)(int32_t)(uint32_t)r8 * (int64_t)(int32_t)(uint32_t)r9)));
    r9 = ((r8 >> 63));
    r8 = ((r8 >> 32));
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 + (uint32_t)r9));
    goto L_7d5010;
L_7d4fdc:
    if (((uint32_t)((uint32_t)r22) == (uint32_t)(0x2U))) goto L_7d4ff4;
    if (((uint32_t)((uint32_t)r22) != (uint32_t)(0x3U))) goto L_7d5018;
    r23 = (uint64_t)(uint32_t)((uint32_t)r24);
    goto L_7d5014;
L_7d4ff4:
    r8 = (uint64_t)(uint32_t)(((uint32_t)r24 - (uint32_t)r23));
    r9 = (uint64_t)(uint32_t)(0x6667U);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 << 2));
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 & 0xffffU) | 0x66660000U);
    r8 = ((0ULL + (uint64_t)((int64_t)(int32_t)(uint32_t)r8 * (int64_t)(int32_t)(uint32_t)r9)));
    r8 = ((uint64_t)((int64_t)r8 >> 33));
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 + ((uint32_t)((uint32_t)r8) >> 31)));
L_7d5010:
    r23 = (uint64_t)(uint32_t)(((uint32_t)r8 + (uint32_t)r23));
L_7d5014:
    { uint64_t _a = (r_sp + 0xcULL); a64_st_raw<uint32_t>(_a, (uint32_t)r23); }
L_7d5018:
    r0 = ((r21 + 0x8ULL));
    r1 = ((r_sp + 0xcULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f738ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5];
    r3 = (g_recomp_game_base + 0x83e000ULL);
    r1 = ((r21 + 0x8ULL));
    r0 = (r21);
    { uint64_t _a = (r3 + 0xc48ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r3 = (_v); }
    r2 = (r20);
    r4 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f740ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5];
    { uint64_t _a = (r20 + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    r2 = ((r_sp + 0xcULL));
    r1 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f748ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5];
    { uint64_t _a = (r20 + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    r1 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f708ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5];
    { uint64_t _a = (r26 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_7d508c;
    r0 = (r20);
    { uint64_t _a = (r_sp + (96LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r26 = (_v1); r25 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x70ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7d508c:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _Z17OS_ThreadSetValuePv @ 0x7d5090 (56 bytes)
A64_RECOMP_FN void recomp_g_7d5090(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r8, r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0x83e000ULL);
    r19 = (r0);
    { uint64_t _a = (r8 + 0xc38ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r0 = (uint64_t)(uint32_t)((uint32_t)r8);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f750ULL); r0 = ctx->x[0];
    if (r0 == 0) goto L_7d50bc;
    { uint64_t _a = (r0 + 0x10ULL); a64_st<uint64_t>(_a, r19); }
L_7d50bc:
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z17OS_ThreadGetValuev @ 0x7d50c8 (40 bytes)
A64_RECOMP_FN void recomp_g_7d50c8(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0, r8, r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-16LL)); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0xc38ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f750ULL); r0 = ctx->x[0];
    if (r0 == 0) goto L_7d50e8;
    { uint64_t _a = (r0 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
L_7d50e8:
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (16LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z21OS_ThreadSetStackSizej @ 0x7d50f0 (4 bytes)
A64_RECOMP_FN void recomp_g_7d50f0(A64Ctx * __restrict ctx) {
    (void)ctx;
    return;
}

// _Z18OS_ThreadIsRunningPv @ 0x7d50f4 (24 bytes)
A64_RECOMP_FN void recomp_g_7d50f4(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8 = ctx->x[8];
    if (r0 == 0) goto L_7d5104;
    { uint64_t _a = (r0 + 0x69ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r0 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0x1U));
    ctx->x[0] = r0; return;
L_7d5104:
    r0 = (uint64_t)(uint32_t)((0U & 0x1U));
    ctx->x[0] = r0; return;
}

// _Z13OS_ThreadWaitPv @ 0x7d510c (20 bytes)
A64_RECOMP_FN void recomp_g_7d510c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1];
    if (r0 == 0) goto L_7d511c;
    { uint64_t _a = (r0 + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    r1 = (0ULL);
    ctx->x[0] = r0; ctx->x[1] = r1; recomp_call_got(ctx, g_recomp_game_base, 0x84f758ULL); return;
L_7d511c:
    ctx->x[0] = r0; ctx->x[1] = r1; return;
}

// _Z14OS_ThreadClosePv @ 0x7d5120 (40 bytes)
A64_RECOMP_FN void recomp_g_7d5120(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (r0);
    r0 = ((r0 + 0x30ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; recomp_call_got(ctx, g_recomp_game_base, 0x84f760ULL); r0 = ctx->x[0];
    r0 = (r19);
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    a64_raw_free(r0); ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z14OS_MutexCreatePKc @ 0x7d5148 (96 bytes)
A64_RECOMP_FN void recomp_g_7d5148(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0, r1 = ctx->x[1], r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r0 = (uint64_t)(uint32_t)(0x30U);
    r0 = a64_raw_new(r0);
    r19 = (r0);
    r0 = ((r0 + 0x28ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; recomp_call_got(ctx, g_recomp_game_base, 0x84f768ULL); r0 = ctx->x[0]; r1 = ctx->x[1];
    r0 = ((r19 + 0x28ULL));
    r1 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; recomp_call_got(ctx, g_recomp_game_base, 0x84f770ULL); r0 = ctx->x[0]; r1 = ctx->x[1];
    r1 = ((r19 + 0x28ULL));
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; recomp_call_got(ctx, g_recomp_game_base, 0x84f778ULL); r0 = ctx->x[0]; r1 = ctx->x[1];
    r0 = (r19);
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; return;
    r20 = (r0);
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x30U);
    a64_raw_free(r0);
    r0 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; recomp_g_7f0b18(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _Z14OS_MutexDeletePv @ 0x7d51a8 (68 bytes)
A64_RECOMP_FN void recomp_g_7d51a8(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    if (r0 == 0) goto L_7d51dc;
    r19 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; recomp_call_got(ctx, g_recomp_game_base, 0x84f780ULL); r0 = ctx->x[0]; r1 = ctx->x[1];
    r0 = ((r19 + 0x28ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; recomp_call_got(ctx, g_recomp_game_base, 0x84f788ULL); r0 = ctx->x[0]; r1 = ctx->x[1];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x30U);
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    a64_raw_free(r0); ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7d51dc:
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; recomp_g_355110(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _Z14OS_MutexObtainPv @ 0x7d51ec (4 bytes)
A64_RECOMP_FN void recomp_g_7d51ec(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0];
    r0 = a64_raw_mutex_lock(r0); ctx->x[0] = r0; return;
}

// _Z15OS_MutexReleasePv @ 0x7d51f0 (4 bytes)
A64_RECOMP_FN void recomp_g_7d51f0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0];
    r0 = a64_raw_mutex_unlock(r0); ctx->x[0] = r0; return;
}

// _Z18OS_SemaphoreCreatev @ 0x7d5220 (56 bytes)
A64_RECOMP_FN void recomp_g_7d5220(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0, r1, r2 = ctx->x[2], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r0 = (uint64_t)(uint32_t)(0x1U);
    r1 = (uint64_t)(uint32_t)(0x10U);
    r0 = a64_raw_calloc(r0, r1);
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0U);
    r19 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; recomp_call_got(ctx, g_recomp_game_base, 0x84f7a0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z18OS_SemaphoreDeletePv @ 0x7d5258 (4 bytes)
A64_RECOMP_FN void recomp_g_7d5258(A64Ctx * __restrict ctx) {
    (void)ctx;
    recomp_call_got(ctx, g_recomp_game_base, 0x84f7a8ULL); return;
}

// _Z16OS_SemaphorePostPv @ 0x7d525c (4 bytes)
A64_RECOMP_FN void recomp_g_7d525c(A64Ctx * __restrict ctx) {
    (void)ctx;
    recomp_call_got(ctx, g_recomp_game_base, 0x84f7b0ULL); return;
}

// _Z16OS_SemaphoreWaitPv @ 0x7d5260 (4 bytes)
A64_RECOMP_FN void recomp_g_7d5260(A64Ctx * __restrict ctx) {
    (void)ctx;
    recomp_call_got(ctx, g_recomp_game_base, 0x84f7b8ULL); return;
}

// _Z19OS_SemaphoreTryWaitPv @ 0x7d5264 (60 bytes)
A64_RECOMP_FN void recomp_g_7d5264(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r8 = ctx->x[8], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-16LL)); }
    r29 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f7c0ULL); r0 = ctx->x[0];
    if ((((uint32_t)((uint32_t)r0) + (uint32_t)(0x1U)) != 0)) goto L_7d5294;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84efe0ULL); r0 = ctx->x[0];
    { uint64_t _a = (r0 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0xbU))) goto L_7d5294;
    r0 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (16LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7d5294:
    r0 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (16LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z15OS_SemaphoreGetPv @ 0x7d52a0 (80 bytes)
A64_RECOMP_FN void recomp_g_7d52a0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1, r8, r9 = ctx->x[9], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0x30ULL));
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x20ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x10ULL));
    r19 = (r_tp);
    r1 = ((r_sp + 0x4ULL));
    { uint64_t _a = (r19 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint64_t>(_a, r8); }
    { uint64_t _a = (r_sp + 0x4ULL); a64_st_raw<uint32_t>(_a, 0U); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f7c8ULL); r0 = ctx->x[0]; r1 = ctx->x[1];
    { uint64_t _a = (r_sp + 0x4ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r19 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_7d52ec;
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    { uint64_t _a = (r_sp + 0x20ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    r_sp = ((r_sp + 0x30ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7d52ec:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _Z9OS_TimeMSv @ 0x7d536c (232 bytes)
A64_RECOMP_FN void recomp_g_7d536c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0, r1, r8, r9 = ctx->x[9], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1], v2 = ctx->v[2];
    r_sp = ((r_sp - 0x40ULL));
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x30ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x20ULL));
    r19 = (r_tp);
    r0 = ((r_sp + 0x8ULL));
    r1 = (0ULL);
    { uint64_t _a = (r19 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_call_got(ctx, g_recomp_game_base, 0x84d230ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    { uint64_t _a = (r_sp + 0x8ULL); A64VReg _v = a64_ld_v64_raw(_a); v0 = _v; }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    r8 = (uint64_t)(uint32_t)(0x4241U);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0xf0000U);
    { double _r = (double)v0.s64[0]; v0.u128 = 0; v0.f64[0] = _r; }
    { bool _fc = ((uint64_t)(r9) < (uint64_t)(r8)); r8 = (g_recomp_game_base + 0xd19000ULL); if (_fc) goto L_7d53d4; }
    { uint64_t _a = (r8 + 0x3f8ULL); A64VReg _v = a64_ld_v64_raw(_a); v1 = _v; }
    r9 = (uint64_t)(uint32_t)(a64_fcvtu_u32(v1.f64[0]));
    { double _r = (double)((uint32_t)r9); v2.u128 = 0; v2.f64[0] = _r; }
    r9 = (g_recomp_game_base + 0x23d000ULL);
    { double _r = (v1.f64[0] - v2.f64[0]); v1.u128 = 0; v1.f64[0] = _r; }
    { uint64_t _a = (r9 + 0xf18ULL); A64VReg _v = a64_ld_v64_raw(_a); v2 = _v; }
    { double _r = (v1.f64[0] + v2.f64[0]); v1.u128 = 0; v1.f64[0] = _r; }
    goto L_7d53e8;
L_7d53d4:
    { double _r = (double)(r9); v1.u128 = 0; v1.f64[0] = _r; }
    r9 = (0x848000000000ULL);
    r9 = ((r9 & 0xffffffffffffULL) | 0x412e000000000000ULL);
    v2.u128 = 0; v2.u64[0] = r9;
    { double _r = (v1.f64[0] / v2.f64[0]); v1.u128 = 0; v1.f64[0] = _r; }
L_7d53e8:
    { double _r = (v1.f64[0] + v0.f64[0]); v0.u128 = 0; v0.f64[0] = _r; }
    r9 = (g_recomp_game_base + 0xd19000ULL);
    v2.u128 = 0; v2.u64[0] = 0x4014000000000000ULL;
    { uint64_t _a = (r9 + 0x400ULL); A64VReg _v = a64_ld_v64_raw(_a); v1 = _v; }
    { double _r = (v0.f64[0] - v1.f64[0]); v1.u128 = 0; v1.f64[0] = _r; }
    { uint64_t _a = (r8 + 0x3f8ULL); a64_st_raw<uint64_t>(_a, v0.u64[0]); }
    if (!((v1.f64[0]) > (v2.f64[0]))) goto L_7d540c;
    { uint64_t _a = (r9 + 0x400ULL); a64_st_raw<uint64_t>(_a, v0.u64[0]); }
L_7d540c:
    r8 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0xc50ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); A64VReg _v = a64_ld_v64(_a); v1 = _v; }
    { uint64_t _a = (r19 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_7d5450;
    r8 = (0x400000000000ULL);
    { double _r = (v0.f64[0] - v1.f64[0]); v0.u128 = 0; v0.f64[0] = _r; }
    r8 = ((r8 & 0xffffffffffffULL) | 0x408f000000000000ULL);
    v1.u128 = 0; v1.u64[0] = r8;
    { double _r = (v0.f64[0] * v1.f64[0]); v0.u128 = 0; v0.f64[0] = _r; }
    r0 = (uint64_t)(uint32_t)(a64_fcvtu_u32(v0.f64[0]));
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    { uint64_t _a = (r_sp + 0x30ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    r_sp = ((r_sp + 0x40ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; return;
L_7d5450:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2;
}

// _Z15OS_TimeAccuratev @ 0x7d5454 (212 bytes)
A64_RECOMP_FN void recomp_g_7d5454(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0, r1, r8, r9 = ctx->x[9], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1], v2 = ctx->v[2];
    r_sp = ((r_sp - 0x40ULL));
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x30ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x20ULL));
    r19 = (r_tp);
    r0 = ((r_sp + 0x8ULL));
    r1 = (0ULL);
    { uint64_t _a = (r19 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_call_got(ctx, g_recomp_game_base, 0x84d230ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    { uint64_t _a = (r_sp + 0x8ULL); A64VReg _v = a64_ld_v64_raw(_a); v0 = _v; }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    r8 = (uint64_t)(uint32_t)(0x4241U);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0xf0000U);
    { double _r = (double)v0.s64[0]; v0.u128 = 0; v0.f64[0] = _r; }
    { bool _fc = ((uint64_t)(r9) < (uint64_t)(r8)); r8 = (g_recomp_game_base + 0xd19000ULL); if (_fc) goto L_7d54bc; }
    { uint64_t _a = (r8 + 0x3f8ULL); A64VReg _v = a64_ld_v64_raw(_a); v1 = _v; }
    r9 = (uint64_t)(uint32_t)(a64_fcvtu_u32(v1.f64[0]));
    { double _r = (double)((uint32_t)r9); v2.u128 = 0; v2.f64[0] = _r; }
    r9 = (g_recomp_game_base + 0x23d000ULL);
    { double _r = (v1.f64[0] - v2.f64[0]); v1.u128 = 0; v1.f64[0] = _r; }
    { uint64_t _a = (r9 + 0xf18ULL); A64VReg _v = a64_ld_v64_raw(_a); v2 = _v; }
    { double _r = (v1.f64[0] + v2.f64[0]); v1.u128 = 0; v1.f64[0] = _r; }
    goto L_7d54d0;
L_7d54bc:
    { double _r = (double)(r9); v1.u128 = 0; v1.f64[0] = _r; }
    r9 = (0x848000000000ULL);
    r9 = ((r9 & 0xffffffffffffULL) | 0x412e000000000000ULL);
    v2.u128 = 0; v2.u64[0] = r9;
    { double _r = (v1.f64[0] / v2.f64[0]); v1.u128 = 0; v1.f64[0] = _r; }
L_7d54d0:
    { double _r = (v1.f64[0] + v0.f64[0]); v0.u128 = 0; v0.f64[0] = _r; }
    r9 = (g_recomp_game_base + 0xd19000ULL);
    v2.u128 = 0; v2.u64[0] = 0x4014000000000000ULL;
    { uint64_t _a = (r9 + 0x400ULL); A64VReg _v = a64_ld_v64_raw(_a); v1 = _v; }
    { double _r = (v0.f64[0] - v1.f64[0]); v1.u128 = 0; v1.f64[0] = _r; }
    { uint64_t _a = (r8 + 0x3f8ULL); a64_st_raw<uint64_t>(_a, v0.u64[0]); }
    if (!((v1.f64[0]) > (v2.f64[0]))) goto L_7d54f4;
    { uint64_t _a = (r9 + 0x400ULL); a64_st_raw<uint64_t>(_a, v0.u64[0]); }
L_7d54f4:
    r8 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0xc50ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); A64VReg _v = a64_ld_v64(_a); v1 = _v; }
    { uint64_t _a = (r19 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_7d5524;
    { double _r = (v0.f64[0] - v1.f64[0]); v0.u128 = 0; v0.f64[0] = _r; }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    { uint64_t _a = (r_sp + 0x30ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    r_sp = ((r_sp + 0x40ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; return;
L_7d5524:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2;
}

// _Z14OS_ThreadSleepi @ 0x7d5528 (4 bytes)
A64_RECOMP_FN void recomp_g_7d5528(A64Ctx * __restrict ctx) {
    (void)ctx;
    recomp_call_got(ctx, g_recomp_game_base, 0x84f7d0ULL); return;
}

// _Z12NVThreadInitP7_JavaVM @ 0x7d643c (12 bytes)
A64_RECOMP_FN void recomp_g_7d643c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8;
    r8 = (g_recomp_game_base + 0xd19000ULL);
    { uint64_t _a = (r8 + 0x440ULL); a64_st_raw<uint64_t>(_a, r0); }
    return;
}

// _Z24NVThreadGetCurrentJNIEnvv @ 0x7d6448 (264 bytes)
A64_RECOMP_FN void recomp_g_7d6448(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0, r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r8, r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0x40ULL));
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x20ULL); a64_st_raw<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x10ULL));
    r20 = (r_tp);
    r21 = (g_recomp_game_base + 0xd19000ULL);
    { uint64_t _a = (r20 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint64_t>(_a, r8); }
    { uint64_t _a = (r21 + 0x448ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r_sp + 0x0ULL); a64_st_raw<uint64_t>(_a, 0ULL); }
    if ((uint32_t)r0 == 0) goto L_7d6488;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f750ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    { uint64_t _a = (r_sp + 0x0ULL); a64_st_raw<uint64_t>(_a, r0); }
    if (r0 != 0) goto L_7d6528;
    goto L_7d6498;
L_7d6488:
    r0 = (g_recomp_game_base + 0xd19000ULL);
    r0 = ((r0 + 0x448ULL));
    r1 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f6d8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
L_7d6498:
    r8 = (g_recomp_game_base + 0xd19000ULL);
    { uint64_t _a = (r8 + 0x440ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    if (r0 == 0) goto L_7d64f8;
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r1 = ((r_sp + 0x0ULL));
    r2 = (0ULL);
    { uint64_t _a = (r8 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    { uint64_t _a = (r_sp + 0x0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r4 = (_v); }
    r19 = (uint64_t)(uint32_t)((uint32_t)r0);
    r1 = (g_recomp_game_base + 0x259000ULL);
    r1 = ((r1 + 0x1cdULL));
    r2 = (g_recomp_game_base + 0x254000ULL);
    r2 = ((r2 + 0xa42ULL));
    r0 = (uint64_t)(uint32_t)(0x3U);
    r3 = (uint64_t)(uint32_t)((uint32_t)r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f2c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    if ((uint32_t)r19 != 0) goto L_7d650c;
    { uint64_t _a = (r_sp + 0x0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r1 = (_v); }
    if (r1 == 0) goto L_7d650c;
    { uint64_t _a = (r21 + 0x448ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f6e0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    { uint64_t _a = (r_sp + 0x0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    goto L_7d6528;
L_7d64f8:
    r1 = (g_recomp_game_base + 0x259000ULL);
    r1 = ((r1 + 0x1cdULL));
    r2 = (g_recomp_game_base + 0x24c000ULL);
    r2 = ((r2 + 0xcaeULL));
    goto L_7d651c;
L_7d650c:
    r1 = (g_recomp_game_base + 0x259000ULL);
    r1 = ((r1 + 0x1cdULL));
    r2 = (g_recomp_game_base + 0x249000ULL);
    r2 = ((r2 + 0x924ULL));
L_7d651c:
    r0 = (uint64_t)(uint32_t)(0x3U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f2c0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r0 = (0ULL);
L_7d6528:
    { uint64_t _a = (r20 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_7d654c;
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x20ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x40ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7d654c:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _Z22NVThreadSpawnJNIThreadPlPK14pthread_attr_tPKcPFPvS5_ES5_ @ 0x7d6550 (144 bytes)
A64_RECOMP_FN void recomp_g_7d6550(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r29 = ctx->x[29], r30 = ctx->x[30];
    if (r3 == 0) goto L_7d65d8;
    { uint64_t _a = (r_sp + (-64LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-64LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r21 = (r0);
    r0 = (uint64_t)(uint32_t)(0x30U);
    r23 = (r4);
    r24 = (r3);
    r22 = (r2);
    r20 = (r1);
    r0 = a64_raw_malloc(r0);
    r1 = (r22);
    r2 = (uint64_t)(uint32_t)(0x1fU);
    r19 = (r0);
    { uint64_t _a = r0; a64_st<uint64_t>(_a, r23); a64_st<uint64_t>(_a + 8, r24); r0 = (r0 + (16LL)); }
    a64_raw_strncpy(r0, r1, r2);
    /* sys/hint */
    r2 = (g_recomp_game_base + 0x7d65e0ULL);
    r0 = (r21);
    r1 = (r20);
    r3 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; recomp_call_got(ctx, g_recomp_game_base, 0x84f840ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    if ((uint32_t)r0 == 0) goto L_7d65c4;
    r20 = (uint64_t)(uint32_t)((uint32_t)r0);
    r0 = (r19);
    a64_raw_free(r0);
    r0 = (uint64_t)(uint32_t)((uint32_t)r20);
L_7d65c4:
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (64LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7d65d8:
    r0 = (uint64_t)(uint32_t)(0xffffffffU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z13NVThreadSleepm @ 0x7d6728 (164 bytes)
A64_RECOMP_FN void recomp_g_7d6728(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1, r8, r9, r10, r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0];
    r_sp = ((r_sp - 0x50ULL));
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x40ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x30ULL));
    r9 = (0xf7cfULL);
    r8 = ((r0 >> 3));
    r10 = (uint64_t)(uint32_t)(0xfffffc18U);
    r9 = ((r9 & 0xffffffff0000ffffULL) | 0xe3530000ULL);
    r19 = (r_tp);
    r1 = ((r_sp + 0x0ULL));
    r9 = ((r9 & 0xffff0000ffffffffULL) | 0x9ba500000000ULL);
    r9 = ((r9 & 0xffffffffffffULL) | 0x20c4000000000000ULL);
    r8 = (a64_umulh(r8, r9));
    r9 = ((r8 >> 4));
    { uint64_t _s = r8; uint64_t _b = (a64_ror64(r8, 4) & 0xf0000000ffffffffULL); uint64_t _top = ((_s >> 35) & 1ULL) ? ~0ULL : 0ULL; r8 = ((_top & ~0xffffffffULL) | (_b & 0xffffffffULL)); }
    r9 = ((r0 + (uint64_t)((int64_t)(int32_t)(uint32_t)r9 * (int64_t)(int32_t)(uint32_t)r10)));
    r10 = (uint64_t)(uint32_t)(0x4240U);
    r0 = ((r_sp + 0x10ULL));
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0xf0000U);
    r9 = ((0ULL + (r9 * r10)));
    { uint64_t _a = (r19 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r10); }
    { uint64_t _a = (r_sp + (0LL)); a64_st_raw<uint64_t>(_a, r8); a64_st_raw<uint64_t>(_a + 8, r9); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r8); a64_st_raw<uint64_t>(_a + 8, r9); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84f850ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    if ((uint32_t)r0 == 0) goto L_7d67a4;
    { uint64_t _a = (r_sp + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r0 = ((r_sp + 0x10ULL));
    r1 = ((r_sp + 0x0ULL));
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<__uint128_t>(_a, v0.u128); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84f850ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
L_7d67a4:
    { uint64_t _a = (r19 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_7d67c8;
    r0 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    { uint64_t _a = (r_sp + 0x40ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    r_sp = ((r_sp + 0x50ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; return;
L_7d67c8:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0;
}

// _Z20OS_NormalizeFilenameNSt6__ndk112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEb @ 0x7d9d7c (1052 bytes)
A64_RECOMP_FN void recomp_g_7d9d7c(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8 = ctx->x[8], r9, r10 = ctx->x[10], r11, r12 = ctx->x[12], r13 = ctx->x[13], r14 = ctx->x[14], r15 = ctx->x[15], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0];
    r_sp = ((r_sp - 0x70ULL));
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x30ULL); a64_st_raw<uint64_t>(_a, r25); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (80LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (96LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x20ULL));
    r23 = (r_tp);
    r19 = (r0);
    r20 = (r8);
    { uint64_t _a = (r23 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r9); }
    { uint64_t _a = (r0 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
    if (((r11 >> 0) & 1ULL)) goto L_7d9dc4;
    r9 = ((r11 >> 1));
    r10 = ((r19 + 0x1ULL));
    if (r9 != 0) goto L_7d9dcc;
    goto L_7d9fe0;
L_7d9dc4:
    { uint64_t _a = (r19 + (8LL)); uint64_t _v1 = a64_ld<uint64_t>(_a); uint64_t _v2 = a64_ld<uint64_t>(_a + 8); r9 = (_v1); r10 = (_v2); }
    if (r9 == 0) goto L_7d9fe0;
L_7d9dcc:
    { bool _fc = ((uint64_t)(r9) < (uint64_t)(0x8ULL)); r8 = ((r10 + r9)); if (_fc) goto L_7da134; }
    r11 = ((r8 - 0x1ULL));
    if (((uint64_t)(r11) < (uint64_t)(r10))) goto L_7da134;
    if (((uint64_t)(r9) >= (uint64_t)(0x10ULL))) goto L_7d9eac;
    r11 = (0ULL);
L_7d9df0:
    r12 = ((r9 & 0xfffffffffffffff8ULL));
    r13 = ((r11 + r10));
    r14 = (uint64_t)(uint32_t)(0x2fU);
    r10 = ((r10 + r12));
    r11 = ((r11 - r12));
    r13 = ((r13 + 0x3ULL));
    goto L_7d9e18;
L_7d9e0c:
    { uint64_t _fa = (r11); uint64_t _fb = (0x8ULL); r11 = ((_fa + _fb)); bool _fc = (((uint64_t)(_fa) + (uint64_t)(_fb)) == 0); r13 = ((r13 + 0x8ULL)); if (_fc) goto L_7d9ea0; }
L_7d9e18:
    { uint64_t _a = (r13 + (-3LL)); A64VReg _v = a64_ld_v64(_a); v0 = _v; }
    r15 = (uint64_t)(uint32_t)((uint32_t)v0.u8[0]);
    if (((uint32_t)((uint32_t)r15) != (uint32_t)(0x5cU))) goto L_7d9e2c;
    { uint64_t _a = (r13 + (-3LL)); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r14); }
L_7d9e2c:
    r15 = (uint64_t)(uint32_t)((uint32_t)v0.u8[1]);
    if (((uint32_t)((uint32_t)r15) != (uint32_t)(0x5cU))) goto L_7d9e3c;
    { uint64_t _a = (r13 + (-2LL)); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r14); }
L_7d9e3c:
    r15 = (uint64_t)(uint32_t)((uint32_t)v0.u8[2]);
    if (((uint32_t)((uint32_t)r15) != (uint32_t)(0x5cU))) goto L_7d9e4c;
    { uint64_t _a = (r13 + (-1LL)); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r14); }
L_7d9e4c:
    r15 = (uint64_t)(uint32_t)((uint32_t)v0.u8[3]);
    if (((uint32_t)((uint32_t)r15) != (uint32_t)(0x5cU))) goto L_7d9e5c;
    { uint64_t _a = (r13 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r14); }
L_7d9e5c:
    r15 = (uint64_t)(uint32_t)((uint32_t)v0.u8[4]);
    if (((uint32_t)((uint32_t)r15) != (uint32_t)(0x5cU))) goto L_7d9e6c;
    { uint64_t _a = (r13 + 0x1ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r14); }
L_7d9e6c:
    r15 = (uint64_t)(uint32_t)((uint32_t)v0.u8[5]);
    if (((uint32_t)((uint32_t)r15) != (uint32_t)(0x5cU))) goto L_7d9e7c;
    { uint64_t _a = (r13 + 0x2ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r14); }
L_7d9e7c:
    r15 = (uint64_t)(uint32_t)((uint32_t)v0.u8[6]);
    if (((uint32_t)((uint32_t)r15) != (uint32_t)(0x5cU))) goto L_7d9e8c;
    { uint64_t _a = (r13 + 0x3ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r14); }
L_7d9e8c:
    r15 = (uint64_t)(uint32_t)((uint32_t)v0.u8[7]);
    if (((uint32_t)((uint32_t)r15) != (uint32_t)(0x5cU))) goto L_7d9e0c;
    { uint64_t _a = (r13 + 0x4ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r14); }
    goto L_7d9e0c;
L_7d9ea0:
    if (((uint64_t)(r9) == (uint64_t)(r12))) goto L_7d9fdc;
    goto L_7da134;
L_7d9eac:
    r11 = ((r9 & 0xfffffffffffffff0ULL));
    r12 = ((r10 + 0x7ULL));
    r13 = (uint64_t)(uint32_t)(0x2fU);
    r14 = (r11);
    goto L_7d9ecc;
L_7d9ec0:
    { uint64_t _fa = (r14); uint64_t _fb = (0x10ULL); r14 = ((_fa - _fb)); bool _fc = ((uint64_t)(_fa) == (uint64_t)(_fb)); r12 = ((r12 + 0x10ULL)); if (_fc) goto L_7d9fd4; }
L_7d9ecc:
    { uint64_t _a = (r12 + (-7LL)); A64VReg _v = a64_ld_v128(_a); v0 = _v; }
    r15 = (uint64_t)(uint32_t)((uint32_t)v0.u8[0]);
    if (((uint32_t)((uint32_t)r15) != (uint32_t)(0x5cU))) goto L_7d9ee0;
    { uint64_t _a = (r12 + (-7LL)); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r13); }
L_7d9ee0:
    r15 = (uint64_t)(uint32_t)((uint32_t)v0.u8[1]);
    if (((uint32_t)((uint32_t)r15) != (uint32_t)(0x5cU))) goto L_7d9ef0;
    { uint64_t _a = (r12 + (-6LL)); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r13); }
L_7d9ef0:
    r15 = (uint64_t)(uint32_t)((uint32_t)v0.u8[2]);
    if (((uint32_t)((uint32_t)r15) != (uint32_t)(0x5cU))) goto L_7d9f00;
    { uint64_t _a = (r12 + (-5LL)); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r13); }
L_7d9f00:
    r15 = (uint64_t)(uint32_t)((uint32_t)v0.u8[3]);
    if (((uint32_t)((uint32_t)r15) != (uint32_t)(0x5cU))) goto L_7d9f10;
    { uint64_t _a = (r12 + (-4LL)); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r13); }
L_7d9f10:
    r15 = (uint64_t)(uint32_t)((uint32_t)v0.u8[4]);
    if (((uint32_t)((uint32_t)r15) != (uint32_t)(0x5cU))) goto L_7d9f20;
    { uint64_t _a = (r12 + (-3LL)); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r13); }
L_7d9f20:
    r15 = (uint64_t)(uint32_t)((uint32_t)v0.u8[5]);
    if (((uint32_t)((uint32_t)r15) != (uint32_t)(0x5cU))) goto L_7d9f30;
    { uint64_t _a = (r12 + (-2LL)); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r13); }
L_7d9f30:
    r15 = (uint64_t)(uint32_t)((uint32_t)v0.u8[6]);
    if (((uint32_t)((uint32_t)r15) != (uint32_t)(0x5cU))) goto L_7d9f40;
    { uint64_t _a = (r12 + (-1LL)); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r13); }
L_7d9f40:
    r15 = (uint64_t)(uint32_t)((uint32_t)v0.u8[7]);
    if (((uint32_t)((uint32_t)r15) != (uint32_t)(0x5cU))) goto L_7d9f50;
    { uint64_t _a = (r12 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r13); }
L_7d9f50:
    r15 = (uint64_t)(uint32_t)((uint32_t)v0.u8[8]);
    if (((uint32_t)((uint32_t)r15) != (uint32_t)(0x5cU))) goto L_7d9f60;
    { uint64_t _a = (r12 + 0x1ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r13); }
L_7d9f60:
    r15 = (uint64_t)(uint32_t)((uint32_t)v0.u8[9]);
    if (((uint32_t)((uint32_t)r15) != (uint32_t)(0x5cU))) goto L_7d9f70;
    { uint64_t _a = (r12 + 0x2ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r13); }
L_7d9f70:
    r15 = (uint64_t)(uint32_t)((uint32_t)v0.u8[10]);
    if (((uint32_t)((uint32_t)r15) != (uint32_t)(0x5cU))) goto L_7d9f80;
    { uint64_t _a = (r12 + 0x3ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r13); }
L_7d9f80:
    r15 = (uint64_t)(uint32_t)((uint32_t)v0.u8[11]);
    if (((uint32_t)((uint32_t)r15) != (uint32_t)(0x5cU))) goto L_7d9f90;
    { uint64_t _a = (r12 + 0x4ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r13); }
L_7d9f90:
    r15 = (uint64_t)(uint32_t)((uint32_t)v0.u8[12]);
    if (((uint32_t)((uint32_t)r15) != (uint32_t)(0x5cU))) goto L_7d9fa0;
    { uint64_t _a = (r12 + 0x5ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r13); }
L_7d9fa0:
    r15 = (uint64_t)(uint32_t)((uint32_t)v0.u8[13]);
    if (((uint32_t)((uint32_t)r15) != (uint32_t)(0x5cU))) goto L_7d9fb0;
    { uint64_t _a = (r12 + 0x6ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r13); }
L_7d9fb0:
    r15 = (uint64_t)(uint32_t)((uint32_t)v0.u8[14]);
    if (((uint32_t)((uint32_t)r15) != (uint32_t)(0x5cU))) goto L_7d9fc0;
    { uint64_t _a = (r12 + 0x7ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r13); }
L_7d9fc0:
    r15 = (uint64_t)(uint32_t)((uint32_t)v0.u8[15]);
    if (((uint32_t)((uint32_t)r15) != (uint32_t)(0x5cU))) goto L_7d9ec0;
    { uint64_t _a = (r12 + 0x8ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r13); }
    goto L_7d9ec0;
L_7d9fd4:
    if (((uint64_t)(r9) != (uint64_t)(r11))) goto L_7da12c;
L_7d9fdc:
    { uint64_t _a = (r19 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
L_7d9fe0:
    r8 = (uint64_t)(uint32_t)(((uint32_t)r11 & 0x1U));
    { uint64_t _a = (r19 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    r10 = (uint64_t)(uint32_t)(((uint32_t)r11 >> 1));
    { bool _fc = ((uint32_t)((uint32_t)r8) == (uint32_t)(0x0U)); r21 = ((r19 + 0x1ULL)); r9 = (_fc ? (r10) : (r9)); }
    if (r9 == 0) goto L_7da048;
    { uint64_t _a = (r19 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
    r8 = (((uint32_t)((uint32_t)r8) == (uint32_t)(0x0U)) ? (r21) : (r10));
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r10) != (uint32_t)(0x2eU))) goto L_7da048;
    if (((uint64_t)(r9) == (uint64_t)(0x1ULL))) goto L_7da048;
    { uint64_t _a = (r8 + 0x1ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x2fU))) goto L_7da048;
    if (((uint64_t)(r9) == (uint64_t)(0x1ULL))) goto L_7da048;
    r0 = (r19);
    r22 = (uint64_t)(uint32_t)((uint32_t)r1);
    r1 = (0ULL);
    r2 = (uint64_t)(uint32_t)(0x2U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84f8b0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r1 = (uint64_t)(uint32_t)((uint32_t)r22);
L_7da048:
    if (!(((r1 >> 0) & 1ULL))) goto L_7da0ac;
    r0 = ((r_sp + 0x8ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84f890ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    { uint64_t _a = (r19 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r19 + (8LL)); uint64_t _v1 = a64_ld<uint64_t>(_a); uint64_t _v2 = a64_ld<uint64_t>(_a + 8); r9 = (_v1); r11 = (_v2); }
    r10 = ((r8 >> 1));
    (void)(fl.logic32(((uint32_t)r8 & 0x1U)));
    r25 = (fl.cond(0) ? (r21) : (r11));
    r24 = (fl.cond(0) ? (r10) : (r9));
    if (r24 == 0) goto L_7da0a4;
    r21 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r21 + 0xca8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
L_7da078:
    { uint64_t _a = (r25 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
    r0 = ((r_sp + 0x8ULL));
    r1 = (r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84f898ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r1 = (uint64_t)(uint32_t)((uint32_t)r22);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    { uint64_t _fa = (r24); uint64_t _fb = (0x1ULL); r24 = ((_fa - _fb)); bool _fc = ((uint64_t)(_fa) != (uint64_t)(_fb)); { uint64_t _a = r25; a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r0); r25 = (r25 + (1LL)); } if (_fc) goto L_7da078; }
L_7da0a4:
    r0 = ((r_sp + 0x8ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84f8a0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
L_7da0ac:
    r0 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84f890ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r21 = ((r_sp + 0x8ULL));
    r8 = (uint64_t)(uint32_t)(0x1U);
    r1 = ((r_sp + 0x0ULL));
    r0 = ((r21 + 0x8ULL));
    { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint64_t>(_a, r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84f8a8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r1 = ((r_sp + 0x8ULL));
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7d8d10(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r0 = ((r21 + 0x8ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84f8a0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r0 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84f8a0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    { uint64_t _a = (r19 + 0x0ULL); A64VReg _v = a64_ld_v128(_a); v0 = _v; }
    { uint64_t _a = (r19 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r19 + (8LL)); a64_st<uint64_t>(_a, 0ULL); a64_st<uint64_t>(_a + 8, 0ULL); }
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r20 + 0x0ULL); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r20 + 0x10ULL); a64_st<uint64_t>(_a, r8); }
    { uint64_t _a = (r23 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_7da194;
    { uint64_t _a = (r_sp + (96LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x30ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r25 = (_v); }
    { uint64_t _a = (r_sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x70ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; return;
L_7da12c:
    if (((r9 >> 3) & 1ULL)) goto L_7d9df0;
    r10 = ((r10 + r11));
L_7da134:
    r9 = (uint64_t)(uint32_t)(0x2fU);
    goto L_7da148;
L_7da13c:
    r10 = ((r10 + 0x1ULL));
    if (((uint64_t)(r10) == (uint64_t)(r8))) goto L_7d9fdc;
L_7da148:
    { uint64_t _a = (r10 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r11) != (uint32_t)(0x5cU))) goto L_7da13c;
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r9); }
    goto L_7da13c;
    r19 = (r0);
    r0 = ((r21 + 0x8ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84f8a0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r0 = ((r_sp + 0x0ULL));
    goto L_7da178;
    r19 = (r0);
    r0 = ((r_sp + 0x8ULL));
L_7da178:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84f8a0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    { uint64_t _a = (r23 + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_7da194;
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7f0b18(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
L_7da194:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0;
}

// _Z20OS_RockstarCloudInitv @ 0x7da1a0 (500 bytes)
A64_RECOMP_FN void recomp_g_7da1a0(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r9 = ctx->x[9], r10 = ctx->x[10], r11 = ctx->x[11], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r28 = ctx->x[28], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0x170ULL));
    { uint64_t _a = (r_sp + (320LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (336LL)); a64_st_raw<uint64_t>(_a, r28); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (352LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x140ULL));
    r20 = (r_tp);
    { uint64_t _a = (r20 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_707c18(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    if (!(((r0 >> 0) & 1ULL))) goto L_7da314;
    r8 = (g_recomp_game_base + 0xd1a000ULL);
    { uint64_t _a = (r8 + 0x5a0ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((r8 >> 0) & 1ULL)) goto L_7da314;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7deb68(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7dcf7c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7e39ec(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = ((r_sp + 0x20ULL));
    r19 = ((r_sp + 0x20ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7da394(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r1 = (g_recomp_game_base + 0x255000ULL);
    r1 = ((r1 + 0x7c4ULL));
    r0 = ((r19 + 0x10ULL));
    r2 = (uint64_t)(uint32_t)(0x6U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7db698(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r8 = ((r_sp + 0x8ULL));
    r19 = (r0);
    r21 = ((r_sp + 0x8ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7d49a4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { uint64_t _a = (r_sp + 0x8ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r10 = (_v1); r9 = (_v2); }
    r11 = ((r8 >> 1));
    (void)(fl.logic32(((uint32_t)r8 & 0x1U)));
    r1 = (fl.cond(1) ? (r9) : ((r21 + 1ULL)));
    r2 = (fl.cond(0) ? (r11) : (r10));
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7db698(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r1 = (g_recomp_game_base + 0x254000ULL);
    r1 = ((r1 + 0xa60ULL));
    r2 = (uint64_t)(uint32_t)(0x8U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7db698(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { uint64_t _a = (r_sp + 0x8ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (!(((r8 >> 0) & 1ULL))) goto L_7da258;
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x18ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    r1 = ((r8 & 0xfffffffffffffffeULL));
    a64_raw_free(r0);
L_7da258:
    r9 = ((r_sp + 0x20ULL));
    r8 = ((r_sp + 0x8ULL));
    r0 = ((r9 + 0x18ULL));
    r19 = ((r_sp + 0x8ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f900ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { uint64_t _a = (r_sp + 0x8ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r_sp + 0x18ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    r1 = ((((uint32_t)((uint32_t)r8) & (uint32_t)(0x1U)) != 0) ? (r9) : ((r19 + 1ULL)));
    r0 = (g_recomp_game_base + 0x24f000ULL);
    r0 = ((r0 + 0xae2ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7e4148(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { uint64_t _a = (r_sp + 0x8ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (!(((r8 >> 0) & 1ULL))) goto L_7da2a0;
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x18ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    r1 = ((r8 & 0xfffffffffffffffeULL));
    a64_raw_free(r0);
L_7da2a0:
    r19 = (g_recomp_game_base + 0x83e000ULL);
    r21 = ((r_sp + 0x20ULL));
    { uint64_t _a = (r19 + 0xcb8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r19 + (64LL)); uint64_t _v1 = a64_ld<uint64_t>(_a); uint64_t _v2 = a64_ld<uint64_t>(_a + 8); r9 = (_v1); r10 = (_v2); }
    { uint64_t _a = (r_sp + 0x20ULL); a64_st_raw<uint64_t>(_a, r8); }
    { uint64_t _a = (r8 + (-24LL)); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r21 + r8); a64_st<uint64_t>(_a, r9); }
    r8 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0xcc0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x78ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r8 = ((r8 + 0x10ULL));
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r10); a64_st_raw<uint64_t>(_a + 8, r8); }
    if (!(((r9 >> 0) & 1ULL))) goto L_7da2e8;
    { uint64_t _a = (r_sp + 0x78ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x88ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    r1 = ((r8 & 0xfffffffffffffffeULL));
    a64_raw_free(r0);
L_7da2e8:
    r8 = (g_recomp_game_base + 0x83e000ULL);
    r0 = ((r21 + 0x20ULL));
    { uint64_t _a = (r8 + 0xcc8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r8 = ((r8 + 0x10ULL));
    { uint64_t _a = (r_sp + 0x38ULL); a64_st_raw<uint64_t>(_a, r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f8a0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = ((r_sp + 0x20ULL));
    r1 = ((r19 + 0x8ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f910ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = ((r21 + 0x80ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f918ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
L_7da314:
    { uint64_t _a = (r20 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_7da390;
    { uint64_t _a = (r_sp + (352LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (336LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r28 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (320LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x170ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30; return;
    goto L_7da354;
    r19 = (r0);
    goto L_7da370;
    r19 = (r0);
    goto L_7da370;
    r19 = (r0);
    goto L_7da370;
L_7da354:
    { uint64_t _a = (r_sp + 0x8ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r19 = (r0);
    if (!(((r8 >> 0) & 1ULL))) goto L_7da370;
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x18ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    r1 = ((r8 & 0xfffffffffffffffeULL));
    a64_raw_free(r0);
L_7da370:
    r0 = ((r_sp + 0x20ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7da504(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { uint64_t _a = (r20 + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_7da390;
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7f0b18(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
L_7da390:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _Z22OS_RockstarCloudUpdatev @ 0x7da58c (76 bytes)
A64_RECOMP_FN void recomp_g_7da58c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r8 = ctx->x[8], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[8] = r8; recomp_g_707c18(ctx); r0 = ctx->x[0];
    if (!(((r0 >> 0) & 1ULL))) goto L_7da5cc;
    r19 = (g_recomp_game_base + 0xd1a000ULL);
    { uint64_t _a = (r19 + 0x5a0ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((r8 >> 0) & 1ULL)) goto L_7da5b8;
    ctx->sp = r_sp; ctx->x[8] = r8; recomp_g_7da1a0(ctx); r0 = ctx->x[0];
    r8 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r19 + 0x5a0ULL); a64_st_raw<uint8_t>(_a, (uint8_t)(uint32_t)r8); }
L_7da5b8:
    ctx->sp = r_sp; ctx->x[8] = r8; recomp_g_7df1e0(ctx); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[8] = r8; recomp_g_7dd360(ctx); r0 = ctx->x[0];
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[8] = r8; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; recomp_g_7e3ce4(ctx); return;
L_7da5cc:
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z19OS_RockstarSignedInv @ 0x7da5d8 (40 bytes)
A64_RECOMP_FN void recomp_g_7da5d8(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0, r8, r9, r10;
    r8 = (g_recomp_game_base + 0xd1a000ULL);
    r8 = ((r8 + 0x548ULL));
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r8 + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r10 = ((r9 >> 1));
    r8 = ((((uint32_t)((uint32_t)r9) & (uint32_t)(0x1U)) == 0) ? (r10) : (r8));
    r0 = (uint64_t)(uint32_t)(((uint64_t)(r8) == (uint64_t)(0x0ULL)) ? (0U) : ((0U + 1U)));
    ctx->x[0] = r0; return;
}

// _Z20OS_RockstarGetTicketv @ 0x7da600 (12 bytes)
A64_RECOMP_FN void recomp_g_7da600(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0;
    r0 = (g_recomp_game_base + 0xd1a000ULL);
    r0 = ((r0 + 0x548ULL));
    ctx->x[0] = r0; return;
}

// _Z25OS_RockstarCloudAvailablev @ 0x7da60c (60 bytes)
A64_RECOMP_FN void recomp_g_7da60c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r8, r9, r10, r29 = ctx->x[29], r30 = ctx->x[30];
    r8 = (g_recomp_game_base + 0xd1a000ULL);
    r8 = ((r8 + 0x548ULL));
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r8 + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r10 = ((r9 >> 1));
    r8 = ((((uint32_t)((uint32_t)r9) & (uint32_t)(0x1U)) == 0) ? (r10) : (r8));
    if (r8 == 0) goto L_7da640;
    { uint64_t _a = (r_sp + (-16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-16LL)); }
    r29 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_7d3764(ctx); r0 = ctx->x[0];
    r8 = (uint64_t)(uint32_t)(((uint32_t)r0 ^ 0x1U));
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (16LL)); r29 = (_v1); r30 = (_v2); }
L_7da640:
    r0 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0x1U));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z23OS_RockstarToggleSignInv @ 0x7da648 (40 bytes)
A64_RECOMP_FN void recomp_g_7da648(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r8, r9, r10;
    r8 = (g_recomp_game_base + 0xd1a000ULL);
    r8 = ((r8 + 0x548ULL));
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r8 + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r10 = ((r9 >> 1));
    r8 = ((((uint32_t)((uint32_t)r9) & (uint32_t)(0x1U)) == 0) ? (r10) : (r8));
    if (r8 == 0) goto L_7da66c;
    ctx->x[8] = r8; ctx->x[9] = r9; ctx->x[10] = r10; recomp_g_7d3678(ctx); return;
L_7da66c:
    ctx->x[8] = r8; ctx->x[9] = r9; ctx->x[10] = r10; recomp_g_7d3640(ctx); return;
}

// _Z16OS_RockstarGetIdv @ 0x7da670 (12 bytes)
A64_RECOMP_FN void recomp_g_7da670(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0;
    r0 = (g_recomp_game_base + 0xd1a000ULL);
    r0 = ((r0 + 0x518ULL));
    ctx->x[0] = r0; return;
}

// _Z25OS_RockstarGetEnvironmentv @ 0x7da67c (12 bytes)
A64_RECOMP_FN void recomp_g_7da67c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0;
    r0 = (g_recomp_game_base + 0xd1a000ULL);
    r0 = ((r0 + 0x530ULL));
    ctx->x[0] = r0; return;
}

// _Z25OS_Internal_RockstarSetIdRKNSt6__ndk112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE @ 0x7da688 (48 bytes)
A64_RECOMP_FN void recomp_g_7da688(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1, r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (g_recomp_game_base + 0xd1a000ULL);
    r19 = ((r19 + 0x518ULL));
    r1 = (r0);
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; recomp_call_got(ctx, g_recomp_game_base, 0x844038ULL); r0 = ctx->x[0]; r1 = ctx->x[1];
    r0 = (r19);
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; recomp_g_70c540(ctx); return;
}

// _Z34OS_Internal_RockstarSetEnvironmentRKNSt6__ndk112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE @ 0x7da6b8 (16 bytes)
A64_RECOMP_FN void recomp_g_7da6b8(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1;
    r1 = (r0);
    r0 = (g_recomp_game_base + 0xd1a000ULL);
    r0 = ((r0 + 0x530ULL));
    ctx->x[0] = r0; ctx->x[1] = r1; recomp_call_got(ctx, g_recomp_game_base, 0x844038ULL); return;
}

// _Z29OS_Internal_RockstarSetTicketRKNSt6__ndk112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE @ 0x7da6c8 (48 bytes)
A64_RECOMP_FN void recomp_g_7da6c8(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1, r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (r0);
    r0 = (g_recomp_game_base + 0xd1a000ULL);
    r0 = ((r0 + 0x548ULL));
    r1 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; recomp_call_got(ctx, g_recomp_game_base, 0x844038ULL); r0 = ctx->x[0]; r1 = ctx->x[1];
    r0 = (r19);
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; recomp_g_70c53c(ctx); return;
}

// _Z33OS_Internal_HttpOnRequestResponseiiRKNSt6__ndk112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIN2SC3hal4Http6HeaderENS3_ISC_EEEE @ 0x7daa18 (824 bytes)
A64_RECOMP_FN void recomp_g_7daa18(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r8, r9 = ctx->x[9], r10 = ctx->x[10], r11 = ctx->x[11], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r26 = ctx->x[26], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0];
    r_sp = ((r_sp - 0xc0ULL));
    { uint64_t _a = (r_sp + (112LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (128LL)); a64_st_raw<uint64_t>(_a, r26); a64_st_raw<uint64_t>(_a + 8, r25); }
    { uint64_t _a = (r_sp + (144LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (160LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (176LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x70ULL));
    r25 = (r_tp);
    r21 = (uint64_t)(uint32_t)((uint32_t)r0);
    r0 = (g_recomp_game_base + 0xd1a000ULL);
    r0 = ((r0 + 0x560ULL));
    { uint64_t _a = (r25 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r20 = (r3);
    r22 = (r2);
    r19 = (uint64_t)(uint32_t)((uint32_t)r1);
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); }
    r0 = a64_raw_mutex_lock(r0);
    r8 = (g_recomp_game_base + 0xd1a000ULL);
    { uint64_t _a = (r8 + 0x590ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (r9 == 0) goto L_7daaa0;
    r10 = (g_recomp_game_base + 0xd1a000ULL);
    r10 = ((r10 + 0x590ULL));
    r8 = (r10);
L_7daa74:
    { uint64_t _a = (r9 + 0x20ULL); uint32_t _v = a64_ld<uint32_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
    (void)(fl.subs32((uint32_t)r11, (uint32_t)r21));
    r11 = (uint64_t)(uint32_t)(fl.cond(10) ? (0U) : ((0U + 1U)));
    r8 = (fl.cond(11) ? (r8) : (r9));
    { uint64_t _a = (r9 + ((uint64_t)(uint32_t)r11 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    if (r9 != 0) goto L_7daa74;
    if (((uint64_t)(r8) == (uint64_t)(r10))) goto L_7daaa0;
    { uint64_t _a = (r8 + 0x20ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r21) >= (int32_t)((uint32_t)r9))) goto L_7dab0c;
L_7daaa0:
    r0 = (g_recomp_game_base + 0xd1a000ULL);
    r0 = ((r0 + 0x560ULL));
    { uint64_t _a = (r29 + (-40LL)); a64_st_raw<uint64_t>(_a, 0ULL); a64_st_raw<uint64_t>(_a + 8, 0ULL); }
    r0 = a64_raw_mutex_unlock(r0);
L_7daab0:
    { uint64_t _a = (r29 + (-32LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    if (r19 == 0) goto L_7daae0;
    r1 = ((r19 + 0x8ULL));
    r0 = (0xffffffffffffffffULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7f0890(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0];
    if (r0 != 0) goto L_7daae0;
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = (r19);
    { uint64_t _a = (r8 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0];
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84f950ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0];
L_7daae0:
    { uint64_t _a = (r25 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_7dad4c;
    { uint64_t _a = (r_sp + (176LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (160LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (144LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (128LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r26 = (_v1); r25 = (_v2); }
    { uint64_t _a = (r_sp + (112LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0xc0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; return;
L_7dab0c:
    { uint64_t _a = (r8 + (40LL)); uint64_t _v1 = a64_ld<uint64_t>(_a); uint64_t _v2 = a64_ld<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r29 + (-40LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    if (r23 == 0) goto L_7dab24;
    r1 = ((r23 + 0x8ULL));
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7f0860(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0];
L_7dab24:
    r0 = (g_recomp_game_base + 0xd1a000ULL);
    r0 = ((r0 + 0x560ULL));
    r0 = a64_raw_mutex_unlock(r0);
    if (r24 == 0) goto L_7daab0;
    { uint64_t _a = (r24 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = (r_sp + (56LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    if (r23 == 0) goto L_7dab4c;
    r1 = ((r23 + 0x8ULL));
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7f0860(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0];
L_7dab4c:
    { uint64_t _a = (r22 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((r8 >> 0) & 1ULL)) goto L_7dab68;
    { uint64_t _a = (r22 + 0x0ULL); A64VReg _v = a64_ld_v128(_a); v0 = _v; }
    { uint64_t _a = (r22 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x20ULL); a64_st_raw<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r_sp + 0x30ULL); a64_st_raw<uint64_t>(_a, r8); }
    goto L_7dab74;
L_7dab68:
    { uint64_t _a = (r22 + (8LL)); uint64_t _v1 = a64_ld<uint64_t>(_a); uint64_t _v2 = a64_ld<uint64_t>(_a + 8); r2 = (_v1); r1 = (_v2); }
    r0 = ((r_sp + 0x20ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_56334c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0];
L_7dab74:
    { uint64_t _a = (r20 + (0LL)); uint64_t _v1 = a64_ld<uint64_t>(_a); uint64_t _v2 = a64_ld<uint64_t>(_a + 8); r22 = (_v1); r20 = (_v2); }
    r26 = ((r_sp + 0x8ULL));
    { uint64_t _a = (r_sp + (8LL)); a64_st_raw<uint64_t>(_a, 0ULL); a64_st_raw<uint64_t>(_a + 8, 0ULL); }
    { uint64_t _a = (r_sp + 0x18ULL); a64_st_raw<uint64_t>(_a, 0ULL); }
    { uint64_t _fa = (r20); uint64_t _fb = (r22); r23 = ((_fa - _fb)); bool _fc = ((uint64_t)(_fa) == (uint64_t)(_fb)); { uint64_t _a = (r29 + (-24LL)); a64_st_raw<uint64_t>(_a, r26); } { uint64_t _a = (r29 + (-16LL)); a64_st_raw<uint8_t>(_a, (uint8_t)0U); } if (_fc) goto L_7dabe8; }
    r8 = ((uint64_t)((int64_t)r23 >> 4));
    r9 = ((0ULL | 0xaaaaaaaaaaaaaaaaULL));
    r9 = ((r9 & 0xffffffffffff0000ULL) | 0xaaabULL);
    r8 = ((0ULL + (r8 * r9)));
    r9 = ((0ULL | 0x5555555555555555ULL));
    r9 = ((r9 & 0xffffffffffff0000ULL) | 0x5556ULL);
    r9 = ((r9 & 0xffffffffffffULL) | 0x555000000000000ULL);
    if (((uint64_t)(r8) >= (uint64_t)(r9))) goto L_7dacc8;
    r0 = (r23);
    r0 = a64_raw_new(r0);
    r24 = (r0);
    r8 = ((r0 + r23));
    { uint64_t _a = (r_sp + (8LL)); a64_st_raw<uint64_t>(_a, r0); a64_st_raw<uint64_t>(_a + 8, r0); }
    { uint64_t _a = (r_sp + 0x18ULL); a64_st_raw<uint64_t>(_a, r8); }
    r0 = ((r26 + 0x10ULL));
    r1 = (r22);
    r2 = (r20);
    r3 = (r24);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7dba14(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0];
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r0); }
L_7dabe8:
    { uint64_t _a = (r21 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r1 = ((r_sp + 0x38ULL));
    r3 = ((r_sp + 0x20ULL));
    r4 = ((r_sp + 0x8ULL));
    r0 = (r21);
    r2 = (uint64_t)(uint32_t)((uint32_t)r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0];
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    if (r19 == 0) goto L_7dac7c;
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r20 = (_v); }
    r0 = (r19);
    if (((uint64_t)(r19) != (uint64_t)(r20))) goto L_7dac30;
    goto L_7dac6c;
L_7dac24:
    { bool _fc = ((uint64_t)(r21) == (uint64_t)(r19)); r20 = (r21); if (_fc) goto L_7dac68; }
L_7dac30:
    { uint64_t _a = (r20 + (-24LL)); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (!(((r8 >> 0) & 1ULL))) goto L_7dac48;
    { uint64_t _a = (r20 + (-24LL)); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r20 + (-8LL)); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    r1 = ((r8 & 0xfffffffffffffffeULL));
    a64_raw_free(r0);
L_7dac48:
    r21 = ((r20 - 0x30ULL));
    { uint64_t _a = (r21 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (!(((r8 >> 0) & 1ULL))) goto L_7dac24;
    { uint64_t _a = (r20 + (-48LL)); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r20 + (-32LL)); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    r1 = ((r8 & 0xfffffffffffffffeULL));
    a64_raw_free(r0);
    goto L_7dac24;
L_7dac68:
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
L_7dac6c:
    { uint64_t _a = (r_sp + 0x18ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r1 = ((r8 - r0));
    a64_raw_free(r0);
L_7dac7c:
    { uint64_t _a = (r_sp + 0x20ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (!(((r8 >> 0) & 1ULL))) goto L_7dac94;
    { uint64_t _a = (r_sp + 0x20ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x30ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    r1 = ((r8 & 0xfffffffffffffffeULL));
    a64_raw_free(r0);
L_7dac94:
    { uint64_t _a = (r_sp + 0x40ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    if (r19 == 0) goto L_7daab0;
    r1 = ((r19 + 0x8ULL));
    r0 = (0xffffffffffffffffULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7f0890(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0];
    if (r0 != 0) goto L_7daab0;
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = (r19);
    { uint64_t _a = (r8 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0];
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84f950ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0];
    goto L_7daab0;
L_7dacc8:
    { uint64_t _a = (r25 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_7dad4c;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7dba00(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0];
    r19 = (r0);
    goto L_7dad24;
    r19 = (r0);
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r24); }
    goto L_7dad04;
    r19 = (r0);
    r0 = ((r_sp + 0x8ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7d4734(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0];
    goto L_7dad0c;
    r19 = (r0);
L_7dad04:
    r0 = ((r29 - 0x18ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7dbbc0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0];
L_7dad0c:
    { uint64_t _a = (r_sp + 0x20ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (!(((r8 >> 0) & 1ULL))) goto L_7dad24;
    { uint64_t _a = (r_sp + 0x20ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x30ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    r1 = ((r8 & 0xfffffffffffffffeULL));
    a64_raw_free(r0);
L_7dad24:
    r0 = ((r_sp + 0x38ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7da8ec(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0];
    r0 = ((r29 - 0x28ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7da8ec(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0];
    { uint64_t _a = (r25 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_7dad4c;
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7f0b18(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0];
L_7dad4c:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0;
}

// _Z29OS_Internal_HttpOnRequestDataiPKcm @ 0x7dad50 (424 bytes)
A64_RECOMP_FN void recomp_g_7dad50(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r8, r9 = ctx->x[9], r10 = ctx->x[10], r11 = ctx->x[11], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0x70ULL));
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (80LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (96LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x30ULL));
    r22 = (r_tp);
    r21 = (uint64_t)(uint32_t)((uint32_t)r0);
    r0 = (g_recomp_game_base + 0xd1a000ULL);
    r0 = ((r0 + 0x560ULL));
    { uint64_t _a = (r22 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r19 = (r2);
    r20 = (r1);
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); }
    r0 = a64_raw_mutex_lock(r0);
    r8 = (g_recomp_game_base + 0xd1a000ULL);
    { uint64_t _a = (r8 + 0x590ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (r9 == 0) goto L_7dadd0;
    r10 = (g_recomp_game_base + 0xd1a000ULL);
    r10 = ((r10 + 0x590ULL));
    r8 = (r10);
L_7dada4:
    { uint64_t _a = (r9 + 0x20ULL); uint32_t _v = a64_ld<uint32_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
    (void)(fl.subs32((uint32_t)r11, (uint32_t)r21));
    r11 = (uint64_t)(uint32_t)(fl.cond(10) ? (0U) : ((0U + 1U)));
    r8 = (fl.cond(11) ? (r8) : (r9));
    { uint64_t _a = (r9 + ((uint64_t)(uint32_t)r11 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    if (r9 != 0) goto L_7dada4;
    if (((uint64_t)(r8) == (uint64_t)(r10))) goto L_7dadd0;
    { uint64_t _a = (r8 + 0x20ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r21) >= (int32_t)((uint32_t)r9))) goto L_7dae38;
L_7dadd0:
    r0 = (g_recomp_game_base + 0xd1a000ULL);
    r0 = ((r0 + 0x560ULL));
    { uint64_t _a = (r_sp + (24LL)); a64_st_raw<uint64_t>(_a, 0ULL); a64_st_raw<uint64_t>(_a + 8, 0ULL); }
    r0 = a64_raw_mutex_unlock(r0);
L_7dade0:
    { uint64_t _a = (r_sp + 0x20ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    if (r19 == 0) goto L_7dae10;
    r1 = ((r19 + 0x8ULL));
    r0 = (0xffffffffffffffffULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7f0890(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    if (r0 != 0) goto L_7dae10;
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = (r19);
    { uint64_t _a = (r8 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f950ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7dae10:
    { uint64_t _a = (r22 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_7daef4;
    { uint64_t _a = (r_sp + (96LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x70ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7dae38:
    { uint64_t _a = (r8 + (40LL)); uint64_t _v1 = a64_ld<uint64_t>(_a); uint64_t _v2 = a64_ld<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (24LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    if (r23 == 0) goto L_7dae50;
    r1 = ((r23 + 0x8ULL));
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7f0860(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7dae50:
    r0 = (g_recomp_game_base + 0xd1a000ULL);
    r0 = ((r0 + 0x560ULL));
    r0 = a64_raw_mutex_unlock(r0);
    if (r24 == 0) goto L_7dade0;
    { uint64_t _a = (r24 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = (r_sp + (8LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    if (r23 == 0) goto L_7dae78;
    r1 = ((r23 + 0x8ULL));
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7f0860(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7dae78:
    { uint64_t _a = (r21 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r1 = ((r_sp + 0x8ULL));
    r0 = (r21);
    r2 = (r20);
    r3 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    if (r19 == 0) goto L_7dade0;
    r1 = ((r19 + 0x8ULL));
    r0 = (0xffffffffffffffffULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7f0890(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    if (r0 != 0) goto L_7dade0;
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = (r19);
    { uint64_t _a = (r8 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f950ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    goto L_7dade0;
    r19 = (r0);
    r0 = ((r_sp + 0x8ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7da8ec(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r0 = ((r_sp + 0x18ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7da8ec(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r22 + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_7daef4;
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7f0b18(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7daef4:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _Z30OS_Internal_HttpOnRequestErrorii @ 0x7daef8 (516 bytes)
A64_RECOMP_FN void recomp_g_7daef8(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r9 = ctx->x[9], r10 = ctx->x[10], r11 = ctx->x[11], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0x70ULL));
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (80LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (96LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x30ULL));
    r23 = (r_tp);
    r19 = (uint64_t)(uint32_t)((uint32_t)r0);
    r0 = (g_recomp_game_base + 0xd1a000ULL);
    r0 = ((r0 + 0x560ULL));
    { uint64_t _a = (r23 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r20 = (uint64_t)(uint32_t)((uint32_t)r1);
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); }
    r0 = a64_raw_mutex_lock(r0);
    r8 = (g_recomp_game_base + 0xd1a000ULL);
    { uint64_t _a = (r8 + 0x590ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (r9 == 0) goto L_7daf74;
    r10 = (g_recomp_game_base + 0xd1a000ULL);
    r10 = ((r10 + 0x590ULL));
    r8 = (r10);
L_7daf48:
    { uint64_t _a = (r9 + 0x20ULL); uint32_t _v = a64_ld<uint32_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
    (void)(fl.subs32((uint32_t)r11, (uint32_t)r19));
    r11 = (uint64_t)(uint32_t)(fl.cond(10) ? (0U) : ((0U + 1U)));
    r8 = (fl.cond(11) ? (r8) : (r9));
    { uint64_t _a = (r9 + ((uint64_t)(uint32_t)r11 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    if (r9 != 0) goto L_7daf48;
    if (((uint64_t)(r8) == (uint64_t)(r10))) goto L_7daf74;
    { uint64_t _a = (r8 + 0x20ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r19) >= (int32_t)((uint32_t)r9))) goto L_7dafa4;
L_7daf74:
    { uint64_t _a = (r23 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_7db0f8;
    r0 = (g_recomp_game_base + 0xd1a000ULL);
    r0 = ((r0 + 0x560ULL));
    { uint64_t _a = (r_sp + (96LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x70ULL));
    r0 = a64_raw_mutex_unlock(r0); ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7dafa4:
    { uint64_t _a = (r8 + (40LL)); uint64_t _v1 = a64_ld<uint64_t>(_a); uint64_t _v2 = a64_ld<uint64_t>(_a + 8); r24 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r21); }
    if (r21 == 0) goto L_7dafbc;
    r1 = ((r21 + 0x8ULL));
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7f0860(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
L_7dafbc:
    r0 = (g_recomp_game_base + 0xd1a000ULL);
    r0 = ((r0 + 0x560ULL));
    r0 = a64_raw_mutex_unlock(r0);
    if (r24 == 0) goto L_7db05c;
    { uint64_t _a = (r24 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r22 = (_v); }
    { uint64_t _a = (r_sp + (0LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r21); }
    if (r21 == 0) goto L_7dafe4;
    r1 = ((r21 + 0x8ULL));
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7f0860(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
L_7dafe4:
    { uint64_t _a = (r22 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r1 = ((r_sp + 0x0ULL));
    r0 = (r22);
    r2 = (uint64_t)(uint32_t)((uint32_t)r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r20 = (_v); }
    if (r20 == 0) goto L_7db02c;
    r1 = ((r20 + 0x8ULL));
    r0 = (0xffffffffffffffffULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7f0890(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    if (r0 != 0) goto L_7db02c;
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = (r20);
    { uint64_t _a = (r8 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f950ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
L_7db02c:
    { uint64_t _a = (r29 + (-12LL)); a64_st_raw<uint32_t>(_a, (uint32_t)r19); }
    r0 = (g_recomp_game_base + 0xd1a000ULL);
    r0 = ((r0 + 0x560ULL));
    r0 = a64_raw_mutex_lock(r0);
    r0 = (g_recomp_game_base + 0xd1a000ULL);
    r0 = ((r0 + 0x588ULL));
    r1 = ((r29 - 0xcULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7db40c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (g_recomp_game_base + 0xd1a000ULL);
    r0 = ((r0 + 0x560ULL));
    r0 = a64_raw_mutex_unlock(r0);
    { uint64_t _a = (r_sp + 0x18ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
L_7db05c:
    if (r21 == 0) goto L_7db088;
    r1 = ((r21 + 0x8ULL));
    r0 = (0xffffffffffffffffULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7f0890(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    if (r0 != 0) goto L_7db088;
    { uint64_t _a = (r21 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = (r21);
    { uint64_t _a = (r8 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f950ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
L_7db088:
    { uint64_t _a = (r23 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_7db0f8;
    { uint64_t _a = (r_sp + (96LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x70ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[29] = r29; ctx->x[30] = r30; return;
    r19 = (r0);
    r0 = (g_recomp_game_base + 0xd1a000ULL);
    r0 = ((r0 + 0x560ULL));
    r0 = a64_raw_mutex_unlock(r0);
    goto L_7db0d8;
    r19 = (r0);
    goto L_7db0d8;
    r19 = (r0);
    r0 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7da8ec(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
L_7db0d8:
    r0 = ((r_sp + 0x10ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7da8ec(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { uint64_t _a = (r23 + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_7db0f8;
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7f0b18(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
L_7db0f8:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _Z33OS_Internal_HttpOnRequestFinishedi @ 0x7db0fc (508 bytes)
A64_RECOMP_FN void recomp_g_7db0fc(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9 = ctx->x[9], r10 = ctx->x[10], r11 = ctx->x[11], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0x70ULL));
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x40ULL); a64_st_raw<uint64_t>(_a, r23); }
    { uint64_t _a = (r_sp + (80LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (96LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x30ULL));
    r22 = (r_tp);
    r19 = (uint64_t)(uint32_t)((uint32_t)r0);
    r0 = (g_recomp_game_base + 0xd1a000ULL);
    r0 = ((r0 + 0x560ULL));
    { uint64_t _a = (r22 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); }
    r0 = a64_raw_mutex_lock(r0);
    r8 = (g_recomp_game_base + 0xd1a000ULL);
    { uint64_t _a = (r8 + 0x590ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (r9 == 0) goto L_7db174;
    r10 = (g_recomp_game_base + 0xd1a000ULL);
    r10 = ((r10 + 0x590ULL));
    r8 = (r10);
L_7db148:
    { uint64_t _a = (r9 + 0x20ULL); uint32_t _v = a64_ld<uint32_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
    (void)(fl.subs32((uint32_t)r11, (uint32_t)r19));
    r11 = (uint64_t)(uint32_t)(fl.cond(10) ? (0U) : ((0U + 1U)));
    r8 = (fl.cond(11) ? (r8) : (r9));
    { uint64_t _a = (r9 + ((uint64_t)(uint32_t)r11 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    if (r9 != 0) goto L_7db148;
    if (((uint64_t)(r8) == (uint64_t)(r10))) goto L_7db174;
    { uint64_t _a = (r8 + 0x20ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r19) >= (int32_t)((uint32_t)r9))) goto L_7db1a4;
L_7db174:
    { uint64_t _a = (r22 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_7db2f4;
    r0 = (g_recomp_game_base + 0xd1a000ULL);
    r0 = ((r0 + 0x560ULL));
    { uint64_t _a = (r_sp + (96LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x40ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r23 = (_v); }
    { uint64_t _a = (r_sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x70ULL));
    r0 = a64_raw_mutex_unlock(r0); ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7db1a4:
    { uint64_t _a = (r8 + (40LL)); uint64_t _v1 = a64_ld<uint64_t>(_a); uint64_t _v2 = a64_ld<uint64_t>(_a + 8); r23 = (_v1); r20 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r23); a64_st_raw<uint64_t>(_a + 8, r20); }
    if (r20 == 0) goto L_7db1bc;
    r1 = ((r20 + 0x8ULL));
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_7f0860(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
L_7db1bc:
    r0 = (g_recomp_game_base + 0xd1a000ULL);
    r0 = ((r0 + 0x560ULL));
    r0 = a64_raw_mutex_unlock(r0);
    if (r23 == 0) goto L_7db258;
    { uint64_t _a = (r23 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = (r_sp + (0LL)); a64_st_raw<uint64_t>(_a, r23); a64_st_raw<uint64_t>(_a + 8, r20); }
    if (r20 == 0) goto L_7db1e4;
    r1 = ((r20 + 0x8ULL));
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_7f0860(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
L_7db1e4:
    { uint64_t _a = (r21 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r1 = ((r_sp + 0x0ULL));
    r0 = (r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1];
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r20 = (_v); }
    if (r20 == 0) goto L_7db228;
    r1 = ((r20 + 0x8ULL));
    r0 = (0xffffffffffffffffULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_7f0890(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    if (r0 != 0) goto L_7db228;
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = (r20);
    { uint64_t _a = (r8 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1];
    r0 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f950ULL); r0 = ctx->x[0]; r1 = ctx->x[1];
L_7db228:
    { uint64_t _a = (r29 + (-12LL)); a64_st_raw<uint32_t>(_a, (uint32_t)r19); }
    r0 = (g_recomp_game_base + 0xd1a000ULL);
    r0 = ((r0 + 0x560ULL));
    r0 = a64_raw_mutex_lock(r0);
    r0 = (g_recomp_game_base + 0xd1a000ULL);
    r0 = ((r0 + 0x588ULL));
    r1 = ((r29 - 0xcULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_7db40c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    r0 = (g_recomp_game_base + 0xd1a000ULL);
    r0 = ((r0 + 0x560ULL));
    r0 = a64_raw_mutex_unlock(r0);
    { uint64_t _a = (r_sp + 0x18ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r20 = (_v); }
L_7db258:
    if (r20 == 0) goto L_7db284;
    r1 = ((r20 + 0x8ULL));
    r0 = (0xffffffffffffffffULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_7f0890(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    if (r0 != 0) goto L_7db284;
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = (r20);
    { uint64_t _a = (r8 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1];
    r0 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f950ULL); r0 = ctx->x[0]; r1 = ctx->x[1];
L_7db284:
    { uint64_t _a = (r22 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_7db2f4;
    { uint64_t _a = (r_sp + (96LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x40ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r23 = (_v); }
    { uint64_t _a = (r_sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x70ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[29] = r29; ctx->x[30] = r30; return;
    r19 = (r0);
    r0 = (g_recomp_game_base + 0xd1a000ULL);
    r0 = ((r0 + 0x560ULL));
    r0 = a64_raw_mutex_unlock(r0);
    goto L_7db2d4;
    r19 = (r0);
    goto L_7db2d4;
    r19 = (r0);
    r0 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_7da8ec(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
L_7db2d4:
    r0 = ((r_sp + 0x10ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_7da8ec(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    { uint64_t _a = (r22 + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_7db2f4;
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_7f0b18(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
L_7db2f4:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _Z26OS_RockstarGetTranslationsv @ 0x7db350 (60 bytes)
A64_RECOMP_FN void recomp_g_7db350(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r8 = ctx->x[8], r9 = ctx->x[9], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-16LL)); }
    r29 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_7d245c(ctx); r0 = ctx->x[0];
    r8 = (uint64_t)(uint32_t)(((uint32_t)r0 - 0x4U));
    if (((uint32_t)((uint32_t)r8) > (uint32_t)(0xaU))) goto L_7db37c;
    /* sys/hint */
    r9 = (g_recomp_game_base + 0x836968ULL);
    { uint64_t _a = (r9 + ((uint64_t)(uint32_t)r8 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (16LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7db37c:
    r0 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r0 + 0xce0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (16LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z26OS_RockstarGetTranslations14OSLanguageCode @ 0x7db38c (40 bytes)
A64_RECOMP_FN void recomp_g_7db38c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8, r9 = ctx->x[9];
    r8 = (uint64_t)(uint32_t)(((uint32_t)r0 - 0x4U));
    if (((uint32_t)((uint32_t)r8) > (uint32_t)(0xaU))) goto L_7db3a8;
    /* sys/hint */
    r9 = (g_recomp_game_base + 0x836968ULL);
    { uint64_t _a = (r9 + ((uint64_t)(uint32_t)r8 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->x[0] = r0; return;
L_7db3a8:
    r0 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r0 + 0xce0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->x[0] = r0; return;
}

