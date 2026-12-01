// Auto-generated native x86_64 C++ recompilation unit: subsystem=local shard=2
#include "recomp_decls.h"

// sub_7f14f4 @ 0x7f14f4 (20 bytes)
A64_RECOMP_FN void recomp_g_7f14f4(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0, r1 = ctx->x[1], r8;
    /* sys/hint */
    r8 = (uint64_t)(uint32_t)(((uint32_t)r1 & 0xffffffe0U));
    r0 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r8) != (uint32_t)(0x40U)) ? (0U) : ((0U + 1U)));
    ctx->x[0] = r0; return;
}

// sub_7f1508 @ 0x7f1508 (16 bytes)
A64_RECOMP_FN void recomp_g_7f1508(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8;
    A64VReg v0;
    /* sys/hint */
    r8 = ((r0 + ((uint64_t)(int64_t)(int32_t)(uint32_t)r1 << 3)));
    { uint64_t _a = (r8 + (-224LL)); A64VReg _v = a64_ld_v64(_a); v0 = _v; }
    ctx->v[0] = v0; return;
}

// sub_7f1518 @ 0x7f1518 (16 bytes)
A64_RECOMP_FN void recomp_g_7f1518(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8;
    A64VReg v0 = ctx->v[0];
    /* sys/hint */
    r8 = ((r0 + ((uint64_t)(int64_t)(int32_t)(uint32_t)r1 << 3)));
    { uint64_t _a = (r8 + (-224LL)); a64_st<uint64_t>(_a, v0.u64[0]); }
    return;
}

// sub_7f1528 @ 0x7f1528 (284 bytes)
A64_RECOMP_FN void recomp_g_7f1528(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r5 = ctx->x[5], r8, r9 = ctx->x[9], r10 = ctx->x[10], r11 = ctx->x[11], r12 = ctx->x[12], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
    /* sys/hint */
    { uint64_t _a = (r0 + 0x268ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (!(((r8 >> 0) & 1ULL))) goto L_7f153c;
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7f153c:
    /* sys/hint */
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    { uint64_t _a = (r0 + 0x26aULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r19 = (r0);
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U))) goto L_7f15ac;
    { uint64_t _a = (r19 + 0x108ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r9 = (0ULL);
    r10 = ((r19 + 0x10ULL));
    r11 = ((r8 + 0x138ULL));
    goto L_7f1588;
L_7f1574:
    { uint64_t _a = (r19 + 0x100ULL); a64_st<uint64_t>(_a, r12); }
L_7f1578:
    r9 = ((r9 + 0x1ULL));
    r11 = ((r11 + 0x8ULL));
    if (((uint64_t)(r9) == (uint64_t)(0x1fULL))) goto L_7f15fc;
L_7f1588:
    { uint64_t _a = (r11 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r12 = (_v); }
    if (((uint32_t)((uint32_t)r9) == (uint32_t)(0x1eU))) goto L_7f1574;
    if (((uint32_t)((uint32_t)r9) != (uint32_t)(0x1dU))) goto L_7f15a4;
    { uint64_t _a = (r19 + 0xf8ULL); a64_st<uint64_t>(_a, r12); }
    goto L_7f1578;
L_7f15a4:
    { uint64_t _a = (r10 + (r9 << 3)); a64_st<uint64_t>(_a, r12); }
    goto L_7f1578;
L_7f15ac:
    { uint64_t _a = (r19 + (0LL)); uint64_t _v1 = a64_ld<uint64_t>(_a); uint64_t _v2 = a64_ld<uint64_t>(_a + 8); r8 = (_v1); r20 = (_v2); }
    r0 = (r19);
    r21 = (uint64_t)(uint32_t)((uint32_t)r1);
    r1 = (uint64_t)(uint32_t)(0xffffffffU);
    { uint64_t _a = (r8 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5];
    { uint64_t _a = (r19 + 0x258ULL); uint64_t _v = a64_ld<uint64_t>(_a); r2 = (_v); }
    r1 = (r0);
    r3 = ((r19 + 0x10ULL));
    r4 = ((r19 + 0x269ULL));
    r5 = (uint64_t)(uint32_t)(((uint32_t)r21 & 0x1U));
    r0 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; recomp_g_7f192c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5];
    if (((uint32_t)((uint32_t)r0) == (uint32_t)(0x1U))) goto L_7f1614;
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
    /* sys/hint */
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7f15fc:
    { uint64_t _a = (r8 + 0x230ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r19 + 0x108ULL); a64_st<uint64_t>(_a, r9); }
    r9 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r8 + 0x238ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r19 + 0x269ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r9); }
    { uint64_t _a = (r19 + 0x110ULL); a64_st<uint64_t>(_a, r8); }
L_7f1614:
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r8 + 0x68ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5];
    { uint64_t _a = (r19 + 0x268ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r0 = (uint64_t)(uint32_t)(((uint32_t)r8 ^ 0x1U));
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
    /* sys/hint */
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// sub_7f1644 @ 0x7f1644 (72 bytes)
A64_RECOMP_FN void recomp_g_7f1644(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8;
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1], v2 = ctx->v[2];
    /* sys/hint */
    { uint64_t _a = (r0 + 0x268ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U))) goto L_7f1668;
    v0.u64[0] = 0x0000000000000000ULL; v0.u64[1] = 0x0000000000000000ULL;
    { uint64_t _a = (r1 + 0x40ULL); a64_st<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r1 + (0LL)); a64_st<__uint128_t>(_a, v0.u128); a64_st<__uint128_t>(_a + 16, v0.u128); }
    { uint64_t _a = (r1 + (32LL)); a64_st<__uint128_t>(_a, v0.u128); a64_st<__uint128_t>(_a + 16, v0.u128); }
    ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; return;
L_7f1668:
    { uint64_t _a = (r0 + 0x220ULL); A64VReg _v = a64_ld_v128(_a); v0 = _v; }
    { uint64_t _a = (r1 + 0x0ULL); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r0 + (576LL)); A64VReg _v1 = a64_ld_v128(_a); A64VReg _v2 = a64_ld_v128(_a + 16); v2 = _v1; v0 = _v2; }
    { uint64_t _a = (r0 + 0x260ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r0 + 0x230ULL); A64VReg _v = a64_ld_v128(_a); v1 = _v; }
    { uint64_t _a = (r1 + 0x40ULL); a64_st<uint64_t>(_a, r8); }
    { uint64_t _a = (r1 + (32LL)); a64_st<__uint128_t>(_a, v2.u128); a64_st<__uint128_t>(_a + 16, v0.u128); }
    { uint64_t _a = (r1 + 0x10ULL); a64_st<__uint128_t>(_a, v1.u128); }
    ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; return;
}

// sub_7f168c @ 0x7f168c (12 bytes)
A64_RECOMP_FN void recomp_g_7f168c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0];
    /* sys/hint */
    r0 = ((r0 + 0x10ULL));
    ctx->x[0] = r0; recomp_dispatch(ctx, g_recomp_game_base + 0x7f449cULL); return;
}

// sub_7f1698 @ 0x7f1698 (12 bytes)
A64_RECOMP_FN void recomp_g_7f1698(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0];
    /* sys/hint */
    { uint64_t _a = (r0 + 0x269ULL); uint32_t _v = a64_ld<uint8_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    ctx->x[0] = r0; return;
}

// sub_7f16a4 @ 0x7f16a4 (44 bytes)
A64_RECOMP_FN void recomp_g_7f16a4(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1, r8, r29 = ctx->x[29], r30 = ctx->x[30];
    /* sys/hint */
    { uint64_t _a = (r_sp + (-16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-16LL)); }
    r29 = ((r_sp + 0x0ULL));
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r1 = (uint64_t)(uint32_t)(0xffffffffU);
    { uint64_t _a = (r8 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1];
    r0 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (16LL)); r29 = (_v1); r30 = (_v2); }
    /* sys/hint */
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// sub_7f16d0 @ 0x7f16d0 (580 bytes)
A64_RECOMP_FN void recomp_g_7f16d0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r5 = ctx->x[5], r8, r9 = ctx->x[9], r10 = ctx->x[10], r11 = ctx->x[11], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r28 = ctx->x[28], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0];
    /* sys/hint */
    { uint64_t _a = (r_sp + (-64LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-64LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r28); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r_sp = ((r_sp - 0x6c0ULL));
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r0 + 0x26aULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    r20 = (uint64_t)(uint32_t)((uint32_t)r1);
    r1 = (uint64_t)(uint32_t)(0xffffffffU);
    r19 = (r0);
    { uint64_t _a = (r8 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    if (r0 == 0) goto L_7f18f0;
    r9 = ((r20 & 0x1ULL));
    { uint64_t _a = (r19 + 0x269ULL); uint32_t _v = a64_ld<uint8_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r19 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r9 = ((r0 - r9));
    r11 = ((r_sp + 0x70ULL));
    /* sys/hint */
    r0 = (g_recomp_game_base + 0x7f3de4ULL);
    r20 = ((r9 + r10));
    r1 = ((r_sp + 0xa0ULL));
    { uint64_t _a = (r_sp + (160LL)); a64_st_raw<uint64_t>(_a, r8); a64_st_raw<uint64_t>(_a + 8, r11); }
    { uint64_t _a = (r_sp + 0xb0ULL); a64_st_raw<uint64_t>(_a, r20); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84fc68ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    if ((uint32_t)r0 == 0) goto L_7f1760;
    { uint64_t _a = (r_sp + 0x80ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    if (r8 == 0) goto L_7f1760;
    r2 = ((r_sp + 0x70ULL));
    r0 = (r19);
    r1 = (r20);
    r3 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7f3b10(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    if (((r0 >> 0) & 1ULL)) goto L_7f18f8;
L_7f1760:
    r0 = (g_recomp_game_base + 0xd1a000ULL);
    r0 = ((r0 + 0xa44ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84fc70ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    r8 = (g_recomp_game_base + 0x88e000ULL);
    r9 = (g_recomp_game_base + 0x88e000ULL);
    { uint64_t _a = (r8 + 0xbb0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0xbb8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    goto L_7f1784;
L_7f1780:
    r8 = ((r8 + 0x20ULL));
L_7f1784:
    if (((uint64_t)(r8) >= (uint64_t)(r9))) goto L_7f1844;
    { uint64_t _a = (r8 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
    if (((uint64_t)(r10) > (uint64_t)(r20))) goto L_7f1780;
    { uint64_t _a = (r8 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
    if (((uint64_t)(r20) >= (uint64_t)(r10))) goto L_7f1780;
    { uint64_t _a = (r8 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r21 = (_v); }
    r0 = (g_recomp_game_base + 0xd1a000ULL);
    r0 = ((r0 + 0xa44ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84fc60ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    if (r21 == 0) goto L_7f1850;
    { uint64_t _a = (r19 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    r2 = ((r_sp + 0x40ULL));
    r3 = ((r_sp + 0x8ULL));
    r1 = (r21);
    r4 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7f0e88(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    if (r0 != 0) goto L_7f1850;
    r0 = ((r_sp + 0xa0ULL));
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0x620U);
    a64_raw_memset(r0, r1, r2);
    { uint64_t _a = (r19 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    r1 = ((r_sp + 0x40ULL));
    r2 = ((r_sp + 0x8ULL));
    r5 = ((r_sp + 0xa0ULL));
    r3 = (r20);
    r4 = (uint64_t)(uint32_t)(0x4U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7f1ddc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    if (!(((r0 >> 0) & 1ULL))) goto L_7f1850;
    { uint64_t _a = (r_sp + 0x68ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r_sp + (88LL)); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    { uint64_t _a = (r19 + 0x248ULL); a64_st<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r19 + 0x230ULL); a64_st<uint64_t>(_a, r8); }
    { uint64_t _a = (r_sp + 0xb0ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r19 + 0x238ULL); a64_st<uint64_t>(_a, r9); }
    r9 = (uint64_t)(uint32_t)(0x3000000U);
    { uint64_t _a = (r19 + 0x240ULL); a64_st<uint64_t>(_a, r8); }
    { uint64_t _a = (r19 + 0x250ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r8 = (_v1); r9 = (_v2); }
    { uint64_t _a = (r19 + 0x220ULL); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r19 + 0x260ULL); a64_st<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r19 + 0x258ULL); a64_st<uint64_t>(_a, r8); }
    { uint64_t _a = (r19 + 0x254ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    goto L_7f18f8;
L_7f1844:
    r0 = (g_recomp_game_base + 0xd1a000ULL);
    r0 = ((r0 + 0xa44ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84fc60ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
L_7f1850:
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0xffffffffU);
    { uint64_t _a = (r8 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    if (r0 == 0) goto L_7f18f0;
    r20 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84efe0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    r21 = (r0);
    { uint64_t _a = (r0 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
    r0 = (uint64_t)(uint32_t)(0x87U);
    r1 = (uint64_t)(uint32_t)(0xffffffffU);
    r2 = (r20);
    r3 = (0ULL);
    r4 = (uint64_t)(uint32_t)(0x8U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84f700ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    { uint64_t _a = (r21 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r22); }
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0xeU))) goto L_7f18f0;
    { uint64_t _a = (r20 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r9 = (uint64_t)(uint32_t)(0x1168U);
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 & 0xffffU) | 0xd2800000U);
    if (((uint32_t)((uint32_t)r8) != (uint32_t)((uint32_t)r9))) goto L_7f18f0;
    { uint64_t _a = (r20 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r9 = (uint64_t)(uint32_t)(0x1U);
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 & 0xffffU) | 0xd4000000U);
    if (((uint32_t)((uint32_t)r8) != (uint32_t)((uint32_t)r9))) goto L_7f18f0;
    v0.u64[0] = 0x0000000000000000ULL; v0.u64[1] = 0x0000000000000000ULL;
    r8 = ((r20 + 0x4ULL));
    { uint64_t _a = (r19 + 0x260ULL); a64_st<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r19 + 0x228ULL); a64_st<uint64_t>(_a, r8); }
    r8 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r19 + 0x220ULL); a64_st<uint64_t>(_a, r20); }
    { uint64_t _a = (r19 + 0x26aULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r8); }
    { uint64_t _a = (r19 + (576LL)); a64_st<__uint128_t>(_a, v0.u128); a64_st<__uint128_t>(_a + 16, v0.u128); }
    { uint64_t _a = (r19 + 0x230ULL); a64_st<__uint128_t>(_a, v0.u128); }
    goto L_7f18f8;
L_7f18f0:
    r8 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r19 + 0x268ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r8); }
L_7f18f8:
    r_sp = ((r_sp + 0x6c0ULL));
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r28 = (_v); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (64LL)); r29 = (_v1); r30 = (_v2); }
    /* sys/hint */
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; return;
}

// sub_7f1914 @ 0x7f1914 (12 bytes)
A64_RECOMP_FN void recomp_g_7f1914(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0, r1 = ctx->x[1];
    /* sys/hint */
    r0 = (uint64_t)(uint32_t)((uint32_t)r1);
    ctx->x[0] = r0; recomp_g_7f446c(ctx); return;
}

// sub_7f1920 @ 0x7f1920 (12 bytes)
A64_RECOMP_FN void recomp_g_7f1920(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0];
    /* sys/hint */
    r0 = ((r0 + 0x10ULL));
    ctx->x[0] = r0; return;
}

// sub_7f192c @ 0x7f192c (1200 bytes)
A64_RECOMP_FN void recomp_g_7f192c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r5 = ctx->x[5], r8, r9 = ctx->x[9], r15 = ctx->x[15], r16 = ctx->x[16], r17 = ctx->x[17], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r26 = ctx->x[26], r27 = ctx->x[27], r28 = ctx->x[28], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0];
    /* sys/hint */
    { uint64_t _a = (r_sp + (-96LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-96LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r28); a64_st_raw<uint64_t>(_a + 8, r27); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r26); a64_st_raw<uint64_t>(_a + 8, r25); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (80LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r_sp = ((r_sp - 0xd00ULL));
    r8 = (r2);
    r22 = (r4);
    r19 = (r3);
    r21 = (r1);
    r2 = ((r29 - 0x50ULL));
    r3 = ((r29 - 0x88ULL));
    r1 = (r8);
    r4 = (uint64_t)(uint32_t)(0U);
    r23 = (uint64_t)(uint32_t)((uint32_t)r5);
    r20 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->x[16] = r16; ctx->x[17] = r17; ctx->v[0] = v0; recomp_g_7f0e88(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    if (r0 != 0) goto L_7f1a44;
    r0 = ((r_sp + 0x658ULL));
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0x620U);
    a64_raw_memset(r0, r1, r2);
    r1 = ((r29 - 0x50ULL));
    r2 = ((r29 - 0x88ULL));
    r5 = ((r_sp + 0x658ULL));
    r0 = (r20);
    r3 = (r21);
    r4 = (uint64_t)(uint32_t)(0x4U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->x[16] = r16; ctx->x[17] = r17; ctx->v[0] = v0; recomp_g_7f1ddc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    if (!(((r0 >> 0) & 1ULL))) goto L_7f1a44;
    r1 = ((r_sp + 0x658ULL));
    r0 = (r20);
    r2 = (r19);
    r24 = ((r_sp + 0x658ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->x[16] = r16; ctx->x[17] = r17; ctx->v[0] = v0; recomp_g_7f28b4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    r21 = (r0);
    if (!(((r23 >> 0) & 1ULL))) goto L_7f19f8;
    { uint64_t _a = (r29 + (-84LL)); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U))) goto L_7f19f8;
    { uint64_t _a = (r19 + 0xf8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r8 = ((r8 & 0xfffffffffffffff0ULL));
    if (((uint64_t)(r8) >= (uint64_t)(r21))) goto L_7f19f8;
L_7f19e8:
    /* mte stg */
    r8 = ((r8 + 0x10ULL));
    if (((uint64_t)(r8) < (uint64_t)(r21))) goto L_7f19e8;
L_7f19f8:
    r0 = ((r_sp + 0x448ULL));
    r1 = (r19);
    r2 = (uint64_t)(uint32_t)(0x210U);
    r26 = ((r_sp + 0x448ULL));
    a64_raw_memcpy(r0, r1, r2);
    r9 = ((r19 + 0x110ULL));
    r8 = ((r19 + 0xf8ULL));
    r27 = (0ULL);
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r8); a64_st_raw<uint64_t>(_a + 8, r9); }
    r8 = ((r19 + 0xe8ULL));
    r23 = (0ULL);
    r24 = ((r24 + 0x18ULL));
    r25 = ((r19 + 0x108ULL));
    { uint64_t _a = (r_sp + 0x20ULL); a64_st_raw<uint64_t>(_a, r8); }
    r28 = ((r19 + 0x100ULL));
    r8 = ((r19 + 0xf0ULL));
    { uint64_t _a = (r_sp + 0x540ULL); a64_st_raw<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint64_t>(_a, r8); }
    goto L_7f1a9c;
L_7f1a44:
    r0 = (uint64_t)(uint32_t)(0xffffe66eU);
L_7f1a48:
    r_sp = ((r_sp + 0xd00ULL));
    { uint64_t _a = (r_sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r26 = (_v1); r25 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r28 = (_v1); r27 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (96LL)); r29 = (_v1); r30 = (_v2); }
    /* sys/hint */
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[27] = r27; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; return;
L_7f1a6c:
    { uint64_t _a = (r24 + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r9 = ((0ULL | 0xffffffc000000000ULL));
    r8 = ((r9 + ((uint64_t)(r8) << 32)));
    { uint64_t _a = (r_sp + 0x18ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    r8 = ((uint64_t)((int64_t)r8 >> 29));
    { uint64_t _a = (r9 + r8); A64VReg _v = a64_ld_v64(_a); v0 = _v; }
L_7f1a84:
    r8 = ((r26 + ((uint64_t)(r27) << 3)));
    { uint64_t _a = (r8 + (-240LL)); a64_st<uint64_t>(_a, v0.u64[0]); }
L_7f1a8c:
    r27 = ((r27 + 0x1ULL));
    r24 = ((r24 + 0x10ULL));
    if (((uint64_t)(r27) == (uint64_t)(0x60ULL))) goto L_7f1c2c;
L_7f1a9c:
    { uint64_t _a = (r24 + 0x0ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_7f1ad8;
    r9 = (uint64_t)(uint32_t)(((uint32_t)r27 & 0x60U));
    if (((uint32_t)((uint32_t)r9) != (uint32_t)(0x40U))) goto L_7f1b14;
    if (((int32_t)((uint32_t)r8) > (int32_t)(0x4U))) goto L_7f1b3c;
    v0.u64[0] = 0x0000000000000000ULL; v0.u64[1] = 0ULL;
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x1U))) goto L_7f1a84;
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x2U))) goto L_7f1d40;
    { uint64_t _a = (r24 + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + r21); A64VReg _v = a64_ld_v64(_a); v0 = _v; }
    goto L_7f1a84;
L_7f1ad8:
    { uint64_t _a = (r29 + (-86LL)); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint64_t)(r27) != (uint64_t)(r8))) goto L_7f1a8c;
    if (((int32_t)((uint32_t)r8) <= (int32_t)(0x1eU))) goto L_7f1bc8;
    { bool _fc = ((uint32_t)((uint32_t)r8) == (uint32_t)(0x22U)); r9 = (r25); if (_fc) goto L_7f1bec; }
    { bool _fc = ((uint32_t)((uint32_t)r8) == (uint32_t)(0x20U)); r9 = (r28); if (_fc) goto L_7f1bec; }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x1fU))) goto L_7f1bec;
    goto L_7f1be0;
L_7f1b14:
    { uint64_t _a = (r29 + (-86LL)); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint64_t)(r27) != (uint64_t)(r8))) goto L_7f1b68;
    r0 = (r20);
    r1 = (r19);
    r2 = (r21);
    r3 = (r24);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->x[16] = r16; ctx->x[17] = r17; ctx->v[0] = v0; recomp_g_7f29e8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    r23 = (r0);
    goto L_7f1a8c;
L_7f1b3c:
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x5U))) goto L_7f1a6c;
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x6U))) goto L_7f1d40;
    { uint64_t _a = (r24 + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    r1 = (r20);
    r2 = (r19);
    r3 = (r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->x[16] = r16; ctx->x[17] = r17; ctx->v[0] = v0; recomp_g_7f314c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    { uint64_t _a = (r0 + 0x0ULL); A64VReg _v = a64_ld_v64(_a); v0 = _v; }
    goto L_7f1a84;
L_7f1b68:
    if (((uint64_t)(r27) != (uint64_t)(0x22ULL))) goto L_7f1b8c;
    r0 = (r20);
    r1 = (r19);
    r2 = (r21);
    r3 = (r24);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->x[16] = r16; ctx->x[17] = r17; ctx->v[0] = v0; recomp_g_7f29e8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    { uint64_t _a = (r_sp + 0x550ULL); a64_st_raw<uint64_t>(_a, r0); }
    goto L_7f1a8c;
L_7f1b8c:
    if (((uint64_t)(r27) > (uint64_t)(0x20ULL))) goto L_7f1d38;
    r0 = (r20);
    r1 = (r19);
    r2 = (r21);
    r3 = (r24);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->x[16] = r16; ctx->x[17] = r17; ctx->v[0] = v0; recomp_g_7f29e8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    if (((int32_t)((uint32_t)r27) > (int32_t)(0x1eU))) goto L_7f1bf4;
    if (((uint32_t)((uint32_t)r27) == (uint32_t)(0x1dU))) goto L_7f1c1c;
    if (((uint32_t)((uint32_t)r27) != (uint32_t)(0x1eU))) goto L_7f1c0c;
    { uint64_t _a = (r_sp + 0x538ULL); a64_st_raw<uint64_t>(_a, r0); }
    goto L_7f1a8c;
L_7f1bc8:
    { uint64_t _a = (r_sp + 0x20ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x1dU))) goto L_7f1bec;
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x1eU))) goto L_7f1bec;
L_7f1be0:
    if (((uint32_t)((uint32_t)r8) > (uint32_t)(0x1cU))) goto L_7f1d74;
    r9 = ((r19 + ((uint64_t)(r8) << 3)));
L_7f1bec:
    { uint64_t _a = (r9 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r23 = (_v); }
    goto L_7f1a8c;
L_7f1bf4:
    if (((uint32_t)((uint32_t)r27) == (uint32_t)(0x1fU))) goto L_7f1c24;
    if (((uint32_t)((uint32_t)r27) != (uint32_t)(0x20U))) goto L_7f1c0c;
    { uint64_t _a = (r_sp + 0x548ULL); a64_st_raw<uint64_t>(_a, r0); }
    goto L_7f1a8c;
L_7f1c0c:
    if (((uint64_t)(r27) > (uint64_t)(0x1cULL))) goto L_7f1da8;
    { uint64_t _a = (r26 + (r27 << 3)); a64_st<uint64_t>(_a, r0); }
    goto L_7f1a8c;
L_7f1c1c:
    { uint64_t _a = (r_sp + 0x530ULL); a64_st_raw<uint64_t>(_a, r0); }
    goto L_7f1a8c;
L_7f1c24:
    { uint64_t _a = (r_sp + 0x540ULL); a64_st_raw<uint64_t>(_a, r0); }
    goto L_7f1a8c;
L_7f1c2c:
    { uint64_t _a = (r29 + (-88LL)); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r0 = ((r_sp + 0x238ULL));
    r1 = (r19);
    r2 = (uint64_t)(uint32_t)(0x210U);
    { uint64_t _a = (r22 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r8); }
    a64_raw_memcpy(r0, r1, r2);
    r8 = ((r_sp + 0x658ULL));
    r24 = ((r29 - 0x20ULL));
    r22 = ((r8 + 0x238ULL));
    { uint64_t _a = (r22 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    { uint64_t _a = (r24 + 0x0ULL); a64_st_raw<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r29 + (-32LL)); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_7f1c7c;
    r1 = ((r_sp + 0x238ULL));
    r3 = ((r29 - 0x20ULL));
    r0 = (r20);
    r2 = (r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->x[16] = r16; ctx->x[17] = r17; ctx->v[0] = v0; recomp_g_7f29e8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    if (((r0 >> 0) & 1ULL)) goto L_7f1c84;
    goto L_7f1d1c;
L_7f1c7c:
    { uint64_t _a = (r29 + (-24LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    if (!(((r0 >> 0) & 1ULL))) goto L_7f1d1c;
L_7f1c84:
    if (r23 == 0) goto L_7f1d1c;
    r0 = ((r_sp + 0x28ULL));
    r1 = (r19);
    r2 = (uint64_t)(uint32_t)(0x210U);
    a64_raw_memcpy(r0, r1, r2);
    { uint64_t _a = (r22 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    { uint64_t _a = (r24 + 0x0ULL); a64_st_raw<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r29 + (-32LL)); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_7f1cdc;
    r1 = ((r_sp + 0x28ULL));
    r3 = ((r29 - 0x20ULL));
    r0 = (r20);
    r2 = (r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->x[16] = r16; ctx->x[17] = r17; ctx->v[0] = v0; recomp_g_7f29e8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    if (((r0 >> 1) & 1ULL)) goto L_7f1ce4;
L_7f1cc0:
    { uint64_t _a = (r29 + (-85LL)); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r17 = (r23);
    r16 = (r21);
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U))) goto L_7f1d08;
    /* sys/hint */
    goto L_7f1d18;
L_7f1cdc:
    { uint64_t _a = (r29 + (-24LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    if (!(((r0 >> 1) & 1ULL))) goto L_7f1cc0;
L_7f1ce4:
    { uint64_t _a = (r29 + (-85LL)); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r_sp + 0xc70ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r15 = (_v); }
    r16 = (r21);
    r17 = (r23);
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U))) goto L_7f1d10;
    /* sys/hint */
    /* sys/hint */
    goto L_7f1d18;
L_7f1d08:
    /* sys/hint */
    goto L_7f1d18;
L_7f1d10:
    /* sys/hint */
    /* sys/hint */
L_7f1d18:
    r23 = (r17);
L_7f1d1c:
    r1 = ((r_sp + 0x448ULL));
    r0 = (r19);
    r2 = (uint64_t)(uint32_t)(0x210U);
    { uint64_t _a = (r_sp + 0x548ULL); a64_st_raw<uint64_t>(_a, r23); }
    a64_raw_memcpy(r0, r1, r2);
    r0 = (uint64_t)(uint32_t)(0x1U);
    goto L_7f1a48;
L_7f1d38:
    r0 = (uint64_t)(uint32_t)(0xffffe672U);
    goto L_7f1a48;
L_7f1d40:
    r19 = (g_recomp_game_base + 0x83e000ULL);
    r1 = (g_recomp_game_base + 0x240000ULL);
    r1 = ((r1 + 0x962ULL));
    { uint64_t _a = (r19 + 0xd68ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    r2 = (g_recomp_game_base + 0x241000ULL);
    r2 = ((r2 + 0x6efULL));
    r3 = (g_recomp_game_base + 0x24b000ULL);
    r3 = ((r3 + 0x38ULL));
    r0 = ((r19 + 0x130ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->x[16] = r16; ctx->x[17] = r17; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x8483f0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    r0 = ((r19 + 0x130ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->x[16] = r16; ctx->x[17] = r17; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84f120ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->x[16] = r16; ctx->x[17] = r17; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84d3c8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
L_7f1d74:
    r19 = (g_recomp_game_base + 0x83e000ULL);
    r1 = (g_recomp_game_base + 0x240000ULL);
    r1 = ((r1 + 0x962ULL));
    { uint64_t _a = (r19 + 0xd68ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    r2 = (g_recomp_game_base + 0x24c000ULL);
    r2 = ((r2 + 0xd02ULL));
    r3 = (g_recomp_game_base + 0x248000ULL);
    r3 = ((r3 + 0x45ULL));
    r0 = ((r19 + 0x130ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->x[16] = r16; ctx->x[17] = r17; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x8483f0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    r0 = ((r19 + 0x130ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->x[16] = r16; ctx->x[17] = r17; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84f120ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->x[16] = r16; ctx->x[17] = r17; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84d3c8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
L_7f1da8:
    r19 = (g_recomp_game_base + 0x83e000ULL);
    r1 = (g_recomp_game_base + 0x240000ULL);
    r1 = ((r1 + 0x962ULL));
    { uint64_t _a = (r19 + 0xd68ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    r2 = (g_recomp_game_base + 0x253000ULL);
    r2 = ((r2 + 0x257ULL));
    r3 = (g_recomp_game_base + 0x248000ULL);
    r3 = ((r3 + 0x45ULL));
    r0 = ((r19 + 0x130ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->x[16] = r16; ctx->x[17] = r17; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x8483f0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    r0 = ((r19 + 0x130ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->x[16] = r16; ctx->x[17] = r17; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84f120ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->x[16] = r16; ctx->x[17] = r17; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84d3c8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[27] = r27; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0;
}

// sub_7f1ddc @ 0x7f1ddc (2776 bytes)
A64_RECOMP_FN void recomp_g_7f1ddc(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
L_7f1ddc:
    /* sys/hint */
L_7f1de0:
    { uint64_t _a = (ctx->sp + (-96LL)); a64_st_raw<uint64_t>(_a, ctx->x[29]); a64_st_raw<uint64_t>(_a + 8, ctx->x[30]); ctx->sp = (ctx->sp + (-96LL)); }
L_7f1de4:
    { uint64_t _a = (ctx->sp + (16LL)); a64_st_raw<uint64_t>(_a, ctx->x[28]); a64_st_raw<uint64_t>(_a + 8, ctx->x[27]); }
L_7f1de8:
    { uint64_t _a = (ctx->sp + (32LL)); a64_st_raw<uint64_t>(_a, ctx->x[26]); a64_st_raw<uint64_t>(_a + 8, ctx->x[25]); }
L_7f1dec:
    { uint64_t _a = (ctx->sp + (48LL)); a64_st_raw<uint64_t>(_a, ctx->x[24]); a64_st_raw<uint64_t>(_a + 8, ctx->x[23]); }
L_7f1df0:
    { uint64_t _a = (ctx->sp + (64LL)); a64_st_raw<uint64_t>(_a, ctx->x[22]); a64_st_raw<uint64_t>(_a + 8, ctx->x[21]); }
L_7f1df4:
    { uint64_t _a = (ctx->sp + (80LL)); a64_st_raw<uint64_t>(_a, ctx->x[20]); a64_st_raw<uint64_t>(_a + 8, ctx->x[19]); }
L_7f1df8:
    ctx->x[29] = ((ctx->sp + 0x0ULL));
L_7f1dfc:
    ctx->sp = ((ctx->sp - 0x6a0ULL));
L_7f1e00:
    { uint64_t _a = (ctx->x[2] + (8LL)); uint64_t _v1 = a64_ld<uint64_t>(_a); uint64_t _v2 = a64_ld<uint64_t>(_a + 8); ctx->x[10] = (_v1); ctx->x[8] = (_v2); }
L_7f1e04:
    ctx->x[19] = ((ctx->sp + 0x0ULL));
L_7f1e08:
    { uint64_t _a = (ctx->x[2] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_7f1e0c:
    { uint64_t _a = (ctx->x[1] + (16LL)); uint64_t _v1 = a64_ld<uint64_t>(_a); uint64_t _v2 = a64_ld<uint64_t>(_a + 8); ctx->x[11] = (_v1); ctx->x[12] = (_v2); }
L_7f1e10:
    ctx->x[20] = (ctx->x[5]);
L_7f1e14:
    ctx->x[22] = (ctx->x[2]);
L_7f1e18:
    ctx->x[28] = (0ULL);
L_7f1e1c:
    ctx->x[9] = ((ctx->x[10] + ctx->x[9]));
L_7f1e20:
    ctx->x[24] = ((ctx->x[5] + 0x18ULL));
L_7f1e24:
    ctx->x[23] = (g_recomp_game_base + 0x275000ULL);
L_7f1e28:
    ctx->x[23] = ((ctx->x[23] + 0x2a8ULL));
L_7f1e2c:
    { uint64_t _a = (ctx->x[29] + (-56LL)); a64_st<uint64_t>(_a, ctx->x[8]); a64_st<uint64_t>(_a + 8, ctx->x[9]); }
L_7f1e30:
    ctx->x[8] = (0xffffffffffffffffULL);
L_7f1e34:
    { uint64_t _a = (ctx->x[1] + (0LL)); uint64_t _v1 = a64_ld<uint64_t>(_a); uint64_t _v2 = a64_ld<uint64_t>(_a + 8); ctx->x[9] = (_v1); ctx->x[10] = (_v2); }
L_7f1e38:
    { uint64_t _a = (ctx->x[29] + (-40LL)); a64_st<uint64_t>(_a, ctx->x[8]); a64_st<uint64_t>(_a + 8, ctx->x[11]); }
L_7f1e3c:
    { uint64_t _a = (ctx->x[19] + 0x2cULL); a64_st<uint32_t>(_a, (uint32_t)ctx->x[4]); }
L_7f1e40:
    { uint64_t _a = (ctx->x[19] + (24LL)); a64_st<uint64_t>(_a, ctx->x[0]); a64_st<uint64_t>(_a + 8, ctx->x[1]); }
L_7f1e44:
    ctx->x[8] = ((ctx->x[10] + ctx->x[9]));
L_7f1e48:
    ctx->x[9] = ((ctx->x[3] - ctx->x[12]));
L_7f1e4c:
    ctx->x[10] = ((ctx->x[5] + 0x238ULL));
L_7f1e50:
    { uint64_t _a = (ctx->x[29] + (-24LL)); a64_st<uint64_t>(_a, ctx->x[8]); a64_st<uint64_t>(_a + 8, ctx->x[9]); }
L_7f1e54:
    ctx->x[8] = ((ctx->x[19] + 0x40ULL));
L_7f1e58:
    ctx->x[9] = ((ctx->x[8] + 0x238ULL));
L_7f1e5c:
    ctx->x[8] = ((ctx->x[8] + 0x18ULL));
L_7f1e60:
    { uint64_t _a = (ctx->x[19] + (48LL)); a64_st<uint64_t>(_a, 0ULL); a64_st<uint64_t>(_a + 8, ctx->x[8]); }
L_7f1e64:
    { uint64_t _a = (ctx->x[19] + (8LL)); a64_st<uint64_t>(_a, ctx->x[9]); a64_st<uint64_t>(_a + 8, ctx->x[10]); }
L_7f1e68:
    goto L_7f1e78;
L_7f1e6c:
    ctx->x[28] = ((ctx->x[28] + 0x18ULL));
L_7f1e70:
    (void)(fl.subs64(ctx->x[28], 0x30ULL));
L_7f1e74:
    if (fl.cond(0)) goto L_7f2628;
L_7f1e78:
    ctx->x[8] = ((ctx->x[29] - 0x38ULL));
L_7f1e7c:
    ctx->x[8] = ((ctx->x[8] + ctx->x[28]));
L_7f1e80:
    { uint64_t _a = (ctx->x[8] + (0LL)); uint64_t _v1 = a64_ld<uint64_t>(_a); uint64_t _v2 = a64_ld<uint64_t>(_a + 8); ctx->x[9] = (_v1); ctx->x[25] = (_v2); }
L_7f1e84:
    { uint64_t _a = (ctx->x[8] + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[21] = (_v); }
L_7f1e88:
    (void)(fl.subs64(ctx->x[9], ctx->x[25]));
L_7f1e8c:
    { uint64_t _a = (ctx->x[29] + (-64LL)); a64_st<uint64_t>(_a, ctx->x[9]); }
L_7f1e90:
    if (fl.cond(3)) { fl.subs64(ctx->x[21], 0ULL); } else { fl.set_nzcv4(4); }
L_7f1e94:
    if (fl.cond(0)) goto L_7f1e6c;
L_7f1e98:
    ctx->x[26] = (0ULL);
L_7f1e9c:
    ctx->x[8] = (ctx->x[9]);
L_7f1ea0:
    { uint64_t _a = ctx->x[8]; uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[8] = (ctx->x[8] + (1LL)); ctx->x[10] = (uint64_t)(uint32_t)(_v); }
L_7f1ea4:
    { uint64_t _a = (ctx->x[29] + (-64LL)); a64_st<uint64_t>(_a, ctx->x[8]); }
L_7f1ea8:
    (void)(fl.subs32((uint32_t)ctx->x[10], 0x2fU));
L_7f1eac:
    if (fl.cond(8)) goto L_7f257c;
L_7f1eb0:
    ctx->x[11] = (g_recomp_game_base + 0x7f1ec0ULL);
L_7f1eb4:
    { uint64_t _a = (ctx->x[23] + (ctx->x[10] << 1)); uint32_t _v = a64_ld<uint16_t>(_a); ctx->x[12] = (uint64_t)(uint32_t)(_v); }
L_7f1eb8:
    ctx->x[11] = ((ctx->x[11] + ((uint64_t)(ctx->x[12]) << 2)));
L_7f1ebc:
    { uint64_t _tgt = ctx->x[11];
      if (_tgt >= g_recomp_game_base + 0x7f1ddcULL && _tgt < g_recomp_game_base + 0x7f28b4ULL) {
          switch (_tgt - (g_recomp_game_base + 0x7f1ddcULL)) {
              case 0x0: goto L_7f1ddc;
              case 0x4: goto L_7f1de0;
              case 0x8: goto L_7f1de4;
              case 0xc: goto L_7f1de8;
              case 0x10: goto L_7f1dec;
              case 0x14: goto L_7f1df0;
              case 0x18: goto L_7f1df4;
              case 0x1c: goto L_7f1df8;
              case 0x20: goto L_7f1dfc;
              case 0x24: goto L_7f1e00;
              case 0x28: goto L_7f1e04;
              case 0x2c: goto L_7f1e08;
              case 0x30: goto L_7f1e0c;
              case 0x34: goto L_7f1e10;
              case 0x38: goto L_7f1e14;
              case 0x3c: goto L_7f1e18;
              case 0x40: goto L_7f1e1c;
              case 0x44: goto L_7f1e20;
              case 0x48: goto L_7f1e24;
              case 0x4c: goto L_7f1e28;
              case 0x50: goto L_7f1e2c;
              case 0x54: goto L_7f1e30;
              case 0x58: goto L_7f1e34;
              case 0x5c: goto L_7f1e38;
              case 0x60: goto L_7f1e3c;
              case 0x64: goto L_7f1e40;
              case 0x68: goto L_7f1e44;
              case 0x6c: goto L_7f1e48;
              case 0x70: goto L_7f1e4c;
              case 0x74: goto L_7f1e50;
              case 0x78: goto L_7f1e54;
              case 0x7c: goto L_7f1e58;
              case 0x80: goto L_7f1e5c;
              case 0x84: goto L_7f1e60;
              case 0x88: goto L_7f1e64;
              case 0x8c: goto L_7f1e68;
              case 0x90: goto L_7f1e6c;
              case 0x94: goto L_7f1e70;
              case 0x98: goto L_7f1e74;
              case 0x9c: goto L_7f1e78;
              case 0xa0: goto L_7f1e7c;
              case 0xa4: goto L_7f1e80;
              case 0xa8: goto L_7f1e84;
              case 0xac: goto L_7f1e88;
              case 0xb0: goto L_7f1e8c;
              case 0xb4: goto L_7f1e90;
              case 0xb8: goto L_7f1e94;
              case 0xbc: goto L_7f1e98;
              case 0xc0: goto L_7f1e9c;
              case 0xc4: goto L_7f1ea0;
              case 0xc8: goto L_7f1ea4;
              case 0xcc: goto L_7f1ea8;
              case 0xd0: goto L_7f1eac;
              case 0xd4: goto L_7f1eb0;
              case 0xd8: goto L_7f1eb4;
              case 0xdc: goto L_7f1eb8;
              case 0xe0: goto L_7f1ebc;
              case 0xe4: goto L_7f1ec0;
              case 0xe8: goto L_7f1ec4;
              case 0xec: goto L_7f1ec8;
              case 0xf0: goto L_7f1ecc;
              case 0xf4: goto L_7f1ed0;
              case 0xf8: goto L_7f1ed4;
              case 0xfc: goto L_7f1ed8;
              case 0x100: goto L_7f1edc;
              case 0x104: goto L_7f1ee0;
              case 0x108: goto L_7f1ee4;
              case 0x10c: goto L_7f1ee8;
              case 0x110: goto L_7f1eec;
              case 0x114: goto L_7f1ef0;
              case 0x118: goto L_7f1ef4;
              case 0x11c: goto L_7f1ef8;
              case 0x120: goto L_7f1efc;
              case 0x124: goto L_7f1f00;
              case 0x128: goto L_7f1f04;
              case 0x12c: goto L_7f1f08;
              case 0x130: goto L_7f1f0c;
              case 0x134: goto L_7f1f10;
              case 0x138: goto L_7f1f14;
              case 0x13c: goto L_7f1f18;
              case 0x140: goto L_7f1f1c;
              case 0x144: goto L_7f1f20;
              case 0x148: goto L_7f1f24;
              case 0x14c: goto L_7f1f28;
              case 0x150: goto L_7f1f2c;
              case 0x154: goto L_7f1f30;
              case 0x158: goto L_7f1f34;
              case 0x15c: goto L_7f1f38;
              case 0x160: goto L_7f1f3c;
              case 0x164: goto L_7f1f40;
              case 0x168: goto L_7f1f44;
              case 0x16c: goto L_7f1f48;
              case 0x170: goto L_7f1f4c;
              case 0x174: goto L_7f1f50;
              case 0x178: goto L_7f1f54;
              case 0x17c: goto L_7f1f58;
              case 0x180: goto L_7f1f5c;
              case 0x184: goto L_7f1f60;
              case 0x188: goto L_7f1f64;
              case 0x18c: goto L_7f1f68;
              case 0x190: goto L_7f1f6c;
              case 0x194: goto L_7f1f70;
              case 0x198: goto L_7f1f74;
              case 0x19c: goto L_7f1f78;
              case 0x1a0: goto L_7f1f7c;
              case 0x1a4: goto L_7f1f80;
              case 0x1a8: goto L_7f1f84;
              case 0x1ac: goto L_7f1f88;
              case 0x1b0: goto L_7f1f8c;
              case 0x1b4: goto L_7f1f90;
              case 0x1b8: goto L_7f1f94;
              case 0x1bc: goto L_7f1f98;
              case 0x1c0: goto L_7f1f9c;
              case 0x1c4: goto L_7f1fa0;
              case 0x1c8: goto L_7f1fa4;
              case 0x1cc: goto L_7f1fa8;
              case 0x1d0: goto L_7f1fac;
              case 0x1d4: goto L_7f1fb0;
              case 0x1d8: goto L_7f1fb4;
              case 0x1dc: goto L_7f1fb8;
              case 0x1e0: goto L_7f1fbc;
              case 0x1e4: goto L_7f1fc0;
              case 0x1e8: goto L_7f1fc4;
              case 0x1ec: goto L_7f1fc8;
              case 0x1f0: goto L_7f1fcc;
              case 0x1f4: goto L_7f1fd0;
              case 0x1f8: goto L_7f1fd4;
              case 0x1fc: goto L_7f1fd8;
              case 0x200: goto L_7f1fdc;
              case 0x204: goto L_7f1fe0;
              case 0x208: goto L_7f1fe4;
              case 0x20c: goto L_7f1fe8;
              case 0x210: goto L_7f1fec;
              case 0x214: goto L_7f1ff0;
              case 0x218: goto L_7f1ff4;
              case 0x21c: goto L_7f1ff8;
              case 0x220: goto L_7f1ffc;
              case 0x224: goto L_7f2000;
              case 0x228: goto L_7f2004;
              case 0x22c: goto L_7f2008;
              case 0x230: goto L_7f200c;
              case 0x234: goto L_7f2010;
              case 0x238: goto L_7f2014;
              case 0x23c: goto L_7f2018;
              case 0x240: goto L_7f201c;
              case 0x244: goto L_7f2020;
              case 0x248: goto L_7f2024;
              case 0x24c: goto L_7f2028;
              case 0x250: goto L_7f202c;
              case 0x254: goto L_7f2030;
              case 0x258: goto L_7f2034;
              case 0x25c: goto L_7f2038;
              case 0x260: goto L_7f203c;
              case 0x264: goto L_7f2040;
              case 0x268: goto L_7f2044;
              case 0x26c: goto L_7f2048;
              case 0x270: goto L_7f204c;
              case 0x274: goto L_7f2050;
              case 0x278: goto L_7f2054;
              case 0x27c: goto L_7f2058;
              case 0x280: goto L_7f205c;
              case 0x284: goto L_7f2060;
              case 0x288: goto L_7f2064;
              case 0x28c: goto L_7f2068;
              case 0x290: goto L_7f206c;
              case 0x294: goto L_7f2070;
              case 0x298: goto L_7f2074;
              case 0x29c: goto L_7f2078;
              case 0x2a0: goto L_7f207c;
              case 0x2a4: goto L_7f2080;
              case 0x2a8: goto L_7f2084;
              case 0x2ac: goto L_7f2088;
              case 0x2b0: goto L_7f208c;
              case 0x2b4: goto L_7f2090;
              case 0x2b8: goto L_7f2094;
              case 0x2bc: goto L_7f2098;
              case 0x2c0: goto L_7f209c;
              case 0x2c4: goto L_7f20a0;
              case 0x2c8: goto L_7f20a4;
              case 0x2cc: goto L_7f20a8;
              case 0x2d0: goto L_7f20ac;
              case 0x2d4: goto L_7f20b0;
              case 0x2d8: goto L_7f20b4;
              case 0x2dc: goto L_7f20b8;
              case 0x2e0: goto L_7f20bc;
              case 0x2e4: goto L_7f20c0;
              case 0x2e8: goto L_7f20c4;
              case 0x2ec: goto L_7f20c8;
              case 0x2f0: goto L_7f20cc;
              case 0x2f4: goto L_7f20d0;
              case 0x2f8: goto L_7f20d4;
              case 0x2fc: goto L_7f20d8;
              case 0x300: goto L_7f20dc;
              case 0x304: goto L_7f20e0;
              case 0x308: goto L_7f20e4;
              case 0x30c: goto L_7f20e8;
              case 0x310: goto L_7f20ec;
              case 0x314: goto L_7f20f0;
              case 0x318: goto L_7f20f4;
              case 0x31c: goto L_7f20f8;
              case 0x320: goto L_7f20fc;
              case 0x324: goto L_7f2100;
              case 0x328: goto L_7f2104;
              case 0x32c: goto L_7f2108;
              case 0x330: goto L_7f210c;
              case 0x334: goto L_7f2110;
              case 0x338: goto L_7f2114;
              case 0x33c: goto L_7f2118;
              case 0x340: goto L_7f211c;
              case 0x344: goto L_7f2120;
              case 0x348: goto L_7f2124;
              case 0x34c: goto L_7f2128;
              case 0x350: goto L_7f212c;
              case 0x354: goto L_7f2130;
              case 0x358: goto L_7f2134;
              case 0x35c: goto L_7f2138;
              case 0x360: goto L_7f213c;
              case 0x364: goto L_7f2140;
              case 0x368: goto L_7f2144;
              case 0x36c: goto L_7f2148;
              case 0x370: goto L_7f214c;
              case 0x374: goto L_7f2150;
              case 0x378: goto L_7f2154;
              case 0x37c: goto L_7f2158;
              case 0x380: goto L_7f215c;
              case 0x384: goto L_7f2160;
              case 0x388: goto L_7f2164;
              case 0x38c: goto L_7f2168;
              case 0x390: goto L_7f216c;
              case 0x394: goto L_7f2170;
              case 0x398: goto L_7f2174;
              case 0x39c: goto L_7f2178;
              case 0x3a0: goto L_7f217c;
              case 0x3a4: goto L_7f2180;
              case 0x3a8: goto L_7f2184;
              case 0x3ac: goto L_7f2188;
              case 0x3b0: goto L_7f218c;
              case 0x3b4: goto L_7f2190;
              case 0x3b8: goto L_7f2194;
              case 0x3bc: goto L_7f2198;
              case 0x3c0: goto L_7f219c;
              case 0x3c4: goto L_7f21a0;
              case 0x3c8: goto L_7f21a4;
              case 0x3cc: goto L_7f21a8;
              case 0x3d0: goto L_7f21ac;
              case 0x3d4: goto L_7f21b0;
              case 0x3d8: goto L_7f21b4;
              case 0x3dc: goto L_7f21b8;
              case 0x3e0: goto L_7f21bc;
              case 0x3e4: goto L_7f21c0;
              case 0x3e8: goto L_7f21c4;
              case 0x3ec: goto L_7f21c8;
              case 0x3f0: goto L_7f21cc;
              case 0x3f4: goto L_7f21d0;
              case 0x3f8: goto L_7f21d4;
              case 0x3fc: goto L_7f21d8;
              case 0x400: goto L_7f21dc;
              case 0x404: goto L_7f21e0;
              case 0x408: goto L_7f21e4;
              case 0x40c: goto L_7f21e8;
              case 0x410: goto L_7f21ec;
              case 0x414: goto L_7f21f0;
              case 0x418: goto L_7f21f4;
              case 0x41c: goto L_7f21f8;
              case 0x420: goto L_7f21fc;
              case 0x424: goto L_7f2200;
              case 0x428: goto L_7f2204;
              case 0x42c: goto L_7f2208;
              case 0x430: goto L_7f220c;
              case 0x434: goto L_7f2210;
              case 0x438: goto L_7f2214;
              case 0x43c: goto L_7f2218;
              case 0x440: goto L_7f221c;
              case 0x444: goto L_7f2220;
              case 0x448: goto L_7f2224;
              case 0x44c: goto L_7f2228;
              case 0x450: goto L_7f222c;
              case 0x454: goto L_7f2230;
              case 0x458: goto L_7f2234;
              case 0x45c: goto L_7f2238;
              case 0x460: goto L_7f223c;
              case 0x464: goto L_7f2240;
              case 0x468: goto L_7f2244;
              case 0x46c: goto L_7f2248;
              case 0x470: goto L_7f224c;
              case 0x474: goto L_7f2250;
              case 0x478: goto L_7f2254;
              case 0x47c: goto L_7f2258;
              case 0x480: goto L_7f225c;
              case 0x484: goto L_7f2260;
              case 0x488: goto L_7f2264;
              case 0x48c: goto L_7f2268;
              case 0x490: goto L_7f226c;
              case 0x494: goto L_7f2270;
              case 0x498: goto L_7f2274;
              case 0x49c: goto L_7f2278;
              case 0x4a0: goto L_7f227c;
              case 0x4a4: goto L_7f2280;
              case 0x4a8: goto L_7f2284;
              case 0x4ac: goto L_7f2288;
              case 0x4b0: goto L_7f228c;
              case 0x4b4: goto L_7f2290;
              case 0x4b8: goto L_7f2294;
              case 0x4bc: goto L_7f2298;
              case 0x4c0: goto L_7f229c;
              case 0x4c4: goto L_7f22a0;
              case 0x4c8: goto L_7f22a4;
              case 0x4cc: goto L_7f22a8;
              case 0x4d0: goto L_7f22ac;
              case 0x4d4: goto L_7f22b0;
              case 0x4d8: goto L_7f22b4;
              case 0x4dc: goto L_7f22b8;
              case 0x4e0: goto L_7f22bc;
              case 0x4e4: goto L_7f22c0;
              case 0x4e8: goto L_7f22c4;
              case 0x4ec: goto L_7f22c8;
              case 0x4f0: goto L_7f22cc;
              case 0x4f4: goto L_7f22d0;
              case 0x4f8: goto L_7f22d4;
              case 0x4fc: goto L_7f22d8;
              case 0x500: goto L_7f22dc;
              case 0x504: goto L_7f22e0;
              case 0x508: goto L_7f22e4;
              case 0x50c: goto L_7f22e8;
              case 0x510: goto L_7f22ec;
              case 0x514: goto L_7f22f0;
              case 0x518: goto L_7f22f4;
              case 0x51c: goto L_7f22f8;
              case 0x520: goto L_7f22fc;
              case 0x524: goto L_7f2300;
              case 0x528: goto L_7f2304;
              case 0x52c: goto L_7f2308;
              case 0x530: goto L_7f230c;
              case 0x534: goto L_7f2310;
              case 0x538: goto L_7f2314;
              case 0x53c: goto L_7f2318;
              case 0x540: goto L_7f231c;
              case 0x544: goto L_7f2320;
              case 0x548: goto L_7f2324;
              case 0x54c: goto L_7f2328;
              case 0x550: goto L_7f232c;
              case 0x554: goto L_7f2330;
              case 0x558: goto L_7f2334;
              case 0x55c: goto L_7f2338;
              case 0x560: goto L_7f233c;
              case 0x564: goto L_7f2340;
              case 0x568: goto L_7f2344;
              case 0x56c: goto L_7f2348;
              case 0x570: goto L_7f234c;
              case 0x574: goto L_7f2350;
              case 0x578: goto L_7f2354;
              case 0x57c: goto L_7f2358;
              case 0x580: goto L_7f235c;
              case 0x584: goto L_7f2360;
              case 0x588: goto L_7f2364;
              case 0x58c: goto L_7f2368;
              case 0x590: goto L_7f236c;
              case 0x594: goto L_7f2370;
              case 0x598: goto L_7f2374;
              case 0x59c: goto L_7f2378;
              case 0x5a0: goto L_7f237c;
              case 0x5a4: goto L_7f2380;
              case 0x5a8: goto L_7f2384;
              case 0x5ac: goto L_7f2388;
              case 0x5b0: goto L_7f238c;
              case 0x5b4: goto L_7f2390;
              case 0x5b8: goto L_7f2394;
              case 0x5bc: goto L_7f2398;
              case 0x5c0: goto L_7f239c;
              case 0x5c4: goto L_7f23a0;
              case 0x5c8: goto L_7f23a4;
              case 0x5cc: goto L_7f23a8;
              case 0x5d0: goto L_7f23ac;
              case 0x5d4: goto L_7f23b0;
              case 0x5d8: goto L_7f23b4;
              case 0x5dc: goto L_7f23b8;
              case 0x5e0: goto L_7f23bc;
              case 0x5e4: goto L_7f23c0;
              case 0x5e8: goto L_7f23c4;
              case 0x5ec: goto L_7f23c8;
              case 0x5f0: goto L_7f23cc;
              case 0x5f4: goto L_7f23d0;
              case 0x5f8: goto L_7f23d4;
              case 0x5fc: goto L_7f23d8;
              case 0x600: goto L_7f23dc;
              case 0x604: goto L_7f23e0;
              case 0x608: goto L_7f23e4;
              case 0x60c: goto L_7f23e8;
              case 0x610: goto L_7f23ec;
              case 0x614: goto L_7f23f0;
              case 0x618: goto L_7f23f4;
              case 0x61c: goto L_7f23f8;
              case 0x620: goto L_7f23fc;
              case 0x624: goto L_7f2400;
              case 0x628: goto L_7f2404;
              case 0x62c: goto L_7f2408;
              case 0x630: goto L_7f240c;
              case 0x634: goto L_7f2410;
              case 0x638: goto L_7f2414;
              case 0x63c: goto L_7f2418;
              case 0x640: goto L_7f241c;
              case 0x644: goto L_7f2420;
              case 0x648: goto L_7f2424;
              case 0x64c: goto L_7f2428;
              case 0x650: goto L_7f242c;
              case 0x654: goto L_7f2430;
              case 0x658: goto L_7f2434;
              case 0x65c: goto L_7f2438;
              case 0x660: goto L_7f243c;
              case 0x664: goto L_7f2440;
              case 0x668: goto L_7f2444;
              case 0x66c: goto L_7f2448;
              case 0x670: goto L_7f244c;
              case 0x674: goto L_7f2450;
              case 0x678: goto L_7f2454;
              case 0x67c: goto L_7f2458;
              case 0x680: goto L_7f245c;
              case 0x684: goto L_7f2460;
              case 0x688: goto L_7f2464;
              case 0x68c: goto L_7f2468;
              case 0x690: goto L_7f246c;
              case 0x694: goto L_7f2470;
              case 0x698: goto L_7f2474;
              case 0x69c: goto L_7f2478;
              case 0x6a0: goto L_7f247c;
              case 0x6a4: goto L_7f2480;
              case 0x6a8: goto L_7f2484;
              case 0x6ac: goto L_7f2488;
              case 0x6b0: goto L_7f248c;
              case 0x6b4: goto L_7f2490;
              case 0x6b8: goto L_7f2494;
              case 0x6bc: goto L_7f2498;
              case 0x6c0: goto L_7f249c;
              case 0x6c4: goto L_7f24a0;
              case 0x6c8: goto L_7f24a4;
              case 0x6cc: goto L_7f24a8;
              case 0x6d0: goto L_7f24ac;
              case 0x6d4: goto L_7f24b0;
              case 0x6d8: goto L_7f24b4;
              case 0x6dc: goto L_7f24b8;
              case 0x6e0: goto L_7f24bc;
              case 0x6e4: goto L_7f24c0;
              case 0x6e8: goto L_7f24c4;
              case 0x6ec: goto L_7f24c8;
              case 0x6f0: goto L_7f24cc;
              case 0x6f4: goto L_7f24d0;
              case 0x6f8: goto L_7f24d4;
              case 0x6fc: goto L_7f24d8;
              case 0x700: goto L_7f24dc;
              case 0x704: goto L_7f24e0;
              case 0x708: goto L_7f24e4;
              case 0x70c: goto L_7f24e8;
              case 0x710: goto L_7f24ec;
              case 0x714: goto L_7f24f0;
              case 0x718: goto L_7f24f4;
              case 0x71c: goto L_7f24f8;
              case 0x720: goto L_7f24fc;
              case 0x724: goto L_7f2500;
              case 0x728: goto L_7f2504;
              case 0x72c: goto L_7f2508;
              case 0x730: goto L_7f250c;
              case 0x734: goto L_7f2510;
              case 0x738: goto L_7f2514;
              case 0x73c: goto L_7f2518;
              case 0x740: goto L_7f251c;
              case 0x744: goto L_7f2520;
              case 0x748: goto L_7f2524;
              case 0x74c: goto L_7f2528;
              case 0x750: goto L_7f252c;
              case 0x754: goto L_7f2530;
              case 0x758: goto L_7f2534;
              case 0x75c: goto L_7f2538;
              case 0x760: goto L_7f253c;
              case 0x764: goto L_7f2540;
              case 0x768: goto L_7f2544;
              case 0x76c: goto L_7f2548;
              case 0x770: goto L_7f254c;
              case 0x774: goto L_7f2550;
              case 0x778: goto L_7f2554;
              case 0x77c: goto L_7f2558;
              case 0x780: goto L_7f255c;
              case 0x784: goto L_7f2560;
              case 0x788: goto L_7f2564;
              case 0x78c: goto L_7f2568;
              case 0x790: goto L_7f256c;
              case 0x794: goto L_7f2570;
              case 0x798: goto L_7f2574;
              case 0x79c: goto L_7f2578;
              case 0x7a0: goto L_7f257c;
              case 0x7a4: goto L_7f2580;
              case 0x7a8: goto L_7f2584;
              case 0x7ac: goto L_7f2588;
              case 0x7b0: goto L_7f258c;
              case 0x7b4: goto L_7f2590;
              case 0x7b8: goto L_7f2594;
              case 0x7bc: goto L_7f2598;
              case 0x7c0: goto L_7f259c;
              case 0x7c4: goto L_7f25a0;
              case 0x7c8: goto L_7f25a4;
              case 0x7cc: goto L_7f25a8;
              case 0x7d0: goto L_7f25ac;
              case 0x7d4: goto L_7f25b0;
              case 0x7d8: goto L_7f25b4;
              case 0x7dc: goto L_7f25b8;
              case 0x7e0: goto L_7f25bc;
              case 0x7e4: goto L_7f25c0;
              case 0x7e8: goto L_7f25c4;
              case 0x7ec: goto L_7f25c8;
              case 0x7f0: goto L_7f25cc;
              case 0x7f4: goto L_7f25d0;
              case 0x7f8: goto L_7f25d4;
              case 0x7fc: goto L_7f25d8;
              case 0x800: goto L_7f25dc;
              case 0x804: goto L_7f25e0;
              case 0x808: goto L_7f25e4;
              case 0x80c: goto L_7f25e8;
              case 0x810: goto L_7f25ec;
              case 0x814: goto L_7f25f0;
              case 0x818: goto L_7f25f4;
              case 0x81c: goto L_7f25f8;
              case 0x820: goto L_7f25fc;
              case 0x824: goto L_7f2600;
              case 0x828: goto L_7f2604;
              case 0x82c: goto L_7f2608;
              case 0x830: goto L_7f260c;
              case 0x834: goto L_7f2610;
              case 0x838: goto L_7f2614;
              case 0x83c: goto L_7f2618;
              case 0x840: goto L_7f261c;
              case 0x844: goto L_7f2620;
              case 0x848: goto L_7f2624;
              case 0x84c: goto L_7f2628;
              case 0x850: goto L_7f262c;
              case 0x854: goto L_7f2630;
              case 0x858: goto L_7f2634;
              case 0x85c: goto L_7f2638;
              case 0x860: goto L_7f263c;
              case 0x864: goto L_7f2640;
              case 0x868: goto L_7f2644;
              case 0x86c: goto L_7f2648;
              case 0x870: goto L_7f264c;
              case 0x874: goto L_7f2650;
              case 0x878: goto L_7f2654;
              case 0x87c: goto L_7f2658;
              case 0x880: goto L_7f265c;
              case 0x884: goto L_7f2660;
              case 0x888: goto L_7f2664;
              case 0x88c: goto L_7f2668;
              case 0x890: goto L_7f266c;
              case 0x894: goto L_7f2670;
              case 0x898: goto L_7f2674;
              case 0x89c: goto L_7f2678;
              case 0x8a0: goto L_7f267c;
              case 0x8a4: goto L_7f2680;
              case 0x8a8: goto L_7f2684;
              case 0x8ac: goto L_7f2688;
              case 0x8b0: goto L_7f268c;
              case 0x8b4: goto L_7f2690;
              case 0x8b8: goto L_7f2694;
              case 0x8bc: goto L_7f2698;
              case 0x8c0: goto L_7f269c;
              case 0x8c4: goto L_7f26a0;
              case 0x8c8: goto L_7f26a4;
              case 0x8cc: goto L_7f26a8;
              case 0x8d0: goto L_7f26ac;
              case 0x8d4: goto L_7f26b0;
              case 0x8d8: goto L_7f26b4;
              case 0x8dc: goto L_7f26b8;
              case 0x8e0: goto L_7f26bc;
              case 0x8e4: goto L_7f26c0;
              case 0x8e8: goto L_7f26c4;
              case 0x8ec: goto L_7f26c8;
              case 0x8f0: goto L_7f26cc;
              case 0x8f4: goto L_7f26d0;
              case 0x8f8: goto L_7f26d4;
              case 0x8fc: goto L_7f26d8;
              case 0x900: goto L_7f26dc;
              case 0x904: goto L_7f26e0;
              case 0x908: goto L_7f26e4;
              case 0x90c: goto L_7f26e8;
              case 0x910: goto L_7f26ec;
              case 0x914: goto L_7f26f0;
              case 0x918: goto L_7f26f4;
              case 0x91c: goto L_7f26f8;
              case 0x920: goto L_7f26fc;
              case 0x924: goto L_7f2700;
              case 0x928: goto L_7f2704;
              case 0x92c: goto L_7f2708;
              case 0x930: goto L_7f270c;
              case 0x934: goto L_7f2710;
              case 0x938: goto L_7f2714;
              case 0x93c: goto L_7f2718;
              case 0x940: goto L_7f271c;
              case 0x944: goto L_7f2720;
              case 0x948: goto L_7f2724;
              case 0x94c: goto L_7f2728;
              case 0x950: goto L_7f272c;
              case 0x954: goto L_7f2730;
              case 0x958: goto L_7f2734;
              case 0x95c: goto L_7f2738;
              case 0x960: goto L_7f273c;
              case 0x964: goto L_7f2740;
              case 0x968: goto L_7f2744;
              case 0x96c: goto L_7f2748;
              case 0x970: goto L_7f274c;
              case 0x974: goto L_7f2750;
              case 0x978: goto L_7f2754;
              case 0x97c: goto L_7f2758;
              case 0x980: goto L_7f275c;
              case 0x984: goto L_7f2760;
              case 0x988: goto L_7f2764;
              case 0x98c: goto L_7f2768;
              case 0x990: goto L_7f276c;
              case 0x994: goto L_7f2770;
              case 0x998: goto L_7f2774;
              case 0x99c: goto L_7f2778;
              case 0x9a0: goto L_7f277c;
              case 0x9a4: goto L_7f2780;
              case 0x9a8: goto L_7f2784;
              case 0x9ac: goto L_7f2788;
              case 0x9b0: goto L_7f278c;
              case 0x9b4: goto L_7f2790;
              case 0x9b8: goto L_7f2794;
              case 0x9bc: goto L_7f2798;
              case 0x9c0: goto L_7f279c;
              case 0x9c4: goto L_7f27a0;
              case 0x9c8: goto L_7f27a4;
              case 0x9cc: goto L_7f27a8;
              case 0x9d0: goto L_7f27ac;
              case 0x9d4: goto L_7f27b0;
              case 0x9d8: goto L_7f27b4;
              case 0x9dc: goto L_7f27b8;
              case 0x9e0: goto L_7f27bc;
              case 0x9e4: goto L_7f27c0;
              case 0x9e8: goto L_7f27c4;
              case 0x9ec: goto L_7f27c8;
              case 0x9f0: goto L_7f27cc;
              case 0x9f4: goto L_7f27d0;
              case 0x9f8: goto L_7f27d4;
              case 0x9fc: goto L_7f27d8;
              case 0xa00: goto L_7f27dc;
              case 0xa04: goto L_7f27e0;
              case 0xa08: goto L_7f27e4;
              case 0xa0c: goto L_7f27e8;
              case 0xa10: goto L_7f27ec;
              case 0xa14: goto L_7f27f0;
              case 0xa18: goto L_7f27f4;
              case 0xa1c: goto L_7f27f8;
              case 0xa20: goto L_7f27fc;
              case 0xa24: goto L_7f2800;
              case 0xa28: goto L_7f2804;
              case 0xa2c: goto L_7f2808;
              case 0xa30: goto L_7f280c;
              case 0xa34: goto L_7f2810;
              case 0xa38: goto L_7f2814;
              case 0xa3c: goto L_7f2818;
              case 0xa40: goto L_7f281c;
              case 0xa44: goto L_7f2820;
              case 0xa48: goto L_7f2824;
              case 0xa4c: goto L_7f2828;
              case 0xa50: goto L_7f282c;
              case 0xa54: goto L_7f2830;
              case 0xa58: goto L_7f2834;
              case 0xa5c: goto L_7f2838;
              case 0xa60: goto L_7f283c;
              case 0xa64: goto L_7f2840;
              case 0xa68: goto L_7f2844;
              case 0xa6c: goto L_7f2848;
              case 0xa70: goto L_7f284c;
              case 0xa74: goto L_7f2850;
              case 0xa78: goto L_7f2854;
              case 0xa7c: goto L_7f2858;
              case 0xa80: goto L_7f285c;
              case 0xa84: goto L_7f2860;
              case 0xa88: goto L_7f2864;
              case 0xa8c: goto L_7f2868;
              case 0xa90: goto L_7f286c;
              case 0xa94: goto L_7f2870;
              case 0xa98: goto L_7f2874;
              case 0xa9c: goto L_7f2878;
              case 0xaa0: goto L_7f287c;
              case 0xaa4: goto L_7f2880;
              case 0xaa8: goto L_7f2884;
              case 0xaac: goto L_7f2888;
              case 0xab0: goto L_7f288c;
              case 0xab4: goto L_7f2890;
              case 0xab8: goto L_7f2894;
              case 0xabc: goto L_7f2898;
              case 0xac0: goto L_7f289c;
              case 0xac4: goto L_7f28a0;
              case 0xac8: goto L_7f28a4;
              case 0xacc: goto L_7f28a8;
              case 0xad0: goto L_7f28ac;
              case 0xad4: goto L_7f28b0;
              default: break;
          }
      }
      recomp_dispatch(ctx, _tgt); return; }
L_7f1ec0:
    /* sys/hint */
L_7f1ec4:
    { uint64_t _a = (ctx->x[22] + 0x18ULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[3] = (uint64_t)(uint32_t)(_v); }
L_7f1ec8:
    { uint64_t _a = (ctx->x[19] + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_7f1ecc:
    ctx->x[1] = ((ctx->x[29] - 0x40ULL));
L_7f1ed0:
    ctx->x[2] = (ctx->x[25]);
L_7f1ed4:
    ctx->x[4] = (0ULL);
L_7f1ed8:
    recomp_g_7f2bf8(ctx);
L_7f1edc:
    ctx->x[26] = (ctx->x[0]);
L_7f1ee0:
    goto L_7f260c;
L_7f1ee4:
    /* sys/hint */
L_7f1ee8:
    ctx->x[0] = ((ctx->x[29] - 0x40ULL));
L_7f1eec:
    ctx->x[1] = (ctx->x[25]);
L_7f1ef0:
    recomp_g_7f2f84(ctx);
L_7f1ef4:
    { uint64_t _a = (ctx->x[29] + (-64LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[10] = (_v); }
L_7f1ef8:
    ctx->x[8] = (0ULL);
L_7f1efc:
    ctx->x[9] = (0xfffffffffffffff9ULL);
L_7f1f00:
    ctx->x[12] = (ctx->x[10]);
L_7f1f04:
    (void)(fl.subs64(ctx->x[12], ctx->x[25]));
L_7f1f08:
    if (fl.cond(0)) goto L_7f27e4;
L_7f1f0c:
    { uint64_t _a = ctx->x[12]; uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[12] = (ctx->x[12] + (1LL)); ctx->x[11] = (uint64_t)(uint32_t)(_v); }
L_7f1f10:
    ctx->x[9] = ((ctx->x[9] + 0x7ULL));
L_7f1f14:
    ctx->x[10] = ((ctx->x[10] + 0x1ULL));
L_7f1f18:
    ctx->x[13] = ((ctx->x[11] & 0x7fULL));
L_7f1f1c:
    ctx->x[13] = ((ctx->x[13] << (ctx->x[9] & 63U)));
L_7f1f20:
    ctx->x[8] = ((ctx->x[13] | ctx->x[8]));
L_7f1f24:
    if (((ctx->x[11] >> 7) & 1ULL)) goto L_7f1f04;
L_7f1f28:
    (void)(fl.subs64(ctx->x[0], 0x60ULL));
L_7f1f2c:
    { uint64_t _a = (ctx->x[29] + (-64LL)); a64_st<uint64_t>(_a, ctx->x[10]); }
L_7f1f30:
    if (fl.cond(2)) goto L_7f2770;
L_7f1f34:
    ctx->x[10] = ((ctx->x[9] + 0x7ULL));
L_7f1f38:
    ctx->x[12] = (0xffffffffffffffffULL);
L_7f1f3c:
    (void)(fl.subs64(ctx->x[9], 0x39ULL));
L_7f1f40:
    ctx->x[9] = (uint64_t)(uint32_t)(0x3fU);
L_7f1f44:
    ctx->x[10] = ((ctx->x[12] << (ctx->x[10] & 63U)));
L_7f1f48:
    if (fl.cond(3)) { fl.subs32((uint32_t)ctx->x[11], (uint32_t)ctx->x[9]); } else { fl.set_nzcv4(0); }
L_7f1f4c:
    ctx->x[9] = (uint64_t)(uint32_t)(fl.cond(8) ? ((uint32_t)ctx->x[10]) : (0U));
L_7f1f50:
    { uint64_t _a = (ctx->x[22] + 0x2cULL); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[10] = (uint64_t)(uint32_t)(_v); }
L_7f1f54:
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] | (uint32_t)ctx->x[9]));
L_7f1f58:
    ctx->x[8] = (uint64_t)(uint32_t)((0U + ((uint32_t)ctx->x[10] * (uint32_t)ctx->x[8])));
L_7f1f5c:
    { uint64_t _a = (ctx->x[20] + (0LL)); a64_st<uint32_t>(_a, (uint32_t)ctx->x[0]); a64_st<uint32_t>(_a + 4, (uint32_t)ctx->x[8]); }
L_7f1f60:
    goto L_7f260c;
L_7f1f64:
    /* sys/hint */
L_7f1f68:
    ctx->x[0] = ((ctx->x[29] - 0x40ULL));
L_7f1f6c:
    ctx->x[1] = (ctx->x[25]);
L_7f1f70:
    recomp_g_7f2f84(ctx);
L_7f1f74:
    (void)(fl.subs64(ctx->x[0], 0x60ULL));
L_7f1f78:
    if (fl.cond(2)) goto L_7f2694;
L_7f1f7c:
    { uint64_t _a = (ctx->x[29] + (-64LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_7f1f80:
    ctx->x[8] = (0ULL);
L_7f1f84:
    ctx->x[10] = (0xfffffffffffffff9ULL);
L_7f1f88:
    ctx->x[12] = (ctx->x[9]);
L_7f1f8c:
    (void)(fl.subs64(ctx->x[12], ctx->x[25]));
L_7f1f90:
    if (fl.cond(0)) goto L_7f2880;
L_7f1f94:
    { uint64_t _a = ctx->x[12]; uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[12] = (ctx->x[12] + (1LL)); ctx->x[11] = (uint64_t)(uint32_t)(_v); }
L_7f1f98:
    ctx->x[10] = ((ctx->x[10] + 0x7ULL));
L_7f1f9c:
    ctx->x[9] = ((ctx->x[9] + 0x1ULL));
L_7f1fa0:
    ctx->x[13] = ((ctx->x[11] & 0x7fULL));
L_7f1fa4:
    ctx->x[13] = ((ctx->x[13] << (ctx->x[10] & 63U)));
L_7f1fa8:
    ctx->x[8] = ((ctx->x[13] | ctx->x[8]));
L_7f1fac:
    if (((ctx->x[11] >> 7) & 1ULL)) goto L_7f1f8c;
L_7f1fb0:
    ctx->x[12] = ((ctx->x[24] + ((uint64_t)(ctx->x[0]) << 4)));
L_7f1fb4:
    (void)(fl.subs64(ctx->x[10], 0x39ULL));
L_7f1fb8:
    ctx->x[10] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[10] + 0x7U));
L_7f1fbc:
    ctx->x[13] = (0xffffffffffffffffULL);
L_7f1fc0:
    ctx->x[14] = (uint64_t)(uint32_t)(0x3fU);
L_7f1fc4:
    { uint64_t _a = (ctx->x[29] + (-64LL)); a64_st<uint64_t>(_a, ctx->x[9]); }
L_7f1fc8:
    ctx->x[13] = ((ctx->x[13] << (ctx->x[10] & 63U)));
L_7f1fcc:
    { uint64_t _a = (ctx->x[12] + 0x4ULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[15] = (uint64_t)(uint32_t)(_v); }
L_7f1fd0:
    if (fl.cond(3)) { fl.subs32((uint32_t)ctx->x[11], (uint32_t)ctx->x[14]); } else { fl.set_nzcv4(0); }
L_7f1fd4:
    { uint64_t _a = (ctx->x[22] + 0x2cULL); int64_t _v = a64_ld<int32_t>(_a); ctx->x[10] = ((uint64_t)_v); }
L_7f1fd8:
    ctx->x[11] = (fl.cond(8) ? (ctx->x[13]) : (0ULL));
L_7f1fdc:
    if (((ctx->x[15] >> 0) & 1ULL)) goto L_7f1ff4;
L_7f1fe0:
    { uint64_t _a = (ctx->x[19] + 0x38ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[13] = (_v); }
L_7f1fe4:
    { uint64_t _a = (ctx->x[12] + 0x0ULL); A64VReg _v = a64_ld_v128(_a); ctx->v[0] = _v; }
L_7f1fe8:
    ctx->x[9] = (uint64_t)(uint32_t)(0x1U);
L_7f1fec:
    { uint64_t _a = (ctx->x[12] + 0x4ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)ctx->x[9]); }
L_7f1ff0:
    { uint64_t _a = (ctx->x[13] + (ctx->x[0] << 4)); a64_st<__uint128_t>(_a, ctx->v[0].u128); }
L_7f1ff4:
    ctx->x[8] = ((ctx->x[8] | ctx->x[11]));
L_7f1ff8:
    ctx->x[9] = (uint64_t)(uint32_t)(0x4U);
L_7f1ffc:
    goto L_7f245c;
L_7f2000:
    /* sys/hint */
L_7f2004:
    ctx->x[0] = ((ctx->x[29] - 0x40ULL));
L_7f2008:
    ctx->x[1] = (ctx->x[25]);
L_7f200c:
    recomp_g_7f2f84(ctx);
L_7f2010:
    (void)(fl.subs64(ctx->x[0], 0x60ULL));
L_7f2014:
    if (fl.cond(2)) goto L_7f264c;
L_7f2018:
    { uint64_t _a = (ctx->x[20] + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)ctx->x[0]); }
L_7f201c:
    goto L_7f260c;
L_7f2020:
    /* sys/hint */
L_7f2024:
    ctx->x[0] = ((ctx->x[29] - 0x40ULL));
L_7f2028:
    ctx->x[1] = (ctx->x[25]);
L_7f202c:
    recomp_g_7f2f84(ctx);
L_7f2030:
    { uint64_t _a = (ctx->x[20] + 0x10ULL); a64_st<uint32_t>(_a, (uint32_t)ctx->x[0]); }
L_7f2034:
    goto L_7f260c;
L_7f2038:
    /* sys/hint */
L_7f203c:
    { uint64_t _a = (ctx->x[20] + 0x23cULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_7f2040:
    if (((ctx->x[8] >> 0) & 1ULL)) goto L_7f2058;
L_7f2044:
    { uint64_t _a = (ctx->x[19] + (8LL)); uint64_t _v1 = a64_ld<uint64_t>(_a); uint64_t _v2 = a64_ld<uint64_t>(_a + 8); ctx->x[9] = (_v1); ctx->x[8] = (_v2); }
L_7f2048:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); A64VReg _v = a64_ld_v128(_a); ctx->v[0] = _v; }
L_7f204c:
    ctx->x[8] = (uint64_t)(uint32_t)(0x1U);
L_7f2050:
    { uint64_t _a = (ctx->x[20] + 0x23cULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)ctx->x[8]); }
L_7f2054:
    { uint64_t _a = (ctx->x[9] + 0x0ULL); a64_st<__uint128_t>(_a, ctx->v[0].u128); }
L_7f2058:
    { uint64_t _a = (ctx->x[19] + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_7f205c:
    { uint64_t _a = (ctx->x[20] + 0x240ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7f2060:
    { uint64_t _a = (ctx->x[9] + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_7f2064:
    ctx->x[8] = ((ctx->x[8] ^ 0x3ULL));
L_7f2068:
    { uint64_t _a = (ctx->x[20] + 0x240ULL); a64_st<uint64_t>(_a, ctx->x[8]); }
L_7f206c:
    ctx->x[9] = ((ctx->x[26] + ctx->x[9]));
L_7f2070:
    ctx->x[8] = ((ctx->x[9] - 0x4ULL));
L_7f2074:
    { uint64_t _a = (ctx->x[20] + 0x618ULL); a64_st<uint64_t>(_a, ctx->x[8]); }
L_7f2078:
    goto L_7f260c;
L_7f207c:
    /* sys/hint */
L_7f2080:
    ctx->x[27] = ((ctx->sp - 0x630ULL));
L_7f2084:
    ctx->sp = ((ctx->x[27] + 0x0ULL));
L_7f2088:
    { uint64_t _a = (ctx->x[19] + 0x30ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7f208c:
    ctx->x[0] = (ctx->x[27]);
L_7f2090:
    ctx->x[1] = (ctx->x[20]);
L_7f2094:
    ctx->x[2] = (uint64_t)(uint32_t)(0x620U);
L_7f2098:
    { uint64_t _a = ctx->x[0]; a64_st<uint64_t>(_a, ctx->x[8]); ctx->x[0] = (ctx->x[0] + (8LL)); }
L_7f209c:
    a64_raw_memcpy(ctx->x[0], ctx->x[1], ctx->x[2]);
L_7f20a0:
    { uint64_t _a = (ctx->x[19] + 0x30ULL); a64_st<uint64_t>(_a, ctx->x[27]); }
L_7f20a4:
    goto L_7f260c;
L_7f20a8:
    /* sys/hint */
L_7f20ac:
    ctx->x[0] = ((ctx->x[29] - 0x40ULL));
L_7f20b0:
    ctx->x[1] = (ctx->x[25]);
L_7f20b4:
    recomp_g_7f2f84(ctx);
L_7f20b8:
    (void)(fl.subs64(ctx->x[0], 0x60ULL));
L_7f20bc:
    if (fl.cond(2)) goto L_7f2630;
L_7f20c0:
    ctx->x[8] = ((ctx->x[24] + ((uint64_t)(ctx->x[0]) << 4)));
L_7f20c4:
    { uint64_t _a = (ctx->x[8] + 0x4ULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[9] = (uint64_t)(uint32_t)(_v); }
L_7f20c8:
    if (((ctx->x[9] >> 0) & 1ULL)) goto L_7f20e0;
L_7f20cc:
    { uint64_t _a = (ctx->x[19] + 0x38ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[10] = (_v); }
L_7f20d0:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); A64VReg _v = a64_ld_v128(_a); ctx->v[0] = _v; }
L_7f20d4:
    ctx->x[9] = (uint64_t)(uint32_t)(0x1U);
L_7f20d8:
    { uint64_t _a = (ctx->x[8] + 0x4ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)ctx->x[9]); }
L_7f20dc:
    { uint64_t _a = (ctx->x[10] + (ctx->x[0] << 4)); a64_st<__uint128_t>(_a, ctx->v[0].u128); }
L_7f20e0:
    { uint64_t _a = (ctx->x[29] + (-64LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_7f20e4:
    ctx->x[10] = (uint64_t)(uint32_t)(0x7U);
L_7f20e8:
    goto L_7f24ac;
L_7f20ec:
    /* sys/hint */
L_7f20f0:
    ctx->x[0] = ((ctx->x[29] - 0x40ULL));
L_7f20f4:
    ctx->x[1] = (ctx->x[25]);
L_7f20f8:
    recomp_g_7f2f84(ctx);
L_7f20fc:
    ctx->x[27] = (ctx->x[0]);
L_7f2100:
    ctx->x[0] = ((ctx->x[29] - 0x40ULL));
L_7f2104:
    ctx->x[1] = (ctx->x[25]);
L_7f2108:
    recomp_g_7f2f84(ctx);
L_7f210c:
    (void)(fl.subs64(ctx->x[27], 0x60ULL));
L_7f2110:
    if (fl.cond(2)) goto L_7f2678;
L_7f2114:
    { uint64_t _a = (ctx->x[20] + (0LL)); a64_st<uint32_t>(_a, (uint32_t)ctx->x[27]); a64_st<uint32_t>(_a + 4, (uint32_t)ctx->x[0]); }
L_7f2118:
    goto L_7f260c;
L_7f211c:
    /* sys/hint */
L_7f2120:
    ctx->x[9] = (0ULL);
L_7f2124:
    ctx->x[10] = (0xfffffffffffffff9ULL);
L_7f2128:
    ctx->x[11] = (ctx->x[8]);
L_7f212c:
    (void)(fl.subs64(ctx->x[11], ctx->x[25]));
L_7f2130:
    if (fl.cond(0)) goto L_7f2818;
L_7f2134:
    { uint64_t _a = ctx->x[11]; uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[11] = (ctx->x[11] + (1LL)); ctx->x[12] = (uint64_t)(uint32_t)(_v); }
L_7f2138:
    ctx->x[10] = ((ctx->x[10] + 0x7ULL));
L_7f213c:
    ctx->x[8] = ((ctx->x[8] + 0x1ULL));
L_7f2140:
    ctx->x[13] = ((ctx->x[12] & 0x7fULL));
L_7f2144:
    ctx->x[13] = ((ctx->x[13] << (ctx->x[10] & 63U)));
L_7f2148:
    ctx->x[9] = ((ctx->x[13] | ctx->x[9]));
L_7f214c:
    if (((ctx->x[12] >> 7) & 1ULL)) goto L_7f212c;
L_7f2150:
    ctx->x[11] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[10] + 0x7U));
L_7f2154:
    ctx->x[13] = (0xffffffffffffffffULL);
L_7f2158:
    (void)(fl.subs64(ctx->x[10], 0x39ULL));
L_7f215c:
    ctx->x[10] = (uint64_t)(uint32_t)(0x3fU);
L_7f2160:
    ctx->x[11] = ((ctx->x[13] << (ctx->x[11] & 63U)));
L_7f2164:
    { uint64_t _a = (ctx->x[29] + (-64LL)); a64_st<uint64_t>(_a, ctx->x[8]); }
L_7f2168:
    if (fl.cond(3)) { fl.subs32((uint32_t)ctx->x[12], (uint32_t)ctx->x[10]); } else { fl.set_nzcv4(0); }
L_7f216c:
    ctx->x[10] = (uint64_t)(uint32_t)(fl.cond(8) ? ((uint32_t)ctx->x[11]) : (0U));
L_7f2170:
    { uint64_t _a = (ctx->x[22] + 0x2cULL); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[11] = (uint64_t)(uint32_t)(_v); }
L_7f2174:
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[9] | (uint32_t)ctx->x[10]));
L_7f2178:
    ctx->x[9] = (uint64_t)(uint32_t)((0U + ((uint32_t)ctx->x[11] * (uint32_t)ctx->x[9])));
L_7f217c:
    { uint64_t _a = (ctx->x[20] + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)ctx->x[9]); }
L_7f2180:
    goto L_7f260c;
L_7f2184:
    /* sys/hint */
L_7f2188:
    { uint64_t _a = (ctx->x[9] + 0x1ULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_7f218c:
    { uint64_t _a = (ctx->x[22] + 0x28ULL); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[10] = (uint64_t)(uint32_t)(_v); }
L_7f2190:
    ctx->x[9] = ((ctx->x[9] + 0x2ULL));
L_7f2194:
    goto L_7f2314;
L_7f2198:
    /* sys/hint */
L_7f219c:
    ctx->x[0] = ((ctx->x[29] - 0x40ULL));
L_7f21a0:
    ctx->x[1] = (ctx->x[25]);
L_7f21a4:
    recomp_g_7f2f84(ctx);
L_7f21a8:
    ctx->x[27] = (ctx->x[0]);
L_7f21ac:
    ctx->x[0] = ((ctx->x[29] - 0x40ULL));
L_7f21b0:
    ctx->x[1] = (ctx->x[25]);
L_7f21b4:
    recomp_g_7f2f84(ctx);
L_7f21b8:
    (void)(fl.subs64(ctx->x[27], 0x60ULL));
L_7f21bc:
    if (fl.cond(2)) goto L_7f265c;
L_7f21c0:
    ctx->x[8] = ((ctx->x[24] + ((uint64_t)(ctx->x[27]) << 4)));
L_7f21c4:
    { uint64_t _a = (ctx->x[22] + 0x2cULL); int64_t _v = a64_ld<int32_t>(_a); ctx->x[9] = ((uint64_t)_v); }
L_7f21c8:
    { uint64_t _a = (ctx->x[8] + 0x4ULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[10] = (uint64_t)(uint32_t)(_v); }
L_7f21cc:
    if (((ctx->x[10] >> 0) & 1ULL)) goto L_7f25fc;
L_7f21d0:
    { uint64_t _a = (ctx->x[19] + 0x38ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[11] = (_v); }
L_7f21d4:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); A64VReg _v = a64_ld_v128(_a); ctx->v[0] = _v; }
L_7f21d8:
    ctx->x[10] = (uint64_t)(uint32_t)(0x1U);
L_7f21dc:
    { uint64_t _a = (ctx->x[8] + 0x4ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)ctx->x[10]); }
L_7f21e0:
    { uint64_t _a = (ctx->x[11] + (ctx->x[27] << 4)); a64_st<__uint128_t>(_a, ctx->v[0].u128); }
L_7f21e4:
    goto L_7f25fc;
L_7f21e8:
    /* sys/hint */
L_7f21ec:
    { uint64_t _a = (ctx->x[19] + 0x30ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7f21f0:
    if (ctx->x[8] == 0) goto L_7f27bc;
L_7f21f4:
    ctx->x[1] = ((ctx->x[8] + 0x8ULL));
L_7f21f8:
    ctx->x[0] = (ctx->x[20]);
L_7f21fc:
    ctx->x[2] = (uint64_t)(uint32_t)(0x620U);
L_7f2200:
    ctx->x[27] = (ctx->x[8]);
L_7f2204:
    a64_raw_memcpy(ctx->x[0], ctx->x[1], ctx->x[2]);
L_7f2208:
    { uint64_t _a = (ctx->x[27] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[27] = (_v); }
L_7f220c:
    { uint64_t _a = (ctx->x[19] + 0x30ULL); a64_st<uint64_t>(_a, ctx->x[27]); }
L_7f2210:
    goto L_7f260c;
L_7f2214:
    /* sys/hint */
L_7f2218:
    { uint64_t _a = (ctx->x[19] + 0x2cULL); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_7f221c:
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x4U));
L_7f2220:
    if (fl.cond(1)) goto L_7f260c;
L_7f2224:
    { uint64_t _a = (ctx->x[20] + 0x23cULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_7f2228:
    if (((ctx->x[8] >> 0) & 1ULL)) goto L_7f2240;
L_7f222c:
    { uint64_t _a = (ctx->x[19] + (8LL)); uint64_t _v1 = a64_ld<uint64_t>(_a); uint64_t _v2 = a64_ld<uint64_t>(_a + 8); ctx->x[9] = (_v1); ctx->x[8] = (_v2); }
L_7f2230:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); A64VReg _v = a64_ld_v128(_a); ctx->v[0] = _v; }
L_7f2234:
    ctx->x[8] = (uint64_t)(uint32_t)(0x1U);
L_7f2238:
    { uint64_t _a = (ctx->x[20] + 0x23cULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)ctx->x[8]); }
L_7f223c:
    { uint64_t _a = (ctx->x[9] + 0x0ULL); a64_st<__uint128_t>(_a, ctx->v[0].u128); }
L_7f2240:
    { uint64_t _a = (ctx->x[20] + 0x240ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7f2244:
    ctx->x[8] = ((ctx->x[8] ^ 0x1ULL));
L_7f2248:
    { uint64_t _a = (ctx->x[20] + 0x240ULL); a64_st<uint64_t>(_a, ctx->x[8]); }
L_7f224c:
    goto L_7f260c;
L_7f2250:
    /* sys/hint */
L_7f2254:
    ctx->x[0] = ((ctx->x[29] - 0x40ULL));
L_7f2258:
    ctx->x[1] = (ctx->x[25]);
L_7f225c:
    recomp_g_7f2f84(ctx);
L_7f2260:
    (void)(fl.subs64(ctx->x[0], 0x60ULL));
L_7f2264:
    if (fl.cond(2)) goto L_7f2704;
L_7f2268:
    ctx->x[8] = ((ctx->x[24] + ((uint64_t)(ctx->x[0]) << 4)));
L_7f226c:
    { uint64_t _a = (ctx->x[8] + 0x4ULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[9] = (uint64_t)(uint32_t)(_v); }
L_7f2270:
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x1U));
L_7f2274:
    if (fl.cond(1)) goto L_7f260c;
L_7f2278:
    { uint64_t _a = (ctx->x[19] + 0x38ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_7f227c:
    { uint64_t _a = (ctx->x[9] + (ctx->x[0] << 4)); A64VReg _v = a64_ld_v128(_a); ctx->v[0] = _v; }
L_7f2280:
    goto L_7f25b0;
L_7f2284:
    /* sys/hint */
L_7f2288:
    ctx->x[0] = ((ctx->x[29] - 0x40ULL));
L_7f228c:
    ctx->x[1] = (ctx->x[25]);
L_7f2290:
    recomp_g_7f2f84(ctx);
L_7f2294:
    (void)(fl.subs64(ctx->x[0], 0x60ULL));
L_7f2298:
    if (fl.cond(2)) goto L_7f2720;
L_7f229c:
    ctx->x[8] = ((ctx->x[24] + ((uint64_t)(ctx->x[0]) << 4)));
L_7f22a0:
    { uint64_t _a = (ctx->x[8] + 0x4ULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[9] = (uint64_t)(uint32_t)(_v); }
L_7f22a4:
    if (((ctx->x[9] >> 0) & 1ULL)) goto L_7f22bc;
L_7f22a8:
    { uint64_t _a = (ctx->x[19] + 0x38ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[10] = (_v); }
L_7f22ac:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); A64VReg _v = a64_ld_v128(_a); ctx->v[0] = _v; }
L_7f22b0:
    ctx->x[9] = (uint64_t)(uint32_t)(0x1U);
L_7f22b4:
    { uint64_t _a = (ctx->x[8] + 0x4ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)ctx->x[9]); }
L_7f22b8:
    { uint64_t _a = (ctx->x[10] + (ctx->x[0] << 4)); a64_st<__uint128_t>(_a, ctx->v[0].u128); }
L_7f22bc:
    ctx->x[9] = (uint64_t)(uint32_t)(0x1U);
L_7f22c0:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)ctx->x[9]); }
L_7f22c4:
    goto L_7f260c;
L_7f22c8:
    /* sys/hint */
L_7f22cc:
    ctx->x[0] = ((ctx->x[29] - 0x40ULL));
L_7f22d0:
    ctx->x[1] = (ctx->x[25]);
L_7f22d4:
    recomp_g_7f2f84(ctx);
L_7f22d8:
    { uint64_t _a = (ctx->x[20] + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)ctx->x[0]); }
L_7f22dc:
    goto L_7f260c;
L_7f22e0:
    /* sys/hint */
L_7f22e4:
    { uint64_t _a = (ctx->x[20] + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
L_7f22e8:
    { uint64_t _a = (ctx->x[20] + 0x8ULL); a64_st<uint64_t>(_a, ctx->x[8]); }
L_7f22ec:
    goto L_7f24b4;
L_7f22f0:
    /* sys/hint */
L_7f22f4:
    { uint64_t _a = (ctx->x[9] + (1LL)); uint32_t _v = a64_ld<uint16_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_7f22f8:
    { uint64_t _a = (ctx->x[22] + 0x28ULL); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[10] = (uint64_t)(uint32_t)(_v); }
L_7f22fc:
    ctx->x[9] = ((ctx->x[9] + 0x3ULL));
L_7f2300:
    goto L_7f2314;
L_7f2304:
    /* sys/hint */
L_7f2308:
    { uint64_t _a = (ctx->x[9] + (1LL)); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_7f230c:
    { uint64_t _a = (ctx->x[22] + 0x28ULL); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[10] = (uint64_t)(uint32_t)(_v); }
L_7f2310:
    ctx->x[9] = ((ctx->x[9] + 0x5ULL));
L_7f2314:
    ctx->x[8] = (uint64_t)(uint32_t)((0U + ((uint32_t)ctx->x[10] * (uint32_t)ctx->x[8])));
L_7f2318:
    ctx->x[26] = ((ctx->x[26] + ctx->x[8]));
L_7f231c:
    { uint64_t _a = (ctx->x[29] + (-64LL)); a64_st<uint64_t>(_a, ctx->x[9]); }
L_7f2320:
    goto L_7f260c;
L_7f2324:
    /* sys/hint */
L_7f2328:
    ctx->x[0] = ((ctx->x[29] - 0x40ULL));
L_7f232c:
    ctx->x[1] = (ctx->x[25]);
L_7f2330:
    recomp_g_7f2f84(ctx);
L_7f2334:
    ctx->x[27] = (ctx->x[0]);
L_7f2338:
    ctx->x[0] = ((ctx->x[29] - 0x40ULL));
L_7f233c:
    ctx->x[1] = (ctx->x[25]);
L_7f2340:
    recomp_g_7f2f84(ctx);
L_7f2344:
    (void)(fl.subs64(ctx->x[27], 0x60ULL));
L_7f2348:
    if (fl.cond(2)) goto L_7f26cc;
L_7f234c:
    (void)(fl.subs64(ctx->x[0], 0x60ULL));
L_7f2350:
    if (fl.cond(2)) goto L_7f278c;
L_7f2354:
    ctx->x[8] = ((ctx->x[24] + ((uint64_t)(ctx->x[27]) << 4)));
L_7f2358:
    { uint64_t _a = (ctx->x[8] + 0x4ULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[9] = (uint64_t)(uint32_t)(_v); }
L_7f235c:
    if (((ctx->x[9] >> 0) & 1ULL)) goto L_7f2374;
L_7f2360:
    { uint64_t _a = (ctx->x[19] + 0x38ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[10] = (_v); }
L_7f2364:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); A64VReg _v = a64_ld_v128(_a); ctx->v[0] = _v; }
L_7f2368:
    ctx->x[9] = (uint64_t)(uint32_t)(0x1U);
L_7f236c:
    { uint64_t _a = (ctx->x[8] + 0x4ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)ctx->x[9]); }
L_7f2370:
    { uint64_t _a = (ctx->x[10] + (ctx->x[27] << 4)); a64_st<__uint128_t>(_a, ctx->v[0].u128); }
L_7f2374:
    ctx->x[9] = (uint64_t)(uint32_t)(0x5U);
L_7f2378:
    { uint64_t _a = (ctx->x[8] + 0x8ULL); a64_st<uint64_t>(_a, ctx->x[0]); }
L_7f237c:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)ctx->x[9]); }
L_7f2380:
    goto L_7f260c;
L_7f2384:
    /* sys/hint */
L_7f2388:
    ctx->x[0] = ((ctx->x[29] - 0x40ULL));
L_7f238c:
    ctx->x[1] = (ctx->x[25]);
L_7f2390:
    recomp_g_7f2f84(ctx);
L_7f2394:
    (void)(fl.subs64(ctx->x[0], 0x60ULL));
L_7f2398:
    if (fl.cond(2)) goto L_7f2760;
L_7f239c:
    ctx->x[8] = ((ctx->x[24] + ((uint64_t)(ctx->x[0]) << 4)));
L_7f23a0:
    { uint64_t _a = (ctx->x[8] + 0x4ULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[9] = (uint64_t)(uint32_t)(_v); }
L_7f23a4:
    if (((ctx->x[9] >> 0) & 1ULL)) goto L_7f23bc;
L_7f23a8:
    { uint64_t _a = (ctx->x[19] + 0x38ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[10] = (_v); }
L_7f23ac:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); A64VReg _v = a64_ld_v128(_a); ctx->v[0] = _v; }
L_7f23b0:
    ctx->x[9] = (uint64_t)(uint32_t)(0x1U);
L_7f23b4:
    { uint64_t _a = (ctx->x[8] + 0x4ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)ctx->x[9]); }
L_7f23b8:
    { uint64_t _a = (ctx->x[10] + (ctx->x[0] << 4)); a64_st<__uint128_t>(_a, ctx->v[0].u128); }
L_7f23bc:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
L_7f23c0:
    goto L_7f260c;
L_7f23c4:
    /* sys/hint */
L_7f23c8:
    ctx->x[0] = ((ctx->x[29] - 0x40ULL));
L_7f23cc:
    ctx->x[1] = (ctx->x[25]);
L_7f23d0:
    recomp_g_7f2f84(ctx);
L_7f23d4:
    (void)(fl.subs64(ctx->x[0], 0x60ULL));
L_7f23d8:
    if (fl.cond(2)) goto L_7f26e8;
L_7f23dc:
    { uint64_t _a = (ctx->x[29] + (-64LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_7f23e0:
    ctx->x[8] = (0ULL);
L_7f23e4:
    ctx->x[10] = (0xfffffffffffffff9ULL);
L_7f23e8:
    ctx->x[12] = (ctx->x[9]);
L_7f23ec:
    (void)(fl.subs64(ctx->x[12], ctx->x[25]));
L_7f23f0:
    if (fl.cond(0)) goto L_7f284c;
L_7f23f4:
    { uint64_t _a = ctx->x[12]; uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[12] = (ctx->x[12] + (1LL)); ctx->x[11] = (uint64_t)(uint32_t)(_v); }
L_7f23f8:
    ctx->x[10] = ((ctx->x[10] + 0x7ULL));
L_7f23fc:
    ctx->x[9] = ((ctx->x[9] + 0x1ULL));
L_7f2400:
    ctx->x[13] = ((ctx->x[11] & 0x7fULL));
L_7f2404:
    ctx->x[13] = ((ctx->x[13] << (ctx->x[10] & 63U)));
L_7f2408:
    ctx->x[8] = ((ctx->x[13] | ctx->x[8]));
L_7f240c:
    if (((ctx->x[11] >> 7) & 1ULL)) goto L_7f23ec;
L_7f2410:
    ctx->x[12] = ((ctx->x[24] + ((uint64_t)(ctx->x[0]) << 4)));
L_7f2414:
    (void)(fl.subs64(ctx->x[10], 0x39ULL));
L_7f2418:
    ctx->x[10] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[10] + 0x7U));
L_7f241c:
    ctx->x[13] = (0xffffffffffffffffULL);
L_7f2420:
    ctx->x[14] = (uint64_t)(uint32_t)(0x3fU);
L_7f2424:
    { uint64_t _a = (ctx->x[29] + (-64LL)); a64_st<uint64_t>(_a, ctx->x[9]); }
L_7f2428:
    ctx->x[13] = ((ctx->x[13] << (ctx->x[10] & 63U)));
L_7f242c:
    { uint64_t _a = (ctx->x[12] + 0x4ULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[15] = (uint64_t)(uint32_t)(_v); }
L_7f2430:
    if (fl.cond(3)) { fl.subs32((uint32_t)ctx->x[11], (uint32_t)ctx->x[14]); } else { fl.set_nzcv4(0); }
L_7f2434:
    { uint64_t _a = (ctx->x[22] + 0x2cULL); int64_t _v = a64_ld<int32_t>(_a); ctx->x[10] = ((uint64_t)_v); }
L_7f2438:
    ctx->x[11] = (fl.cond(8) ? (ctx->x[13]) : (0ULL));
L_7f243c:
    if (((ctx->x[15] >> 0) & 1ULL)) goto L_7f2454;
L_7f2440:
    { uint64_t _a = (ctx->x[19] + 0x38ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[13] = (_v); }
L_7f2444:
    { uint64_t _a = (ctx->x[12] + 0x0ULL); A64VReg _v = a64_ld_v128(_a); ctx->v[0] = _v; }
L_7f2448:
    ctx->x[9] = (uint64_t)(uint32_t)(0x1U);
L_7f244c:
    { uint64_t _a = (ctx->x[12] + 0x4ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)ctx->x[9]); }
L_7f2450:
    { uint64_t _a = (ctx->x[13] + (ctx->x[0] << 4)); a64_st<__uint128_t>(_a, ctx->v[0].u128); }
L_7f2454:
    ctx->x[8] = ((ctx->x[8] | ctx->x[11]));
L_7f2458:
    ctx->x[9] = (uint64_t)(uint32_t)(0x2U);
L_7f245c:
    ctx->x[8] = ((0ULL + (ctx->x[8] * ctx->x[10])));
L_7f2460:
    { uint64_t _a = (ctx->x[12] + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)ctx->x[9]); }
L_7f2464:
    { uint64_t _a = (ctx->x[12] + 0x8ULL); a64_st<uint64_t>(_a, ctx->x[8]); }
L_7f2468:
    goto L_7f260c;
L_7f246c:
    /* sys/hint */
L_7f2470:
    ctx->x[0] = ((ctx->x[29] - 0x40ULL));
L_7f2474:
    ctx->x[1] = (ctx->x[25]);
L_7f2478:
    recomp_g_7f2f84(ctx);
L_7f247c:
    (void)(fl.subs64(ctx->x[0], 0x60ULL));
L_7f2480:
    if (fl.cond(2)) goto L_7f2730;
L_7f2484:
    ctx->x[8] = ((ctx->x[24] + ((uint64_t)(ctx->x[0]) << 4)));
L_7f2488:
    { uint64_t _a = (ctx->x[8] + 0x4ULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[9] = (uint64_t)(uint32_t)(_v); }
L_7f248c:
    if (((ctx->x[9] >> 0) & 1ULL)) goto L_7f24a4;
L_7f2490:
    { uint64_t _a = (ctx->x[19] + 0x38ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[10] = (_v); }
L_7f2494:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); A64VReg _v = a64_ld_v128(_a); ctx->v[0] = _v; }
L_7f2498:
    ctx->x[9] = (uint64_t)(uint32_t)(0x1U);
L_7f249c:
    { uint64_t _a = (ctx->x[8] + 0x4ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)ctx->x[9]); }
L_7f24a0:
    { uint64_t _a = (ctx->x[10] + (ctx->x[0] << 4)); a64_st<__uint128_t>(_a, ctx->v[0].u128); }
L_7f24a4:
    { uint64_t _a = (ctx->x[29] + (-64LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_7f24a8:
    ctx->x[10] = (uint64_t)(uint32_t)(0x6U);
L_7f24ac:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)ctx->x[10]); }
L_7f24b0:
    { uint64_t _a = (ctx->x[8] + 0x8ULL); a64_st<uint64_t>(_a, ctx->x[9]); }
L_7f24b4:
    ctx->x[0] = ((ctx->x[29] - 0x40ULL));
L_7f24b8:
    ctx->x[1] = (ctx->x[25]);
L_7f24bc:
    recomp_g_7f2f84(ctx);
L_7f24c0:
    { uint64_t _a = (ctx->x[29] + (-64LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7f24c4:
    ctx->x[8] = ((ctx->x[8] + ctx->x[0]));
L_7f24c8:
    { uint64_t _a = (ctx->x[29] + (-64LL)); a64_st<uint64_t>(_a, ctx->x[8]); }
L_7f24cc:
    goto L_7f260c;
L_7f24d0:
    /* sys/hint */
L_7f24d4:
    ctx->x[0] = ((ctx->x[29] - 0x40ULL));
L_7f24d8:
    ctx->x[1] = (ctx->x[25]);
L_7f24dc:
    recomp_g_7f2f84(ctx);
L_7f24e0:
    ctx->x[27] = (ctx->x[0]);
L_7f24e4:
    (void)(fl.subs64(ctx->x[0], 0x60ULL));
L_7f24e8:
    if (fl.cond(2)) goto L_7f2740;
L_7f24ec:
    ctx->x[0] = ((ctx->x[29] - 0x40ULL));
L_7f24f0:
    ctx->x[1] = (ctx->x[25]);
L_7f24f4:
    recomp_g_7f2f84(ctx);
L_7f24f8:
    ctx->x[8] = ((ctx->x[24] + ((uint64_t)(ctx->x[27]) << 4)));
L_7f24fc:
    { uint64_t _a = (ctx->x[22] + 0x2cULL); int64_t _v = a64_ld<int32_t>(_a); ctx->x[9] = ((uint64_t)_v); }
L_7f2500:
    { uint64_t _a = (ctx->x[8] + 0x4ULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[10] = (uint64_t)(uint32_t)(_v); }
L_7f2504:
    if (((ctx->x[10] >> 0) & 1ULL)) goto L_7f251c;
L_7f2508:
    { uint64_t _a = (ctx->x[19] + 0x38ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[11] = (_v); }
L_7f250c:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); A64VReg _v = a64_ld_v128(_a); ctx->v[0] = _v; }
L_7f2510:
    ctx->x[10] = (uint64_t)(uint32_t)(0x1U);
L_7f2514:
    { uint64_t _a = (ctx->x[8] + 0x4ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)ctx->x[10]); }
L_7f2518:
    { uint64_t _a = (ctx->x[11] + (ctx->x[27] << 4)); a64_st<__uint128_t>(_a, ctx->v[0].u128); }
L_7f251c:
    ctx->x[9] = ((0ULL + (ctx->x[0] * ctx->x[9])));
L_7f2520:
    ctx->x[10] = (uint64_t)(uint32_t)(0x4U);
L_7f2524:
    goto L_7f2604;
L_7f2528:
    /* sys/hint */
L_7f252c:
    ctx->x[0] = ((ctx->x[29] - 0x40ULL));
L_7f2530:
    ctx->x[1] = (ctx->x[25]);
L_7f2534:
    recomp_g_7f2f84(ctx);
L_7f2538:
    (void)(fl.subs64(ctx->x[0], 0x60ULL));
L_7f253c:
    if (fl.cond(2)) goto L_7f26b0;
L_7f2540:
    ctx->x[27] = (ctx->x[0]);
L_7f2544:
    ctx->x[0] = ((ctx->x[29] - 0x40ULL));
L_7f2548:
    ctx->x[1] = (ctx->x[25]);
L_7f254c:
    recomp_g_7f2f84(ctx);
L_7f2550:
    ctx->x[8] = ((ctx->x[24] + ((uint64_t)(ctx->x[27]) << 4)));
L_7f2554:
    { uint64_t _a = (ctx->x[22] + 0x2cULL); int64_t _v = a64_ld<int32_t>(_a); ctx->x[9] = ((uint64_t)_v); }
L_7f2558:
    { uint64_t _a = (ctx->x[8] + 0x4ULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[10] = (uint64_t)(uint32_t)(_v); }
L_7f255c:
    if (((ctx->x[10] >> 0) & 1ULL)) goto L_7f2574;
L_7f2560:
    { uint64_t _a = (ctx->x[19] + 0x38ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[11] = (_v); }
L_7f2564:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); A64VReg _v = a64_ld_v128(_a); ctx->v[0] = _v; }
L_7f2568:
    ctx->x[10] = (uint64_t)(uint32_t)(0x1U);
L_7f256c:
    { uint64_t _a = (ctx->x[8] + 0x4ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)ctx->x[10]); }
L_7f2570:
    { uint64_t _a = (ctx->x[11] + (ctx->x[27] << 4)); a64_st<__uint128_t>(_a, ctx->v[0].u128); }
L_7f2574:
    ctx->x[9] = ((0ULL - (ctx->x[0] * ctx->x[9])));
L_7f2578:
    goto L_7f2600;
L_7f257c:
    /* sys/hint */
L_7f2580:
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[10] >> 6));
L_7f2584:
    ctx->x[27] = ((ctx->x[10] & 0x3fULL));
L_7f2588:
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x1U));
L_7f258c:
    if (fl.cond(13)) goto L_7f25b8;
L_7f2590:
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x3U));
L_7f2594:
    if (fl.cond(1)) goto L_7f25cc;
L_7f2598:
    ctx->x[8] = ((ctx->x[24] + ((uint64_t)(ctx->x[27]) << 4)));
L_7f259c:
    { uint64_t _a = (ctx->x[8] + 0x4ULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[9] = (uint64_t)(uint32_t)(_v); }
L_7f25a0:
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x1U));
L_7f25a4:
    if (fl.cond(1)) goto L_7f260c;
L_7f25a8:
    { uint64_t _a = (ctx->x[19] + 0x38ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_7f25ac:
    { uint64_t _a = (ctx->x[9] + (ctx->x[27] << 4)); A64VReg _v = a64_ld_v128(_a); ctx->v[0] = _v; }
L_7f25b0:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); a64_st<__uint128_t>(_a, ctx->v[0].u128); }
L_7f25b4:
    goto L_7f260c;
L_7f25b8:
    if (fl.cond(1)) goto L_7f27bc;
L_7f25bc:
    { uint64_t _a = (ctx->x[22] + 0x28ULL); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_7f25c0:
    ctx->x[8] = (uint64_t)(uint32_t)((0U + ((uint32_t)ctx->x[8] * (uint32_t)ctx->x[27])));
L_7f25c4:
    ctx->x[26] = ((ctx->x[26] + ctx->x[8]));
L_7f25c8:
    goto L_7f260c;
L_7f25cc:
    ctx->x[0] = ((ctx->x[29] - 0x40ULL));
L_7f25d0:
    ctx->x[1] = (ctx->x[25]);
L_7f25d4:
    recomp_g_7f2f84(ctx);
L_7f25d8:
    ctx->x[8] = ((ctx->x[24] + ((uint64_t)(uint32_t)ctx->x[27] << 4)));
L_7f25dc:
    { uint64_t _a = (ctx->x[22] + 0x2cULL); int64_t _v = a64_ld<int32_t>(_a); ctx->x[9] = ((uint64_t)_v); }
L_7f25e0:
    { uint64_t _a = (ctx->x[8] + 0x4ULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[10] = (uint64_t)(uint32_t)(_v); }
L_7f25e4:
    if (((ctx->x[10] >> 0) & 1ULL)) goto L_7f25fc;
L_7f25e8:
    ctx->x[10] = (uint64_t)(uint32_t)(0x1U);
L_7f25ec:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); A64VReg _v = a64_ld_v128(_a); ctx->v[0] = _v; }
L_7f25f0:
    { uint64_t _a = (ctx->x[8] + 0x4ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)ctx->x[10]); }
L_7f25f4:
    { uint64_t _a = (ctx->x[19] + 0x38ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[10] = (_v); }
L_7f25f8:
    { uint64_t _a = (ctx->x[10] + ((uint64_t)(uint32_t)ctx->x[27] << 4)); a64_st<__uint128_t>(_a, ctx->v[0].u128); }
L_7f25fc:
    ctx->x[9] = ((0ULL + (ctx->x[0] * ctx->x[9])));
L_7f2600:
    ctx->x[10] = (uint64_t)(uint32_t)(0x2U);
L_7f2604:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)ctx->x[10]); }
L_7f2608:
    { uint64_t _a = (ctx->x[8] + 0x8ULL); a64_st<uint64_t>(_a, ctx->x[9]); }
L_7f260c:
    /* sys/hint */
L_7f2610:
    { uint64_t _a = (ctx->x[29] + (-64LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_7f2614:
    (void)(fl.subs64(ctx->x[9], ctx->x[25]));
L_7f2618:
    if (fl.cond(2)) goto L_7f1e6c;
L_7f261c:
    (void)(fl.subs64(ctx->x[26], ctx->x[21]));
L_7f2620:
    if (fl.cond(3)) goto L_7f1e9c;
L_7f2624:
    goto L_7f1e6c;
L_7f2628:
    ctx->x[0] = (uint64_t)(uint32_t)(0x1U);
L_7f262c:
    goto L_7f27c0;
L_7f2630:
    ctx->x[8] = (g_recomp_game_base + 0x83e000ULL);
L_7f2634:
    ctx->x[0] = (g_recomp_game_base + 0x254000ULL);
L_7f2638:
    ctx->x[0] = ((ctx->x[0] + 0xcedULL));
L_7f263c:
    { uint64_t _a = (ctx->x[8] + 0xd68ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7f2640:
    ctx->x[1] = (uint64_t)(uint32_t)(0x45U);
L_7f2644:
    ctx->x[3] = ((ctx->x[8] + 0x130ULL));
L_7f2648:
    goto L_7f27a4;
L_7f264c:
    ctx->x[8] = (g_recomp_game_base + 0x83e000ULL);
L_7f2650:
    ctx->x[0] = (g_recomp_game_base + 0x258000ULL);
L_7f2654:
    ctx->x[0] = ((ctx->x[0] + 0x3b5ULL));
L_7f2658:
    goto L_7f2710;
L_7f265c:
    ctx->x[8] = (g_recomp_game_base + 0x83e000ULL);
L_7f2660:
    ctx->x[0] = (g_recomp_game_base + 0x246000ULL);
L_7f2664:
    ctx->x[0] = ((ctx->x[0] + 0x391ULL));
L_7f2668:
    { uint64_t _a = (ctx->x[8] + 0xd68ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7f266c:
    ctx->x[1] = (uint64_t)(uint32_t)(0x46U);
L_7f2670:
    ctx->x[3] = ((ctx->x[8] + 0x130ULL));
L_7f2674:
    goto L_7f27a4;
L_7f2678:
    ctx->x[8] = (g_recomp_game_base + 0x83e000ULL);
L_7f267c:
    ctx->x[0] = (g_recomp_game_base + 0x242000ULL);
L_7f2680:
    ctx->x[0] = ((ctx->x[0] + 0xacbULL));
L_7f2684:
    { uint64_t _a = (ctx->x[8] + 0xd68ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7f2688:
    ctx->x[1] = (uint64_t)(uint32_t)(0x3eU);
L_7f268c:
    ctx->x[3] = ((ctx->x[8] + 0x130ULL));
L_7f2690:
    goto L_7f27a4;
L_7f2694:
    ctx->x[8] = (g_recomp_game_base + 0x83e000ULL);
L_7f2698:
    ctx->x[0] = (g_recomp_game_base + 0x25b000ULL);
L_7f269c:
    ctx->x[0] = ((ctx->x[0] + 0xa60ULL));
L_7f26a0:
    { uint64_t _a = (ctx->x[8] + 0xd68ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7f26a4:
    ctx->x[1] = (uint64_t)(uint32_t)(0x44U);
L_7f26a8:
    ctx->x[3] = ((ctx->x[8] + 0x130ULL));
L_7f26ac:
    goto L_7f27a4;
L_7f26b0:
    ctx->x[8] = (g_recomp_game_base + 0x83e000ULL);
L_7f26b4:
    ctx->x[0] = (g_recomp_game_base + 0x257000ULL);
L_7f26b8:
    ctx->x[0] = ((ctx->x[0] + 0x588ULL));
L_7f26bc:
    { uint64_t _a = (ctx->x[8] + 0xd68ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7f26c0:
    ctx->x[1] = (uint64_t)(uint32_t)(0x53U);
L_7f26c4:
    ctx->x[3] = ((ctx->x[8] + 0x130ULL));
L_7f26c8:
    goto L_7f27a4;
L_7f26cc:
    ctx->x[8] = (g_recomp_game_base + 0x83e000ULL);
L_7f26d0:
    ctx->x[0] = (g_recomp_game_base + 0x258000ULL);
L_7f26d4:
    ctx->x[0] = ((ctx->x[0] + 0x375ULL));
L_7f26d8:
    { uint64_t _a = (ctx->x[8] + 0xd68ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7f26dc:
    ctx->x[1] = (uint64_t)(uint32_t)(0x3fU);
L_7f26e0:
    ctx->x[3] = ((ctx->x[8] + 0x130ULL));
L_7f26e4:
    goto L_7f27a4;
L_7f26e8:
    ctx->x[8] = (g_recomp_game_base + 0x83e000ULL);
L_7f26ec:
    ctx->x[0] = (g_recomp_game_base + 0x24f000ULL);
L_7f26f0:
    ctx->x[0] = ((ctx->x[0] + 0xf0dULL));
L_7f26f4:
    { uint64_t _a = (ctx->x[8] + 0xd68ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7f26f8:
    ctx->x[1] = (uint64_t)(uint32_t)(0x49U);
L_7f26fc:
    ctx->x[3] = ((ctx->x[8] + 0x130ULL));
L_7f2700:
    goto L_7f27a4;
L_7f2704:
    ctx->x[8] = (g_recomp_game_base + 0x83e000ULL);
L_7f2708:
    ctx->x[0] = (g_recomp_game_base + 0x253000ULL);
L_7f270c:
    ctx->x[0] = ((ctx->x[0] + 0xea1ULL));
L_7f2710:
    { uint64_t _a = (ctx->x[8] + 0xd68ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7f2714:
    ctx->x[3] = ((ctx->x[8] + 0x130ULL));
L_7f2718:
    ctx->x[1] = (uint64_t)(uint32_t)(0x47U);
L_7f271c:
    goto L_7f27a4;
L_7f2720:
    ctx->x[8] = (g_recomp_game_base + 0x83e000ULL);
L_7f2724:
    ctx->x[0] = (g_recomp_game_base + 0x259000ULL);
L_7f2728:
    ctx->x[0] = ((ctx->x[0] + 0x2a2ULL));
L_7f272c:
    goto L_7f2798;
L_7f2730:
    ctx->x[8] = (g_recomp_game_base + 0x83e000ULL);
L_7f2734:
    ctx->x[0] = (g_recomp_game_base + 0x24e000ULL);
L_7f2738:
    ctx->x[0] = ((ctx->x[0] + 0xaa5ULL));
L_7f273c:
    goto L_7f277c;
L_7f2740:
    ctx->x[8] = (g_recomp_game_base + 0x83e000ULL);
L_7f2744:
    ctx->x[1] = (g_recomp_game_base + 0x243000ULL);
L_7f2748:
    ctx->x[1] = ((ctx->x[1] + 0x62dULL));
L_7f274c:
    { uint64_t _a = (ctx->x[8] + 0xd68ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7f2750:
    ctx->x[2] = (ctx->x[27]);
L_7f2754:
    ctx->x[0] = ((ctx->x[8] + 0x130ULL));
L_7f2758:
    recomp_call_got(ctx, g_recomp_game_base, 0x8483f0ULL);
L_7f275c:
    goto L_7f27ac;
L_7f2760:
    ctx->x[8] = (g_recomp_game_base + 0x83e000ULL);
L_7f2764:
    ctx->x[0] = (g_recomp_game_base + 0x25c000ULL);
L_7f2768:
    ctx->x[0] = ((ctx->x[0] + 0x61cULL));
L_7f276c:
    goto L_7f277c;
L_7f2770:
    ctx->x[8] = (g_recomp_game_base + 0x83e000ULL);
L_7f2774:
    ctx->x[0] = (g_recomp_game_base + 0x244000ULL);
L_7f2778:
    ctx->x[0] = ((ctx->x[0] + 0x4ecULL));
L_7f277c:
    { uint64_t _a = (ctx->x[8] + 0xd68ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7f2780:
    ctx->x[3] = ((ctx->x[8] + 0x130ULL));
L_7f2784:
    ctx->x[1] = (uint64_t)(uint32_t)(0x41U);
L_7f2788:
    goto L_7f27a4;
L_7f278c:
    ctx->x[8] = (g_recomp_game_base + 0x83e000ULL);
L_7f2790:
    ctx->x[0] = (g_recomp_game_base + 0x24b000ULL);
L_7f2794:
    ctx->x[0] = ((ctx->x[0] + 0xcc7ULL));
L_7f2798:
    { uint64_t _a = (ctx->x[8] + 0xd68ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7f279c:
    ctx->x[3] = ((ctx->x[8] + 0x130ULL));
L_7f27a0:
    ctx->x[1] = (uint64_t)(uint32_t)(0x40U);
L_7f27a4:
    ctx->x[2] = (uint64_t)(uint32_t)(0x1U);
L_7f27a8:
    recomp_call_got(ctx, g_recomp_game_base, 0x8483e8ULL);
L_7f27ac:
    ctx->x[8] = (g_recomp_game_base + 0x83e000ULL);
L_7f27b0:
    { uint64_t _a = (ctx->x[8] + 0xd68ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7f27b4:
    ctx->x[0] = ((ctx->x[8] + 0x130ULL));
L_7f27b8:
    recomp_call_got(ctx, g_recomp_game_base, 0x84f120ULL);
L_7f27bc:
    ctx->x[0] = (uint64_t)(uint32_t)(0U);
L_7f27c0:
    ctx->sp = ((ctx->x[29] + 0x0ULL));
L_7f27c4:
    { uint64_t _a = (ctx->sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); ctx->x[20] = (_v1); ctx->x[19] = (_v2); }
L_7f27c8:
    { uint64_t _a = (ctx->sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); ctx->x[22] = (_v1); ctx->x[21] = (_v2); }
L_7f27cc:
    { uint64_t _a = (ctx->sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); ctx->x[24] = (_v1); ctx->x[23] = (_v2); }
L_7f27d0:
    { uint64_t _a = (ctx->sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); ctx->x[26] = (_v1); ctx->x[25] = (_v2); }
L_7f27d4:
    { uint64_t _a = (ctx->sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); ctx->x[28] = (_v1); ctx->x[27] = (_v2); }
L_7f27d8:
    { uint64_t _a = ctx->sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); ctx->sp = (ctx->sp + (96LL)); ctx->x[29] = (_v1); ctx->x[30] = (_v2); }
L_7f27dc:
    /* sys/hint */
L_7f27e0:
    return;
L_7f27e4:
    ctx->x[20] = (g_recomp_game_base + 0x83e000ULL);
L_7f27e8:
    ctx->x[1] = (g_recomp_game_base + 0x240000ULL);
L_7f27ec:
    ctx->x[1] = ((ctx->x[1] + 0x962ULL));
L_7f27f0:
    { uint64_t _a = (ctx->x[20] + 0xd68ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[20] = (_v); }
L_7f27f4:
    ctx->x[2] = (g_recomp_game_base + 0x251000ULL);
L_7f27f8:
    ctx->x[2] = ((ctx->x[2] + 0x2a0ULL));
L_7f27fc:
    ctx->x[3] = (g_recomp_game_base + 0x248000ULL);
L_7f2800:
    ctx->x[3] = ((ctx->x[3] + 0xcf6ULL));
L_7f2804:
    ctx->x[0] = ((ctx->x[20] + 0x130ULL));
L_7f2808:
    recomp_call_got(ctx, g_recomp_game_base, 0x8483f0ULL);
L_7f280c:
    ctx->x[0] = ((ctx->x[20] + 0x130ULL));
L_7f2810:
    recomp_call_got(ctx, g_recomp_game_base, 0x84f120ULL);
L_7f2814:
    recomp_call_got(ctx, g_recomp_game_base, 0x84d3c8ULL);
L_7f2818:
    ctx->x[20] = (g_recomp_game_base + 0x83e000ULL);
L_7f281c:
    ctx->x[1] = (g_recomp_game_base + 0x240000ULL);
L_7f2820:
    ctx->x[1] = ((ctx->x[1] + 0x962ULL));
L_7f2824:
    { uint64_t _a = (ctx->x[20] + 0xd68ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[20] = (_v); }
L_7f2828:
    ctx->x[2] = (g_recomp_game_base + 0x251000ULL);
L_7f282c:
    ctx->x[2] = ((ctx->x[2] + 0x2a0ULL));
L_7f2830:
    ctx->x[3] = (g_recomp_game_base + 0x248000ULL);
L_7f2834:
    ctx->x[3] = ((ctx->x[3] + 0xcf6ULL));
L_7f2838:
    ctx->x[0] = ((ctx->x[20] + 0x130ULL));
L_7f283c:
    recomp_call_got(ctx, g_recomp_game_base, 0x8483f0ULL);
L_7f2840:
    ctx->x[0] = ((ctx->x[20] + 0x130ULL));
L_7f2844:
    recomp_call_got(ctx, g_recomp_game_base, 0x84f120ULL);
L_7f2848:
    recomp_call_got(ctx, g_recomp_game_base, 0x84d3c8ULL);
L_7f284c:
    ctx->x[20] = (g_recomp_game_base + 0x83e000ULL);
L_7f2850:
    ctx->x[1] = (g_recomp_game_base + 0x240000ULL);
L_7f2854:
    ctx->x[1] = ((ctx->x[1] + 0x962ULL));
L_7f2858:
    { uint64_t _a = (ctx->x[20] + 0xd68ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[20] = (_v); }
L_7f285c:
    ctx->x[2] = (g_recomp_game_base + 0x251000ULL);
L_7f2860:
    ctx->x[2] = ((ctx->x[2] + 0x2a0ULL));
L_7f2864:
    ctx->x[3] = (g_recomp_game_base + 0x248000ULL);
L_7f2868:
    ctx->x[3] = ((ctx->x[3] + 0xcf6ULL));
L_7f286c:
    ctx->x[0] = ((ctx->x[20] + 0x130ULL));
L_7f2870:
    recomp_call_got(ctx, g_recomp_game_base, 0x8483f0ULL);
L_7f2874:
    ctx->x[0] = ((ctx->x[20] + 0x130ULL));
L_7f2878:
    recomp_call_got(ctx, g_recomp_game_base, 0x84f120ULL);
L_7f287c:
    recomp_call_got(ctx, g_recomp_game_base, 0x84d3c8ULL);
L_7f2880:
    ctx->x[20] = (g_recomp_game_base + 0x83e000ULL);
L_7f2884:
    ctx->x[1] = (g_recomp_game_base + 0x240000ULL);
L_7f2888:
    ctx->x[1] = ((ctx->x[1] + 0x962ULL));
L_7f288c:
    { uint64_t _a = (ctx->x[20] + 0xd68ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[20] = (_v); }
L_7f2890:
    ctx->x[2] = (g_recomp_game_base + 0x251000ULL);
L_7f2894:
    ctx->x[2] = ((ctx->x[2] + 0x2a0ULL));
L_7f2898:
    ctx->x[3] = (g_recomp_game_base + 0x248000ULL);
L_7f289c:
    ctx->x[3] = ((ctx->x[3] + 0xcf6ULL));
L_7f28a0:
    ctx->x[0] = ((ctx->x[20] + 0x130ULL));
L_7f28a4:
    recomp_call_got(ctx, g_recomp_game_base, 0x8483f0ULL);
L_7f28a8:
    ctx->x[0] = ((ctx->x[20] + 0x130ULL));
L_7f28ac:
    recomp_call_got(ctx, g_recomp_game_base, 0x84f120ULL);
L_7f28b0:
    recomp_call_got(ctx, g_recomp_game_base, 0x84d3c8ULL);
}

// sub_7f28b4 @ 0x7f28b4 (308 bytes)
A64_RECOMP_FN void recomp_g_7f28b4(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r8, r9 = ctx->x[9], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    /* sys/hint */
    { uint64_t _a = (r1 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r8) > (int32_t)(0x1dU))) goto L_7f28dc;
    if (!(((r8 >> 31) & 1ULL))) goto L_7f2908;
    if ((((uint32_t)((uint32_t)r8) + (uint32_t)(0x2U)) == 0)) goto L_7f28f4;
    if ((((uint32_t)((uint32_t)r8) + (uint32_t)(0x1U)) == 0)) goto L_7f2938;
    goto L_7f2988;
L_7f28dc:
    if (((int32_t)((uint32_t)r8) > (int32_t)(0x1fU))) goto L_7f2928;
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x1eU))) goto L_7f294c;
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1fU))) goto L_7f2988;
L_7f28f4:
    r8 = ((r2 + 0xf8ULL));
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r1 + 0x4ULL); int64_t _v = a64_ld<int32_t>(_a); r9 = ((uint64_t)_v); }
    r0 = ((r8 + r9));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[29] = r29; return;
L_7f2908:
    if ((uint32_t)r8 == 0) goto L_7f2960;
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1dU))) goto L_7f2988;
    r8 = ((r2 + 0xe8ULL));
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r1 + 0x4ULL); int64_t _v = a64_ld<int32_t>(_a); r9 = ((uint64_t)_v); }
    r0 = ((r8 + r9));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[29] = r29; return;
L_7f2928:
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x22U))) goto L_7f2974;
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x20U))) goto L_7f2988;
L_7f2938:
    r8 = ((r2 + 0x100ULL));
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r1 + 0x4ULL); int64_t _v = a64_ld<int32_t>(_a); r9 = ((uint64_t)_v); }
    r0 = ((r8 + r9));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[29] = r29; return;
L_7f294c:
    r8 = ((r2 + 0xf0ULL));
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r1 + 0x4ULL); int64_t _v = a64_ld<int32_t>(_a); r9 = ((uint64_t)_v); }
    r0 = ((r8 + r9));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[29] = r29; return;
L_7f2960:
    { uint64_t _a = (r1 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r1 = (r0);
    r3 = (0ULL);
    r0 = (r8);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->x[9] = r9; ctx->x[19] = r19; ctx->x[29] = r29; recomp_g_7f314c(ctx); return;
L_7f2974:
    r8 = ((r2 + 0x108ULL));
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r1 + 0x4ULL); int64_t _v = a64_ld<int32_t>(_a); r9 = ((uint64_t)_v); }
    r0 = ((r8 + r9));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[29] = r29; return;
L_7f2988:
    if (((uint32_t)((uint32_t)r8) > (uint32_t)(0x1cU))) goto L_7f29a4;
    r8 = ((r2 + ((uint64_t)(r8) << 3)));
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r1 + 0x4ULL); int64_t _v = a64_ld<int32_t>(_a); r9 = ((uint64_t)_v); }
    r0 = ((r8 + r9));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[29] = r29; return;
L_7f29a4:
    /* sys/hint */
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (g_recomp_game_base + 0x83e000ULL);
    r1 = (g_recomp_game_base + 0x240000ULL);
    r1 = ((r1 + 0x962ULL));
    { uint64_t _a = (r19 + 0xd68ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    r2 = (g_recomp_game_base + 0x24c000ULL);
    r2 = ((r2 + 0xd02ULL));
    r3 = (g_recomp_game_base + 0x248000ULL);
    r3 = ((r3 + 0x45ULL));
    r0 = ((r19 + 0x130ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x8483f0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r0 = ((r19 + 0x130ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f120ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d3c8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[29] = r29;
}

// sub_7f29e8 @ 0x7f29e8 (528 bytes)
A64_RECOMP_FN void recomp_g_7f29e8(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r8, r9, r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    /* sys/hint */
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    { uint64_t _a = (r3 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r8 = (r2);
    if (((int32_t)((uint32_t)r9) > (int32_t)(0x4U))) goto L_7f2a38;
    if (((uint32_t)((uint32_t)r9) == (uint32_t)(0x1U))) goto L_7f2a90;
    if (((uint32_t)((uint32_t)r9) == (uint32_t)(0x2U))) goto L_7f2a20;
    if (((uint32_t)((uint32_t)r9) != (uint32_t)(0x3U))) goto L_7f2b90;
L_7f2a20:
    { uint64_t _a = (r3 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r9 + r8); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    /* sys/hint */
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7f2a38:
    r2 = (r1);
    if (((uint32_t)((uint32_t)r9) == (uint32_t)(0x5U))) goto L_7f2aa4;
    r1 = (r0);
    if (((uint32_t)((uint32_t)r9) == (uint32_t)(0x6U))) goto L_7f2a70;
    if (((uint32_t)((uint32_t)r9) != (uint32_t)(0x7U))) goto L_7f2b90;
    { uint64_t _a = (r3 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    r3 = (r8);
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    /* sys/hint */
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->x[9] = r9; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; recomp_g_7f314c(ctx); return;
L_7f2a70:
    { uint64_t _a = (r3 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    r3 = (r8);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7f314c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    /* sys/hint */
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7f2a90:
    r0 = (0ULL);
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    /* sys/hint */
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7f2aa4:
    { uint64_t _a = (r3 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    if (((int32_t)((uint32_t)r8) <= (int32_t)(0x1dU))) goto L_7f2acc;
    if (((int32_t)((uint32_t)r8) > (int32_t)(0x1fU))) goto L_7f2afc;
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x1eU))) goto L_7f2b60;
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x1fU))) goto L_7f2b24;
    goto L_7f2b3c;
L_7f2acc:
    if ((((uint32_t)((uint32_t)r8) + (uint32_t)(0x2U)) == 0)) goto L_7f2b24;
    if ((((uint32_t)((uint32_t)r8) + (uint32_t)(0x1U)) == 0)) goto L_7f2b0c;
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1dU))) goto L_7f2b3c;
    r8 = ((r2 + 0xe8ULL));
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    /* sys/hint */
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7f2afc:
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x22U))) goto L_7f2b78;
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x20U))) goto L_7f2b3c;
L_7f2b0c:
    r8 = ((r2 + 0x100ULL));
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    /* sys/hint */
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7f2b24:
    r8 = ((r2 + 0xf8ULL));
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    /* sys/hint */
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7f2b3c:
    if (((uint32_t)((uint32_t)r8) > (uint32_t)(0x1cU))) goto L_7f2bc4;
    r8 = ((r8 & 0x1fULL));
    r8 = ((r2 + ((uint64_t)(r8) << 3)));
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    /* sys/hint */
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7f2b60:
    r8 = ((r2 + 0xf0ULL));
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    /* sys/hint */
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7f2b78:
    r8 = ((r2 + 0x108ULL));
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    /* sys/hint */
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7f2b90:
    r19 = (g_recomp_game_base + 0x83e000ULL);
    r1 = (g_recomp_game_base + 0x240000ULL);
    r1 = ((r1 + 0x962ULL));
    { uint64_t _a = (r19 + 0xd68ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    r2 = (g_recomp_game_base + 0x24b000ULL);
    r2 = ((r2 + 0xd38ULL));
    r3 = (g_recomp_game_base + 0x248000ULL);
    r3 = ((r3 + 0x60ULL));
    r0 = ((r19 + 0x130ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x8483f0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r0 = ((r19 + 0x130ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f120ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d3c8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7f2bc4:
    r19 = (g_recomp_game_base + 0x83e000ULL);
    r1 = (g_recomp_game_base + 0x240000ULL);
    r1 = ((r1 + 0x962ULL));
    { uint64_t _a = (r19 + 0xd68ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    r2 = (g_recomp_game_base + 0x24c000ULL);
    r2 = ((r2 + 0xd02ULL));
    r3 = (g_recomp_game_base + 0x248000ULL);
    r3 = ((r3 + 0x45ULL));
    r0 = ((r19 + 0x130ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x8483f0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r0 = ((r19 + 0x130ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f120ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d3c8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30;
}

// sub_7f2bf8 @ 0x7f2bf8 (908 bytes)
A64_RECOMP_FN void recomp_g_7f2bf8(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r8, r9 = ctx->x[9], r10 = ctx->x[10], r11 = ctx->x[11], r12 = ctx->x[12], r13 = ctx->x[13], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
    /* sys/hint */
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (uint64_t)(uint32_t)(((uint32_t)r3 & 0xfU));
    { uint64_t _a = (r1 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
    if (((int32_t)((uint32_t)r8) <= (int32_t)(0x3U))) goto L_7f2c40;
    if (((int32_t)((uint32_t)r8) <= (int32_t)(0x9U))) goto L_7f2cb4;
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0xaU))) goto L_7f2d84;
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0xbU))) goto L_7f2da4;
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0xcU))) goto L_7f2d44;
    goto L_7f2f50;
L_7f2c40:
    if (((int32_t)((uint32_t)r8) > (int32_t)(0x1U))) goto L_7f2c84;
    if ((uint32_t)r8 == 0) goto L_7f2d44;
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U))) goto L_7f2f50;
    r0 = (r1);
    r1 = (r2);
    r20 = (uint64_t)(uint32_t)((uint32_t)r3);
    r21 = (r4);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_7f2f84(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r4 = (r21);
    r3 = (uint64_t)(uint32_t)((uint32_t)r20);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r20 & 0xffU));
    r8 = (uint64_t)(uint32_t)((a64_ror32((uint32_t)r8, 4) & 0x7U));
    if (((int32_t)((uint32_t)r8) <= (int32_t)(0x1U))) goto L_7f2dc0;
    goto L_7f2d2c;
L_7f2c84:
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x2U))) goto L_7f2d64;
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x3U))) goto L_7f2f50;
    r8 = (r19);
    { uint64_t _a = r8; uint32_t _v = a64_ld<uint32_t>(_a); r8 = (r8 + (4LL)); r0 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r1 + 0x0ULL); a64_st<uint64_t>(_a, r8); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r3 & 0xffU));
    r8 = (uint64_t)(uint32_t)((a64_ror32((uint32_t)r8, 4) & 0x7U));
    if (((int32_t)((uint32_t)r8) <= (int32_t)(0x1U))) goto L_7f2dc0;
    goto L_7f2d2c;
L_7f2cb4:
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x4U))) goto L_7f2d44;
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x9U))) goto L_7f2f50;
    r8 = (0ULL);
    r10 = (0xfffffffffffffff9ULL);
    r9 = (r19);
    r11 = (r19);
L_7f2cd4:
    if (((uint64_t)(r11) == (uint64_t)(r2))) goto L_7f2e00;
    { uint64_t _a = r11; uint32_t _v = a64_ld<uint8_t>(_a); r11 = (r11 + (1LL)); r12 = (uint64_t)(uint32_t)(_v); }
    r10 = ((r10 + 0x7ULL));
    r9 = ((r9 + 0x1ULL));
    r13 = ((r12 & 0x7fULL));
    r13 = ((r13 << (r10 & 63U)));
    r8 = ((r13 | r8));
    if (((r12 >> 7) & 1ULL)) goto L_7f2cd4;
    r11 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x7U));
    r13 = (0xffffffffffffffffULL);
    (void)(fl.subs64(r10, 0x39ULL));
    r10 = (uint64_t)(uint32_t)(0x3fU);
    r11 = ((r13 << (r11 & 63U)));
    { uint64_t _a = (r1 + 0x0ULL); a64_st<uint64_t>(_a, r9); }
    if (fl.cond(3)) { fl.subs32((uint32_t)r12, (uint32_t)r10); } else { fl.set_nzcv4(0); }
    r10 = (fl.cond(8) ? (r11) : (0ULL));
    r0 = ((r8 | r10));
    r8 = (uint64_t)(uint32_t)(((uint32_t)r3 & 0xffU));
    r8 = (uint64_t)(uint32_t)((a64_ror32((uint32_t)r8, 4) & 0x7U));
    if (((int32_t)((uint32_t)r8) <= (int32_t)(0x1U))) goto L_7f2dc0;
L_7f2d2c:
    (void)(fl.subs32((uint32_t)r8, 0x3U));
    if (fl.cond(12)) goto L_7f2e34;
    if (fl.cond(1)) goto L_7f2e78;
    if (r4 == 0) goto L_7f2ee8;
    r0 = ((r0 + r4));
    goto L_7f2dd0;
L_7f2d44:
    r8 = (r19);
    { uint64_t _a = r8; uint64_t _v = a64_ld<uint64_t>(_a); r8 = (r8 + (8LL)); r0 = (_v); }
    { uint64_t _a = (r1 + 0x0ULL); a64_st<uint64_t>(_a, r8); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r3 & 0xffU));
    r8 = (uint64_t)(uint32_t)((a64_ror32((uint32_t)r8, 4) & 0x7U));
    if (((int32_t)((uint32_t)r8) <= (int32_t)(0x1U))) goto L_7f2dc0;
    goto L_7f2d2c;
L_7f2d64:
    r8 = (r19);
    { uint64_t _a = r8; uint32_t _v = a64_ld<uint16_t>(_a); r8 = (r8 + (2LL)); r0 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r1 + 0x0ULL); a64_st<uint64_t>(_a, r8); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r3 & 0xffU));
    r8 = (uint64_t)(uint32_t)((a64_ror32((uint32_t)r8, 4) & 0x7U));
    if (((int32_t)((uint32_t)r8) <= (int32_t)(0x1U))) goto L_7f2dc0;
    goto L_7f2d2c;
L_7f2d84:
    r8 = (r19);
    { uint64_t _a = r8; int64_t _v = a64_ld<int16_t>(_a); r8 = (r8 + (2LL)); r0 = ((uint64_t)_v); }
    { uint64_t _a = (r1 + 0x0ULL); a64_st<uint64_t>(_a, r8); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r3 & 0xffU));
    r8 = (uint64_t)(uint32_t)((a64_ror32((uint32_t)r8, 4) & 0x7U));
    if (((int32_t)((uint32_t)r8) <= (int32_t)(0x1U))) goto L_7f2dc0;
    goto L_7f2d2c;
L_7f2da4:
    r8 = (r19);
    { uint64_t _a = r8; int64_t _v = a64_ld<int32_t>(_a); r8 = (r8 + (4LL)); r0 = ((uint64_t)_v); }
    { uint64_t _a = (r1 + 0x0ULL); a64_st<uint64_t>(_a, r8); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r3 & 0xffU));
    r8 = (uint64_t)(uint32_t)((a64_ror32((uint32_t)r8, 4) & 0x7U));
    if (((int32_t)((uint32_t)r8) > (int32_t)(0x1U))) goto L_7f2d2c;
L_7f2dc0:
    if ((uint32_t)r8 == 0) goto L_7f2dd0;
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U))) goto L_7f2f1c;
    r0 = ((r0 + r19));
L_7f2dd0:
    if (((r3 >> 7) & 1ULL)) goto L_7f2de8;
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
    /* sys/hint */
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7f2de8:
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
    /* sys/hint */
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7f2e00:
    r19 = (g_recomp_game_base + 0x83e000ULL);
    r1 = (g_recomp_game_base + 0x240000ULL);
    r1 = ((r1 + 0x962ULL));
    { uint64_t _a = (r19 + 0xd68ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    r2 = (g_recomp_game_base + 0x251000ULL);
    r2 = ((r2 + 0x2a0ULL));
    r3 = (g_recomp_game_base + 0x248000ULL);
    r3 = ((r3 + 0xcf6ULL));
    r0 = ((r19 + 0x130ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x8483f0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r0 = ((r19 + 0x130ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f120ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d3c8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
L_7f2e34:
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x4U))) goto L_7f2eb4;
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x5U))) goto L_7f2f1c;
    r19 = (g_recomp_game_base + 0x83e000ULL);
    r1 = (g_recomp_game_base + 0x240000ULL);
    r1 = ((r1 + 0x962ULL));
    { uint64_t _a = (r19 + 0xd68ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    r2 = (g_recomp_game_base + 0x25b000ULL);
    r2 = ((r2 + 0xaa5ULL));
    r3 = (g_recomp_game_base + 0x24b000ULL);
    r3 = ((r3 + 0xd08ULL));
    r0 = ((r19 + 0x130ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x8483f0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r0 = ((r19 + 0x130ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f120ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d3c8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
L_7f2e78:
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x2U))) goto L_7f2f1c;
    r19 = (g_recomp_game_base + 0x83e000ULL);
    r1 = (g_recomp_game_base + 0x240000ULL);
    r1 = ((r1 + 0x962ULL));
    { uint64_t _a = (r19 + 0xd68ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    r2 = (g_recomp_game_base + 0x25b000ULL);
    r2 = ((r2 + 0xaa5ULL));
    r3 = (g_recomp_game_base + 0x253000ULL);
    r3 = ((r3 + 0xee9ULL));
    r0 = ((r19 + 0x130ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x8483f0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r0 = ((r19 + 0x130ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f120ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d3c8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
L_7f2eb4:
    r19 = (g_recomp_game_base + 0x83e000ULL);
    r1 = (g_recomp_game_base + 0x240000ULL);
    r1 = ((r1 + 0x962ULL));
    { uint64_t _a = (r19 + 0xd68ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    r2 = (g_recomp_game_base + 0x25b000ULL);
    r2 = ((r2 + 0xaa5ULL));
    r3 = (g_recomp_game_base + 0x240000ULL);
    r3 = ((r3 + 0x976ULL));
    r0 = ((r19 + 0x130ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x8483f0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r0 = ((r19 + 0x130ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f120ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d3c8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
L_7f2ee8:
    r19 = (g_recomp_game_base + 0x83e000ULL);
    r1 = (g_recomp_game_base + 0x240000ULL);
    r1 = ((r1 + 0x962ULL));
    { uint64_t _a = (r19 + 0xd68ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    r2 = (g_recomp_game_base + 0x25b000ULL);
    r2 = ((r2 + 0xaa5ULL));
    r3 = (g_recomp_game_base + 0x256000ULL);
    r3 = ((r3 + 0x603ULL));
    r0 = ((r19 + 0x130ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x8483f0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r0 = ((r19 + 0x130ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f120ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d3c8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
L_7f2f1c:
    r19 = (g_recomp_game_base + 0x83e000ULL);
    r1 = (g_recomp_game_base + 0x240000ULL);
    r1 = ((r1 + 0x962ULL));
    { uint64_t _a = (r19 + 0xd68ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    r2 = (g_recomp_game_base + 0x25b000ULL);
    r2 = ((r2 + 0xaa5ULL));
    r3 = (g_recomp_game_base + 0x251000ULL);
    r3 = ((r3 + 0x287ULL));
    r0 = ((r19 + 0x130ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x8483f0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r0 = ((r19 + 0x130ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f120ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d3c8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
L_7f2f50:
    r19 = (g_recomp_game_base + 0x83e000ULL);
    r1 = (g_recomp_game_base + 0x240000ULL);
    r1 = ((r1 + 0x962ULL));
    { uint64_t _a = (r19 + 0xd68ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    r2 = (g_recomp_game_base + 0x25b000ULL);
    r2 = ((r2 + 0xaa5ULL));
    r3 = (g_recomp_game_base + 0x251000ULL);
    r3 = ((r3 + 0x287ULL));
    r0 = ((r19 + 0x130ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x8483f0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r0 = ((r19 + 0x130ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f120ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d3c8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30;
}

// sub_7f2f84 @ 0x7f2f84 (456 bytes)
A64_RECOMP_FN void recomp_g_7f2f84(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r8 = ctx->x[8], r9, r10 = ctx->x[10], r11 = ctx->x[11], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    /* sys/hint */
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r9) == (uint64_t)(r1))) goto L_7f30e4;
    r10 = (r9);
    r8 = (r0);
    { uint64_t _a = r10; uint32_t _v = a64_ld<uint8_t>(_a); r10 = (r10 + (1LL)); r11 = (uint64_t)(uint32_t)(_v); }
    r0 = ((r11 & 0x7fULL));
    if (((r11 >> 7) & 1ULL)) goto L_7f2fc8;
L_7f2fb4:
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint64_t>(_a, r10); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    /* sys/hint */
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7f2fc8:
    if (((uint64_t)(r10) == (uint64_t)(r1))) goto L_7f30e4;
    { uint64_t _a = (r9 + 0x1ULL); int32_t _v = a64_ld<int8_t>(_a); r11 = (uint64_t)(uint32_t)((uint32_t)_v); }
    r10 = (uint64_t)(uint32_t)(((uint32_t)r11 & 0x7fU));
    r0 = ((r0 | ((uint64_t)(r10) << 7)));
    r10 = ((r9 + 0x2ULL));
    if (!(((r11 >> 31) & 1ULL))) goto L_7f2fb4;
    if (((uint64_t)(r10) == (uint64_t)(r1))) goto L_7f30e4;
    { uint64_t _a = (r9 + 0x2ULL); int32_t _v = a64_ld<int8_t>(_a); r11 = (uint64_t)(uint32_t)((uint32_t)_v); }
    r10 = (uint64_t)(uint32_t)(((uint32_t)r11 & 0x7fU));
    r0 = ((r0 | ((uint64_t)(r10) << 14)));
    r10 = ((r9 + 0x3ULL));
    if (!(((r11 >> 31) & 1ULL))) goto L_7f2fb4;
    if (((uint64_t)(r10) == (uint64_t)(r1))) goto L_7f30e4;
    { uint64_t _a = (r9 + 0x3ULL); int32_t _v = a64_ld<int8_t>(_a); r11 = (uint64_t)(uint32_t)((uint32_t)_v); }
    r10 = (uint64_t)(uint32_t)(((uint32_t)r11 & 0x7fU));
    r0 = ((r0 | ((uint64_t)(r10) << 21)));
    r10 = ((r9 + 0x4ULL));
    if (!(((r11 >> 31) & 1ULL))) goto L_7f2fb4;
    if (((uint64_t)(r10) == (uint64_t)(r1))) goto L_7f30e4;
    { uint64_t _a = (r9 + 0x4ULL); int32_t _v = a64_ld<int8_t>(_a); r11 = (uint64_t)(uint32_t)((uint32_t)_v); }
    r10 = (uint64_t)(uint32_t)(((uint32_t)r11 & 0x7fU));
    r0 = ((r0 | ((uint64_t)(r10) << 28)));
    r10 = ((r9 + 0x5ULL));
    if (!(((r11 >> 31) & 1ULL))) goto L_7f2fb4;
    if (((uint64_t)(r10) == (uint64_t)(r1))) goto L_7f30e4;
    { uint64_t _a = (r9 + 0x5ULL); int32_t _v = a64_ld<int8_t>(_a); r11 = (uint64_t)(uint32_t)((uint32_t)_v); }
    r10 = (uint64_t)(uint32_t)(((uint32_t)r11 & 0x7fU));
    r0 = ((r0 | ((uint64_t)(r10) << 35)));
    r10 = ((r9 + 0x6ULL));
    if (!(((r11 >> 31) & 1ULL))) goto L_7f2fb4;
    if (((uint64_t)(r10) == (uint64_t)(r1))) goto L_7f30e4;
    { uint64_t _a = (r9 + 0x6ULL); int32_t _v = a64_ld<int8_t>(_a); r11 = (uint64_t)(uint32_t)((uint32_t)_v); }
    r10 = (uint64_t)(uint32_t)(((uint32_t)r11 & 0x7fU));
    r0 = ((r0 | ((uint64_t)(r10) << 42)));
    r10 = ((r9 + 0x7ULL));
    if (!(((r11 >> 31) & 1ULL))) goto L_7f2fb4;
    if (((uint64_t)(r10) == (uint64_t)(r1))) goto L_7f30e4;
    { uint64_t _a = (r9 + 0x7ULL); int32_t _v = a64_ld<int8_t>(_a); r11 = (uint64_t)(uint32_t)((uint32_t)_v); }
    r10 = (uint64_t)(uint32_t)(((uint32_t)r11 & 0x7fU));
    r0 = ((r0 | ((uint64_t)(r10) << 49)));
    r10 = ((r9 + 0x8ULL));
    if (!(((r11 >> 31) & 1ULL))) goto L_7f2fb4;
    if (((uint64_t)(r10) == (uint64_t)(r1))) goto L_7f30e4;
    { uint64_t _a = (r9 + 0x8ULL); int32_t _v = a64_ld<int8_t>(_a); r11 = (uint64_t)(uint32_t)((uint32_t)_v); }
    r10 = (uint64_t)(uint32_t)(((uint32_t)r11 & 0x7fU));
    r0 = ((r0 | ((uint64_t)(r10) << 56)));
    r10 = ((r9 + 0x9ULL));
    if (!(((r11 >> 31) & 1ULL))) goto L_7f2fb4;
    if (((uint64_t)(r10) == (uint64_t)(r1))) goto L_7f30e4;
    { uint64_t _a = (r10 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
    if ((((uint32_t)((uint32_t)r11) & (uint32_t)(0x7eU)) != 0)) goto L_7f3118;
    r10 = ((r9 + 0xaULL));
    if (((r11 >> 7) & 1ULL)) goto L_7f30dc;
    r0 = ((r0 | ((uint64_t)(r11) << 63)));
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint64_t>(_a, r10); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    /* sys/hint */
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7f30dc:
    if (((uint64_t)(r10) != (uint64_t)(r1))) goto L_7f3118;
L_7f30e4:
    r19 = (g_recomp_game_base + 0x83e000ULL);
    r1 = (g_recomp_game_base + 0x240000ULL);
    r1 = ((r1 + 0x962ULL));
    { uint64_t _a = (r19 + 0xd68ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    r2 = (g_recomp_game_base + 0x245000ULL);
    r2 = ((r2 + 0x514ULL));
    r3 = (g_recomp_game_base + 0x246000ULL);
    r3 = ((r3 + 0xf4aULL));
    r0 = ((r19 + 0x130ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x8483f0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r0 = ((r19 + 0x130ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f120ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d3c8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7f3118:
    r19 = (g_recomp_game_base + 0x83e000ULL);
    r1 = (g_recomp_game_base + 0x240000ULL);
    r1 = ((r1 + 0x962ULL));
    { uint64_t _a = (r19 + 0xd68ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    r2 = (g_recomp_game_base + 0x245000ULL);
    r2 = ((r2 + 0x514ULL));
    r3 = (g_recomp_game_base + 0x24b000ULL);
    r3 = ((r3 + 0x1bULL));
    r0 = ((r19 + 0x130ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x8483f0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r0 = ((r19 + 0x130ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f120ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d3c8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30;
}

// sub_7f314c @ 0x7f314c (2500 bytes)
A64_RECOMP_FN void recomp_g_7f314c(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
L_7f314c:
    /* sys/hint */
L_7f3150:
    { uint64_t _a = (ctx->sp + (-96LL)); a64_st_raw<uint64_t>(_a, ctx->x[29]); a64_st_raw<uint64_t>(_a + 8, ctx->x[30]); ctx->sp = (ctx->sp + (-96LL)); }
L_7f3154:
    { uint64_t _a = (ctx->sp + (16LL)); a64_st_raw<uint64_t>(_a, ctx->x[28]); a64_st_raw<uint64_t>(_a + 8, ctx->x[27]); }
L_7f3158:
    { uint64_t _a = (ctx->sp + (32LL)); a64_st_raw<uint64_t>(_a, ctx->x[26]); a64_st_raw<uint64_t>(_a + 8, ctx->x[25]); }
L_7f315c:
    { uint64_t _a = (ctx->sp + (48LL)); a64_st_raw<uint64_t>(_a, ctx->x[24]); a64_st_raw<uint64_t>(_a + 8, ctx->x[23]); }
L_7f3160:
    { uint64_t _a = (ctx->sp + (64LL)); a64_st_raw<uint64_t>(_a, ctx->x[22]); a64_st_raw<uint64_t>(_a + 8, ctx->x[21]); }
L_7f3164:
    { uint64_t _a = (ctx->sp + (80LL)); a64_st_raw<uint64_t>(_a, ctx->x[20]); a64_st_raw<uint64_t>(_a + 8, ctx->x[19]); }
L_7f3168:
    ctx->x[29] = ((ctx->sp + 0x0ULL));
L_7f316c:
    ctx->sp = ((ctx->sp - 0x330ULL));
L_7f3170:
    ctx->x[8] = (ctx->x[0]);
L_7f3174:
    { uint64_t _a = (ctx->x[29] + (-8LL)); a64_st<uint64_t>(_a, ctx->x[0]); }
L_7f3178:
    ctx->x[0] = ((ctx->x[29] - 0x8ULL));
L_7f317c:
    ctx->x[1] = ((ctx->x[8] + 0x14ULL));
L_7f3180:
    ctx->x[21] = (ctx->x[3]);
L_7f3184:
    ctx->x[19] = (ctx->x[2]);
L_7f3188:
    recomp_g_7f2f84(ctx);
L_7f318c:
    { uint64_t _a = (ctx->x[29] + (-8LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[10] = (_v); }
L_7f3190:
    { uint64_t _a = (ctx->sp + 0x10ULL); a64_st_raw<uint64_t>(_a, ctx->x[21]); }
L_7f3194:
    ctx->x[20] = ((ctx->x[10] + ctx->x[0]));
L_7f3198:
    (void)(fl.subs64(ctx->x[10], ctx->x[20]));
L_7f319c:
    if (fl.cond(2)) goto L_7f38d4;
L_7f31a0:
    ctx->x[8] = ((ctx->sp + 0x8ULL));
L_7f31a4:
    ctx->x[21] = ((ctx->x[19] + 0xf0ULL));
L_7f31a8:
    ctx->x[22] = ((ctx->x[19] + 0xe8ULL));
L_7f31ac:
    ctx->x[23] = ((ctx->x[19] + 0x108ULL));
L_7f31b0:
    ctx->x[24] = ((ctx->x[19] + 0xf8ULL));
L_7f31b4:
    ctx->x[27] = ((ctx->x[8] + 0x8ULL));
L_7f31b8:
    ctx->x[25] = ((ctx->x[19] + 0x100ULL));
L_7f31bc:
    ctx->x[26] = (g_recomp_game_base + 0x275000ULL);
L_7f31c0:
    ctx->x[26] = ((ctx->x[26] + 0x308ULL));
L_7f31c4:
    goto L_7f31dc;
L_7f31c8:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7f31cc:
    { uint64_t _a = (ctx->x[27] + (8LL)); a64_st<uint64_t>(_a, ctx->x[8]); ctx->x[27] = (ctx->x[27] + (8LL)); }
L_7f31d0:
    { uint64_t _a = (ctx->x[29] + (-8LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[10] = (_v); }
L_7f31d4:
    (void)(fl.subs64(ctx->x[10], ctx->x[20]));
L_7f31d8:
    if (fl.cond(2)) goto L_7f38d0;
L_7f31dc:
    ctx->x[8] = ((ctx->x[10] + 0x1ULL));
L_7f31e0:
    { uint64_t _a = (ctx->x[29] + (-8LL)); a64_st<uint64_t>(_a, ctx->x[8]); }
L_7f31e4:
    { uint64_t _a = (ctx->x[10] + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[9] = (uint64_t)(uint32_t)(_v); }
L_7f31e8:
    ctx->x[11] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[9] - 0x3U));
L_7f31ec:
    (void)(fl.subs32((uint32_t)ctx->x[11], 0x91U));
L_7f31f0:
    if (fl.cond(8)) goto L_7f39cc;
L_7f31f4:
    ctx->x[12] = (g_recomp_game_base + 0x7f3204ULL);
L_7f31f8:
    { uint64_t _a = (ctx->x[26] + (ctx->x[11] << 1)); uint32_t _v = a64_ld<uint16_t>(_a); ctx->x[13] = (uint64_t)(uint32_t)(_v); }
L_7f31fc:
    ctx->x[12] = ((ctx->x[12] + ((uint64_t)(ctx->x[13]) << 2)));
L_7f3200:
    { uint64_t _tgt = ctx->x[12];
      if (_tgt >= g_recomp_game_base + 0x7f314cULL && _tgt < g_recomp_game_base + 0x7f3b10ULL) {
          switch (_tgt - (g_recomp_game_base + 0x7f314cULL)) {
              case 0x0: goto L_7f314c;
              case 0x4: goto L_7f3150;
              case 0x8: goto L_7f3154;
              case 0xc: goto L_7f3158;
              case 0x10: goto L_7f315c;
              case 0x14: goto L_7f3160;
              case 0x18: goto L_7f3164;
              case 0x1c: goto L_7f3168;
              case 0x20: goto L_7f316c;
              case 0x24: goto L_7f3170;
              case 0x28: goto L_7f3174;
              case 0x2c: goto L_7f3178;
              case 0x30: goto L_7f317c;
              case 0x34: goto L_7f3180;
              case 0x38: goto L_7f3184;
              case 0x3c: goto L_7f3188;
              case 0x40: goto L_7f318c;
              case 0x44: goto L_7f3190;
              case 0x48: goto L_7f3194;
              case 0x4c: goto L_7f3198;
              case 0x50: goto L_7f319c;
              case 0x54: goto L_7f31a0;
              case 0x58: goto L_7f31a4;
              case 0x5c: goto L_7f31a8;
              case 0x60: goto L_7f31ac;
              case 0x64: goto L_7f31b0;
              case 0x68: goto L_7f31b4;
              case 0x6c: goto L_7f31b8;
              case 0x70: goto L_7f31bc;
              case 0x74: goto L_7f31c0;
              case 0x78: goto L_7f31c4;
              case 0x7c: goto L_7f31c8;
              case 0x80: goto L_7f31cc;
              case 0x84: goto L_7f31d0;
              case 0x88: goto L_7f31d4;
              case 0x8c: goto L_7f31d8;
              case 0x90: goto L_7f31dc;
              case 0x94: goto L_7f31e0;
              case 0x98: goto L_7f31e4;
              case 0x9c: goto L_7f31e8;
              case 0xa0: goto L_7f31ec;
              case 0xa4: goto L_7f31f0;
              case 0xa8: goto L_7f31f4;
              case 0xac: goto L_7f31f8;
              case 0xb0: goto L_7f31fc;
              case 0xb4: goto L_7f3200;
              case 0xb8: goto L_7f3204;
              case 0xbc: goto L_7f3208;
              case 0xc0: goto L_7f320c;
              case 0xc4: goto L_7f3210;
              case 0xc8: goto L_7f3214;
              case 0xcc: goto L_7f3218;
              case 0xd0: goto L_7f321c;
              case 0xd4: goto L_7f3220;
              case 0xd8: goto L_7f3224;
              case 0xdc: goto L_7f3228;
              case 0xe0: goto L_7f322c;
              case 0xe4: goto L_7f3230;
              case 0xe8: goto L_7f3234;
              case 0xec: goto L_7f3238;
              case 0xf0: goto L_7f323c;
              case 0xf4: goto L_7f3240;
              case 0xf8: goto L_7f3244;
              case 0xfc: goto L_7f3248;
              case 0x100: goto L_7f324c;
              case 0x104: goto L_7f3250;
              case 0x108: goto L_7f3254;
              case 0x10c: goto L_7f3258;
              case 0x110: goto L_7f325c;
              case 0x114: goto L_7f3260;
              case 0x118: goto L_7f3264;
              case 0x11c: goto L_7f3268;
              case 0x120: goto L_7f326c;
              case 0x124: goto L_7f3270;
              case 0x128: goto L_7f3274;
              case 0x12c: goto L_7f3278;
              case 0x130: goto L_7f327c;
              case 0x134: goto L_7f3280;
              case 0x138: goto L_7f3284;
              case 0x13c: goto L_7f3288;
              case 0x140: goto L_7f328c;
              case 0x144: goto L_7f3290;
              case 0x148: goto L_7f3294;
              case 0x14c: goto L_7f3298;
              case 0x150: goto L_7f329c;
              case 0x154: goto L_7f32a0;
              case 0x158: goto L_7f32a4;
              case 0x15c: goto L_7f32a8;
              case 0x160: goto L_7f32ac;
              case 0x164: goto L_7f32b0;
              case 0x168: goto L_7f32b4;
              case 0x16c: goto L_7f32b8;
              case 0x170: goto L_7f32bc;
              case 0x174: goto L_7f32c0;
              case 0x178: goto L_7f32c4;
              case 0x17c: goto L_7f32c8;
              case 0x180: goto L_7f32cc;
              case 0x184: goto L_7f32d0;
              case 0x188: goto L_7f32d4;
              case 0x18c: goto L_7f32d8;
              case 0x190: goto L_7f32dc;
              case 0x194: goto L_7f32e0;
              case 0x198: goto L_7f32e4;
              case 0x19c: goto L_7f32e8;
              case 0x1a0: goto L_7f32ec;
              case 0x1a4: goto L_7f32f0;
              case 0x1a8: goto L_7f32f4;
              case 0x1ac: goto L_7f32f8;
              case 0x1b0: goto L_7f32fc;
              case 0x1b4: goto L_7f3300;
              case 0x1b8: goto L_7f3304;
              case 0x1bc: goto L_7f3308;
              case 0x1c0: goto L_7f330c;
              case 0x1c4: goto L_7f3310;
              case 0x1c8: goto L_7f3314;
              case 0x1cc: goto L_7f3318;
              case 0x1d0: goto L_7f331c;
              case 0x1d4: goto L_7f3320;
              case 0x1d8: goto L_7f3324;
              case 0x1dc: goto L_7f3328;
              case 0x1e0: goto L_7f332c;
              case 0x1e4: goto L_7f3330;
              case 0x1e8: goto L_7f3334;
              case 0x1ec: goto L_7f3338;
              case 0x1f0: goto L_7f333c;
              case 0x1f4: goto L_7f3340;
              case 0x1f8: goto L_7f3344;
              case 0x1fc: goto L_7f3348;
              case 0x200: goto L_7f334c;
              case 0x204: goto L_7f3350;
              case 0x208: goto L_7f3354;
              case 0x20c: goto L_7f3358;
              case 0x210: goto L_7f335c;
              case 0x214: goto L_7f3360;
              case 0x218: goto L_7f3364;
              case 0x21c: goto L_7f3368;
              case 0x220: goto L_7f336c;
              case 0x224: goto L_7f3370;
              case 0x228: goto L_7f3374;
              case 0x22c: goto L_7f3378;
              case 0x230: goto L_7f337c;
              case 0x234: goto L_7f3380;
              case 0x238: goto L_7f3384;
              case 0x23c: goto L_7f3388;
              case 0x240: goto L_7f338c;
              case 0x244: goto L_7f3390;
              case 0x248: goto L_7f3394;
              case 0x24c: goto L_7f3398;
              case 0x250: goto L_7f339c;
              case 0x254: goto L_7f33a0;
              case 0x258: goto L_7f33a4;
              case 0x25c: goto L_7f33a8;
              case 0x260: goto L_7f33ac;
              case 0x264: goto L_7f33b0;
              case 0x268: goto L_7f33b4;
              case 0x26c: goto L_7f33b8;
              case 0x270: goto L_7f33bc;
              case 0x274: goto L_7f33c0;
              case 0x278: goto L_7f33c4;
              case 0x27c: goto L_7f33c8;
              case 0x280: goto L_7f33cc;
              case 0x284: goto L_7f33d0;
              case 0x288: goto L_7f33d4;
              case 0x28c: goto L_7f33d8;
              case 0x290: goto L_7f33dc;
              case 0x294: goto L_7f33e0;
              case 0x298: goto L_7f33e4;
              case 0x29c: goto L_7f33e8;
              case 0x2a0: goto L_7f33ec;
              case 0x2a4: goto L_7f33f0;
              case 0x2a8: goto L_7f33f4;
              case 0x2ac: goto L_7f33f8;
              case 0x2b0: goto L_7f33fc;
              case 0x2b4: goto L_7f3400;
              case 0x2b8: goto L_7f3404;
              case 0x2bc: goto L_7f3408;
              case 0x2c0: goto L_7f340c;
              case 0x2c4: goto L_7f3410;
              case 0x2c8: goto L_7f3414;
              case 0x2cc: goto L_7f3418;
              case 0x2d0: goto L_7f341c;
              case 0x2d4: goto L_7f3420;
              case 0x2d8: goto L_7f3424;
              case 0x2dc: goto L_7f3428;
              case 0x2e0: goto L_7f342c;
              case 0x2e4: goto L_7f3430;
              case 0x2e8: goto L_7f3434;
              case 0x2ec: goto L_7f3438;
              case 0x2f0: goto L_7f343c;
              case 0x2f4: goto L_7f3440;
              case 0x2f8: goto L_7f3444;
              case 0x2fc: goto L_7f3448;
              case 0x300: goto L_7f344c;
              case 0x304: goto L_7f3450;
              case 0x308: goto L_7f3454;
              case 0x30c: goto L_7f3458;
              case 0x310: goto L_7f345c;
              case 0x314: goto L_7f3460;
              case 0x318: goto L_7f3464;
              case 0x31c: goto L_7f3468;
              case 0x320: goto L_7f346c;
              case 0x324: goto L_7f3470;
              case 0x328: goto L_7f3474;
              case 0x32c: goto L_7f3478;
              case 0x330: goto L_7f347c;
              case 0x334: goto L_7f3480;
              case 0x338: goto L_7f3484;
              case 0x33c: goto L_7f3488;
              case 0x340: goto L_7f348c;
              case 0x344: goto L_7f3490;
              case 0x348: goto L_7f3494;
              case 0x34c: goto L_7f3498;
              case 0x350: goto L_7f349c;
              case 0x354: goto L_7f34a0;
              case 0x358: goto L_7f34a4;
              case 0x35c: goto L_7f34a8;
              case 0x360: goto L_7f34ac;
              case 0x364: goto L_7f34b0;
              case 0x368: goto L_7f34b4;
              case 0x36c: goto L_7f34b8;
              case 0x370: goto L_7f34bc;
              case 0x374: goto L_7f34c0;
              case 0x378: goto L_7f34c4;
              case 0x37c: goto L_7f34c8;
              case 0x380: goto L_7f34cc;
              case 0x384: goto L_7f34d0;
              case 0x388: goto L_7f34d4;
              case 0x38c: goto L_7f34d8;
              case 0x390: goto L_7f34dc;
              case 0x394: goto L_7f34e0;
              case 0x398: goto L_7f34e4;
              case 0x39c: goto L_7f34e8;
              case 0x3a0: goto L_7f34ec;
              case 0x3a4: goto L_7f34f0;
              case 0x3a8: goto L_7f34f4;
              case 0x3ac: goto L_7f34f8;
              case 0x3b0: goto L_7f34fc;
              case 0x3b4: goto L_7f3500;
              case 0x3b8: goto L_7f3504;
              case 0x3bc: goto L_7f3508;
              case 0x3c0: goto L_7f350c;
              case 0x3c4: goto L_7f3510;
              case 0x3c8: goto L_7f3514;
              case 0x3cc: goto L_7f3518;
              case 0x3d0: goto L_7f351c;
              case 0x3d4: goto L_7f3520;
              case 0x3d8: goto L_7f3524;
              case 0x3dc: goto L_7f3528;
              case 0x3e0: goto L_7f352c;
              case 0x3e4: goto L_7f3530;
              case 0x3e8: goto L_7f3534;
              case 0x3ec: goto L_7f3538;
              case 0x3f0: goto L_7f353c;
              case 0x3f4: goto L_7f3540;
              case 0x3f8: goto L_7f3544;
              case 0x3fc: goto L_7f3548;
              case 0x400: goto L_7f354c;
              case 0x404: goto L_7f3550;
              case 0x408: goto L_7f3554;
              case 0x40c: goto L_7f3558;
              case 0x410: goto L_7f355c;
              case 0x414: goto L_7f3560;
              case 0x418: goto L_7f3564;
              case 0x41c: goto L_7f3568;
              case 0x420: goto L_7f356c;
              case 0x424: goto L_7f3570;
              case 0x428: goto L_7f3574;
              case 0x42c: goto L_7f3578;
              case 0x430: goto L_7f357c;
              case 0x434: goto L_7f3580;
              case 0x438: goto L_7f3584;
              case 0x43c: goto L_7f3588;
              case 0x440: goto L_7f358c;
              case 0x444: goto L_7f3590;
              case 0x448: goto L_7f3594;
              case 0x44c: goto L_7f3598;
              case 0x450: goto L_7f359c;
              case 0x454: goto L_7f35a0;
              case 0x458: goto L_7f35a4;
              case 0x45c: goto L_7f35a8;
              case 0x460: goto L_7f35ac;
              case 0x464: goto L_7f35b0;
              case 0x468: goto L_7f35b4;
              case 0x46c: goto L_7f35b8;
              case 0x470: goto L_7f35bc;
              case 0x474: goto L_7f35c0;
              case 0x478: goto L_7f35c4;
              case 0x47c: goto L_7f35c8;
              case 0x480: goto L_7f35cc;
              case 0x484: goto L_7f35d0;
              case 0x488: goto L_7f35d4;
              case 0x48c: goto L_7f35d8;
              case 0x490: goto L_7f35dc;
              case 0x494: goto L_7f35e0;
              case 0x498: goto L_7f35e4;
              case 0x49c: goto L_7f35e8;
              case 0x4a0: goto L_7f35ec;
              case 0x4a4: goto L_7f35f0;
              case 0x4a8: goto L_7f35f4;
              case 0x4ac: goto L_7f35f8;
              case 0x4b0: goto L_7f35fc;
              case 0x4b4: goto L_7f3600;
              case 0x4b8: goto L_7f3604;
              case 0x4bc: goto L_7f3608;
              case 0x4c0: goto L_7f360c;
              case 0x4c4: goto L_7f3610;
              case 0x4c8: goto L_7f3614;
              case 0x4cc: goto L_7f3618;
              case 0x4d0: goto L_7f361c;
              case 0x4d4: goto L_7f3620;
              case 0x4d8: goto L_7f3624;
              case 0x4dc: goto L_7f3628;
              case 0x4e0: goto L_7f362c;
              case 0x4e4: goto L_7f3630;
              case 0x4e8: goto L_7f3634;
              case 0x4ec: goto L_7f3638;
              case 0x4f0: goto L_7f363c;
              case 0x4f4: goto L_7f3640;
              case 0x4f8: goto L_7f3644;
              case 0x4fc: goto L_7f3648;
              case 0x500: goto L_7f364c;
              case 0x504: goto L_7f3650;
              case 0x508: goto L_7f3654;
              case 0x50c: goto L_7f3658;
              case 0x510: goto L_7f365c;
              case 0x514: goto L_7f3660;
              case 0x518: goto L_7f3664;
              case 0x51c: goto L_7f3668;
              case 0x520: goto L_7f366c;
              case 0x524: goto L_7f3670;
              case 0x528: goto L_7f3674;
              case 0x52c: goto L_7f3678;
              case 0x530: goto L_7f367c;
              case 0x534: goto L_7f3680;
              case 0x538: goto L_7f3684;
              case 0x53c: goto L_7f3688;
              case 0x540: goto L_7f368c;
              case 0x544: goto L_7f3690;
              case 0x548: goto L_7f3694;
              case 0x54c: goto L_7f3698;
              case 0x550: goto L_7f369c;
              case 0x554: goto L_7f36a0;
              case 0x558: goto L_7f36a4;
              case 0x55c: goto L_7f36a8;
              case 0x560: goto L_7f36ac;
              case 0x564: goto L_7f36b0;
              case 0x568: goto L_7f36b4;
              case 0x56c: goto L_7f36b8;
              case 0x570: goto L_7f36bc;
              case 0x574: goto L_7f36c0;
              case 0x578: goto L_7f36c4;
              case 0x57c: goto L_7f36c8;
              case 0x580: goto L_7f36cc;
              case 0x584: goto L_7f36d0;
              case 0x588: goto L_7f36d4;
              case 0x58c: goto L_7f36d8;
              case 0x590: goto L_7f36dc;
              case 0x594: goto L_7f36e0;
              case 0x598: goto L_7f36e4;
              case 0x59c: goto L_7f36e8;
              case 0x5a0: goto L_7f36ec;
              case 0x5a4: goto L_7f36f0;
              case 0x5a8: goto L_7f36f4;
              case 0x5ac: goto L_7f36f8;
              case 0x5b0: goto L_7f36fc;
              case 0x5b4: goto L_7f3700;
              case 0x5b8: goto L_7f3704;
              case 0x5bc: goto L_7f3708;
              case 0x5c0: goto L_7f370c;
              case 0x5c4: goto L_7f3710;
              case 0x5c8: goto L_7f3714;
              case 0x5cc: goto L_7f3718;
              case 0x5d0: goto L_7f371c;
              case 0x5d4: goto L_7f3720;
              case 0x5d8: goto L_7f3724;
              case 0x5dc: goto L_7f3728;
              case 0x5e0: goto L_7f372c;
              case 0x5e4: goto L_7f3730;
              case 0x5e8: goto L_7f3734;
              case 0x5ec: goto L_7f3738;
              case 0x5f0: goto L_7f373c;
              case 0x5f4: goto L_7f3740;
              case 0x5f8: goto L_7f3744;
              case 0x5fc: goto L_7f3748;
              case 0x600: goto L_7f374c;
              case 0x604: goto L_7f3750;
              case 0x608: goto L_7f3754;
              case 0x60c: goto L_7f3758;
              case 0x610: goto L_7f375c;
              case 0x614: goto L_7f3760;
              case 0x618: goto L_7f3764;
              case 0x61c: goto L_7f3768;
              case 0x620: goto L_7f376c;
              case 0x624: goto L_7f3770;
              case 0x628: goto L_7f3774;
              case 0x62c: goto L_7f3778;
              case 0x630: goto L_7f377c;
              case 0x634: goto L_7f3780;
              case 0x638: goto L_7f3784;
              case 0x63c: goto L_7f3788;
              case 0x640: goto L_7f378c;
              case 0x644: goto L_7f3790;
              case 0x648: goto L_7f3794;
              case 0x64c: goto L_7f3798;
              case 0x650: goto L_7f379c;
              case 0x654: goto L_7f37a0;
              case 0x658: goto L_7f37a4;
              case 0x65c: goto L_7f37a8;
              case 0x660: goto L_7f37ac;
              case 0x664: goto L_7f37b0;
              case 0x668: goto L_7f37b4;
              case 0x66c: goto L_7f37b8;
              case 0x670: goto L_7f37bc;
              case 0x674: goto L_7f37c0;
              case 0x678: goto L_7f37c4;
              case 0x67c: goto L_7f37c8;
              case 0x680: goto L_7f37cc;
              case 0x684: goto L_7f37d0;
              case 0x688: goto L_7f37d4;
              case 0x68c: goto L_7f37d8;
              case 0x690: goto L_7f37dc;
              case 0x694: goto L_7f37e0;
              case 0x698: goto L_7f37e4;
              case 0x69c: goto L_7f37e8;
              case 0x6a0: goto L_7f37ec;
              case 0x6a4: goto L_7f37f0;
              case 0x6a8: goto L_7f37f4;
              case 0x6ac: goto L_7f37f8;
              case 0x6b0: goto L_7f37fc;
              case 0x6b4: goto L_7f3800;
              case 0x6b8: goto L_7f3804;
              case 0x6bc: goto L_7f3808;
              case 0x6c0: goto L_7f380c;
              case 0x6c4: goto L_7f3810;
              case 0x6c8: goto L_7f3814;
              case 0x6cc: goto L_7f3818;
              case 0x6d0: goto L_7f381c;
              case 0x6d4: goto L_7f3820;
              case 0x6d8: goto L_7f3824;
              case 0x6dc: goto L_7f3828;
              case 0x6e0: goto L_7f382c;
              case 0x6e4: goto L_7f3830;
              case 0x6e8: goto L_7f3834;
              case 0x6ec: goto L_7f3838;
              case 0x6f0: goto L_7f383c;
              case 0x6f4: goto L_7f3840;
              case 0x6f8: goto L_7f3844;
              case 0x6fc: goto L_7f3848;
              case 0x700: goto L_7f384c;
              case 0x704: goto L_7f3850;
              case 0x708: goto L_7f3854;
              case 0x70c: goto L_7f3858;
              case 0x710: goto L_7f385c;
              case 0x714: goto L_7f3860;
              case 0x718: goto L_7f3864;
              case 0x71c: goto L_7f3868;
              case 0x720: goto L_7f386c;
              case 0x724: goto L_7f3870;
              case 0x728: goto L_7f3874;
              case 0x72c: goto L_7f3878;
              case 0x730: goto L_7f387c;
              case 0x734: goto L_7f3880;
              case 0x738: goto L_7f3884;
              case 0x73c: goto L_7f3888;
              case 0x740: goto L_7f388c;
              case 0x744: goto L_7f3890;
              case 0x748: goto L_7f3894;
              case 0x74c: goto L_7f3898;
              case 0x750: goto L_7f389c;
              case 0x754: goto L_7f38a0;
              case 0x758: goto L_7f38a4;
              case 0x75c: goto L_7f38a8;
              case 0x760: goto L_7f38ac;
              case 0x764: goto L_7f38b0;
              case 0x768: goto L_7f38b4;
              case 0x76c: goto L_7f38b8;
              case 0x770: goto L_7f38bc;
              case 0x774: goto L_7f38c0;
              case 0x778: goto L_7f38c4;
              case 0x77c: goto L_7f38c8;
              case 0x780: goto L_7f38cc;
              case 0x784: goto L_7f38d0;
              case 0x788: goto L_7f38d4;
              case 0x78c: goto L_7f38d8;
              case 0x790: goto L_7f38dc;
              case 0x794: goto L_7f38e0;
              case 0x798: goto L_7f38e4;
              case 0x79c: goto L_7f38e8;
              case 0x7a0: goto L_7f38ec;
              case 0x7a4: goto L_7f38f0;
              case 0x7a8: goto L_7f38f4;
              case 0x7ac: goto L_7f38f8;
              case 0x7b0: goto L_7f38fc;
              case 0x7b4: goto L_7f3900;
              case 0x7b8: goto L_7f3904;
              case 0x7bc: goto L_7f3908;
              case 0x7c0: goto L_7f390c;
              case 0x7c4: goto L_7f3910;
              case 0x7c8: goto L_7f3914;
              case 0x7cc: goto L_7f3918;
              case 0x7d0: goto L_7f391c;
              case 0x7d4: goto L_7f3920;
              case 0x7d8: goto L_7f3924;
              case 0x7dc: goto L_7f3928;
              case 0x7e0: goto L_7f392c;
              case 0x7e4: goto L_7f3930;
              case 0x7e8: goto L_7f3934;
              case 0x7ec: goto L_7f3938;
              case 0x7f0: goto L_7f393c;
              case 0x7f4: goto L_7f3940;
              case 0x7f8: goto L_7f3944;
              case 0x7fc: goto L_7f3948;
              case 0x800: goto L_7f394c;
              case 0x804: goto L_7f3950;
              case 0x808: goto L_7f3954;
              case 0x80c: goto L_7f3958;
              case 0x810: goto L_7f395c;
              case 0x814: goto L_7f3960;
              case 0x818: goto L_7f3964;
              case 0x81c: goto L_7f3968;
              case 0x820: goto L_7f396c;
              case 0x824: goto L_7f3970;
              case 0x828: goto L_7f3974;
              case 0x82c: goto L_7f3978;
              case 0x830: goto L_7f397c;
              case 0x834: goto L_7f3980;
              case 0x838: goto L_7f3984;
              case 0x83c: goto L_7f3988;
              case 0x840: goto L_7f398c;
              case 0x844: goto L_7f3990;
              case 0x848: goto L_7f3994;
              case 0x84c: goto L_7f3998;
              case 0x850: goto L_7f399c;
              case 0x854: goto L_7f39a0;
              case 0x858: goto L_7f39a4;
              case 0x85c: goto L_7f39a8;
              case 0x860: goto L_7f39ac;
              case 0x864: goto L_7f39b0;
              case 0x868: goto L_7f39b4;
              case 0x86c: goto L_7f39b8;
              case 0x870: goto L_7f39bc;
              case 0x874: goto L_7f39c0;
              case 0x878: goto L_7f39c4;
              case 0x87c: goto L_7f39c8;
              case 0x880: goto L_7f39cc;
              case 0x884: goto L_7f39d0;
              case 0x888: goto L_7f39d4;
              case 0x88c: goto L_7f39d8;
              case 0x890: goto L_7f39dc;
              case 0x894: goto L_7f39e0;
              case 0x898: goto L_7f39e4;
              case 0x89c: goto L_7f39e8;
              case 0x8a0: goto L_7f39ec;
              case 0x8a4: goto L_7f39f0;
              case 0x8a8: goto L_7f39f4;
              case 0x8ac: goto L_7f39f8;
              case 0x8b0: goto L_7f39fc;
              case 0x8b4: goto L_7f3a00;
              case 0x8b8: goto L_7f3a04;
              case 0x8bc: goto L_7f3a08;
              case 0x8c0: goto L_7f3a0c;
              case 0x8c4: goto L_7f3a10;
              case 0x8c8: goto L_7f3a14;
              case 0x8cc: goto L_7f3a18;
              case 0x8d0: goto L_7f3a1c;
              case 0x8d4: goto L_7f3a20;
              case 0x8d8: goto L_7f3a24;
              case 0x8dc: goto L_7f3a28;
              case 0x8e0: goto L_7f3a2c;
              case 0x8e4: goto L_7f3a30;
              case 0x8e8: goto L_7f3a34;
              case 0x8ec: goto L_7f3a38;
              case 0x8f0: goto L_7f3a3c;
              case 0x8f4: goto L_7f3a40;
              case 0x8f8: goto L_7f3a44;
              case 0x8fc: goto L_7f3a48;
              case 0x900: goto L_7f3a4c;
              case 0x904: goto L_7f3a50;
              case 0x908: goto L_7f3a54;
              case 0x90c: goto L_7f3a58;
              case 0x910: goto L_7f3a5c;
              case 0x914: goto L_7f3a60;
              case 0x918: goto L_7f3a64;
              case 0x91c: goto L_7f3a68;
              case 0x920: goto L_7f3a6c;
              case 0x924: goto L_7f3a70;
              case 0x928: goto L_7f3a74;
              case 0x92c: goto L_7f3a78;
              case 0x930: goto L_7f3a7c;
              case 0x934: goto L_7f3a80;
              case 0x938: goto L_7f3a84;
              case 0x93c: goto L_7f3a88;
              case 0x940: goto L_7f3a8c;
              case 0x944: goto L_7f3a90;
              case 0x948: goto L_7f3a94;
              case 0x94c: goto L_7f3a98;
              case 0x950: goto L_7f3a9c;
              case 0x954: goto L_7f3aa0;
              case 0x958: goto L_7f3aa4;
              case 0x95c: goto L_7f3aa8;
              case 0x960: goto L_7f3aac;
              case 0x964: goto L_7f3ab0;
              case 0x968: goto L_7f3ab4;
              case 0x96c: goto L_7f3ab8;
              case 0x970: goto L_7f3abc;
              case 0x974: goto L_7f3ac0;
              case 0x978: goto L_7f3ac4;
              case 0x97c: goto L_7f3ac8;
              case 0x980: goto L_7f3acc;
              case 0x984: goto L_7f3ad0;
              case 0x988: goto L_7f3ad4;
              case 0x98c: goto L_7f3ad8;
              case 0x990: goto L_7f3adc;
              case 0x994: goto L_7f3ae0;
              case 0x998: goto L_7f3ae4;
              case 0x99c: goto L_7f3ae8;
              case 0x9a0: goto L_7f3aec;
              case 0x9a4: goto L_7f3af0;
              case 0x9a8: goto L_7f3af4;
              case 0x9ac: goto L_7f3af8;
              case 0x9b0: goto L_7f3afc;
              case 0x9b4: goto L_7f3b00;
              case 0x9b8: goto L_7f3b04;
              case 0x9bc: goto L_7f3b08;
              case 0x9c0: goto L_7f3b0c;
              default: break;
          }
      }
      recomp_dispatch(ctx, _tgt); return; }
L_7f3204:
    /* sys/hint */
L_7f3208:
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[9] - 0x30U));
L_7f320c:
    goto L_7f31cc;
L_7f3210:
    /* sys/hint */
L_7f3214:
    ctx->x[10] = (0ULL);
L_7f3218:
    ctx->x[11] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[9] - 0x70U));
L_7f321c:
    ctx->x[12] = (0xfffffffffffffff9ULL);
L_7f3220:
    ctx->x[13] = (ctx->x[8]);
L_7f3224:
    (void)(fl.subs64(ctx->x[13], ctx->x[20]));
L_7f3228:
    if (fl.cond(0)) goto L_7f38fc;
L_7f322c:
    { uint64_t _a = ctx->x[13]; uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[13] = (ctx->x[13] + (1LL)); ctx->x[14] = (uint64_t)(uint32_t)(_v); }
L_7f3230:
    ctx->x[12] = ((ctx->x[12] + 0x7ULL));
L_7f3234:
    ctx->x[8] = ((ctx->x[8] + 0x1ULL));
L_7f3238:
    ctx->x[15] = ((ctx->x[14] & 0x7fULL));
L_7f323c:
    ctx->x[15] = ((ctx->x[15] << (ctx->x[12] & 63U)));
L_7f3240:
    ctx->x[10] = ((ctx->x[15] | ctx->x[10]));
L_7f3244:
    if (((ctx->x[14] >> 7) & 1ULL)) goto L_7f3224;
L_7f3248:
    ctx->x[13] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[12] + 0x7U));
L_7f324c:
    ctx->x[15] = (0xffffffffffffffffULL);
L_7f3250:
    (void)(fl.subs64(ctx->x[12], 0x39ULL));
L_7f3254:
    ctx->x[12] = (uint64_t)(uint32_t)(0x3fU);
L_7f3258:
    ctx->x[13] = ((ctx->x[15] << (ctx->x[13] & 63U)));
L_7f325c:
    { uint64_t _a = (ctx->x[29] + (-8LL)); a64_st<uint64_t>(_a, ctx->x[8]); }
L_7f3260:
    if (fl.cond(3)) { fl.subs32((uint32_t)ctx->x[14], (uint32_t)ctx->x[12]); } else { fl.set_nzcv4(0); }
L_7f3264:
    ctx->x[12] = (fl.cond(8) ? (ctx->x[13]) : (0ULL));
L_7f3268:
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x8dU));
L_7f326c:
    if (fl.cond(13)) goto L_7f32c8;
L_7f3270:
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x8fU));
L_7f3274:
    if (fl.cond(12)) goto L_7f32f0;
L_7f3278:
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x8eU));
L_7f327c:
    ctx->x[8] = (ctx->x[21]);
L_7f3280:
    if (fl.cond(0)) goto L_7f3314;
L_7f3284:
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x8fU));
L_7f3288:
    ctx->x[8] = (ctx->x[24]);
L_7f328c:
    if (fl.cond(0)) goto L_7f3314;
L_7f3290:
    goto L_7f3308;
L_7f3294:
    /* sys/hint */
L_7f3298:
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x6fU));
L_7f329c:
    ctx->x[8] = (ctx->x[24]);
L_7f32a0:
    if (fl.cond(0)) goto L_7f31c8;
L_7f32a4:
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x6eU));
L_7f32a8:
    ctx->x[8] = (ctx->x[21]);
L_7f32ac:
    if (fl.cond(0)) goto L_7f31c8;
L_7f32b0:
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x6dU));
L_7f32b4:
    ctx->x[8] = (ctx->x[22]);
L_7f32b8:
    if (fl.cond(0)) goto L_7f31c8;
L_7f32bc:
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[9] - 0x50U));
L_7f32c0:
    ctx->x[8] = ((ctx->x[19] + ((uint64_t)(uint32_t)ctx->x[8] << 3)));
L_7f32c4:
    goto L_7f31c8;
L_7f32c8:
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x6eU));
L_7f32cc:
    ctx->x[8] = (ctx->x[24]);
L_7f32d0:
    if (fl.cond(0)) goto L_7f3314;
L_7f32d4:
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x6fU));
L_7f32d8:
    ctx->x[8] = (ctx->x[25]);
L_7f32dc:
    if (fl.cond(0)) goto L_7f3314;
L_7f32e0:
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x8dU));
L_7f32e4:
    ctx->x[8] = (ctx->x[22]);
L_7f32e8:
    if (fl.cond(0)) goto L_7f3314;
L_7f32ec:
    goto L_7f3308;
L_7f32f0:
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x90U));
L_7f32f4:
    ctx->x[8] = (ctx->x[25]);
L_7f32f8:
    if (fl.cond(0)) goto L_7f3314;
L_7f32fc:
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x92U));
L_7f3300:
    ctx->x[8] = (ctx->x[23]);
L_7f3304:
    if (fl.cond(0)) goto L_7f3314;
L_7f3308:
    (void)(fl.subs32((uint32_t)ctx->x[11], 0x1cU));
L_7f330c:
    if (fl.cond(8)) goto L_7f3998;
L_7f3310:
    ctx->x[8] = ((ctx->x[19] + ((uint64_t)(uint32_t)ctx->x[11] << 3)));
L_7f3314:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7f3318:
    ctx->x[9] = ((ctx->x[10] | ctx->x[12]));
L_7f331c:
    ctx->x[8] = ((ctx->x[8] + ctx->x[9]));
L_7f3320:
    goto L_7f31cc;
L_7f3324:
    /* sys/hint */
L_7f3328:
    { uint64_t _a = (ctx->x[10] + (1LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7f332c:
    ctx->x[9] = ((ctx->x[10] + 0x9ULL));
L_7f3330:
    goto L_7f3634;
L_7f3334:
    /* sys/hint */
L_7f3338:
    ctx->x[0] = ((ctx->x[29] - 0x8ULL));
L_7f333c:
    ctx->x[1] = (ctx->x[20]);
L_7f3340:
    recomp_g_7f2f84(ctx);
L_7f3344:
    { uint64_t _a = (ctx->x[29] + (-8LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[10] = (_v); }
L_7f3348:
    ctx->x[8] = (0ULL);
L_7f334c:
    ctx->x[9] = (0xfffffffffffffff9ULL);
L_7f3350:
    ctx->x[11] = (ctx->x[10]);
L_7f3354:
    (void)(fl.subs64(ctx->x[11], ctx->x[20]));
L_7f3358:
    if (fl.cond(0)) goto L_7f3930;
L_7f335c:
    { uint64_t _a = ctx->x[11]; uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[11] = (ctx->x[11] + (1LL)); ctx->x[12] = (uint64_t)(uint32_t)(_v); }
L_7f3360:
    ctx->x[9] = ((ctx->x[9] + 0x7ULL));
L_7f3364:
    ctx->x[10] = ((ctx->x[10] + 0x1ULL));
L_7f3368:
    ctx->x[13] = ((ctx->x[12] & 0x7fULL));
L_7f336c:
    ctx->x[13] = ((ctx->x[13] << (ctx->x[9] & 63U)));
L_7f3370:
    ctx->x[8] = ((ctx->x[13] | ctx->x[8]));
L_7f3374:
    if (((ctx->x[12] >> 7) & 1ULL)) goto L_7f3354;
L_7f3378:
    ctx->x[11] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[9] + 0x7U));
L_7f337c:
    ctx->x[13] = (0xffffffffffffffffULL);
L_7f3380:
    (void)(fl.subs64(ctx->x[9], 0x39ULL));
L_7f3384:
    ctx->x[9] = (uint64_t)(uint32_t)(0x3fU);
L_7f3388:
    ctx->x[11] = ((ctx->x[13] << (ctx->x[11] & 63U)));
L_7f338c:
    { uint64_t _a = (ctx->x[29] + (-8LL)); a64_st<uint64_t>(_a, ctx->x[10]); }
L_7f3390:
    if (fl.cond(3)) { fl.subs32((uint32_t)ctx->x[12], (uint32_t)ctx->x[9]); } else { fl.set_nzcv4(0); }
L_7f3394:
    ctx->x[9] = (fl.cond(8) ? (ctx->x[11]) : (0ULL));
L_7f3398:
    (void)(fl.subs32((uint32_t)ctx->x[0], 0x1dU));
L_7f339c:
    if (fl.cond(13)) goto L_7f382c;
L_7f33a0:
    (void)(fl.subs32((uint32_t)ctx->x[0], 0x1fU));
L_7f33a4:
    if (fl.cond(12)) goto L_7f3880;
L_7f33a8:
    (void)(fl.subs32((uint32_t)ctx->x[0], 0x1eU));
L_7f33ac:
    ctx->x[10] = (ctx->x[21]);
L_7f33b0:
    if (fl.cond(0)) goto L_7f38a8;
L_7f33b4:
    (void)(fl.subs32((uint32_t)ctx->x[0], 0x1fU));
L_7f33b8:
    ctx->x[10] = (ctx->x[24]);
L_7f33bc:
    if (fl.cond(0)) goto L_7f38a8;
L_7f33c0:
    goto L_7f3898;
L_7f33c4:
    /* sys/hint */
L_7f33c8:
    ctx->x[8] = (ctx->x[27]);
L_7f33cc:
    { uint64_t _a = (ctx->x[27] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_7f33d0:
    { uint64_t _a = (ctx->x[8] + (-8LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (ctx->x[8] + (-8LL)); ctx->x[10] = (_v); }
L_7f33d4:
    (void)(fl.subs64(ctx->x[10], ctx->x[9]));
L_7f33d8:
    ctx->x[9] = (uint64_t)(uint32_t)(fl.cond(2) ? (0U) : ((0U + 1U)));
L_7f33dc:
    goto L_7f3790;
L_7f33e0:
    /* sys/hint */
L_7f33e4:
    ctx->x[8] = (ctx->x[27]);
L_7f33e8:
    { uint64_t _a = (ctx->x[27] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_7f33ec:
    { uint64_t _a = (ctx->x[8] + (-8LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (ctx->x[8] + (-8LL)); ctx->x[10] = (_v); }
L_7f33f0:
    (void)(fl.subs64(ctx->x[10], ctx->x[9]));
L_7f33f4:
    ctx->x[9] = (uint64_t)(uint32_t)(fl.cond(8) ? (0U) : ((0U + 1U)));
L_7f33f8:
    goto L_7f3790;
L_7f33fc:
    /* sys/hint */
L_7f3400:
    ctx->x[8] = (ctx->x[27]);
L_7f3404:
    { uint64_t _a = (ctx->x[27] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_7f3408:
    { uint64_t _a = (ctx->x[8] + (-8LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (ctx->x[8] + (-8LL)); ctx->x[10] = (_v); }
L_7f340c:
    ctx->x[11] = (a64_sdiv64((int64_t)ctx->x[10], (int64_t)ctx->x[9]));
L_7f3410:
    ctx->x[9] = ((ctx->x[10] - (ctx->x[11] * ctx->x[9])));
L_7f3414:
    goto L_7f3790;
L_7f3418:
    /* sys/hint */
L_7f341c:
    ctx->x[8] = (ctx->x[27]);
L_7f3420:
    { uint64_t _a = (ctx->x[27] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_7f3424:
    { uint64_t _a = (ctx->x[8] + (-8LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (ctx->x[8] + (-8LL)); ctx->x[10] = (_v); }
L_7f3428:
    (void)(fl.subs64(ctx->x[10], ctx->x[9]));
L_7f342c:
    ctx->x[9] = (uint64_t)(uint32_t)(fl.cond(1) ? (0U) : ((0U + 1U)));
L_7f3430:
    goto L_7f3790;
L_7f3434:
    /* sys/hint */
L_7f3438:
    { uint64_t _a = (ctx->x[10] + (1LL)); int64_t _v = a64_ld<int16_t>(_a); ctx->x[8] = ((uint64_t)_v); }
L_7f343c:
    ctx->x[9] = ((ctx->x[10] + 0x3ULL));
L_7f3440:
    goto L_7f3634;
L_7f3444:
    /* sys/hint */
L_7f3448:
    { uint64_t _a = ctx->x[27]; uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[27] = (ctx->x[27] + (-8LL)); ctx->x[11] = (_v); }
L_7f344c:
    { uint64_t _a = (ctx->x[10] + (1LL)); int64_t _v = a64_ld<int16_t>(_a); ctx->x[8] = ((uint64_t)_v); }
L_7f3450:
    ctx->x[9] = ((ctx->x[10] + 0x3ULL));
L_7f3454:
    { uint64_t _a = (ctx->x[29] + (-8LL)); a64_st<uint64_t>(_a, ctx->x[9]); }
L_7f3458:
    if (ctx->x[11] == 0) goto L_7f31d0;
L_7f345c:
    ctx->x[8] = ((ctx->x[9] + ctx->x[8]));
L_7f3460:
    { uint64_t _a = (ctx->x[29] + (-8LL)); a64_st<uint64_t>(_a, ctx->x[8]); }
L_7f3464:
    goto L_7f31d0;
L_7f3468:
    /* sys/hint */
L_7f346c:
    ctx->x[8] = (ctx->x[27]);
L_7f3470:
    { uint64_t _a = (ctx->x[27] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_7f3474:
    { uint64_t _a = (ctx->x[8] + (-8LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (ctx->x[8] + (-8LL)); ctx->x[10] = (_v); }
L_7f3478:
    (void)(fl.subs64(ctx->x[10], ctx->x[9]));
L_7f347c:
    ctx->x[9] = (uint64_t)(uint32_t)(fl.cond(3) ? (0U) : ((0U + 1U)));
L_7f3480:
    goto L_7f3790;
L_7f3484:
    /* sys/hint */
L_7f3488:
    ctx->x[9] = (0ULL);
L_7f348c:
    ctx->x[10] = (0xfffffffffffffff9ULL);
L_7f3490:
    ctx->x[11] = (ctx->x[8]);
L_7f3494:
    (void)(fl.subs64(ctx->x[11], ctx->x[20]));
L_7f3498:
    if (fl.cond(0)) goto L_7f3964;
L_7f349c:
    { uint64_t _a = ctx->x[11]; uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[11] = (ctx->x[11] + (1LL)); ctx->x[12] = (uint64_t)(uint32_t)(_v); }
L_7f34a0:
    ctx->x[10] = ((ctx->x[10] + 0x7ULL));
L_7f34a4:
    ctx->x[8] = ((ctx->x[8] + 0x1ULL));
L_7f34a8:
    ctx->x[13] = ((ctx->x[12] & 0x7fULL));
L_7f34ac:
    ctx->x[13] = ((ctx->x[13] << (ctx->x[10] & 63U)));
L_7f34b0:
    ctx->x[9] = ((ctx->x[13] | ctx->x[9]));
L_7f34b4:
    if (((ctx->x[12] >> 7) & 1ULL)) goto L_7f3494;
L_7f34b8:
    ctx->x[11] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[10] + 0x7U));
L_7f34bc:
    ctx->x[13] = (0xffffffffffffffffULL);
L_7f34c0:
    (void)(fl.subs64(ctx->x[10], 0x39ULL));
L_7f34c4:
    ctx->x[10] = (uint64_t)(uint32_t)(0x3fU);
L_7f34c8:
    ctx->x[11] = ((ctx->x[13] << (ctx->x[11] & 63U)));
L_7f34cc:
    { uint64_t _a = (ctx->x[29] + (-8LL)); a64_st<uint64_t>(_a, ctx->x[8]); }
L_7f34d0:
    if (fl.cond(3)) { fl.subs32((uint32_t)ctx->x[12], (uint32_t)ctx->x[10]); } else { fl.set_nzcv4(0); }
L_7f34d4:
    ctx->x[10] = (fl.cond(8) ? (ctx->x[11]) : (0ULL));
L_7f34d8:
    ctx->x[9] = ((ctx->x[9] | ctx->x[10]));
L_7f34dc:
    { uint64_t _a = (ctx->x[27] + (8LL)); a64_st<uint64_t>(_a, ctx->x[9]); ctx->x[27] = (ctx->x[27] + (8LL)); }
L_7f34e0:
    goto L_7f31d0;
L_7f34e4:
    /* sys/hint */
L_7f34e8:
    ctx->x[8] = (ctx->x[27]);
L_7f34ec:
    { uint64_t _a = (ctx->x[27] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_7f34f0:
    { uint64_t _a = (ctx->x[8] + (-8LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (ctx->x[8] + (-8LL)); ctx->x[10] = (_v); }
L_7f34f4:
    ctx->x[9] = ((ctx->x[10] & ctx->x[9]));
L_7f34f8:
    goto L_7f3790;
L_7f34fc:
    /* sys/hint */
L_7f3500:
    ctx->x[8] = (ctx->x[27]);
L_7f3504:
    { uint64_t _a = (ctx->x[27] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_7f3508:
    { uint64_t _a = (ctx->x[8] + (-8LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (ctx->x[8] + (-8LL)); ctx->x[10] = (_v); }
L_7f350c:
    (void)(fl.subs64(ctx->x[10], ctx->x[9]));
L_7f3510:
    ctx->x[9] = (uint64_t)(uint32_t)(fl.cond(9) ? (0U) : ((0U + 1U)));
L_7f3514:
    goto L_7f3790;
L_7f3518:
    /* sys/hint */
L_7f351c:
    { uint64_t _a = (ctx->x[10] + (1LL)); int64_t _v = a64_ld<int32_t>(_a); ctx->x[8] = ((uint64_t)_v); }
L_7f3520:
    ctx->x[9] = ((ctx->x[10] + 0x5ULL));
L_7f3524:
    goto L_7f3634;
L_7f3528:
    /* sys/hint */
L_7f352c:
    ctx->x[8] = (ctx->x[27]);
L_7f3530:
    { uint64_t _a = (ctx->x[27] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_7f3534:
    { uint64_t _a = (ctx->x[8] + (-8LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (ctx->x[8] + (-8LL)); ctx->x[10] = (_v); }
L_7f3538:
    ctx->x[9] = ((ctx->x[10] ^ ctx->x[9]));
L_7f353c:
    goto L_7f3790;
L_7f3540:
    /* sys/hint */
L_7f3544:
    { uint64_t _a = (ctx->x[27] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7f3548:
    if (!(((ctx->x[8] >> 63) & 1ULL))) goto L_7f31d0;
L_7f354c:
    goto L_7f376c;
L_7f3550:
    /* sys/hint */
L_7f3554:
    { uint64_t _a = (ctx->x[10] + 0x1ULL); int64_t _v = a64_ld<int8_t>(_a); ctx->x[8] = ((uint64_t)_v); }
L_7f3558:
    goto L_7f3598;
L_7f355c:
    /* sys/hint */
L_7f3560:
    { uint64_t _a = (ctx->x[27] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7f3564:
    goto L_7f31cc;
L_7f3568:
    /* sys/hint */
L_7f356c:
    ctx->x[0] = ((ctx->x[29] - 0x8ULL));
L_7f3570:
    ctx->x[1] = (ctx->x[20]);
L_7f3574:
    recomp_g_7f2f84(ctx);
L_7f3578:
    { uint64_t _a = (ctx->x[27] + (8LL)); a64_st<uint64_t>(_a, ctx->x[0]); ctx->x[27] = (ctx->x[27] + (8LL)); }
L_7f357c:
    goto L_7f31d0;
L_7f3580:
    /* sys/hint */
L_7f3584:
    { uint64_t _a = (ctx->x[10] + (1LL)); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_7f3588:
    ctx->x[9] = ((ctx->x[10] + 0x5ULL));
L_7f358c:
    goto L_7f3634;
L_7f3590:
    /* sys/hint */
L_7f3594:
    { uint64_t _a = (ctx->x[10] + 0x1ULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_7f3598:
    ctx->x[9] = ((ctx->x[10] + 0x2ULL));
L_7f359c:
    goto L_7f3634;
L_7f35a0:
    /* sys/hint */
L_7f35a4:
    ctx->x[27] = ((ctx->x[27] - 0x8ULL));
L_7f35a8:
    goto L_7f31d0;
L_7f35ac:
    /* sys/hint */
L_7f35b0:
    { uint64_t _a = (ctx->x[10] + (1LL)); uint32_t _v = a64_ld<uint16_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_7f35b4:
    ctx->x[9] = ((ctx->x[10] + 0x3ULL));
L_7f35b8:
    goto L_7f3634;
L_7f35bc:
    /* sys/hint */
L_7f35c0:
    { uint64_t _a = (ctx->x[27] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7f35c4:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7f35c8:
    { uint64_t _a = (ctx->x[27] + 0x0ULL); a64_st<uint64_t>(_a, ctx->x[8]); }
L_7f35cc:
    goto L_7f31d0;
L_7f35d0:
    /* sys/hint */
L_7f35d4:
    { uint64_t _a = (ctx->x[27] + (-16LL)); A64VReg _v = a64_ld_v128(_a); ctx->v[0] = _v; }
L_7f35d8:
    { uint64_t _a = (ctx->x[27] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7f35dc:
    { uint64_t _a = (ctx->x[27] + (-8LL)); a64_st<__uint128_t>(_a, ctx->v[0].u128); }
L_7f35e0:
    { uint64_t _a = (ctx->x[27] + (-16LL)); a64_st<uint64_t>(_a, ctx->x[8]); }
L_7f35e4:
    goto L_7f31d0;
L_7f35e8:
    /* sys/hint */
L_7f35ec:
    ctx->x[8] = (ctx->x[27]);
L_7f35f0:
    { uint64_t _a = (ctx->x[27] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_7f35f4:
    { uint64_t _a = (ctx->x[8] + (-8LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (ctx->x[8] + (-8LL)); ctx->x[10] = (_v); }
L_7f35f8:
    ctx->x[9] = (a64_sdiv64((int64_t)ctx->x[10], (int64_t)ctx->x[9]));
L_7f35fc:
    goto L_7f3790;
L_7f3600:
    /* sys/hint */
L_7f3604:
    { uint64_t _a = (ctx->x[27] + (-8LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7f3608:
    goto L_7f31cc;
L_7f360c:
    /* sys/hint */
L_7f3610:
    { uint64_t _a = (ctx->x[27] + (-8LL)); A64VReg _v = a64_ld_v128(_a); ctx->v[0] = _v; }
L_7f3614:
    ctx->v[0] = a64_ext(ctx->v[0], ctx->v[0], 8, true);
L_7f3618:
    { uint64_t _a = (ctx->x[27] + (-8LL)); a64_st<__uint128_t>(_a, ctx->v[0].u128); }
L_7f361c:
    goto L_7f31d0;
L_7f3620:
    /* sys/hint */
L_7f3624:
    { uint64_t _a = (ctx->x[10] + 0x1ULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_7f3628:
    ctx->x[9] = ((ctx->x[10] + 0x2ULL));
L_7f362c:
    ctx->x[8] = ((ctx->x[27] - ((uint64_t)(ctx->x[8]) << 3)));
L_7f3630:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7f3634:
    { uint64_t _a = (ctx->x[29] + (-8LL)); a64_st<uint64_t>(_a, ctx->x[9]); }
L_7f3638:
    goto L_7f31cc;
L_7f363c:
    /* sys/hint */
L_7f3640:
    { uint64_t _a = (ctx->x[27] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7f3644:
    ctx->x[8] = ((0ULL | (~(ctx->x[8]))));
L_7f3648:
    { uint64_t _a = (ctx->x[27] + 0x0ULL); a64_st<uint64_t>(_a, ctx->x[8]); }
L_7f364c:
    goto L_7f31d0;
L_7f3650:
    /* sys/hint */
L_7f3654:
    ctx->x[8] = (ctx->x[27]);
L_7f3658:
    { uint64_t _a = (ctx->x[27] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_7f365c:
    { uint64_t _a = (ctx->x[8] + (-8LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (ctx->x[8] + (-8LL)); ctx->x[10] = (_v); }
L_7f3660:
    ctx->x[9] = ((ctx->x[10] << (ctx->x[9] & 63U)));
L_7f3664:
    goto L_7f3790;
L_7f3668:
    /* sys/hint */
L_7f366c:
    ctx->x[8] = (ctx->x[27]);
L_7f3670:
    { uint64_t _a = (ctx->x[27] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_7f3674:
    { uint64_t _a = (ctx->x[8] + (-8LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (ctx->x[8] + (-8LL)); ctx->x[10] = (_v); }
L_7f3678:
    ctx->x[9] = ((ctx->x[10] >> (ctx->x[9] & 63U)));
L_7f367c:
    goto L_7f3790;
L_7f3680:
    /* sys/hint */
L_7f3684:
    ctx->x[8] = (ctx->x[27]);
L_7f3688:
    { uint64_t _a = (ctx->x[27] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_7f368c:
    { uint64_t _a = (ctx->x[8] + (-8LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (ctx->x[8] + (-8LL)); ctx->x[10] = (_v); }
L_7f3690:
    ctx->x[9] = ((ctx->x[10] + ctx->x[9]));
L_7f3694:
    goto L_7f3790;
L_7f3698:
    /* sys/hint */
L_7f369c:
    ctx->x[8] = ((ctx->x[10] + 0x2ULL));
L_7f36a0:
    { uint64_t _a = (ctx->x[29] + (-8LL)); a64_st<uint64_t>(_a, ctx->x[8]); }
L_7f36a4:
    { uint64_t _a = (ctx->x[27] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7f36a8:
    { uint64_t _a = (ctx->x[10] + 0x1ULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[9] = (uint64_t)(uint32_t)(_v); }
L_7f36ac:
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x3U));
L_7f36b0:
    if (fl.cond(12)) goto L_7f37f0;
L_7f36b4:
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x1U));
L_7f36b8:
    if (fl.cond(0)) goto L_7f38b8;
L_7f36bc:
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x2U));
L_7f36c0:
    if (fl.cond(1)) goto L_7f3a74;
L_7f36c4:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); uint32_t _v = a64_ld<uint16_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_7f36c8:
    { uint64_t _a = (ctx->x[27] + 0x0ULL); a64_st<uint64_t>(_a, ctx->x[8]); }
L_7f36cc:
    goto L_7f31d0;
L_7f36d0:
    /* sys/hint */
L_7f36d4:
    ctx->x[0] = ((ctx->x[29] - 0x8ULL));
L_7f36d8:
    ctx->x[1] = (ctx->x[20]);
L_7f36dc:
    recomp_g_7f2f84(ctx);
L_7f36e0:
    { uint64_t _a = (ctx->x[27] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7f36e4:
    ctx->x[8] = ((ctx->x[8] + ctx->x[0]));
L_7f36e8:
    { uint64_t _a = (ctx->x[27] + 0x0ULL); a64_st<uint64_t>(_a, ctx->x[8]); }
L_7f36ec:
    goto L_7f31d0;
L_7f36f0:
    /* sys/hint */
L_7f36f4:
    ctx->x[8] = (ctx->x[27]);
L_7f36f8:
    { uint64_t _a = (ctx->x[27] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_7f36fc:
    { uint64_t _a = (ctx->x[8] + (-8LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (ctx->x[8] + (-8LL)); ctx->x[10] = (_v); }
L_7f3700:
    ctx->x[9] = ((uint64_t)((int64_t)ctx->x[10] >> (ctx->x[9] & 63U)));
L_7f3704:
    goto L_7f3790;
L_7f3708:
    /* sys/hint */
L_7f370c:
    { uint64_t _a = (ctx->x[27] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7f3710:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7f3714:
    { uint64_t _a = (ctx->x[27] + (-8LL)); a64_st<uint64_t>(_a, ctx->x[8]); ctx->x[27] = (ctx->x[27] + (-8LL)); }
L_7f3718:
    goto L_7f31d0;
L_7f371c:
    /* sys/hint */
L_7f3720:
    ctx->x[8] = (ctx->x[27]);
L_7f3724:
    { uint64_t _a = (ctx->x[27] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_7f3728:
    { uint64_t _a = (ctx->x[8] + (-8LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (ctx->x[8] + (-8LL)); ctx->x[10] = (_v); }
L_7f372c:
    ctx->x[9] = ((0ULL + (ctx->x[10] * ctx->x[9])));
L_7f3730:
    goto L_7f3790;
L_7f3734:
    /* sys/hint */
L_7f3738:
    ctx->x[8] = (ctx->x[27]);
L_7f373c:
    { uint64_t _a = (ctx->x[27] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_7f3740:
    { uint64_t _a = (ctx->x[8] + (-8LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (ctx->x[8] + (-8LL)); ctx->x[10] = (_v); }
L_7f3744:
    ctx->x[9] = ((ctx->x[10] - ctx->x[9]));
L_7f3748:
    goto L_7f3790;
L_7f374c:
    /* sys/hint */
L_7f3750:
    ctx->x[8] = (ctx->x[27]);
L_7f3754:
    { uint64_t _a = (ctx->x[27] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_7f3758:
    { uint64_t _a = (ctx->x[8] + (-8LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (ctx->x[8] + (-8LL)); ctx->x[10] = (_v); }
L_7f375c:
    ctx->x[9] = ((ctx->x[10] | ctx->x[9]));
L_7f3760:
    goto L_7f3790;
L_7f3764:
    /* sys/hint */
L_7f3768:
    { uint64_t _a = (ctx->x[27] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7f376c:
    ctx->x[8] = ((0ULL - ctx->x[8]));
L_7f3770:
    { uint64_t _a = (ctx->x[27] + 0x0ULL); a64_st<uint64_t>(_a, ctx->x[8]); }
L_7f3774:
    goto L_7f31d0;
L_7f3778:
    /* sys/hint */
L_7f377c:
    ctx->x[8] = (ctx->x[27]);
L_7f3780:
    { uint64_t _a = (ctx->x[27] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_7f3784:
    { uint64_t _a = (ctx->x[8] + (-8LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (ctx->x[8] + (-8LL)); ctx->x[10] = (_v); }
L_7f3788:
    (void)(fl.subs64(ctx->x[10], ctx->x[9]));
L_7f378c:
    ctx->x[9] = (uint64_t)(uint32_t)(fl.cond(0) ? (0U) : ((0U + 1U)));
L_7f3790:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); a64_st<uint64_t>(_a, ctx->x[9]); }
L_7f3794:
    ctx->x[27] = (ctx->x[8]);
L_7f3798:
    goto L_7f31d0;
L_7f379c:
    /* sys/hint */
L_7f37a0:
    { uint64_t _a = (ctx->x[10] + (1LL)); int64_t _v = a64_ld<int16_t>(_a); ctx->x[8] = ((uint64_t)_v); }
L_7f37a4:
    ctx->x[8] = ((ctx->x[10] + ctx->x[8]));
L_7f37a8:
    ctx->x[8] = ((ctx->x[8] + 0x3ULL));
L_7f37ac:
    { uint64_t _a = (ctx->x[29] + (-8LL)); a64_st<uint64_t>(_a, ctx->x[8]); }
L_7f37b0:
    goto L_7f31d0;
L_7f37b4:
    /* sys/hint */
L_7f37b8:
    ctx->x[0] = ((ctx->x[29] - 0x8ULL));
L_7f37bc:
    ctx->x[1] = (ctx->x[20]);
L_7f37c0:
    recomp_g_7f2f84(ctx);
L_7f37c4:
    (void)(fl.subs32((uint32_t)ctx->x[0], 0x1dU));
L_7f37c8:
    if (fl.cond(13)) goto L_7f3804;
L_7f37cc:
    (void)(fl.subs32((uint32_t)ctx->x[0], 0x1fU));
L_7f37d0:
    if (fl.cond(12)) goto L_7f3854;
L_7f37d4:
    (void)(fl.subs32((uint32_t)ctx->x[0], 0x1eU));
L_7f37d8:
    ctx->x[8] = (ctx->x[21]);
L_7f37dc:
    if (fl.cond(0)) goto L_7f31c8;
L_7f37e0:
    (void)(fl.subs32((uint32_t)ctx->x[0], 0x1fU));
L_7f37e4:
    ctx->x[8] = (ctx->x[24]);
L_7f37e8:
    if (fl.cond(0)) goto L_7f31c8;
L_7f37ec:
    goto L_7f386c;
L_7f37f0:
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x4U));
L_7f37f4:
    if (fl.cond(0)) goto L_7f38c4;
L_7f37f8:
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x8U));
L_7f37fc:
    if (fl.cond(0)) goto L_7f35c4;
L_7f3800:
    goto L_7f3a74;
L_7f3804:
    (void)(fl.adds32((uint32_t)ctx->x[0], 0x2U));
L_7f3808:
    ctx->x[8] = (ctx->x[24]);
L_7f380c:
    if (fl.cond(0)) goto L_7f31c8;
L_7f3810:
    (void)(fl.adds32((uint32_t)ctx->x[0], 0x1U));
L_7f3814:
    ctx->x[8] = (ctx->x[25]);
L_7f3818:
    if (fl.cond(0)) goto L_7f31c8;
L_7f381c:
    (void)(fl.subs32((uint32_t)ctx->x[0], 0x1dU));
L_7f3820:
    ctx->x[8] = (ctx->x[22]);
L_7f3824:
    if (fl.cond(0)) goto L_7f31c8;
L_7f3828:
    goto L_7f386c;
L_7f382c:
    (void)(fl.adds32((uint32_t)ctx->x[0], 0x2U));
L_7f3830:
    ctx->x[10] = (ctx->x[24]);
L_7f3834:
    if (fl.cond(0)) goto L_7f38a8;
L_7f3838:
    (void)(fl.adds32((uint32_t)ctx->x[0], 0x1U));
L_7f383c:
    ctx->x[10] = (ctx->x[25]);
L_7f3840:
    if (fl.cond(0)) goto L_7f38a8;
L_7f3844:
    (void)(fl.subs32((uint32_t)ctx->x[0], 0x1dU));
L_7f3848:
    ctx->x[10] = (ctx->x[22]);
L_7f384c:
    if (fl.cond(0)) goto L_7f38a8;
L_7f3850:
    goto L_7f3898;
L_7f3854:
    (void)(fl.subs32((uint32_t)ctx->x[0], 0x20U));
L_7f3858:
    ctx->x[8] = (ctx->x[25]);
L_7f385c:
    if (fl.cond(0)) goto L_7f31c8;
L_7f3860:
    (void)(fl.subs32((uint32_t)ctx->x[0], 0x22U));
L_7f3864:
    ctx->x[8] = (ctx->x[23]);
L_7f3868:
    if (fl.cond(0)) goto L_7f31c8;
L_7f386c:
    (void)(fl.subs32((uint32_t)ctx->x[0], 0x1cU));
L_7f3870:
    if (fl.cond(8)) goto L_7f3adc;
L_7f3874:
    ctx->x[8] = ((ctx->x[0] & 0x1fULL));
L_7f3878:
    ctx->x[8] = ((ctx->x[19] + ((uint64_t)(ctx->x[8]) << 3)));
L_7f387c:
    goto L_7f31c8;
L_7f3880:
    (void)(fl.subs32((uint32_t)ctx->x[0], 0x20U));
L_7f3884:
    ctx->x[10] = (ctx->x[25]);
L_7f3888:
    if (fl.cond(0)) goto L_7f38a8;
L_7f388c:
    (void)(fl.subs32((uint32_t)ctx->x[0], 0x22U));
L_7f3890:
    ctx->x[10] = (ctx->x[23]);
L_7f3894:
    if (fl.cond(0)) goto L_7f38a8;
L_7f3898:
    (void)(fl.subs32((uint32_t)ctx->x[0], 0x1cU));
L_7f389c:
    if (fl.cond(8)) goto L_7f3aa8;
L_7f38a0:
    ctx->x[10] = ((ctx->x[0] & 0x1fULL));
L_7f38a4:
    ctx->x[10] = ((ctx->x[19] + ((uint64_t)(ctx->x[10]) << 3)));
L_7f38a8:
    { uint64_t _a = (ctx->x[10] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[10] = (_v); }
L_7f38ac:
    ctx->x[8] = ((ctx->x[8] | ctx->x[9]));
L_7f38b0:
    ctx->x[8] = ((ctx->x[10] + ctx->x[8]));
L_7f38b4:
    goto L_7f31cc;
L_7f38b8:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_7f38bc:
    { uint64_t _a = (ctx->x[27] + 0x0ULL); a64_st<uint64_t>(_a, ctx->x[8]); }
L_7f38c0:
    goto L_7f31d0;
L_7f38c4:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_7f38c8:
    { uint64_t _a = (ctx->x[27] + 0x0ULL); a64_st<uint64_t>(_a, ctx->x[8]); }
L_7f38cc:
    goto L_7f31d0;
L_7f38d0:
    { uint64_t _a = (ctx->x[27] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[21] = (_v); }
L_7f38d4:
    ctx->x[0] = (ctx->x[21]);
L_7f38d8:
    ctx->sp = ((ctx->sp + 0x330ULL));
L_7f38dc:
    { uint64_t _a = (ctx->sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); ctx->x[20] = (_v1); ctx->x[19] = (_v2); }
L_7f38e0:
    { uint64_t _a = (ctx->sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); ctx->x[22] = (_v1); ctx->x[21] = (_v2); }
L_7f38e4:
    { uint64_t _a = (ctx->sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); ctx->x[24] = (_v1); ctx->x[23] = (_v2); }
L_7f38e8:
    { uint64_t _a = (ctx->sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); ctx->x[26] = (_v1); ctx->x[25] = (_v2); }
L_7f38ec:
    { uint64_t _a = (ctx->sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); ctx->x[28] = (_v1); ctx->x[27] = (_v2); }
L_7f38f0:
    { uint64_t _a = ctx->sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); ctx->sp = (ctx->sp + (96LL)); ctx->x[29] = (_v1); ctx->x[30] = (_v2); }
L_7f38f4:
    /* sys/hint */
L_7f38f8:
    return;
L_7f38fc:
    ctx->x[19] = (g_recomp_game_base + 0x83e000ULL);
L_7f3900:
    ctx->x[1] = (g_recomp_game_base + 0x240000ULL);
L_7f3904:
    ctx->x[1] = ((ctx->x[1] + 0x962ULL));
L_7f3908:
    { uint64_t _a = (ctx->x[19] + 0xd68ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[19] = (_v); }
L_7f390c:
    ctx->x[2] = (g_recomp_game_base + 0x251000ULL);
L_7f3910:
    ctx->x[2] = ((ctx->x[2] + 0x2a0ULL));
L_7f3914:
    ctx->x[3] = (g_recomp_game_base + 0x248000ULL);
L_7f3918:
    ctx->x[3] = ((ctx->x[3] + 0xcf6ULL));
L_7f391c:
    ctx->x[0] = ((ctx->x[19] + 0x130ULL));
L_7f3920:
    recomp_call_got(ctx, g_recomp_game_base, 0x8483f0ULL);
L_7f3924:
    ctx->x[0] = ((ctx->x[19] + 0x130ULL));
L_7f3928:
    recomp_call_got(ctx, g_recomp_game_base, 0x84f120ULL);
L_7f392c:
    recomp_call_got(ctx, g_recomp_game_base, 0x84d3c8ULL);
L_7f3930:
    ctx->x[19] = (g_recomp_game_base + 0x83e000ULL);
L_7f3934:
    ctx->x[1] = (g_recomp_game_base + 0x240000ULL);
L_7f3938:
    ctx->x[1] = ((ctx->x[1] + 0x962ULL));
L_7f393c:
    { uint64_t _a = (ctx->x[19] + 0xd68ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[19] = (_v); }
L_7f3940:
    ctx->x[2] = (g_recomp_game_base + 0x251000ULL);
L_7f3944:
    ctx->x[2] = ((ctx->x[2] + 0x2a0ULL));
L_7f3948:
    ctx->x[3] = (g_recomp_game_base + 0x248000ULL);
L_7f394c:
    ctx->x[3] = ((ctx->x[3] + 0xcf6ULL));
L_7f3950:
    ctx->x[0] = ((ctx->x[19] + 0x130ULL));
L_7f3954:
    recomp_call_got(ctx, g_recomp_game_base, 0x8483f0ULL);
L_7f3958:
    ctx->x[0] = ((ctx->x[19] + 0x130ULL));
L_7f395c:
    recomp_call_got(ctx, g_recomp_game_base, 0x84f120ULL);
L_7f3960:
    recomp_call_got(ctx, g_recomp_game_base, 0x84d3c8ULL);
L_7f3964:
    ctx->x[19] = (g_recomp_game_base + 0x83e000ULL);
L_7f3968:
    ctx->x[1] = (g_recomp_game_base + 0x240000ULL);
L_7f396c:
    ctx->x[1] = ((ctx->x[1] + 0x962ULL));
L_7f3970:
    { uint64_t _a = (ctx->x[19] + 0xd68ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[19] = (_v); }
L_7f3974:
    ctx->x[2] = (g_recomp_game_base + 0x251000ULL);
L_7f3978:
    ctx->x[2] = ((ctx->x[2] + 0x2a0ULL));
L_7f397c:
    ctx->x[3] = (g_recomp_game_base + 0x248000ULL);
L_7f3980:
    ctx->x[3] = ((ctx->x[3] + 0xcf6ULL));
L_7f3984:
    ctx->x[0] = ((ctx->x[19] + 0x130ULL));
L_7f3988:
    recomp_call_got(ctx, g_recomp_game_base, 0x8483f0ULL);
L_7f398c:
    ctx->x[0] = ((ctx->x[19] + 0x130ULL));
L_7f3990:
    recomp_call_got(ctx, g_recomp_game_base, 0x84f120ULL);
L_7f3994:
    recomp_call_got(ctx, g_recomp_game_base, 0x84d3c8ULL);
L_7f3998:
    ctx->x[19] = (g_recomp_game_base + 0x83e000ULL);
L_7f399c:
    ctx->x[1] = (g_recomp_game_base + 0x240000ULL);
L_7f39a0:
    ctx->x[1] = ((ctx->x[1] + 0x962ULL));
L_7f39a4:
    { uint64_t _a = (ctx->x[19] + 0xd68ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[19] = (_v); }
L_7f39a8:
    ctx->x[2] = (g_recomp_game_base + 0x24c000ULL);
L_7f39ac:
    ctx->x[2] = ((ctx->x[2] + 0xd02ULL));
L_7f39b0:
    ctx->x[3] = (g_recomp_game_base + 0x248000ULL);
L_7f39b4:
    ctx->x[3] = ((ctx->x[3] + 0x45ULL));
L_7f39b8:
    ctx->x[0] = ((ctx->x[19] + 0x130ULL));
L_7f39bc:
    recomp_call_got(ctx, g_recomp_game_base, 0x8483f0ULL);
L_7f39c0:
    ctx->x[0] = ((ctx->x[19] + 0x130ULL));
L_7f39c4:
    recomp_call_got(ctx, g_recomp_game_base, 0x84f120ULL);
L_7f39c8:
    recomp_call_got(ctx, g_recomp_game_base, 0x84d3c8ULL);
L_7f39cc:
    /* sys/hint */
L_7f39d0:
    ctx->x[19] = (g_recomp_game_base + 0x83e000ULL);
L_7f39d4:
    ctx->x[1] = (g_recomp_game_base + 0x240000ULL);
L_7f39d8:
    ctx->x[1] = ((ctx->x[1] + 0x962ULL));
L_7f39dc:
    { uint64_t _a = (ctx->x[19] + 0xd68ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[19] = (_v); }
L_7f39e0:
    ctx->x[2] = (g_recomp_game_base + 0x249000ULL);
L_7f39e4:
    ctx->x[2] = ((ctx->x[2] + 0x96eULL));
L_7f39e8:
    ctx->x[3] = (g_recomp_game_base + 0x253000ULL);
L_7f39ec:
    ctx->x[3] = ((ctx->x[3] + 0xf19ULL));
L_7f39f0:
    ctx->x[0] = ((ctx->x[19] + 0x130ULL));
L_7f39f4:
    recomp_call_got(ctx, g_recomp_game_base, 0x8483f0ULL);
L_7f39f8:
    ctx->x[0] = ((ctx->x[19] + 0x130ULL));
L_7f39fc:
    recomp_call_got(ctx, g_recomp_game_base, 0x84f120ULL);
L_7f3a00:
    recomp_call_got(ctx, g_recomp_game_base, 0x84d3c8ULL);
L_7f3a04:
    /* sys/hint */
L_7f3a08:
    ctx->x[19] = (g_recomp_game_base + 0x83e000ULL);
L_7f3a0c:
    ctx->x[1] = (g_recomp_game_base + 0x240000ULL);
L_7f3a10:
    ctx->x[1] = ((ctx->x[1] + 0x962ULL));
L_7f3a14:
    { uint64_t _a = (ctx->x[19] + 0xd68ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[19] = (_v); }
L_7f3a18:
    ctx->x[2] = (g_recomp_game_base + 0x249000ULL);
L_7f3a1c:
    ctx->x[2] = ((ctx->x[2] + 0x96eULL));
L_7f3a20:
    ctx->x[3] = (g_recomp_game_base + 0x248000ULL);
L_7f3a24:
    ctx->x[3] = ((ctx->x[3] + 0xd13ULL));
L_7f3a28:
    ctx->x[0] = ((ctx->x[19] + 0x130ULL));
L_7f3a2c:
    recomp_call_got(ctx, g_recomp_game_base, 0x8483f0ULL);
L_7f3a30:
    ctx->x[0] = ((ctx->x[19] + 0x130ULL));
L_7f3a34:
    recomp_call_got(ctx, g_recomp_game_base, 0x84f120ULL);
L_7f3a38:
    recomp_call_got(ctx, g_recomp_game_base, 0x84d3c8ULL);
L_7f3a3c:
    /* sys/hint */
L_7f3a40:
    ctx->x[19] = (g_recomp_game_base + 0x83e000ULL);
L_7f3a44:
    ctx->x[1] = (g_recomp_game_base + 0x240000ULL);
L_7f3a48:
    ctx->x[1] = ((ctx->x[1] + 0x962ULL));
L_7f3a4c:
    { uint64_t _a = (ctx->x[19] + 0xd68ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[19] = (_v); }
L_7f3a50:
    ctx->x[2] = (g_recomp_game_base + 0x249000ULL);
L_7f3a54:
    ctx->x[2] = ((ctx->x[2] + 0x96eULL));
L_7f3a58:
    ctx->x[3] = (g_recomp_game_base + 0x25b000ULL);
L_7f3a5c:
    ctx->x[3] = ((ctx->x[3] + 0xab1ULL));
L_7f3a60:
    ctx->x[0] = ((ctx->x[19] + 0x130ULL));
L_7f3a64:
    recomp_call_got(ctx, g_recomp_game_base, 0x8483f0ULL);
L_7f3a68:
    ctx->x[0] = ((ctx->x[19] + 0x130ULL));
L_7f3a6c:
    recomp_call_got(ctx, g_recomp_game_base, 0x84f120ULL);
L_7f3a70:
    recomp_call_got(ctx, g_recomp_game_base, 0x84d3c8ULL);
L_7f3a74:
    ctx->x[19] = (g_recomp_game_base + 0x83e000ULL);
L_7f3a78:
    ctx->x[1] = (g_recomp_game_base + 0x240000ULL);
L_7f3a7c:
    ctx->x[1] = ((ctx->x[1] + 0x962ULL));
L_7f3a80:
    { uint64_t _a = (ctx->x[19] + 0xd68ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[19] = (_v); }
L_7f3a84:
    ctx->x[2] = (g_recomp_game_base + 0x249000ULL);
L_7f3a88:
    ctx->x[2] = ((ctx->x[2] + 0x96eULL));
L_7f3a8c:
    ctx->x[3] = (g_recomp_game_base + 0x251000ULL);
L_7f3a90:
    ctx->x[3] = ((ctx->x[3] + 0x2abULL));
L_7f3a94:
    ctx->x[0] = ((ctx->x[19] + 0x130ULL));
L_7f3a98:
    recomp_call_got(ctx, g_recomp_game_base, 0x8483f0ULL);
L_7f3a9c:
    ctx->x[0] = ((ctx->x[19] + 0x130ULL));
L_7f3aa0:
    recomp_call_got(ctx, g_recomp_game_base, 0x84f120ULL);
L_7f3aa4:
    recomp_call_got(ctx, g_recomp_game_base, 0x84d3c8ULL);
L_7f3aa8:
    ctx->x[19] = (g_recomp_game_base + 0x83e000ULL);
L_7f3aac:
    ctx->x[1] = (g_recomp_game_base + 0x240000ULL);
L_7f3ab0:
    ctx->x[1] = ((ctx->x[1] + 0x962ULL));
L_7f3ab4:
    { uint64_t _a = (ctx->x[19] + 0xd68ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[19] = (_v); }
L_7f3ab8:
    ctx->x[2] = (g_recomp_game_base + 0x24c000ULL);
L_7f3abc:
    ctx->x[2] = ((ctx->x[2] + 0xd02ULL));
L_7f3ac0:
    ctx->x[3] = (g_recomp_game_base + 0x248000ULL);
L_7f3ac4:
    ctx->x[3] = ((ctx->x[3] + 0x45ULL));
L_7f3ac8:
    ctx->x[0] = ((ctx->x[19] + 0x130ULL));
L_7f3acc:
    recomp_call_got(ctx, g_recomp_game_base, 0x8483f0ULL);
L_7f3ad0:
    ctx->x[0] = ((ctx->x[19] + 0x130ULL));
L_7f3ad4:
    recomp_call_got(ctx, g_recomp_game_base, 0x84f120ULL);
L_7f3ad8:
    recomp_call_got(ctx, g_recomp_game_base, 0x84d3c8ULL);
L_7f3adc:
    ctx->x[19] = (g_recomp_game_base + 0x83e000ULL);
L_7f3ae0:
    ctx->x[1] = (g_recomp_game_base + 0x240000ULL);
L_7f3ae4:
    ctx->x[1] = ((ctx->x[1] + 0x962ULL));
L_7f3ae8:
    { uint64_t _a = (ctx->x[19] + 0xd68ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[19] = (_v); }
L_7f3aec:
    ctx->x[2] = (g_recomp_game_base + 0x24c000ULL);
L_7f3af0:
    ctx->x[2] = ((ctx->x[2] + 0xd02ULL));
L_7f3af4:
    ctx->x[3] = (g_recomp_game_base + 0x248000ULL);
L_7f3af8:
    ctx->x[3] = ((ctx->x[3] + 0x45ULL));
L_7f3afc:
    ctx->x[0] = ((ctx->x[19] + 0x130ULL));
L_7f3b00:
    recomp_call_got(ctx, g_recomp_game_base, 0x8483f0ULL);
L_7f3b04:
    ctx->x[0] = ((ctx->x[19] + 0x130ULL));
L_7f3b08:
    recomp_call_got(ctx, g_recomp_game_base, 0x84f120ULL);
L_7f3b0c:
    recomp_call_got(ctx, g_recomp_game_base, 0x84d3c8ULL);
}

// sub_7f3b10 @ 0x7f3b10 (724 bytes)
A64_RECOMP_FN void recomp_g_7f3b10(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r5 = ctx->x[5], r6 = ctx->x[6], r8 = ctx->x[8], r9 = ctx->x[9], r10 = ctx->x[10], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r26 = ctx->x[26], r27 = ctx->x[27], r28 = ctx->x[28], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0];
    /* sys/hint */
    { uint64_t _a = (r_sp + (-96LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-96LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r28); a64_st_raw<uint64_t>(_a + 8, r27); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r26); a64_st_raw<uint64_t>(_a + 8, r25); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (80LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r_sp = ((r_sp - 0x6a0ULL));
    r21 = (uint64_t)(uint32_t)((uint32_t)r3);
    r19 = (r2);
    r22 = (r1);
    r20 = (r0);
    if ((uint32_t)r3 == 0) goto L_7f3b68;
    { uint64_t _a = (r19 + (16LL)); uint64_t _v1 = a64_ld<uint64_t>(_a); uint64_t _v2 = a64_ld<uint64_t>(_a + 8); r2 = (_v1); r3 = (_v2); }
    r5 = ((r_sp + 0x48ULL));
    { uint64_t _a = (r20 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    r6 = ((r_sp + 0x10ULL));
    r1 = (r22);
    r4 = ((r2 + (uint64_t)(uint32_t)r21));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7f4040(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0];
    if (((r0 >> 0) & 1ULL)) goto L_7f3c80;
L_7f3b68:
    { uint64_t _a = (r19 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r2 = (_v); }
    if (r2 == 0) goto L_7f3b8c;
    { uint64_t _a = (r20 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r19 + 0x28ULL); uint32_t _v = a64_ld<uint32_t>(_a); r3 = (uint64_t)(uint32_t)(_v); }
    r4 = ((r_sp + 0x48ULL));
    r5 = ((r_sp + 0x10ULL));
    r1 = (r22);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7f4208(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0];
    if (((r0 >> 0) & 1ULL)) goto L_7f3c80;
L_7f3b8c:
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r23 = (_v); }
    r0 = (g_recomp_game_base + 0xd1a000ULL);
    r0 = ((r0 + 0xa44ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84fc70ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0];
    r8 = (g_recomp_game_base + 0x88e000ULL);
    r9 = (g_recomp_game_base + 0x88e000ULL);
    { uint64_t _a = (r8 + 0xbb0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0xbb8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) >= (uint64_t)(r9))) goto L_7f3c54;
    if ((((uint64_t)(r23) + (uint64_t)(0x1ULL)) != 0)) goto L_7f3bcc;
    goto L_7f3c00;
L_7f3bc0:
    r8 = ((r8 + 0x20ULL));
    if (((uint64_t)(r8) >= (uint64_t)(r9))) goto L_7f3c54;
L_7f3bcc:
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
    if (((uint64_t)(r23) != (uint64_t)(r10))) goto L_7f3bc0;
    { uint64_t _a = (r8 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
    if (((uint64_t)(r10) > (uint64_t)(r22))) goto L_7f3bc0;
    { uint64_t _a = (r8 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
    if (((uint64_t)(r22) >= (uint64_t)(r10))) goto L_7f3bc0;
    goto L_7f3c18;
L_7f3bf4:
    r8 = ((r8 + 0x20ULL));
    if (((uint64_t)(r8) >= (uint64_t)(r9))) goto L_7f3c54;
L_7f3c00:
    { uint64_t _a = (r8 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
    if (((uint64_t)(r10) > (uint64_t)(r22))) goto L_7f3bf4;
    { uint64_t _a = (r8 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
    if (((uint64_t)(r22) >= (uint64_t)(r10))) goto L_7f3bf4;
L_7f3c18:
    { uint64_t _a = (r8 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r23 = (_v); }
    r0 = (g_recomp_game_base + 0xd1a000ULL);
    r0 = ((r0 + 0xa44ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84fc60ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0];
    if (r23 == 0) goto L_7f3c60;
    { uint64_t _a = (r19 + (16LL)); uint64_t _v1 = a64_ld<uint64_t>(_a); uint64_t _v2 = a64_ld<uint64_t>(_a + 8); r2 = (_v1); r3 = (_v2); }
    r5 = ((r_sp + 0x48ULL));
    { uint64_t _a = (r20 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    r6 = ((r_sp + 0x10ULL));
    r1 = (r22);
    r4 = (r23);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7f4040(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0];
    if (!(((r0 >> 0) & 1ULL))) goto L_7f3c60;
    r24 = (uint64_t)(uint32_t)(0U);
    goto L_7f3c84;
L_7f3c54:
    r0 = (g_recomp_game_base + 0xd1a000ULL);
    r0 = ((r0 + 0xa44ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84fc60ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0];
L_7f3c60:
    { uint64_t _a = (r19 + (16LL)); uint64_t _v1 = a64_ld<uint64_t>(_a); uint64_t _v2 = a64_ld<uint64_t>(_a + 8); r2 = (_v1); r3 = (_v2); }
    r5 = ((r_sp + 0x48ULL));
    { uint64_t _a = (r20 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    r6 = ((r_sp + 0x10ULL));
    r1 = (r22);
    r4 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7f4040(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0];
    if (!(((r0 >> 0) & 1ULL))) goto L_7f3dbc;
L_7f3c80:
    r24 = (uint64_t)(uint32_t)(0x1U);
L_7f3c84:
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r25 = (_v); }
    r0 = ((r_sp + 0x78ULL));
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0x620U);
    a64_raw_memset(r0, r1, r2);
    { uint64_t _a = (r20 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    r1 = ((r_sp + 0x48ULL));
    r2 = ((r_sp + 0x10ULL));
    r5 = ((r_sp + 0x78ULL));
    r3 = (r22);
    r4 = (uint64_t)(uint32_t)(0x4U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7f1ddc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0];
    if (!(((r0 >> 0) & 1ULL))) goto L_7f3dbc;
    { uint64_t _a = (r_sp + (104LL)); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r8 = ((r20 + 0x228ULL));
    { uint64_t _a = (r_sp + 0x30ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r_sp + 0x60ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r22 = (_v); }
    (void)(fl.subs32((uint32_t)r21, 0x0U));
    r0 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r8 + 0x0ULL); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r_sp + 0x88ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r20 + 0x238ULL); a64_st<uint64_t>(_a, r9); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r24 ^ 0x1U));
    { uint64_t _a = (r20 + 0x240ULL); a64_st<uint64_t>(_a, r8); }
    r8 = (uint64_t)(uint32_t)(0x3000000U);
    { uint64_t _a = (r20 + 0x250ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    { uint64_t _a = (r_sp + (72LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r23 = (_v1); r8 = (_v2); }
    { uint64_t _a = (r20 + 0x220ULL); a64_st<uint64_t>(_a, r22); }
    { uint64_t _a = (r20 + 0x248ULL); a64_st<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r20 + 0x254ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    r8 = (uint64_t)(uint32_t)(fl.cond(0) ? ((uint32_t)r9) : ((0U + 1U)));
    { uint64_t _a = (r20 + 0x258ULL); a64_st<uint64_t>(_a, r23); }
    { uint64_t _a = (r20 + 0x260ULL); a64_st<uint64_t>(_a, r25); }
    if (((r8 >> 0) & 1ULL)) goto L_7f3dc0;
    { uint64_t _a = (r19 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    if (r8 != 0) goto L_7f3dc0;
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r24 = (_v); }
    r0 = (g_recomp_game_base + 0xd1a000ULL);
    r0 = ((r0 + 0xa44ULL));
    { uint64_t _a = (r_sp + 0x0ULL); a64_st_raw<__uint128_t>(_a, v0.u128); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84fc58ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0];
    r25 = (g_recomp_game_base + 0x88e000ULL);
    r26 = (g_recomp_game_base + 0x88e000ULL);
    { uint64_t _a = (r25 + 0xbb8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r26 + 0xbc0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) < (uint64_t)(r9))) goto L_7f3d90;
    r27 = (g_recomp_game_base + 0x88e000ULL);
    { uint64_t _a = (r27 + 0xbb0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    r19 = ((r9 - r21));
    r0 = ((r19 << 2));
    r28 = ((uint64_t)((int64_t)r19 >> 3));
    r0 = a64_raw_malloc(r0);
    r1 = (r21);
    r2 = (r19);
    r20 = (r0);
    a64_raw_memcpy(r0, r1, r2);
    r8 = (g_recomp_game_base + 0xd1a000ULL);
    r8 = ((r8 + 0xa80ULL));
    if (((uint64_t)(r21) == (uint64_t)(r8))) goto L_7f3d80;
    r0 = (r21);
    a64_raw_free(r0);
L_7f3d80:
    r9 = ((r20 + ((uint64_t)(r28) << 5)));
    r8 = ((r20 + r19));
    { uint64_t _a = (r27 + 0xbb0ULL); a64_st_raw<uint64_t>(_a, r20); }
    { uint64_t _a = (r26 + 0xbc0ULL); a64_st_raw<uint64_t>(_a, r9); }
L_7f3d90:
    { uint64_t _a = (r_sp + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    { uint64_t _a = (r8 + (0LL)); a64_st<uint64_t>(_a, r24); a64_st<uint64_t>(_a + 8, r22); }
    r0 = (g_recomp_game_base + 0xd1a000ULL);
    r0 = ((r0 + 0xa44ULL));
    { uint64_t _a = (r8 + 0x18ULL); a64_st<uint64_t>(_a, r23); }
    { uint64_t _a = (r8 + 0x10ULL); a64_st<uint64_t>(_a, v0.u64[0]); }
    r8 = ((r8 + 0x20ULL));
    { uint64_t _a = (r25 + 0xbb8ULL); a64_st_raw<uint64_t>(_a, r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x84fc60ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; v0 = ctx->v[0];
    r0 = (uint64_t)(uint32_t)(0x1U);
    goto L_7f3dc0;
L_7f3dbc:
    r0 = (uint64_t)(uint32_t)(0U);
L_7f3dc0:
    r_sp = ((r_sp + 0x6a0ULL));
    { uint64_t _a = (r_sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r26 = (_v1); r25 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r28 = (_v1); r27 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (96LL)); r29 = (_v1); r30 = (_v2); }
    /* sys/hint */
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[27] = r27; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; return;
}

// sub_7f3de4 @ 0x7f3de4 (316 bytes)
A64_RECOMP_FN void recomp_g_7f3de4(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r8, r9 = ctx->x[9], r10 = ctx->x[10], r11 = ctx->x[11], r12 = ctx->x[12], r13 = ctx->x[13], r14 = ctx->x[14], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r29 = ctx->x[29], r30 = ctx->x[30];
    /* sys/hint */
    { uint64_t _a = (r0 + 0x18ULL); uint32_t _v = a64_ld<uint16_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (r8 == 0) goto L_7f3e4c;
    /* sys/hint */
    r_sp = ((r_sp - 0x70ULL));
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x30ULL); a64_st_raw<uint64_t>(_a, r25); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (80LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (96LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x20ULL));
    { uint64_t _a = (r2 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r21 = (_v); }
    r20 = (r0);
    r19 = (r2);
    if (((uint64_t)(r9) >= (uint64_t)(r21))) goto L_7f3e54;
L_7f3e28:
    r0 = (uint64_t)(uint32_t)(0U);
L_7f3e2c:
    { uint64_t _a = (r_sp + (96LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x30ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r25 = (_v); }
    { uint64_t _a = (r_sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x70ULL));
    /* sys/hint */
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7f3e4c:
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7f3e54:
    { uint64_t _a = (r20 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
    r11 = (r8);
    goto L_7f3e6c;
L_7f3e60:
    { uint64_t _fa = (r11); uint64_t _fb = (0x1ULL); r11 = ((_fa - _fb)); bool _fc = ((uint64_t)(_fa) == (uint64_t)(_fb)); r10 = ((r10 + 0x38ULL)); if (_fc) goto L_7f3e28; }
L_7f3e6c:
    { uint64_t _a = (r10 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r12 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r12) != (uint32_t)(0x1U))) goto L_7f3e60;
    { uint64_t _a = (r10 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r12 = (_v); }
    r12 = ((r12 + r21));
    if (((uint64_t)(r9) < (uint64_t)(r12))) goto L_7f3e60;
    { uint64_t _a = (r10 + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); r13 = (_v); }
    r14 = ((r13 + r12));
    if (((uint64_t)(r9) >= (uint64_t)(r14))) goto L_7f3e60;
    { uint64_t _a = (r19 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    r10 = (uint64_t)(uint32_t)(0xffffffffU);
    r25 = (uint64_t)(uint32_t)(0xe550U);
    r22 = ((r8 + r10));
    r23 = ((r8 - 0x1ULL));
    r24 = (uint64_t)(uint32_t)(0x38U);
    r25 = (uint64_t)(uint32_t)(((uint32_t)r25 & 0xffffU) | 0x64740000U);
    { uint64_t _a = (r9 + (0LL)); a64_st<uint64_t>(_a, r12); a64_st<uint64_t>(_a + 8, r13); }
    goto L_7f3ecc;
L_7f3ebc:
    r8 = ((r23 & 0xffffULL));
    r22 = ((r22 - 0x1ULL));
    r23 = ((r23 - 0x1ULL));
    if (r8 == 0) goto L_7f3e28;
L_7f3ecc:
    { uint64_t _a = (r20 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    /* sys/hint */
    r8 = ((r8 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r24)));
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r9) != (uint32_t)((uint32_t)r25))) goto L_7f3ebc;
    { uint64_t _a = (r8 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r19 + (0LL)); uint64_t _v1 = a64_ld<uint64_t>(_a); uint64_t _v2 = a64_ld<uint64_t>(_a + 8); r0 = (_v1); r10 = (_v2); }
    { uint64_t _a = (r8 + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r3 = ((r_sp + 0x0ULL));
    r1 = ((r9 + r21));
    r2 = ((r8 + r1));
    { uint64_t _a = (r10 + (32LL)); a64_st<uint64_t>(_a, r1); a64_st<uint64_t>(_a + 8, r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7f3f20(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    if (!(((r0 >> 0) & 1ULL))) goto L_7f3ebc;
    { uint64_t _a = (r_sp + 0x0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r19 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    r10 = (0xffffffffffffffffULL);
    r0 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r9 + (16LL)); a64_st<uint64_t>(_a, r8); a64_st<uint64_t>(_a + 8, r10); }
    goto L_7f3e2c;
}

// sub_7f3f20 @ 0x7f3f20 (288 bytes)
A64_RECOMP_FN void recomp_g_7f3f20(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r8 = ctx->x[8], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r29 = ctx->x[29], r30 = ctx->x[30];
    /* sys/hint */
    { uint64_t _a = (r_sp + (-64LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-64LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r23); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r20 = (r3);
    r3 = ((r2 - r1));
    r19 = (r1);
    if (((uint64_t)(r3) > (uint64_t)(0x3ULL))) goto L_7f3f74;
    if (((uint64_t)(r2) == (uint64_t)(r19))) goto L_7f3ffc;
    r20 = (g_recomp_game_base + 0x83e000ULL);
    r1 = (g_recomp_game_base + 0x252000ULL);
    r1 = ((r1 + 0x555ULL));
    { uint64_t _a = (r20 + 0xd68ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r20 = (_v); }
    r2 = (r19);
    r0 = ((r20 + 0x130ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x8483f0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    goto L_7f3ff4;
L_7f3f74:
    { uint64_t _a = (r19 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U))) goto L_7f3fd4;
    r8 = ((r19 + 0x4ULL));
    { uint64_t _a = (r19 + 0x2ULL); uint32_t _v = a64_ld<uint8_t>(_a); r21 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r19 + 0x1ULL); uint32_t _v = a64_ld<uint8_t>(_a); r3 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r29 + 0x18ULL); a64_st_raw<uint64_t>(_a, r8); }
    r1 = ((r29 + 0x18ULL));
    r4 = (r19);
    { uint64_t _a = (r19 + 0x3ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r23 = (r0);
    r22 = (r2);
    { uint64_t _a = (r20 + 0x18ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_7f2bf8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    { bool _fc = ((uint32_t)((uint32_t)r21) == (uint32_t)(0xffU)); { uint64_t _a = (r20 + 0x0ULL); a64_st<uint64_t>(_a, r0); } if (_fc) goto L_7f4018; }
    r1 = ((r29 + 0x18ULL));
    r0 = (r23);
    r2 = (r22);
    r3 = (uint64_t)(uint32_t)((uint32_t)r21);
    r4 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_7f2bf8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    goto L_7f401c;
L_7f3fd4:
    r20 = (g_recomp_game_base + 0x83e000ULL);
    r1 = (g_recomp_game_base + 0x246000ULL);
    r1 = ((r1 + 0xf67ULL));
    { uint64_t _a = (r20 + 0xd68ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r20 = (_v); }
    r2 = (uint64_t)(uint32_t)((uint32_t)r8);
    r3 = (r19);
    r0 = ((r20 + 0x130ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x8483f0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
L_7f3ff4:
    r0 = ((r20 + 0x130ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f120ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
L_7f3ffc:
    r0 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r23 = (_v); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (64LL)); r29 = (_v1); r30 = (_v2); }
    /* sys/hint */
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7f4018:
    r0 = (0ULL);
L_7f401c:
    { uint64_t _a = (r29 + 0x18ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r20 + (8LL)); a64_st<uint64_t>(_a, r0); a64_st<uint64_t>(_a + 8, r8); }
    r0 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r23 = (_v); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (64LL)); r29 = (_v1); r30 = (_v2); }
    /* sys/hint */
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// sub_7f4040 @ 0x7f4040 (456 bytes)
A64_RECOMP_FN void recomp_g_7f4040(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r5 = ctx->x[5], r6 = ctx->x[6], r8, r9 = ctx->x[9], r10 = ctx->x[10], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r26 = ctx->x[26], r27 = ctx->x[27], r28 = ctx->x[28], r29 = ctx->x[29], r30 = ctx->x[30];
    /* sys/hint */
    r_sp = ((r_sp - 0x70ULL));
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r28); a64_st_raw<uint64_t>(_a + 8, r27); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r26); a64_st_raw<uint64_t>(_a + 8, r25); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (80LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (96LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x10ULL));
    { bool _fc = ((uint64_t)(r4) == (uint64_t)(0x0ULL)); r8 = ((r3 + r2)); r22 = (_fc ? (r2) : (r4)); }
    r27 = ((((uint64_t)(r3) + (uint64_t)(0x1ULL)) != 0) ? (r8) : ((~0ULL)));
    { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint64_t>(_a, r22); }
    if (((uint64_t)(r22) >= (uint64_t)(r27))) goto L_7f41c4;
    r21 = (r6);
    r19 = (r5);
    r23 = (r2);
    r24 = (r1);
    r20 = (r0);
    goto L_7f40a8;
L_7f409c:
    { bool _fc = ((uint64_t)(r22) >= (uint64_t)(r27)); { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint64_t>(_a, r22); } if (_fc) goto L_7f41c4; }
L_7f40a8:
    r8 = (r22);
    r26 = (r22);
    { uint64_t _a = r8; uint32_t _v = a64_ld<uint32_t>(_a); r8 = (r8 + (4LL)); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint64_t>(_a, r8); }
    if ((((uint32_t)((uint32_t)r9) + (uint32_t)(0x1U)) != 0)) goto L_7f40cc;
    { uint64_t _a = (r26 + (4LL)); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    r8 = ((r26 + 0xcULL));
    { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint64_t>(_a, r8); }
L_7f40cc:
    if (r9 == 0) goto L_7f41c4;
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    r22 = ((r8 + r9));
    if ((uint32_t)r10 == 0) goto L_7f409c;
    r1 = ((r8 - r10));
    if (((uint64_t)(r23) > (uint64_t)(r1))) goto L_7f409c;
    if (((uint64_t)(r1) >= (uint64_t)(r27))) goto L_7f409c;
    r0 = (r20);
    r2 = (r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_7f1020(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6];
    if (r0 != 0) goto L_7f409c;
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r21 + 0x18ULL); uint32_t _v = a64_ld<uint8_t>(_a); r3 = (uint64_t)(uint32_t)(_v); }
    r1 = ((r_sp + 0x8ULL));
    r0 = (r20);
    r2 = (r22);
    r4 = (0ULL);
    r8 = ((r8 + 0x4ULL));
    { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint64_t>(_a, r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_7f2bf8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6];
    { uint64_t _a = (r21 + 0x18ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r25 = (r0);
    r1 = ((r_sp + 0x8ULL));
    r0 = (r20);
    r2 = (r22);
    r4 = (0ULL);
    r3 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xfU));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_7f2bf8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6];
    if (((uint64_t)(r25) >= (uint64_t)(r24))) goto L_7f409c;
    r28 = ((r0 + r25));
    if (((uint64_t)(r24) > (uint64_t)(r28))) goto L_7f409c;
    { uint64_t _a = (r21 + 0x31ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r19 + 0x28ULL); a64_st<uint64_t>(_a, 0ULL); }
    if (!(((r8 >> 0) & 1ULL))) goto L_7f41ec;
    r0 = ((r_sp + 0x8ULL));
    r1 = (r22);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_7f2f84(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6];
    { uint64_t _a = (r21 + 0x19ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r24 = (_v); }
    { bool _fc = ((uint32_t)((uint32_t)r8) == (uint32_t)(0xffU)); r23 = ((r24 + r0)); if (_fc) goto L_7f41f0; }
    r1 = ((r_sp + 0x8ULL));
    r3 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xfU));
    r0 = (r20);
    r2 = (r22);
    r4 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_7f2bf8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6];
    if (r0 == 0) goto L_7f41f0;
    { uint64_t _a = (r21 + 0x19ULL); uint32_t _v = a64_ld<uint8_t>(_a); r3 = (uint64_t)(uint32_t)(_v); }
    r1 = ((r_sp + 0x8ULL));
    r0 = (r20);
    r2 = (r22);
    r4 = (0ULL);
    { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint64_t>(_a, r24); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_7f2bf8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6];
    { uint64_t _a = (r19 + 0x28ULL); a64_st<uint64_t>(_a, r0); }
    goto L_7f41f0;
L_7f41c4:
    r0 = (uint64_t)(uint32_t)(0U);
L_7f41c8:
    { uint64_t _a = (r_sp + (96LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r26 = (_v1); r25 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r28 = (_v1); r27 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x70ULL));
    /* sys/hint */
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[27] = r27; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7f41ec:
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r23 = (_v); }
L_7f41f0:
    r8 = ((r22 - r26));
    { uint64_t _a = (r19 + (16LL)); a64_st<uint64_t>(_a, r23); a64_st<uint64_t>(_a + 8, r25); }
    r0 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r19 + (0LL)); a64_st<uint64_t>(_a, r26); a64_st<uint64_t>(_a + 8, r8); }
    { uint64_t _a = (r19 + 0x20ULL); a64_st<uint64_t>(_a, r28); }
    goto L_7f41c8;
}

// sub_7f4208 @ 0x7f4208 (360 bytes)
A64_RECOMP_FN void recomp_g_7f4208(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r5 = ctx->x[5], r8 = ctx->x[8], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r26 = ctx->x[26], r27 = ctx->x[27], r28 = ctx->x[28], r29 = ctx->x[29], r30 = ctx->x[30];
    /* sys/hint */
    r_sp = ((r_sp - 0xa0ULL));
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (80LL)); a64_st_raw<uint64_t>(_a, r28); a64_st_raw<uint64_t>(_a + 8, r27); }
    { uint64_t _a = (r_sp + (96LL)); a64_st_raw<uint64_t>(_a, r26); a64_st_raw<uint64_t>(_a + 8, r25); }
    { uint64_t _a = (r_sp + (112LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (128LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (144LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x40ULL));
    r24 = ((r2 + (uint64_t)(uint32_t)r3));
    r23 = (r2);
    r20 = (r1);
    r3 = ((r_sp + 0x20ULL));
    r1 = (r2);
    r21 = (r5);
    r2 = (r24);
    r19 = (r4);
    r22 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_7f3f20(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5];
    if (!(((r0 >> 0) & 1ULL))) goto L_7f4348;
    { uint64_t _a = (r_sp + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    if (r8 == 0) goto L_7f4348;
    { uint64_t _a = (r_sp + 0x38ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r_sp + (8LL)); a64_st_raw<uint64_t>(_a, r21); a64_st_raw<uint64_t>(_a + 8, r19); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_7f4370(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5];
    { uint64_t _a = (r_sp + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r27 = (_v); }
    r25 = (r0);
    r26 = (0ULL);
L_7f4278:
    if (((uint64_t)(r27) <= (uint64_t)(0x1ULL))) goto L_7f42c8;
    r21 = ((r27 >> 1));
    { uint64_t _a = (r_sp + 0x30ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x38ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r3 = (uint64_t)(uint32_t)(_v); }
    r1 = ((r_sp + 0x18ULL));
    r0 = (r22);
    r2 = (r24);
    r19 = ((r21 + r26));
    r4 = (r23);
    r28 = ((0ULL + (r19 * r25)));
    r8 = ((r8 + r28));
    { uint64_t _a = (r_sp + 0x18ULL); a64_st_raw<uint64_t>(_a, r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_7f2bf8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5];
    r8 = ((r27 - r21));
    (void)(fl.subs64(r0, r20));
    r26 = (fl.cond(2) ? (r26) : (r19));
    r27 = (fl.cond(2) ? (r21) : (r8));
    if (fl.cond(1)) goto L_7f4278;
    goto L_7f42cc;
L_7f42c8:
    r28 = ((0ULL + (r26 * r25)));
L_7f42cc:
    { uint64_t _a = (r_sp + 0x30ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x38ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r25 = (uint64_t)(uint32_t)(_v); }
    r1 = ((r_sp + 0x18ULL));
    r0 = (r22);
    r2 = (r24);
    r4 = (r23);
    r8 = ((r8 + r28));
    r3 = (uint64_t)(uint32_t)((uint32_t)r25);
    { uint64_t _a = (r_sp + 0x18ULL); a64_st_raw<uint64_t>(_a, r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_7f2bf8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5];
    r1 = ((r_sp + 0x18ULL));
    r0 = (r22);
    r2 = (r24);
    r3 = (uint64_t)(uint32_t)((uint32_t)r25);
    r4 = (r23);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_7f2bf8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5];
    { uint64_t _a = (r_sp + (8LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r3 = (_v1); r19 = (_v2); }
    r1 = (r0);
    r0 = (r22);
    r4 = (uint64_t)(uint32_t)(0U);
    r2 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_7f0e88(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5];
    if (r0 != 0) goto L_7f4348;
    { uint64_t _a = (r19 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    if (((uint64_t)(r20) < (uint64_t)(r8))) goto L_7f4348;
    { uint64_t _a = (r19 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    if (((uint64_t)(r20) >= (uint64_t)(r8))) goto L_7f4348;
    r0 = (uint64_t)(uint32_t)(0x1U);
    goto L_7f434c;
L_7f4348:
    r0 = (uint64_t)(uint32_t)(0U);
L_7f434c:
    { uint64_t _a = (r_sp + (144LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (128LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (112LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (96LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r26 = (_v1); r25 = (_v2); }
    { uint64_t _a = (r_sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r28 = (_v1); r27 = (_v2); }
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0xa0ULL));
    /* sys/hint */
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[27] = r27; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// sub_7f4370 @ 0x7f4370 (252 bytes)
A64_RECOMP_FN void recomp_g_7f4370(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r8, r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    /* sys/hint */
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xfU));
    r0 = (uint64_t)(uint32_t)(0x4U);
    if (((int32_t)((uint32_t)r8) > (int32_t)(0x8U))) goto L_7f43ac;
    (void)(fl.subs32((uint32_t)r8, 0x2U));
    if (fl.cond(13)) goto L_7f43ec;
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x3U))) goto L_7f43c4;
    (void)(fl.subs32((uint32_t)r8, 0x4U));
    if (fl.cond(0)) goto L_7f43d8;
    goto L_7f43f8;
L_7f43ac:
    (void)(fl.subs32((uint32_t)r8, 0xaU));
    if (fl.cond(13)) goto L_7f442c;
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0xcU))) goto L_7f43d8;
    (void)(fl.subs32((uint32_t)r8, 0xbU));
    if (fl.cond(1)) goto L_7f43f8;
L_7f43c4:
    r0 = (uint64_t)(uint32_t)(0x8U);
L_7f43c8:
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    /* sys/hint */
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7f43d8:
    r0 = (uint64_t)(uint32_t)(0x10U);
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    /* sys/hint */
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7f43ec:
    if (fl.cond(0)) goto L_7f43c8;
    (void)(fl.subs32((uint32_t)r8, 0x1U));
    if (fl.cond(0)) goto L_7f4438;
L_7f43f8:
    r19 = (g_recomp_game_base + 0x83e000ULL);
    r1 = (g_recomp_game_base + 0x240000ULL);
    r1 = ((r1 + 0x962ULL));
    { uint64_t _a = (r19 + 0xd68ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    r2 = (g_recomp_game_base + 0x248000ULL);
    r2 = ((r2 + 0x8aULL));
    r3 = (g_recomp_game_base + 0x256000ULL);
    r3 = ((r3 + 0x637ULL));
    r0 = ((r19 + 0x130ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x8483f0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r0 = ((r19 + 0x130ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f120ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d3c8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7f442c:
    if (fl.cond(0)) goto L_7f43c8;
    (void)(fl.subs32((uint32_t)r8, 0x9U));
    if (fl.cond(1)) goto L_7f43f8;
L_7f4438:
    r19 = (g_recomp_game_base + 0x83e000ULL);
    r1 = (g_recomp_game_base + 0x240000ULL);
    r1 = ((r1 + 0x962ULL));
    { uint64_t _a = (r19 + 0xd68ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    r2 = (g_recomp_game_base + 0x248000ULL);
    r2 = ((r2 + 0x8aULL));
    r3 = (g_recomp_game_base + 0x244000ULL);
    r3 = ((r3 + 0x52eULL));
    r0 = ((r19 + 0x130ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x8483f0ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r0 = ((r19 + 0x130ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84f120ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84d3c8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30;
}

// sub_7f446c @ 0x7f446c (48 bytes)
A64_RECOMP_FN void recomp_g_7f446c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8, r9 = ctx->x[9];
    /* sys/hint */
    r8 = (uint64_t)(uint32_t)(((uint32_t)r0 + 0x2U));
    if (((uint32_t)((uint32_t)r8) > (uint32_t)(0x61U))) goto L_7f4490;
    r9 = (g_recomp_game_base + 0x275000ULL);
    r9 = ((r9 + 0x42cULL));
    { uint64_t _a = (r9 + ((uint64_t)(uint32_t)r8 << 2)); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    r0 = ((r9 + r8));
    ctx->x[0] = r0; return;
L_7f4490:
    r0 = (g_recomp_game_base + 0x255000ULL);
    r0 = ((r0 + 0x813ULL));
    ctx->x[0] = r0; return;
}

