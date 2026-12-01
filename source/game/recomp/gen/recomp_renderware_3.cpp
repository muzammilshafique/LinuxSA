// Auto-generated native x86_64 C++ recompilation unit: subsystem=renderware shard=3
#include "recomp_decls.h"

// _Z21_rwPalQuantMatchImagePhiiiP10rwPalQuantP7RwImage @ 0x771d6c (928 bytes)
A64_RECOMP_FN void recomp_g_771d6c(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r5 = ctx->x[5], r8, r9, r10, r11 = ctx->x[11], r12 = ctx->x[12], r13 = ctx->x[13], r14 = ctx->x[14], r15 = ctx->x[15], r16 = ctx->x[16], r17 = ctx->x[17];
    { uint64_t _a = (r5 + (12LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r10 = (uint64_t)(uint32_t)(_v1); r9 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r5 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    if (((uint32_t)((uint32_t)r2) != (uint32_t)(0x4U))) goto L_771e84;
    if ((uint32_t)r3 == 0) goto L_771e84;
    if (((uint32_t)((uint32_t)r10) == (uint32_t)(0x4U))) goto L_771d98;
    if (((uint32_t)((uint32_t)r10) == (uint32_t)(0x20U))) goto L_772020;
    if (((uint32_t)((uint32_t)r10) != (uint32_t)(0x8U))) goto L_772108;
L_771d98:
    { uint64_t _a = (r5 + 0x8ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r10 == 0) goto L_772108;
    { uint64_t _a = (r5 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r11 = (_v); }
    r12 = ((uint64_t)(int64_t)(int32_t)r1);
    r13 = (g_recomp_game_base + 0xd10000ULL);
    r13 = ((r13 + 0xfe0ULL));
    goto L_771dc4;
L_771db4:
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 - 0x1U));
    r8 = ((r8 + r9));
    r0 = ((r0 + r12));
    if ((uint32_t)r10 == 0) goto L_772108;
L_771dc4:
    { uint64_t _a = (r5 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r14 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r14 == 0) goto L_771db4;
    r15 = (0ULL);
    r16 = (r0);
L_771dd4:
    { uint64_t _a = (r8 + r15); uint32_t _v = a64_ld<uint8_t>(_a); r17 = (uint64_t)(uint32_t)(_v); }
    (void)(fl.logic32(((uint32_t)r15 & 0x1U)));
    r15 = ((r15 + 0x1ULL));
    r17 = ((r11 + ((uint64_t)(r17) << 2)));
    { uint64_t _a = (r17 + 0x1ULL); uint32_t _v = a64_ld<uint8_t>(_a); r1 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r17 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r2 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r17 + 0x2ULL); uint32_t _v = a64_ld<uint8_t>(_a); r3 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r17 + 0x3ULL); uint32_t _v = a64_ld<uint8_t>(_a); r17 = (uint64_t)(uint32_t)(_v); }
    r1 = ((r1 >> 3));
    r2 = ((r2 >> 3));
    r3 = ((r3 >> 3));
    r17 = ((r17 >> 3));
    { uint64_t _a = (r13 + (r1 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    { uint64_t _a = (r13 + (r2 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r2 = (_v); }
    { uint64_t _a = (r13 + (r17 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r17 = (_v); }
    r1 = ((r1 << 2));
    r1 = ((r1 | ((uint64_t)(r2) << 3)));
    { uint64_t _a = (r13 + (r3 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r2 = (_v); }
    r1 = ((r1 | ((uint64_t)(r2) << 1)));
    r17 = ((r1 | r17));
    { uint64_t _a = (r4 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    r2 = ((r17 & 0xfULL));
    { uint64_t _a = (r1 + (r2 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    r2 = ((a64_ror64(r17, 4) & 0xfULL));
    { uint64_t _a = (r1 + (r2 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    r2 = ((a64_ror64(r17, 8) & 0xfULL));
    { uint64_t _a = (r1 + (r2 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    r2 = ((a64_ror64(r17, 12) & 0xfULL));
    r17 = ((a64_ror64(r17, 16) & 0xfULL));
    { uint64_t _a = (r1 + (r2 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    { uint64_t _a = (r1 + (r17 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r17 = (_v); }
    { uint64_t _a = (r16 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r1 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r17 + 0x18ULL); uint32_t _v = a64_ld<uint8_t>(_a); r17 = (uint64_t)(uint32_t)(_v); }
    r2 = (uint64_t)(uint32_t)(((uint32_t)r1 & 0xf0U));
    r1 = (uint64_t)(uint32_t)(((uint32_t)r1 & 0xfU));
    { uint32_t _d = (uint32_t)r2; uint32_t _b = (_d & ~0xfU) | ((uint32_t)r17 & 0xfU); r2 = (uint64_t)(uint32_t)((_d & ~0xfU) | (_b & 0xfU)); }
    r17 = (uint64_t)(uint32_t)(((uint32_t)r1 | ((uint32_t)((uint32_t)r17) << 4)));
    r1 = (fl.cond(0) ? (r16) : ((r16 + 1ULL)));
    r17 = (uint64_t)(uint32_t)(fl.cond(0) ? ((uint32_t)r2) : ((uint32_t)r17));
    { bool _fc = ((uint32_t)((uint32_t)r14) != (uint32_t)((uint32_t)r15)); { uint64_t _a = (r16 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r17); } r16 = (r1); if (_fc) goto L_771dd4; }
    goto L_771db4;
L_771e84:
    if (((uint32_t)((uint32_t)r10) == (uint32_t)(0x4U))) goto L_771e9c;
    if (((uint32_t)((uint32_t)r10) == (uint32_t)(0x20U))) goto L_771f60;
    if (((uint32_t)((uint32_t)r10) != (uint32_t)(0x8U))) goto L_772108;
L_771e9c:
    { uint64_t _a = (r5 + 0x8ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r10 == 0) goto L_772108;
    { uint64_t _a = (r5 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r11 = (_v); }
    r12 = ((uint64_t)(int64_t)(int32_t)r1);
    r13 = (g_recomp_game_base + 0xd10000ULL);
    r13 = ((r13 + 0xfe0ULL));
    goto L_771ec8;
L_771eb8:
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 - 0x1U));
    r8 = ((r8 + r9));
    r0 = ((r0 + r12));
    if ((uint32_t)r10 == 0) goto L_772108;
L_771ec8:
    { uint64_t _a = (r5 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r14 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r14 == 0) goto L_771eb8;
    r15 = (0ULL);
L_771ed4:
    { uint64_t _a = (r8 + r15); uint32_t _v = a64_ld<uint8_t>(_a); r16 = (uint64_t)(uint32_t)(_v); }
    r16 = ((r11 + ((uint64_t)(r16) << 2)));
    { uint64_t _a = (r16 + 0x1ULL); uint32_t _v = a64_ld<uint8_t>(_a); r17 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r16 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r1 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r16 + 0x2ULL); uint32_t _v = a64_ld<uint8_t>(_a); r2 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r16 + 0x3ULL); uint32_t _v = a64_ld<uint8_t>(_a); r16 = (uint64_t)(uint32_t)(_v); }
    r17 = ((r17 >> 3));
    r1 = ((r1 >> 3));
    r2 = ((r2 >> 3));
    r16 = ((r16 >> 3));
    { uint64_t _a = (r13 + (r17 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r17 = (_v); }
    { uint64_t _a = (r13 + (r1 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    { uint64_t _a = (r13 + (r16 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r16 = (_v); }
    r17 = ((r17 << 2));
    r17 = ((r17 | ((uint64_t)(r1) << 3)));
    { uint64_t _a = (r13 + (r2 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    r17 = ((r17 | ((uint64_t)(r1) << 1)));
    r16 = ((r17 | r16));
    { uint64_t _a = (r4 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r17 = (_v); }
    r1 = ((r16 & 0xfULL));
    { uint64_t _a = (r17 + (r1 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r17 = (_v); }
    r1 = ((a64_ror64(r16, 4) & 0xfULL));
    { uint64_t _a = (r17 + (r1 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r17 = (_v); }
    r1 = ((a64_ror64(r16, 8) & 0xfULL));
    { uint64_t _a = (r17 + (r1 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r17 = (_v); }
    r1 = ((a64_ror64(r16, 12) & 0xfULL));
    r16 = ((a64_ror64(r16, 16) & 0xfULL));
    { uint64_t _a = (r17 + (r1 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r17 = (_v); }
    { uint64_t _a = (r17 + (r16 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r16 = (_v); }
    { uint64_t _a = (r16 + 0x18ULL); uint32_t _v = a64_ld<uint8_t>(_a); r16 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r0 + r15); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r16); }
    r15 = ((r15 + 0x1ULL));
    if (((uint32_t)((uint32_t)r14) != (uint32_t)((uint32_t)r15))) goto L_771ed4;
    goto L_771eb8;
L_771f60:
    { uint64_t _a = (r5 + 0x8ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r10 == 0) goto L_772108;
    r11 = ((uint64_t)(int64_t)(int32_t)r1);
    r12 = (g_recomp_game_base + 0xd10000ULL);
    r12 = ((r12 + 0xfe0ULL));
    goto L_771f88;
L_771f78:
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 - 0x1U));
    r8 = ((r8 + r9));
    r0 = ((r0 + r11));
    if ((uint32_t)r10 == 0) goto L_772108;
L_771f88:
    { uint64_t _a = (r5 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r13 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r13 == 0) goto L_771f78;
    r14 = (0ULL);
    r15 = (r8);
L_771f98:
    { uint64_t _a = (r15 + 0x1ULL); uint32_t _v = a64_ld<uint8_t>(_a); r16 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r15 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r17 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r15 + 0x2ULL); uint32_t _v = a64_ld<uint8_t>(_a); r1 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r15 + 0x3ULL); uint32_t _v = a64_ld<uint8_t>(_a); r2 = (uint64_t)(uint32_t)(_v); }
    r15 = ((r15 + 0x4ULL));
    r16 = ((r16 >> 3));
    r17 = ((r17 >> 3));
    r1 = ((r1 >> 3));
    { uint64_t _a = (r12 + (r16 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r16 = (_v); }
    { uint64_t _a = (r12 + (r17 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r17 = (_v); }
    r16 = ((r16 << 2));
    r16 = ((r16 | ((uint64_t)(r17) << 3)));
    { uint64_t _a = (r12 + (r1 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r17 = (_v); }
    r1 = ((r2 >> 3));
    r16 = ((r16 | ((uint64_t)(r17) << 1)));
    { uint64_t _a = (r12 + (r1 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r17 = (_v); }
    r16 = ((r16 | r17));
    { uint64_t _a = (r4 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r17 = (_v); }
    r1 = ((r16 & 0xfULL));
    { uint64_t _a = (r17 + (r1 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r17 = (_v); }
    r1 = ((a64_ror64(r16, 4) & 0xfULL));
    { uint64_t _a = (r17 + (r1 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r17 = (_v); }
    r1 = ((a64_ror64(r16, 8) & 0xfULL));
    { uint64_t _a = (r17 + (r1 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r17 = (_v); }
    r1 = ((a64_ror64(r16, 12) & 0xfULL));
    r16 = ((a64_ror64(r16, 16) & 0xfULL));
    { uint64_t _a = (r17 + (r1 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r17 = (_v); }
    { uint64_t _a = (r17 + (r16 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r16 = (_v); }
    { uint64_t _a = (r16 + 0x18ULL); uint32_t _v = a64_ld<uint8_t>(_a); r16 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r0 + r14); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r16); }
    r14 = ((r14 + 0x1ULL));
    if (((uint32_t)((uint32_t)r13) != (uint32_t)((uint32_t)r14))) goto L_771f98;
    goto L_771f78;
L_772020:
    { uint64_t _a = (r5 + 0x8ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r10 == 0) goto L_772108;
    r11 = ((uint64_t)(int64_t)(int32_t)r1);
    r12 = (g_recomp_game_base + 0xd10000ULL);
    r12 = ((r12 + 0xfe0ULL));
    goto L_772048;
L_772038:
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 - 0x1U));
    r8 = ((r8 + r9));
    r0 = ((r0 + r11));
    if ((uint32_t)r10 == 0) goto L_772108;
L_772048:
    { uint64_t _a = (r5 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r13 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r13 == 0) goto L_772038;
    r14 = (uint64_t)(uint32_t)(0U);
    r15 = (r8);
    r16 = (r0);
L_77205c:
    { uint64_t _a = (r15 + 0x1ULL); uint32_t _v = a64_ld<uint8_t>(_a); r17 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r15 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r1 = (uint64_t)(uint32_t)(_v); }
    (void)(fl.logic32(((uint32_t)r14 & 0x1U)));
    { uint64_t _a = (r15 + 0x2ULL); uint32_t _v = a64_ld<uint8_t>(_a); r2 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r15 + 0x3ULL); uint32_t _v = a64_ld<uint8_t>(_a); r3 = (uint64_t)(uint32_t)(_v); }
    r14 = (uint64_t)(uint32_t)(((uint32_t)r14 + 0x1U));
    r17 = ((r17 >> 3));
    r1 = ((r1 >> 3));
    r15 = ((r15 + 0x4ULL));
    r2 = ((r2 >> 3));
    { uint64_t _a = (r12 + (r17 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r17 = (_v); }
    { uint64_t _a = (r12 + (r1 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    r17 = ((r17 << 2));
    r17 = ((r17 | ((uint64_t)(r1) << 3)));
    { uint64_t _a = (r12 + (r2 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    r2 = ((r3 >> 3));
    r17 = ((r17 | ((uint64_t)(r1) << 1)));
    { uint64_t _a = (r12 + (r2 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    r17 = ((r17 | r1));
    { uint64_t _a = (r4 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    r2 = ((r17 & 0xfULL));
    { uint64_t _a = (r1 + (r2 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    r2 = ((a64_ror64(r17, 4) & 0xfULL));
    { uint64_t _a = (r1 + (r2 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    r2 = ((a64_ror64(r17, 8) & 0xfULL));
    { uint64_t _a = (r1 + (r2 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    r2 = ((a64_ror64(r17, 12) & 0xfULL));
    r17 = ((a64_ror64(r17, 16) & 0xfULL));
    { uint64_t _a = (r1 + (r2 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    { uint64_t _a = (r1 + (r17 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r17 = (_v); }
    { uint64_t _a = (r16 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r1 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r17 + 0x18ULL); uint32_t _v = a64_ld<uint8_t>(_a); r17 = (uint64_t)(uint32_t)(_v); }
    r2 = (uint64_t)(uint32_t)(((uint32_t)r1 & 0xf0U));
    r1 = (uint64_t)(uint32_t)(((uint32_t)r1 & 0xfU));
    { uint32_t _d = (uint32_t)r2; uint32_t _b = (_d & ~0xfU) | ((uint32_t)r17 & 0xfU); r2 = (uint64_t)(uint32_t)((_d & ~0xfU) | (_b & 0xfU)); }
    r17 = (uint64_t)(uint32_t)(((uint32_t)r1 | ((uint32_t)((uint32_t)r17) << 4)));
    r1 = (fl.cond(0) ? (r16) : ((r16 + 1ULL)));
    r17 = (uint64_t)(uint32_t)(fl.cond(0) ? ((uint32_t)r2) : ((uint32_t)r17));
    { bool _fc = ((uint32_t)((uint32_t)r13) != (uint32_t)((uint32_t)r14)); { uint64_t _a = (r16 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r17); } r16 = (r1); if (_fc) goto L_77205c; }
    goto L_772038;
L_772108:
    ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; return;
}

// _Z17_rwOpenGLIm2DOpenP8RwDevice @ 0x77455c (88 bytes)
A64_RECOMP_FN void recomp_g_77455c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8, r9;
    A64VReg v0;
    r8 = (g_recomp_game_base + 0xd11000ULL);
    r9 = (g_recomp_game_base + 0xd11000ULL);
    r9 = ((r9 + 0x7e8ULL));
    { uint64_t _a = (r8 + 0x7e0ULL); a64_st_raw<uint64_t>(_a, r0); }
    r8 = (g_recomp_game_base + 0x25c000ULL);
    { uint64_t _a = (r8 + 0xea0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    r8 = (uint64_t)(uint32_t)(0x6U);
    { uint64_t _a = (r9 + (8LL)); a64_st_raw<uint64_t>(_a, 0ULL); a64_st_raw<uint64_t>(_a + 8, 0ULL); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st_raw<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r9 + (4LL)); a64_st_raw<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r9 + (20LL)); a64_st_raw<uint32_t>(_a, (uint32_t)r8); a64_st_raw<uint32_t>(_a + 4, 0U); }
    /* sys/hint */
    r8 = (g_recomp_game_base + 0x7745b4ULL);
    /* sys/hint */
    r9 = (g_recomp_game_base + 0x774628ULL);
    { uint64_t _a = (r0 + (40LL)); a64_st<uint64_t>(_a, r8); a64_st<uint64_t>(_a + 8, r9); }
    /* sys/hint */
    r8 = (g_recomp_game_base + 0x7743a0ULL);
    /* sys/hint */
    r9 = (g_recomp_game_base + 0x77446cULL);
    { uint64_t _a = (r0 + (56LL)); a64_st<uint64_t>(_a, r8); a64_st<uint64_t>(_a + 8, r9); }
    ctx->v[0] = v0; return;
}

// _Z20GetRQFormatForRasterP8RwRaster @ 0x77475c (48 bytes)
A64_RECOMP_FN void recomp_g_77475c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8, r9 = ctx->x[9];
    { uint64_t _a = (r0 + 0x2eULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)((a64_ror32((uint32_t)r8, 24) & 0xf00U));
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 - 0x100U));
    if (((uint32_t)((uint32_t)r8) > (uint32_t)(0x5ffU))) goto L_774784;
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 >> 8));
    r9 = (g_recomp_game_base + 0x26f000ULL);
    r9 = ((r9 + 0xeb4ULL));
    { uint64_t _a = (r9 + ((uint64_t)(uint32_t)r8 << 2)); uint32_t _v = a64_ld<uint32_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    ctx->x[0] = r0; return;
L_774784:
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->x[0] = r0; return;
}

// _Z18RwRasterSetKeepCPUb @ 0x775778 (16 bytes)
A64_RECOMP_FN void recomp_g_775778(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8;
    r8 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0x720ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r0); }
    return;
}

// _Z20_rwSetES2TextureType12RwPlatformID @ 0x775b64 (48 bytes)
A64_RECOMP_FN void recomp_g_775b64(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r8, r9;
    r8 = (g_recomp_game_base + 0x83e000ULL);
    r9 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0x728ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r9 + 0x730ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { bool _fc = ((uint32_t)((uint32_t)r8) == (uint32_t)(0xbU)); { uint64_t _a = (r9 + 0x0ULL); a64_st<uint32_t>(_a, 0U); } if (_fc) goto L_775b90; }
    r8 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0x738ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
L_775b90:
    return;
}

// _Z16_rwGLHandleBlendP8RwRaster @ 0x775f88 (200 bytes)
A64_RECOMP_FN void recomp_g_775f88(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r8 = ctx->x[8], r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    if (r0 == 0) goto L_775fbc;
    { uint64_t _a = (r0 + 0x38ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    if (r8 == 0) goto L_775fbc;
    { uint64_t _a = (r8 + 0xcULL); uint32_t _v = a64_ld<uint16_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r9 = (uint64_t)(uint32_t)(0xfU);
    { uint32_t _fr = ((uint32_t)((uint32_t)r9) & (uint32_t)(((uint32_t)((uint32_t)r8) >> 4))); r8 = (uint64_t)(uint32_t)(_fr); r19 = (uint64_t)(uint32_t)((_fr == 0) ? (0U) : ((0U + 1U))); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x2U))) goto L_775fd0;
    goto L_775fe8;
L_775fbc:
    { uint64_t _a = (r0 + 0x2eULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xfU));
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x6U))) goto L_775fe4;
    r19 = (uint64_t)(uint32_t)(0U);
L_775fd0:
    r8 = (g_recomp_game_base + 0xd11000ULL);
    { uint64_t _a = (r8 + 0x86cULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_776014;
    r20 = (uint64_t)(uint32_t)(0U);
    goto L_775ff8;
L_775fe4:
    r19 = (uint64_t)(uint32_t)(0x1U);
L_775fe8:
    r8 = (g_recomp_game_base + 0xd11000ULL);
    r20 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r8 + 0x86cULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_77602c;
L_775ff8:
    r8 = (g_recomp_game_base + 0xd11000ULL);
    { uint64_t _a = (r8 + 0x858ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r20); }
    if ((uint32_t)r19 == 0) goto L_776040;
L_776004:
    r0 = (uint64_t)(uint32_t)(0xbc0U);
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; ctx->x[9] = r9; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; recomp_g_739918(ctx); return;
L_776014:
    r0 = (uint64_t)(uint32_t)(0xbe2U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_739b3c(ctx); r0 = ctx->x[0];
    r8 = (g_recomp_game_base + 0xd11000ULL);
    { uint64_t _a = (r8 + 0x858ULL); a64_st_raw<uint32_t>(_a, 0U); }
    if (((r19 >> 0) & 1ULL)) goto L_776004;
    goto L_776040;
L_77602c:
    r0 = (uint64_t)(uint32_t)(0xbe2U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_739918(ctx); r0 = ctx->x[0];
    r8 = (g_recomp_game_base + 0xd11000ULL);
    { uint64_t _a = (r8 + 0x858ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r20); }
    if (((r19 >> 0) & 1ULL)) goto L_776004;
L_776040:
    r0 = (uint64_t)(uint32_t)(0xbc0U);
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; ctx->x[9] = r9; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; recomp_g_739b3c(ctx); return;
}

// _Z31_rwOpenGLSetRenderStateNoExtras13RwRenderStatePv @ 0x776050 (316 bytes)
A64_RECOMP_FN void recomp_g_776050(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8 = ctx->x[8], r9 = ctx->x[9], r10 = ctx->x[10], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
    if (((uint32_t)((uint32_t)r0) != (uint32_t)(0x1U))) goto L_776184;
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r20 = (g_recomp_game_base + 0xd11000ULL);
    r20 = ((r20 + 0x834ULL));
    r19 = (r1);
    { uint64_t _a = (r20 + (4LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r20 + 0x0ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r8 + (r9 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
    if (r1 == 0) goto L_776124;
    if (r10 != 0) goto L_77609c;
    r0 = (uint64_t)(uint32_t)(0xde1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_739918(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { uint64_t _a = (r20 + (4LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r20 + 0x0ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r8 + (r9 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
L_77609c:
    if (((uint64_t)(r19) == (uint64_t)(r10))) goto L_776178;
    r10 = (g_recomp_game_base + 0x837000ULL);
    r0 = (r19);
    { uint64_t _a = (r10 + 0x740ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r21 = ((uint64_t)_v); }
    { uint64_t _a = (r8 + (r9 << 3)); a64_st<uint64_t>(_a, r19); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_775f88(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { uint64_t _a = (r19 + r21); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    if (r8 == 0) goto L_776170;
    { uint64_t _a = (r19 + 0x38ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    if (r8 == 0) goto L_7760e0;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_73b7e4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    if ((((uint32_t)((uint32_t)r0) & (uint32_t)(0xffU)) != 0)) goto L_7760e0;
    { uint64_t _a = (r19 + 0x38ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_796cd0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
L_7760e0:
    { uint64_t _a = (r20 + (20LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r20 + 0x0ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r1 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = (r19 + r21); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r8 + (r9 << 2)); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    { bool _fc = ((uint32_t)((uint32_t)r8) != (uint32_t)(0x3U)); { uint64_t _a = (r9 + 0x30ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); } r20 = (uint64_t)(uint32_t)(_fc ? (0U) : ((0U + 1U))); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { uint64_t _a = (r19 + r21); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    r1 = (uint64_t)(uint32_t)((uint32_t)r20);
    r2 = (uint64_t)(uint32_t)((uint32_t)r20);
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    goto L_776170;
L_776124:
    if (r10 == 0) goto L_776178;
    r0 = (uint64_t)(uint32_t)(0xde1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_739b3c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (uint64_t)(uint32_t)(0xbc0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_739b3c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r8 = (g_recomp_game_base + 0xd11000ULL);
    { uint64_t _a = (r8 + 0x858ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_776160;
    r8 = (g_recomp_game_base + 0xd11000ULL);
    r8 = ((r8 + 0x858ULL));
    { uint64_t _a = (r8 + 0x14ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st_raw<uint32_t>(_a, 0U); }
    if ((uint32_t)r9 != 0) goto L_776160;
    r0 = (uint64_t)(uint32_t)(0xbe2U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_739b3c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
L_776160:
    { uint64_t _a = (r20 + (4LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r20 + 0x0ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r19 = (0ULL);
    { uint64_t _a = (r8 + (r9 << 3)); a64_st<uint64_t>(_a, 0ULL); }
L_776170:
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_77618c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
L_776178:
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
L_776184:
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z25HandleTextureEnhancementsP8RwRaster @ 0x77618c (608 bytes)
A64_RECOMP_FN void recomp_g_77618c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r8, r9 = ctx->x[9], r10 = ctx->x[10], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0x50ULL));
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x20ULL));
    r21 = (r_tp);
    { uint64_t _a = (r21 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); }
    if (r0 == 0) goto L_7761d4;
    r22 = (g_recomp_game_base + 0x83e000ULL);
    r19 = (r0);
    { uint64_t _a = (r22 + 0x740ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r22 = (_v); }
    { uint64_t _a = (r0 + 0x40ULL); uint32_t _v = a64_ld<uint16_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r22 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((r8 >> 7) & 1ULL)) goto L_776280;
    if ((uint32_t)r9 == 0) goto L_776298;
    r20 = (uint64_t)(uint32_t)(0U);
    goto L_776288;
L_7761d4:
    r19 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r19 + 0x740ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = (r19 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_7761f0;
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_73afa0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
L_7761f0:
    r19 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r19 + 0x748ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = (r19 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_77620c;
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_73e18c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
L_77620c:
    r19 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r19 + 0x750ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = (r19 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_776274;
    r8 = (g_recomp_game_base + 0xd11000ULL);
    { uint64_t _a = (r8 + 0x860ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_776270;
    r20 = (g_recomp_game_base + 0x837000ULL);
    r8 = ((r_sp + 0x8ULL));
    r1 = (uint64_t)(uint32_t)(0x21U);
    { uint64_t _a = (r20 + 0x9f0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r20 = (_v); }
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_78d2f8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    r8 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r_sp + 0x4ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    r1 = ((r_sp + 0x8ULL));
    r2 = ((r_sp + 0x4ULL));
    r3 = (uint64_t)(uint32_t)(0x4U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_78d45c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    r1 = ((r_sp + 0x8ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_78d244(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r0 = ((r_sp + 0x8ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_78c58c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_776270:
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
L_776274:
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_777248(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    goto L_776374;
L_776280:
    if ((uint32_t)r9 != 0) goto L_776298;
    r20 = (uint64_t)(uint32_t)(0x1U);
L_776288:
    r0 = (uint64_t)(uint32_t)((uint32_t)r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_73afa0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r19 + 0x40ULL); uint32_t _v = a64_ld<uint16_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r22 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r20); }
L_776298:
    r22 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r22 + 0x748ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r22 = (_v); }
    { uint64_t _a = (r22 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((r8 >> 5) & 1ULL)) goto L_7762b4;
    if ((uint32_t)r9 == 0) goto L_7762cc;
    r20 = (uint64_t)(uint32_t)(0U);
    goto L_7762bc;
L_7762b4:
    if ((uint32_t)r9 != 0) goto L_7762cc;
    r20 = (uint64_t)(uint32_t)(0x1U);
L_7762bc:
    r0 = (uint64_t)(uint32_t)((uint32_t)r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_73e18c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r19 + 0x40ULL); uint32_t _v = a64_ld<uint16_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r22 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r20); }
L_7762cc:
    r20 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r20 + 0x758ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r20 = (_v); }
    if (!(((r8 >> 6) & 1ULL))) goto L_776340;
    r8 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0x760ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 != 0) goto L_776340;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_36b5b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    if (((int32_t)((uint32_t)r0) < (int32_t)(0x2U))) goto L_776340;
    { uint64_t _a = (r19 + 0x38ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0xeULL); uint32_t _v = a64_ld<uint16_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (!(((r9 >> 5) & 1ULL))) goto L_77635c;
    { uint64_t _a = (r8 + 0x11ULL); uint32_t _v = a64_ld<uint8_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (r9 == 0) goto L_77635c;
    r10 = (g_recomp_game_base + 0x83e000ULL);
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 - 0x1U));
    { uint64_t _a = (r10 + 0x768ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r10 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r10 + ((uint64_t)(uint32_t)r9 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    r10 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r10 + 0x740ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r8 + 0x12ULL); uint32_t _v = a64_ld<uint8_t>(_a); r1 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r9 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r10 = ((uint64_t)_v); }
    { uint64_t _a = (r9 + r10); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_73afd4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r8 = (uint64_t)(uint32_t)(0x1U);
    goto L_776358;
L_776340:
    { uint64_t _a = (r20 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_77635c;
    r0 = (0ULL);
    r1 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_73afd4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r8 = (uint64_t)(uint32_t)(0U);
L_776358:
    { uint64_t _a = (r20 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
L_77635c:
    { uint64_t _a = (r19 + 0x40ULL); uint32_t _v = a64_ld<uint16_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_777104(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r19 + 0x40ULL); uint32_t _v = a64_ld<uint16_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_777248(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r19 + 0x40ULL); uint32_t _v = a64_ld<uint16_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((r8 >> 10) & 1ULL)) goto L_776398;
L_776374:
    { uint64_t _a = (r21 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_7763e8;
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x50ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_776398:
    { uint64_t _a = (r21 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_7763e8;
    r0 = (uint64_t)(uint32_t)(0xbc0U);
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x50ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->x[9] = r9; ctx->x[10] = r10; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[29] = r29; ctx->x[30] = r30; recomp_g_739b3c(ctx); return;
    goto L_7763c4;
L_7763c4:
    r19 = (r0);
    r0 = ((r_sp + 0x8ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_78c58c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r21 + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_7763e8;
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7f0b18(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7763e8:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _Z23_rwOpenGLSetRenderState13RwRenderStatePv @ 0x776400 (1724 bytes)
A64_RECOMP_FN void recomp_g_776400(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
L_776400:
    ctx->sp = ((ctx->sp - 0x50ULL));
L_776404:
    { uint64_t _a = (ctx->sp + (32LL)); a64_st_raw<uint64_t>(_a, ctx->x[29]); a64_st_raw<uint64_t>(_a + 8, ctx->x[30]); }
L_776408:
    { uint64_t _a = (ctx->sp + (48LL)); a64_st_raw<uint64_t>(_a, ctx->x[22]); a64_st_raw<uint64_t>(_a + 8, ctx->x[21]); }
L_77640c:
    { uint64_t _a = (ctx->sp + (64LL)); a64_st_raw<uint64_t>(_a, ctx->x[20]); a64_st_raw<uint64_t>(_a + 8, ctx->x[19]); }
L_776410:
    ctx->x[29] = ((ctx->sp + 0x20ULL));
L_776414:
    ctx->x[8] = (uint64_t)(uint32_t)((uint32_t)ctx->x[0]);
L_776418:
    ctx->x[20] = (ctx->tpidr_el0);
L_77641c:
    ctx->x[0] = (uint64_t)(uint32_t)(0U);
L_776420:
    { uint64_t _a = (ctx->x[20] + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_776424:
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] - 0x1U));
L_776428:
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x1dU));
L_77642c:
    { uint64_t _a = (ctx->x[29] + (-8LL)); a64_st<uint64_t>(_a, ctx->x[9]); }
L_776430:
    if (fl.cond(8)) goto L_77695c;
L_776434:
    ctx->x[9] = (g_recomp_game_base + 0x26f000ULL);
L_776438:
    ctx->x[9] = ((ctx->x[9] + 0xee4ULL));
L_77643c:
    ctx->x[10] = (g_recomp_game_base + 0x77644cULL);
L_776440:
    { uint64_t _a = (ctx->x[9] + (ctx->x[8] << 1)); uint32_t _v = a64_ld<uint16_t>(_a); ctx->x[11] = (uint64_t)(uint32_t)(_v); }
L_776444:
    ctx->x[10] = ((ctx->x[10] + ((uint64_t)(ctx->x[11]) << 2)));
L_776448:
    { uint64_t _tgt = ctx->x[10];
      if (_tgt >= g_recomp_game_base + 0x776400ULL && _tgt < g_recomp_game_base + 0x776abcULL) {
          switch (_tgt - (g_recomp_game_base + 0x776400ULL)) {
              case 0x0: goto L_776400;
              case 0x4: goto L_776404;
              case 0x8: goto L_776408;
              case 0xc: goto L_77640c;
              case 0x10: goto L_776410;
              case 0x14: goto L_776414;
              case 0x18: goto L_776418;
              case 0x1c: goto L_77641c;
              case 0x20: goto L_776420;
              case 0x24: goto L_776424;
              case 0x28: goto L_776428;
              case 0x2c: goto L_77642c;
              case 0x30: goto L_776430;
              case 0x34: goto L_776434;
              case 0x38: goto L_776438;
              case 0x3c: goto L_77643c;
              case 0x40: goto L_776440;
              case 0x44: goto L_776444;
              case 0x48: goto L_776448;
              case 0x4c: goto L_77644c;
              case 0x50: goto L_776450;
              case 0x54: goto L_776454;
              case 0x58: goto L_776458;
              case 0x5c: goto L_77645c;
              case 0x60: goto L_776460;
              case 0x64: goto L_776464;
              case 0x68: goto L_776468;
              case 0x6c: goto L_77646c;
              case 0x70: goto L_776470;
              case 0x74: goto L_776474;
              case 0x78: goto L_776478;
              case 0x7c: goto L_77647c;
              case 0x80: goto L_776480;
              case 0x84: goto L_776484;
              case 0x88: goto L_776488;
              case 0x8c: goto L_77648c;
              case 0x90: goto L_776490;
              case 0x94: goto L_776494;
              case 0x98: goto L_776498;
              case 0x9c: goto L_77649c;
              case 0xa0: goto L_7764a0;
              case 0xa4: goto L_7764a4;
              case 0xa8: goto L_7764a8;
              case 0xac: goto L_7764ac;
              case 0xb0: goto L_7764b0;
              case 0xb4: goto L_7764b4;
              case 0xb8: goto L_7764b8;
              case 0xbc: goto L_7764bc;
              case 0xc0: goto L_7764c0;
              case 0xc4: goto L_7764c4;
              case 0xc8: goto L_7764c8;
              case 0xcc: goto L_7764cc;
              case 0xd0: goto L_7764d0;
              case 0xd4: goto L_7764d4;
              case 0xd8: goto L_7764d8;
              case 0xdc: goto L_7764dc;
              case 0xe0: goto L_7764e0;
              case 0xe4: goto L_7764e4;
              case 0xe8: goto L_7764e8;
              case 0xec: goto L_7764ec;
              case 0xf0: goto L_7764f0;
              case 0xf4: goto L_7764f4;
              case 0xf8: goto L_7764f8;
              case 0xfc: goto L_7764fc;
              case 0x100: goto L_776500;
              case 0x104: goto L_776504;
              case 0x108: goto L_776508;
              case 0x10c: goto L_77650c;
              case 0x110: goto L_776510;
              case 0x114: goto L_776514;
              case 0x118: goto L_776518;
              case 0x11c: goto L_77651c;
              case 0x120: goto L_776520;
              case 0x124: goto L_776524;
              case 0x128: goto L_776528;
              case 0x12c: goto L_77652c;
              case 0x130: goto L_776530;
              case 0x134: goto L_776534;
              case 0x138: goto L_776538;
              case 0x13c: goto L_77653c;
              case 0x140: goto L_776540;
              case 0x144: goto L_776544;
              case 0x148: goto L_776548;
              case 0x14c: goto L_77654c;
              case 0x150: goto L_776550;
              case 0x154: goto L_776554;
              case 0x158: goto L_776558;
              case 0x15c: goto L_77655c;
              case 0x160: goto L_776560;
              case 0x164: goto L_776564;
              case 0x168: goto L_776568;
              case 0x16c: goto L_77656c;
              case 0x170: goto L_776570;
              case 0x174: goto L_776574;
              case 0x178: goto L_776578;
              case 0x17c: goto L_77657c;
              case 0x180: goto L_776580;
              case 0x184: goto L_776584;
              case 0x188: goto L_776588;
              case 0x18c: goto L_77658c;
              case 0x190: goto L_776590;
              case 0x194: goto L_776594;
              case 0x198: goto L_776598;
              case 0x19c: goto L_77659c;
              case 0x1a0: goto L_7765a0;
              case 0x1a4: goto L_7765a4;
              case 0x1a8: goto L_7765a8;
              case 0x1ac: goto L_7765ac;
              case 0x1b0: goto L_7765b0;
              case 0x1b4: goto L_7765b4;
              case 0x1b8: goto L_7765b8;
              case 0x1bc: goto L_7765bc;
              case 0x1c0: goto L_7765c0;
              case 0x1c4: goto L_7765c4;
              case 0x1c8: goto L_7765c8;
              case 0x1cc: goto L_7765cc;
              case 0x1d0: goto L_7765d0;
              case 0x1d4: goto L_7765d4;
              case 0x1d8: goto L_7765d8;
              case 0x1dc: goto L_7765dc;
              case 0x1e0: goto L_7765e0;
              case 0x1e4: goto L_7765e4;
              case 0x1e8: goto L_7765e8;
              case 0x1ec: goto L_7765ec;
              case 0x1f0: goto L_7765f0;
              case 0x1f4: goto L_7765f4;
              case 0x1f8: goto L_7765f8;
              case 0x1fc: goto L_7765fc;
              case 0x200: goto L_776600;
              case 0x204: goto L_776604;
              case 0x208: goto L_776608;
              case 0x20c: goto L_77660c;
              case 0x210: goto L_776610;
              case 0x214: goto L_776614;
              case 0x218: goto L_776618;
              case 0x21c: goto L_77661c;
              case 0x220: goto L_776620;
              case 0x224: goto L_776624;
              case 0x228: goto L_776628;
              case 0x22c: goto L_77662c;
              case 0x230: goto L_776630;
              case 0x234: goto L_776634;
              case 0x238: goto L_776638;
              case 0x23c: goto L_77663c;
              case 0x240: goto L_776640;
              case 0x244: goto L_776644;
              case 0x248: goto L_776648;
              case 0x24c: goto L_77664c;
              case 0x250: goto L_776650;
              case 0x254: goto L_776654;
              case 0x258: goto L_776658;
              case 0x25c: goto L_77665c;
              case 0x260: goto L_776660;
              case 0x264: goto L_776664;
              case 0x268: goto L_776668;
              case 0x26c: goto L_77666c;
              case 0x270: goto L_776670;
              case 0x274: goto L_776674;
              case 0x278: goto L_776678;
              case 0x27c: goto L_77667c;
              case 0x280: goto L_776680;
              case 0x284: goto L_776684;
              case 0x288: goto L_776688;
              case 0x28c: goto L_77668c;
              case 0x290: goto L_776690;
              case 0x294: goto L_776694;
              case 0x298: goto L_776698;
              case 0x29c: goto L_77669c;
              case 0x2a0: goto L_7766a0;
              case 0x2a4: goto L_7766a4;
              case 0x2a8: goto L_7766a8;
              case 0x2ac: goto L_7766ac;
              case 0x2b0: goto L_7766b0;
              case 0x2b4: goto L_7766b4;
              case 0x2b8: goto L_7766b8;
              case 0x2bc: goto L_7766bc;
              case 0x2c0: goto L_7766c0;
              case 0x2c4: goto L_7766c4;
              case 0x2c8: goto L_7766c8;
              case 0x2cc: goto L_7766cc;
              case 0x2d0: goto L_7766d0;
              case 0x2d4: goto L_7766d4;
              case 0x2d8: goto L_7766d8;
              case 0x2dc: goto L_7766dc;
              case 0x2e0: goto L_7766e0;
              case 0x2e4: goto L_7766e4;
              case 0x2e8: goto L_7766e8;
              case 0x2ec: goto L_7766ec;
              case 0x2f0: goto L_7766f0;
              case 0x2f4: goto L_7766f4;
              case 0x2f8: goto L_7766f8;
              case 0x2fc: goto L_7766fc;
              case 0x300: goto L_776700;
              case 0x304: goto L_776704;
              case 0x308: goto L_776708;
              case 0x30c: goto L_77670c;
              case 0x310: goto L_776710;
              case 0x314: goto L_776714;
              case 0x318: goto L_776718;
              case 0x31c: goto L_77671c;
              case 0x320: goto L_776720;
              case 0x324: goto L_776724;
              case 0x328: goto L_776728;
              case 0x32c: goto L_77672c;
              case 0x330: goto L_776730;
              case 0x334: goto L_776734;
              case 0x338: goto L_776738;
              case 0x33c: goto L_77673c;
              case 0x340: goto L_776740;
              case 0x344: goto L_776744;
              case 0x348: goto L_776748;
              case 0x34c: goto L_77674c;
              case 0x350: goto L_776750;
              case 0x354: goto L_776754;
              case 0x358: goto L_776758;
              case 0x35c: goto L_77675c;
              case 0x360: goto L_776760;
              case 0x364: goto L_776764;
              case 0x368: goto L_776768;
              case 0x36c: goto L_77676c;
              case 0x370: goto L_776770;
              case 0x374: goto L_776774;
              case 0x378: goto L_776778;
              case 0x37c: goto L_77677c;
              case 0x380: goto L_776780;
              case 0x384: goto L_776784;
              case 0x388: goto L_776788;
              case 0x38c: goto L_77678c;
              case 0x390: goto L_776790;
              case 0x394: goto L_776794;
              case 0x398: goto L_776798;
              case 0x39c: goto L_77679c;
              case 0x3a0: goto L_7767a0;
              case 0x3a4: goto L_7767a4;
              case 0x3a8: goto L_7767a8;
              case 0x3ac: goto L_7767ac;
              case 0x3b0: goto L_7767b0;
              case 0x3b4: goto L_7767b4;
              case 0x3b8: goto L_7767b8;
              case 0x3bc: goto L_7767bc;
              case 0x3c0: goto L_7767c0;
              case 0x3c4: goto L_7767c4;
              case 0x3c8: goto L_7767c8;
              case 0x3cc: goto L_7767cc;
              case 0x3d0: goto L_7767d0;
              case 0x3d4: goto L_7767d4;
              case 0x3d8: goto L_7767d8;
              case 0x3dc: goto L_7767dc;
              case 0x3e0: goto L_7767e0;
              case 0x3e4: goto L_7767e4;
              case 0x3e8: goto L_7767e8;
              case 0x3ec: goto L_7767ec;
              case 0x3f0: goto L_7767f0;
              case 0x3f4: goto L_7767f4;
              case 0x3f8: goto L_7767f8;
              case 0x3fc: goto L_7767fc;
              case 0x400: goto L_776800;
              case 0x404: goto L_776804;
              case 0x408: goto L_776808;
              case 0x40c: goto L_77680c;
              case 0x410: goto L_776810;
              case 0x414: goto L_776814;
              case 0x418: goto L_776818;
              case 0x41c: goto L_77681c;
              case 0x420: goto L_776820;
              case 0x424: goto L_776824;
              case 0x428: goto L_776828;
              case 0x42c: goto L_77682c;
              case 0x430: goto L_776830;
              case 0x434: goto L_776834;
              case 0x438: goto L_776838;
              case 0x43c: goto L_77683c;
              case 0x440: goto L_776840;
              case 0x444: goto L_776844;
              case 0x448: goto L_776848;
              case 0x44c: goto L_77684c;
              case 0x450: goto L_776850;
              case 0x454: goto L_776854;
              case 0x458: goto L_776858;
              case 0x45c: goto L_77685c;
              case 0x460: goto L_776860;
              case 0x464: goto L_776864;
              case 0x468: goto L_776868;
              case 0x46c: goto L_77686c;
              case 0x470: goto L_776870;
              case 0x474: goto L_776874;
              case 0x478: goto L_776878;
              case 0x47c: goto L_77687c;
              case 0x480: goto L_776880;
              case 0x484: goto L_776884;
              case 0x488: goto L_776888;
              case 0x48c: goto L_77688c;
              case 0x490: goto L_776890;
              case 0x494: goto L_776894;
              case 0x498: goto L_776898;
              case 0x49c: goto L_77689c;
              case 0x4a0: goto L_7768a0;
              case 0x4a4: goto L_7768a4;
              case 0x4a8: goto L_7768a8;
              case 0x4ac: goto L_7768ac;
              case 0x4b0: goto L_7768b0;
              case 0x4b4: goto L_7768b4;
              case 0x4b8: goto L_7768b8;
              case 0x4bc: goto L_7768bc;
              case 0x4c0: goto L_7768c0;
              case 0x4c4: goto L_7768c4;
              case 0x4c8: goto L_7768c8;
              case 0x4cc: goto L_7768cc;
              case 0x4d0: goto L_7768d0;
              case 0x4d4: goto L_7768d4;
              case 0x4d8: goto L_7768d8;
              case 0x4dc: goto L_7768dc;
              case 0x4e0: goto L_7768e0;
              case 0x4e4: goto L_7768e4;
              case 0x4e8: goto L_7768e8;
              case 0x4ec: goto L_7768ec;
              case 0x4f0: goto L_7768f0;
              case 0x4f4: goto L_7768f4;
              case 0x4f8: goto L_7768f8;
              case 0x4fc: goto L_7768fc;
              case 0x500: goto L_776900;
              case 0x504: goto L_776904;
              case 0x508: goto L_776908;
              case 0x50c: goto L_77690c;
              case 0x510: goto L_776910;
              case 0x514: goto L_776914;
              case 0x518: goto L_776918;
              case 0x51c: goto L_77691c;
              case 0x520: goto L_776920;
              case 0x524: goto L_776924;
              case 0x528: goto L_776928;
              case 0x52c: goto L_77692c;
              case 0x530: goto L_776930;
              case 0x534: goto L_776934;
              case 0x538: goto L_776938;
              case 0x53c: goto L_77693c;
              case 0x540: goto L_776940;
              case 0x544: goto L_776944;
              case 0x548: goto L_776948;
              case 0x54c: goto L_77694c;
              case 0x550: goto L_776950;
              case 0x554: goto L_776954;
              case 0x558: goto L_776958;
              case 0x55c: goto L_77695c;
              case 0x560: goto L_776960;
              case 0x564: goto L_776964;
              case 0x568: goto L_776968;
              case 0x56c: goto L_77696c;
              case 0x570: goto L_776970;
              case 0x574: goto L_776974;
              case 0x578: goto L_776978;
              case 0x57c: goto L_77697c;
              case 0x580: goto L_776980;
              case 0x584: goto L_776984;
              case 0x588: goto L_776988;
              case 0x58c: goto L_77698c;
              case 0x590: goto L_776990;
              case 0x594: goto L_776994;
              case 0x598: goto L_776998;
              case 0x59c: goto L_77699c;
              case 0x5a0: goto L_7769a0;
              case 0x5a4: goto L_7769a4;
              case 0x5a8: goto L_7769a8;
              case 0x5ac: goto L_7769ac;
              case 0x5b0: goto L_7769b0;
              case 0x5b4: goto L_7769b4;
              case 0x5b8: goto L_7769b8;
              case 0x5bc: goto L_7769bc;
              case 0x5c0: goto L_7769c0;
              case 0x5c4: goto L_7769c4;
              case 0x5c8: goto L_7769c8;
              case 0x5cc: goto L_7769cc;
              case 0x5d0: goto L_7769d0;
              case 0x5d4: goto L_7769d4;
              case 0x5d8: goto L_7769d8;
              case 0x5dc: goto L_7769dc;
              case 0x5e0: goto L_7769e0;
              case 0x5e4: goto L_7769e4;
              case 0x5e8: goto L_7769e8;
              case 0x5ec: goto L_7769ec;
              case 0x5f0: goto L_7769f0;
              case 0x5f4: goto L_7769f4;
              case 0x5f8: goto L_7769f8;
              case 0x5fc: goto L_7769fc;
              case 0x600: goto L_776a00;
              case 0x604: goto L_776a04;
              case 0x608: goto L_776a08;
              case 0x60c: goto L_776a0c;
              case 0x610: goto L_776a10;
              case 0x614: goto L_776a14;
              case 0x618: goto L_776a18;
              case 0x61c: goto L_776a1c;
              case 0x620: goto L_776a20;
              case 0x624: goto L_776a24;
              case 0x628: goto L_776a28;
              case 0x62c: goto L_776a2c;
              case 0x630: goto L_776a30;
              case 0x634: goto L_776a34;
              case 0x638: goto L_776a38;
              case 0x63c: goto L_776a3c;
              case 0x640: goto L_776a40;
              case 0x644: goto L_776a44;
              case 0x648: goto L_776a48;
              case 0x64c: goto L_776a4c;
              case 0x650: goto L_776a50;
              case 0x654: goto L_776a54;
              case 0x658: goto L_776a58;
              case 0x65c: goto L_776a5c;
              case 0x660: goto L_776a60;
              case 0x664: goto L_776a64;
              case 0x668: goto L_776a68;
              case 0x66c: goto L_776a6c;
              case 0x670: goto L_776a70;
              case 0x674: goto L_776a74;
              case 0x678: goto L_776a78;
              case 0x67c: goto L_776a7c;
              case 0x680: goto L_776a80;
              case 0x684: goto L_776a84;
              case 0x688: goto L_776a88;
              case 0x68c: goto L_776a8c;
              case 0x690: goto L_776a90;
              case 0x694: goto L_776a94;
              case 0x698: goto L_776a98;
              case 0x69c: goto L_776a9c;
              case 0x6a0: goto L_776aa0;
              case 0x6a4: goto L_776aa4;
              case 0x6a8: goto L_776aa8;
              case 0x6ac: goto L_776aac;
              case 0x6b0: goto L_776ab0;
              case 0x6b4: goto L_776ab4;
              case 0x6b8: goto L_776ab8;
              default: break;
          }
      }
      recomp_dispatch(ctx, _tgt); return; }
L_77644c:
    ctx->x[19] = (g_recomp_game_base + 0xd11000ULL);
L_776450:
    ctx->x[19] = ((ctx->x[19] + 0x834ULL));
L_776454:
    { uint64_t _a = (ctx->x[19] + (4LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_776458:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[9] = (uint64_t)(uint32_t)(_v); }
L_77645c:
    { uint64_t _a = (ctx->x[8] + (ctx->x[9] << 3)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[10] = (_v); }
L_776460:
    if (ctx->x[1] == 0) goto L_7768a4;
L_776464:
    if (ctx->x[10] != 0) goto L_776484;
L_776468:
    ctx->x[0] = (uint64_t)(uint32_t)(0xde1U);
L_77646c:
    ctx->x[21] = (ctx->x[1]);
L_776470:
    recomp_g_739918(ctx);
L_776474:
    { uint64_t _a = (ctx->x[19] + (4LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_776478:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[9] = (uint64_t)(uint32_t)(_v); }
L_77647c:
    ctx->x[1] = (ctx->x[21]);
L_776480:
    { uint64_t _a = (ctx->x[8] + (ctx->x[9] << 3)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[10] = (_v); }
L_776484:
    (void)(fl.subs64(ctx->x[1], ctx->x[10]));
L_776488:
    if (fl.cond(0)) goto L_776958;
L_77648c:
    ctx->x[10] = (g_recomp_game_base + 0x837000ULL);
L_776490:
    ctx->x[0] = (ctx->x[1]);
L_776494:
    ctx->x[21] = (ctx->x[1]);
L_776498:
    { uint64_t _a = (ctx->x[10] + 0x740ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[10] = (_v); }
L_77649c:
    { uint64_t _a = (ctx->x[10] + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); ctx->x[22] = ((uint64_t)_v); }
L_7764a0:
    { uint64_t _a = (ctx->x[8] + (ctx->x[9] << 3)); a64_st<uint64_t>(_a, ctx->x[1]); }
L_7764a4:
    recomp_g_775f88(ctx);
L_7764a8:
    { uint64_t _a = (ctx->x[21] + ctx->x[22]); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_7764ac:
    ctx->x[8] = (ctx->x[21]);
L_7764b0:
    if (ctx->x[9] == 0) goto L_77651c;
L_7764b4:
    { uint64_t _a = (ctx->x[8] + 0x38ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_7764b8:
    if (ctx->x[9] == 0) goto L_7764d8;
L_7764bc:
    recomp_g_73b7e4(ctx);
L_7764c0:
    ctx->x[8] = (ctx->x[21]);
L_7764c4:
    (void)(fl.logic32(((uint32_t)ctx->x[0] & 0xffU)));
L_7764c8:
    if (fl.cond(1)) goto L_7764d8;
L_7764cc:
    { uint64_t _a = (ctx->x[8] + 0x38ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_7764d0:
    recomp_g_796cd0(ctx);
L_7764d4:
    ctx->x[8] = (ctx->x[21]);
L_7764d8:
    { uint64_t _a = (ctx->x[19] + (20LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_7764dc:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[10] = (uint64_t)(uint32_t)(_v); }
L_7764e0:
    ctx->x[1] = (uint64_t)(uint32_t)(0U);
L_7764e4:
    { uint64_t _a = (ctx->x[8] + ctx->x[22]); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_7764e8:
    { uint64_t _a = (ctx->x[9] + (ctx->x[10] << 2)); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_7764ec:
    { uint64_t _a = (ctx->x[0] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_7764f0:
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x3U));
L_7764f4:
    { uint64_t _a = (ctx->x[9] + 0x30ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7764f8:
    ctx->x[19] = (uint64_t)(uint32_t)(fl.cond(1) ? (0U) : ((0U + 1U)));
L_7764fc:
    recomp_dispatch(ctx, ctx->x[8]);
L_776500:
    { uint64_t _a = (ctx->x[21] + ctx->x[22]); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_776504:
    ctx->x[1] = (uint64_t)(uint32_t)((uint32_t)ctx->x[19]);
L_776508:
    ctx->x[2] = (uint64_t)(uint32_t)((uint32_t)ctx->x[19]);
L_77650c:
    { uint64_t _a = (ctx->x[0] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_776510:
    { uint64_t _a = (ctx->x[8] + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_776514:
    recomp_dispatch(ctx, ctx->x[8]);
L_776518:
    ctx->x[8] = (ctx->x[21]);
L_77651c:
    ctx->x[0] = (ctx->x[8]);
L_776520:
    recomp_g_77618c(ctx);
L_776524:
    goto L_776958;
L_776528:
    ctx->x[8] = (g_recomp_game_base + 0xd11000ULL);
L_77652c:
    { uint64_t _a = (ctx->x[8] + 0x874ULL); a64_st<uint32_t>(_a, (uint32_t)ctx->x[1]); }
L_776530:
    goto L_776958;
L_776534:
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[1] - 0x9U));
L_776538:
    (void)(fl.adds32((uint32_t)ctx->x[8], 0x8U));
L_77653c:
    if (fl.cond(3)) goto L_7767f4;
L_776540:
    ctx->x[8] = (g_recomp_game_base + 0xd11000ULL);
L_776544:
    { uint64_t _a = (ctx->x[8] + 0x868ULL); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_776548:
    (void)(fl.subs32((uint32_t)ctx->x[8], (uint32_t)ctx->x[1]));
L_77654c:
    if (fl.cond(0)) goto L_776958;
L_776550:
    ctx->x[19] = (g_recomp_game_base + 0x837000ULL);
L_776554:
    ctx->x[22] = (g_recomp_game_base + 0xd11000ULL);
L_776558:
    ctx->x[22] = ((ctx->x[22] + 0x864ULL));
L_77655c:
    { uint64_t _a = (ctx->x[19] + 0x9f0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[19] = (_v); }
L_776560:
    ctx->x[21] = (ctx->x[1]);
L_776564:
    { uint64_t _a = (ctx->x[22] + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)ctx->x[1]); }
L_776568:
    ctx->x[8] = ((ctx->sp + 0x8ULL));
L_77656c:
    ctx->x[1] = (uint64_t)(uint32_t)(0x23U);
L_776570:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_776574:
    recomp_g_78d2f8(ctx);
L_776578:
    { uint64_t _a = (ctx->x[22] + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_77657c:
    ctx->x[9] = (g_recomp_game_base + 0x26f000ULL);
L_776580:
    ctx->x[9] = ((ctx->x[9] + 0xf34ULL));
L_776584:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_776588:
    { uint64_t _a = (ctx->x[9] + (ctx->x[8] << 2)); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_77658c:
    { uint64_t _a = (ctx->sp + 0x4ULL); a64_st_raw<uint32_t>(_a, (uint32_t)ctx->x[8]); }
L_776590:
    ctx->x[1] = ((ctx->sp + 0x8ULL));
L_776594:
    ctx->x[2] = ((ctx->sp + 0x4ULL));
L_776598:
    ctx->x[3] = (uint64_t)(uint32_t)(0x4U);
L_77659c:
    recomp_g_78d45c(ctx);
L_7765a0:
    ctx->x[8] = (g_recomp_game_base + 0x26f000ULL);
L_7765a4:
    ctx->x[8] = ((ctx->x[8] + 0xf64ULL));
L_7765a8:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_7765ac:
    { uint64_t _a = (ctx->x[8] + ((uint64_t)(uint32_t)ctx->x[21] << 2)); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_7765b0:
    { uint64_t _a = (ctx->sp + 0x4ULL); a64_st_raw<uint32_t>(_a, (uint32_t)ctx->x[8]); }
L_7765b4:
    ctx->x[1] = ((ctx->sp + 0x8ULL));
L_7765b8:
    ctx->x[2] = ((ctx->sp + 0x4ULL));
L_7765bc:
    ctx->x[3] = (uint64_t)(uint32_t)(0x4U);
L_7765c0:
    recomp_g_78d45c(ctx);
L_7765c4:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_7765c8:
    ctx->x[1] = ((ctx->sp + 0x8ULL));
L_7765cc:
    recomp_g_78d244(ctx);
L_7765d0:
    goto L_7767a8;
L_7765d4:
    ctx->x[8] = (g_recomp_game_base + 0xd11000ULL);
L_7765d8:
    { uint64_t _a = (ctx->x[8] + 0x870ULL); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[9] = (uint64_t)(uint32_t)(_v); }
L_7765dc:
    (void)(fl.subs32((uint32_t)ctx->x[9], (uint32_t)ctx->x[1]));
L_7765e0:
    if (fl.cond(0)) goto L_776958;
L_7765e4:
    { uint64_t _a = (ctx->x[8] + 0x870ULL); a64_st<uint32_t>(_a, (uint32_t)ctx->x[1]); }
L_7765e8:
    if ((uint32_t)ctx->x[1] == 0) goto L_7768f8;
L_7765ec:
    recomp_g_4b3f8c(ctx);
L_7765f0:
    if (!(((ctx->x[0] >> 0) & 1ULL))) goto L_7768f8;
L_7765f4:
    ctx->x[0] = (uint64_t)(uint32_t)(0x1U);
L_7765f8:
    recomp_g_73e2a4(ctx);
L_7765fc:
    ctx->x[8] = (g_recomp_game_base + 0xd11000ULL);
L_776600:
    ctx->x[8] = ((ctx->x[8] + 0x874ULL));
L_776604:
    ctx->x[9] = (uint64_t)(uint32_t)(0x437f0000U);
L_776608:
    { uint64_t _a = (ctx->x[8] + 0x2ULL); A64VReg _v = a64_ld_v8(_a); ctx->v[0] = _v; }
L_77660c:
    ctx->v[1].u128 = 0; ctx->v[1].u32[0] = (uint32_t)ctx->x[9];
L_776610:
    { float _r = (float)ctx->v[0].u32[0]; ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
L_776614:
    { float _r = (ctx->v[0].f32[0] / ctx->v[1].f32[0]); ctx->v[2].u128 = 0; ctx->v[2].f32[0] = _r; }
L_776618:
    { uint64_t _a = (ctx->x[8] + 0x1ULL); A64VReg _v = a64_ld_v8(_a); ctx->v[0] = _v; }
L_77661c:
    { float _r = (float)ctx->v[0].u32[0]; ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
L_776620:
    { float _r = (ctx->v[0].f32[0] / ctx->v[1].f32[0]); ctx->v[3].u128 = 0; ctx->v[3].f32[0] = _r; }
L_776624:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); A64VReg _v = a64_ld_v8(_a); ctx->v[0] = _v; }
L_776628:
    ctx->x[8] = (g_recomp_game_base + 0x83e000ULL);
L_77662c:
    { uint64_t _a = (ctx->x[8] + 0x708ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_776630:
    { float _r = (float)ctx->v[0].u32[0]; ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
L_776634:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_776638:
    { float _r = (ctx->v[0].f32[0] / ctx->v[1].f32[0]); ctx->v[4].u128 = 0; ctx->v[4].f32[0] = _r; }
L_77663c:
    { uint64_t _a = (ctx->x[8] + (172LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); ctx->v[1] = _v1; ctx->v[0] = _v2; }
L_776640:
    recomp_g_73e234(ctx);
L_776644:
    goto L_776958;
L_776648:
    (void)(fl.subs64(ctx->x[1], 0x0ULL));
L_77664c:
    ctx->x[0] = (uint64_t)(uint32_t)(fl.cond(0) ? (0U) : ((0U + 1U)));
L_776650:
    goto L_77695c;
L_776654:
    ctx->x[8] = (g_recomp_game_base + 0xd11000ULL);
L_776658:
    { uint64_t _a = (ctx->x[8] + 0x86cULL); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_77665c:
    if ((uint32_t)ctx->x[1] == 0) goto L_77685c;
L_776660:
    if ((uint32_t)ctx->x[8] != 0) goto L_776958;
L_776664:
    ctx->x[8] = (g_recomp_game_base + 0xd11000ULL);
L_776668:
    ctx->x[8] = ((ctx->x[8] + 0x858ULL));
L_77666c:
    ctx->x[10] = (uint64_t)(uint32_t)(0x1U);
L_776670:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[9] = (uint64_t)(uint32_t)(_v); }
L_776674:
    { uint64_t _a = (ctx->x[8] + 0x14ULL); a64_st<uint32_t>(_a, (uint32_t)ctx->x[10]); }
L_776678:
    if ((uint32_t)ctx->x[9] != 0) goto L_776684;
L_77667c:
    ctx->x[0] = (uint64_t)(uint32_t)(0xbe2U);
L_776680:
    recomp_g_739918(ctx);
L_776684:
    ctx->x[8] = (g_recomp_game_base + 0xd11000ULL);
L_776688:
    ctx->x[8] = ((ctx->x[8] + 0x85cULL));
L_77668c:
    ctx->x[2] = (uint64_t)(uint32_t)(0x1U);
L_776690:
    goto L_77689c;
L_776694:
    ctx->x[8] = (g_recomp_game_base + 0xd11000ULL);
L_776698:
    { uint64_t _a = (ctx->x[8] + 0x85cULL); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[9] = (uint64_t)(uint32_t)(_v); }
L_77669c:
    (void)(fl.subs32((uint32_t)ctx->x[9], (uint32_t)ctx->x[1]));
L_7766a0:
    if (fl.cond(0)) goto L_776958;
L_7766a4:
    { uint64_t _a = (ctx->x[8] + 0x85cULL); a64_st<uint32_t>(_a, (uint32_t)ctx->x[1]); }
L_7766a8:
    ctx->x[19] = (g_recomp_game_base + 0x837000ULL);
L_7766ac:
    { uint64_t _a = (ctx->x[19] + 0x9f0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[19] = (_v); }
L_7766b0:
    if (ctx->x[1] == 0) goto L_776904;
L_7766b4:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_7766b8:
    ctx->x[8] = ((ctx->sp + 0x8ULL));
L_7766bc:
    ctx->x[1] = (uint64_t)(uint32_t)(0x24U);
L_7766c0:
    recomp_g_78d2f8(ctx);
L_7766c4:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_7766c8:
    ctx->x[8] = (uint64_t)(uint32_t)(0x3U);
L_7766cc:
    { uint64_t _a = (ctx->sp + 0x4ULL); a64_st_raw<uint32_t>(_a, (uint32_t)ctx->x[8]); }
L_7766d0:
    ctx->x[1] = ((ctx->sp + 0x8ULL));
L_7766d4:
    ctx->x[2] = ((ctx->sp + 0x4ULL));
L_7766d8:
    ctx->x[3] = (uint64_t)(uint32_t)(0x4U);
L_7766dc:
    recomp_g_78d45c(ctx);
L_7766e0:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_7766e4:
    ctx->x[1] = ((ctx->sp + 0x8ULL));
L_7766e8:
    recomp_g_78d244(ctx);
L_7766ec:
    goto L_77693c;
L_7766f0:
    ctx->x[21] = (g_recomp_game_base + 0xd11000ULL);
L_7766f4:
    { uint64_t _a = (ctx->x[21] + 0x860ULL); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_7766f8:
    (void)(fl.subs32((uint32_t)ctx->x[8], (uint32_t)ctx->x[1]));
L_7766fc:
    if (fl.cond(0)) goto L_776958;
L_776700:
    ctx->x[19] = (g_recomp_game_base + 0x837000ULL);
L_776704:
    ctx->x[8] = ((ctx->sp + 0x8ULL));
L_776708:
    { uint64_t _a = (ctx->x[19] + 0x9f0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[19] = (_v); }
L_77670c:
    { uint64_t _a = (ctx->x[21] + 0x860ULL); a64_st<uint32_t>(_a, (uint32_t)ctx->x[1]); }
L_776710:
    ctx->x[1] = (uint64_t)(uint32_t)(0x21U);
L_776714:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_776718:
    recomp_g_78d2f8(ctx);
L_77671c:
    { uint64_t _a = (ctx->x[21] + 0x860ULL); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_776720:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_776724:
    { uint64_t _a = (ctx->sp + 0x4ULL); a64_st_raw<uint32_t>(_a, (uint32_t)ctx->x[8]); }
L_776728:
    ctx->x[1] = ((ctx->sp + 0x8ULL));
L_77672c:
    ctx->x[2] = ((ctx->sp + 0x4ULL));
L_776730:
    ctx->x[3] = (uint64_t)(uint32_t)(0x4U);
L_776734:
    recomp_g_78d45c(ctx);
L_776738:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_77673c:
    ctx->x[1] = ((ctx->sp + 0x8ULL));
L_776740:
    recomp_g_78d244(ctx);
L_776744:
    goto L_77693c;
L_776748:
    ctx->x[8] = (g_recomp_game_base + 0xd11000ULL);
L_77674c:
    { uint64_t _a = (ctx->x[8] + 0x8acULL); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[9] = (uint64_t)(uint32_t)(_v); }
L_776750:
    (void)(fl.subs32((uint32_t)ctx->x[9], (uint32_t)ctx->x[1]));
L_776754:
    if (fl.cond(0)) goto L_776958;
L_776758:
    ctx->x[19] = (g_recomp_game_base + 0x837000ULL);
L_77675c:
    ctx->x[21] = (ctx->x[1]);
L_776760:
    { uint64_t _a = (ctx->x[19] + 0x9f0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[19] = (_v); }
L_776764:
    { uint64_t _a = (ctx->x[8] + 0x8acULL); a64_st<uint32_t>(_a, (uint32_t)ctx->x[1]); }
L_776768:
    ctx->x[8] = ((ctx->sp + 0x8ULL));
L_77676c:
    ctx->x[1] = (uint64_t)(uint32_t)(0x25U);
L_776770:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_776774:
    recomp_g_78d2f8(ctx);
L_776778:
    ctx->x[8] = (g_recomp_game_base + 0x25c000ULL);
L_77677c:
    ctx->x[8] = ((ctx->x[8] + 0x890ULL));
L_776780:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_776784:
    { uint64_t _a = (ctx->x[8] + ((uint64_t)(uint32_t)ctx->x[21] << 2)); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_776788:
    { uint64_t _a = (ctx->sp + 0x4ULL); a64_st_raw<uint32_t>(_a, (uint32_t)ctx->x[8]); }
L_77678c:
    ctx->x[1] = ((ctx->sp + 0x8ULL));
L_776790:
    ctx->x[2] = ((ctx->sp + 0x4ULL));
L_776794:
    ctx->x[3] = (uint64_t)(uint32_t)(0x4U);
L_776798:
    recomp_g_78d45c(ctx);
L_77679c:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_7767a0:
    ctx->x[1] = ((ctx->sp + 0x8ULL));
L_7767a4:
    recomp_g_78d244(ctx);
L_7767a8:
    ctx->x[0] = ((ctx->sp + 0x8ULL));
L_7767ac:
    recomp_g_78c58c(ctx);
L_7767b0:
    goto L_776958;
L_7767b4:
    ctx->x[8] = (g_recomp_game_base + 0xd11000ULL);
L_7767b8:
    ctx->x[8] = ((ctx->x[8] + 0x834ULL));
L_7767bc:
    { uint64_t _a = (ctx->x[8] + (20LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_7767c0:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[10] = (uint64_t)(uint32_t)(_v); }
L_7767c4:
    { uint64_t _a = (ctx->x[9] + (ctx->x[10] << 2)); a64_st<uint32_t>(_a, (uint32_t)ctx->x[1]); }
L_7767c8:
    { uint64_t _a = (ctx->x[8] + (28LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7767cc:
    { uint64_t _a = (ctx->x[8] + (ctx->x[10] << 2)); a64_st<uint32_t>(_a, (uint32_t)ctx->x[1]); }
L_7767d0:
    goto L_776958;
L_7767d4:
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[1] - 0xcU));
L_7767d8:
    (void)(fl.adds32((uint32_t)ctx->x[8], 0xbU));
L_7767dc:
    if (fl.cond(3)) goto L_7767f4;
L_7767e0:
    ctx->x[8] = (uint64_t)(uint32_t)(0x1U);
L_7767e4:
    ctx->x[9] = (uint64_t)(uint32_t)(0x19U);
L_7767e8:
    ctx->x[8] = ((ctx->x[8] << (ctx->x[1] & 63U)));
L_7767ec:
    (void)(fl.logic64((ctx->x[8] & ctx->x[9])));
L_7767f0:
    if (fl.cond(0)) goto L_776980;
L_7767f4:
    ctx->x[0] = (uint64_t)(uint32_t)(0U);
L_7767f8:
    goto L_77695c;
L_7767fc:
    ctx->x[19] = (g_recomp_game_base + 0xd11000ULL);
L_776800:
    ctx->x[19] = ((ctx->x[19] + 0x834ULL));
L_776804:
    { uint64_t _a = (ctx->x[19] + (4LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_776808:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[9] = (uint64_t)(uint32_t)(_v); }
L_77680c:
    { uint64_t _a = (ctx->x[8] + (ctx->x[9] << 3)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_776810:
    if (ctx->x[8] == 0) goto L_776958;
L_776814:
    ctx->x[9] = (g_recomp_game_base + 0x837000ULL);
L_776818:
    { uint64_t _a = (ctx->x[9] + 0x740ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_77681c:
    { uint64_t _a = (ctx->x[9] + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); ctx->x[9] = ((uint64_t)_v); }
L_776820:
    ctx->x[21] = ((ctx->x[8] + ctx->x[9]));
L_776824:
    { uint64_t _a = (ctx->x[21] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_776828:
    { uint64_t _a = (ctx->x[0] + 0x10ULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[9] = (uint64_t)(uint32_t)(_v); }
L_77682c:
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x1U));
L_776830:
    if (fl.cond(1)) goto L_776958;
L_776834:
    { uint64_t _a = (ctx->x[21] + 0x10ULL); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[9] = (uint64_t)(uint32_t)(_v); }
L_776838:
    (void)(fl.subs32((uint32_t)ctx->x[9], (uint32_t)ctx->x[1]));
L_77683c:
    if (fl.cond(0)) goto L_776958;
L_776840:
    { uint64_t _a = (ctx->x[8] + 0x2eULL); int32_t _v = a64_ld<int8_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)((uint32_t)_v); }
L_776844:
    if (((ctx->x[8] >> 31) & 1ULL)) goto L_776a20;
L_776848:
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[1] - 0x3U));
L_77684c:
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x2U));
L_776850:
    if (fl.cond(2)) goto L_776a10;
L_776854:
    ctx->x[1] = (uint64_t)(uint32_t)(0x1U);
L_776858:
    goto L_776a2c;
L_77685c:
    if ((uint32_t)ctx->x[8] == 0) goto L_776958;
L_776860:
    ctx->v[0].u64[0] = 0x0000000000000000ULL; ctx->v[0].u64[1] = 0ULL;
L_776864:
    ctx->v[1].u64[0] = 0x0000000000000000ULL; ctx->v[1].u64[1] = 0ULL;
L_776868:
    ctx->v[2].u64[0] = 0x0000000000000000ULL; ctx->v[2].u64[1] = 0ULL;
L_77686c:
    ctx->v[3].u128 = 0; ctx->v[3].u32[0] = 0x3f800000U;
L_776870:
    recomp_g_735008(ctx);
L_776874:
    ctx->x[8] = (g_recomp_game_base + 0xd11000ULL);
L_776878:
    ctx->x[8] = ((ctx->x[8] + 0x858ULL));
L_77687c:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[9] = (uint64_t)(uint32_t)(_v); }
L_776880:
    { uint64_t _a = (ctx->x[8] + 0x14ULL); a64_st<uint32_t>(_a, 0U); }
L_776884:
    if ((uint32_t)ctx->x[9] != 0) goto L_776890;
L_776888:
    ctx->x[0] = (uint64_t)(uint32_t)(0xbe2U);
L_77688c:
    recomp_g_739b3c(ctx);
L_776890:
    ctx->x[8] = (g_recomp_game_base + 0xd11000ULL);
L_776894:
    ctx->x[8] = ((ctx->x[8] + 0x85cULL));
L_776898:
    ctx->x[2] = (uint64_t)(uint32_t)(0U);
L_77689c:
    { uint64_t _a = (ctx->x[8] + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); ctx->x[0] = (uint64_t)(uint32_t)(_v1); ctx->x[1] = (uint64_t)(uint32_t)(_v2); }
L_7768a0:
    goto L_776954;
L_7768a4:
    if (ctx->x[10] == 0) goto L_776958;
L_7768a8:
    ctx->x[0] = (uint64_t)(uint32_t)(0xde1U);
L_7768ac:
    recomp_g_739b3c(ctx);
L_7768b0:
    ctx->x[0] = (uint64_t)(uint32_t)(0xbc0U);
L_7768b4:
    recomp_g_739b3c(ctx);
L_7768b8:
    ctx->x[8] = (g_recomp_game_base + 0xd11000ULL);
L_7768bc:
    { uint64_t _a = (ctx->x[8] + 0x858ULL); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_7768c0:
    if ((uint32_t)ctx->x[8] == 0) goto L_7768e0;
L_7768c4:
    ctx->x[8] = (g_recomp_game_base + 0xd11000ULL);
L_7768c8:
    ctx->x[8] = ((ctx->x[8] + 0x858ULL));
L_7768cc:
    { uint64_t _a = (ctx->x[8] + 0x14ULL); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[9] = (uint64_t)(uint32_t)(_v); }
L_7768d0:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
L_7768d4:
    if ((uint32_t)ctx->x[9] != 0) goto L_7768e0;
L_7768d8:
    ctx->x[0] = (uint64_t)(uint32_t)(0xbe2U);
L_7768dc:
    recomp_g_739b3c(ctx);
L_7768e0:
    { uint64_t _a = (ctx->x[19] + (4LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_7768e4:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[9] = (uint64_t)(uint32_t)(_v); }
L_7768e8:
    ctx->x[0] = (0ULL);
L_7768ec:
    { uint64_t _a = (ctx->x[8] + (ctx->x[9] << 3)); a64_st<uint64_t>(_a, 0ULL); }
L_7768f0:
    recomp_g_77618c(ctx);
L_7768f4:
    goto L_776958;
L_7768f8:
    ctx->x[0] = (uint64_t)(uint32_t)(0U);
L_7768fc:
    recomp_g_73e2a4(ctx);
L_776900:
    goto L_776958;
L_776904:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_776908:
    ctx->x[8] = ((ctx->sp + 0x8ULL));
L_77690c:
    ctx->x[1] = (uint64_t)(uint32_t)(0x24U);
L_776910:
    recomp_g_78d2f8(ctx);
L_776914:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_776918:
    ctx->x[8] = (uint64_t)(uint32_t)(0x7U);
L_77691c:
    { uint64_t _a = (ctx->sp + 0x4ULL); a64_st_raw<uint32_t>(_a, (uint32_t)ctx->x[8]); }
L_776920:
    ctx->x[1] = ((ctx->sp + 0x8ULL));
L_776924:
    ctx->x[2] = ((ctx->sp + 0x4ULL));
L_776928:
    ctx->x[3] = (uint64_t)(uint32_t)(0x4U);
L_77692c:
    recomp_g_78d45c(ctx);
L_776930:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_776934:
    ctx->x[1] = ((ctx->sp + 0x8ULL));
L_776938:
    recomp_g_78d244(ctx);
L_77693c:
    ctx->x[0] = ((ctx->sp + 0x8ULL));
L_776940:
    recomp_g_78c58c(ctx);
L_776944:
    ctx->x[8] = (g_recomp_game_base + 0xd11000ULL);
L_776948:
    ctx->x[8] = ((ctx->x[8] + 0x85cULL));
L_77694c:
    { uint64_t _a = (ctx->x[8] + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); ctx->x[0] = (uint64_t)(uint32_t)(_v1); ctx->x[1] = (uint64_t)(uint32_t)(_v2); }
L_776950:
    { uint64_t _a = (ctx->x[8] + 0x10ULL); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[2] = (uint64_t)(uint32_t)(_v); }
L_776954:
    recomp_g_774558(ctx);
L_776958:
    ctx->x[0] = (uint64_t)(uint32_t)(0x1U);
L_77695c:
    { uint64_t _a = (ctx->x[20] + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_776960:
    { uint64_t _a = (ctx->x[29] + (-8LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_776964:
    (void)(fl.subs64(ctx->x[8], ctx->x[9]));
L_776968:
    if (fl.cond(1)) goto L_776ab8;
L_77696c:
    { uint64_t _a = (ctx->sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); ctx->x[20] = (_v1); ctx->x[19] = (_v2); }
L_776970:
    { uint64_t _a = (ctx->sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); ctx->x[22] = (_v1); ctx->x[21] = (_v2); }
L_776974:
    { uint64_t _a = (ctx->sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); ctx->x[29] = (_v1); ctx->x[30] = (_v2); }
L_776978:
    ctx->sp = ((ctx->sp + 0x50ULL));
L_77697c:
    return;
L_776980:
    ctx->x[8] = (g_recomp_game_base + 0xd11000ULL);
L_776984:
    { uint64_t _a = (ctx->x[8] + 0x864ULL); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[9] = (uint64_t)(uint32_t)(_v); }
L_776988:
    (void)(fl.subs32((uint32_t)ctx->x[9], (uint32_t)ctx->x[1]));
L_77698c:
    if (fl.cond(0)) goto L_776958;
L_776990:
    ctx->x[19] = (g_recomp_game_base + 0x837000ULL);
L_776994:
    ctx->x[21] = (uint64_t)(uint32_t)((uint32_t)ctx->x[1]);
L_776998:
    { uint64_t _a = (ctx->x[19] + 0x9f0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[19] = (_v); }
L_77699c:
    { uint64_t _a = (ctx->x[8] + 0x864ULL); a64_st<uint32_t>(_a, (uint32_t)ctx->x[1]); }
L_7769a0:
    ctx->x[8] = ((ctx->sp + 0x8ULL));
L_7769a4:
    ctx->x[1] = (uint64_t)(uint32_t)(0x23U);
L_7769a8:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_7769ac:
    recomp_g_78d2f8(ctx);
L_7769b0:
    ctx->x[8] = (g_recomp_game_base + 0x26f000ULL);
L_7769b4:
    ctx->x[8] = ((ctx->x[8] + 0xf34ULL));
L_7769b8:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_7769bc:
    { uint64_t _a = (ctx->x[8] + (ctx->x[21] << 2)); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_7769c0:
    { uint64_t _a = (ctx->sp + 0x4ULL); a64_st_raw<uint32_t>(_a, (uint32_t)ctx->x[8]); }
L_7769c4:
    ctx->x[1] = ((ctx->sp + 0x8ULL));
L_7769c8:
    ctx->x[2] = ((ctx->sp + 0x4ULL));
L_7769cc:
    ctx->x[3] = (uint64_t)(uint32_t)(0x4U);
L_7769d0:
    recomp_g_78d45c(ctx);
L_7769d4:
    ctx->x[8] = (g_recomp_game_base + 0xd11000ULL);
L_7769d8:
    ctx->x[9] = (g_recomp_game_base + 0x26f000ULL);
L_7769dc:
    ctx->x[9] = ((ctx->x[9] + 0xf64ULL));
L_7769e0:
    { uint64_t _a = (ctx->x[8] + 0x868ULL); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_7769e4:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_7769e8:
    { uint64_t _a = (ctx->x[9] + (ctx->x[8] << 2)); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_7769ec:
    { uint64_t _a = (ctx->sp + 0x4ULL); a64_st_raw<uint32_t>(_a, (uint32_t)ctx->x[8]); }
L_7769f0:
    ctx->x[1] = ((ctx->sp + 0x8ULL));
L_7769f4:
    ctx->x[2] = ((ctx->sp + 0x4ULL));
L_7769f8:
    ctx->x[3] = (uint64_t)(uint32_t)(0x4U);
L_7769fc:
    recomp_g_78d45c(ctx);
L_776a00:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[0] = (_v); }
L_776a04:
    ctx->x[1] = ((ctx->sp + 0x8ULL));
L_776a08:
    recomp_g_78d244(ctx);
L_776a0c:
    goto L_7767a8;
L_776a10:
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[1] - 0x5U));
L_776a14:
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x2U));
L_776a18:
    ctx->x[8] = (uint64_t)(uint32_t)(0x2U);
L_776a1c:
    ctx->x[1] = (uint64_t)(uint32_t)(fl.cond(3) ? ((uint32_t)ctx->x[8]) : ((uint32_t)ctx->x[1]));
L_776a20:
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[1] - 0x1U));
L_776a24:
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x5U));
L_776a28:
    if (fl.cond(8)) goto L_7767f4;
L_776a2c:
    { uint64_t _a = (ctx->x[0] + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_776a30:
    ctx->x[8] = (g_recomp_game_base + 0x26f000ULL);
L_776a34:
    ctx->x[8] = ((ctx->x[8] + 0xf94ULL));
L_776a38:
    { uint64_t _a = (ctx->x[8] + ((uint64_t)(uint32_t)ctx->x[1] << 2)); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_776a3c:
    ctx->x[22] = (ctx->x[1]);
L_776a40:
    { uint64_t _a = (ctx->x[9] + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_776a44:
    ctx->x[1] = (uint64_t)(uint32_t)((uint32_t)ctx->x[8]);
L_776a48:
    recomp_dispatch(ctx, ctx->x[9]);
L_776a4c:
    { uint64_t _a = (ctx->x[21] + 0x10ULL); a64_st<uint32_t>(_a, (uint32_t)ctx->x[22]); }
L_776a50:
    { uint64_t _a = (ctx->x[19] + (12LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_776a54:
    { uint64_t _a = (ctx->x[19] + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[9] = (uint64_t)(uint32_t)(_v); }
L_776a58:
    { uint64_t _a = (ctx->x[8] + (ctx->x[9] << 2)); a64_st<uint32_t>(_a, (uint32_t)ctx->x[22]); }
L_776a5c:
    goto L_776958;
L_776a60:
    goto L_776a94;
L_776a64:
    goto L_776a94;
L_776a68:
    goto L_776a94;
L_776a6c:
    goto L_776a94;
L_776a70:
    goto L_776a94;
L_776a74:
    goto L_776a94;
L_776a78:
    goto L_776a94;
L_776a7c:
    goto L_776a94;
L_776a80:
    goto L_776a94;
L_776a84:
    goto L_776a94;
L_776a88:
    goto L_776a94;
L_776a8c:
    goto L_776a94;
L_776a90:
    goto L_776a94;
L_776a94:
    ctx->x[19] = (ctx->x[0]);
L_776a98:
    ctx->x[0] = ((ctx->sp + 0x8ULL));
L_776a9c:
    recomp_g_78c58c(ctx);
L_776aa0:
    { uint64_t _a = (ctx->x[20] + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_776aa4:
    { uint64_t _a = (ctx->x[29] + (-8LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_776aa8:
    (void)(fl.subs64(ctx->x[8], ctx->x[9]));
L_776aac:
    if (fl.cond(1)) goto L_776ab8;
L_776ab0:
    ctx->x[0] = (ctx->x[19]);
L_776ab4:
    recomp_g_7f0b18(ctx);
L_776ab8:
    recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL);
}

// _Z23_rwOpenGLGetRenderState13RwRenderStatePv @ 0x776abc (272 bytes)
A64_RECOMP_FN void recomp_g_776abc(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
L_776abc:
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[0] - 0x1U));
L_776ac0:
    ctx->x[0] = (uint64_t)(uint32_t)(0U);
L_776ac4:
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x13U));
L_776ac8:
    if (fl.cond(8)) goto L_776bc8;
L_776acc:
    ctx->x[9] = (g_recomp_game_base + 0x26f000ULL);
L_776ad0:
    ctx->x[9] = ((ctx->x[9] + 0xf20ULL));
L_776ad4:
    ctx->x[10] = (g_recomp_game_base + 0x776ae4ULL);
L_776ad8:
    { uint64_t _a = (ctx->x[9] + ctx->x[8]); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[11] = (uint64_t)(uint32_t)(_v); }
L_776adc:
    ctx->x[10] = ((ctx->x[10] + ((uint64_t)(ctx->x[11]) << 2)));
L_776ae0:
    { uint64_t _tgt = ctx->x[10];
      if (_tgt >= g_recomp_game_base + 0x776abcULL && _tgt < g_recomp_game_base + 0x776bccULL) {
          switch (_tgt - (g_recomp_game_base + 0x776abcULL)) {
              case 0x0: goto L_776abc;
              case 0x4: goto L_776ac0;
              case 0x8: goto L_776ac4;
              case 0xc: goto L_776ac8;
              case 0x10: goto L_776acc;
              case 0x14: goto L_776ad0;
              case 0x18: goto L_776ad4;
              case 0x1c: goto L_776ad8;
              case 0x20: goto L_776adc;
              case 0x24: goto L_776ae0;
              case 0x28: goto L_776ae4;
              case 0x2c: goto L_776ae8;
              case 0x30: goto L_776aec;
              case 0x34: goto L_776af0;
              case 0x38: goto L_776af4;
              case 0x3c: goto L_776af8;
              case 0x40: goto L_776afc;
              case 0x44: goto L_776b00;
              case 0x48: goto L_776b04;
              case 0x4c: goto L_776b08;
              case 0x50: goto L_776b0c;
              case 0x54: goto L_776b10;
              case 0x58: goto L_776b14;
              case 0x5c: goto L_776b18;
              case 0x60: goto L_776b1c;
              case 0x64: goto L_776b20;
              case 0x68: goto L_776b24;
              case 0x6c: goto L_776b28;
              case 0x70: goto L_776b2c;
              case 0x74: goto L_776b30;
              case 0x78: goto L_776b34;
              case 0x7c: goto L_776b38;
              case 0x80: goto L_776b3c;
              case 0x84: goto L_776b40;
              case 0x88: goto L_776b44;
              case 0x8c: goto L_776b48;
              case 0x90: goto L_776b4c;
              case 0x94: goto L_776b50;
              case 0x98: goto L_776b54;
              case 0x9c: goto L_776b58;
              case 0xa0: goto L_776b5c;
              case 0xa4: goto L_776b60;
              case 0xa8: goto L_776b64;
              case 0xac: goto L_776b68;
              case 0xb0: goto L_776b6c;
              case 0xb4: goto L_776b70;
              case 0xb8: goto L_776b74;
              case 0xbc: goto L_776b78;
              case 0xc0: goto L_776b7c;
              case 0xc4: goto L_776b80;
              case 0xc8: goto L_776b84;
              case 0xcc: goto L_776b88;
              case 0xd0: goto L_776b8c;
              case 0xd4: goto L_776b90;
              case 0xd8: goto L_776b94;
              case 0xdc: goto L_776b98;
              case 0xe0: goto L_776b9c;
              case 0xe4: goto L_776ba0;
              case 0xe8: goto L_776ba4;
              case 0xec: goto L_776ba8;
              case 0xf0: goto L_776bac;
              case 0xf4: goto L_776bb0;
              case 0xf8: goto L_776bb4;
              case 0xfc: goto L_776bb8;
              case 0x100: goto L_776bbc;
              case 0x104: goto L_776bc0;
              case 0x108: goto L_776bc4;
              case 0x10c: goto L_776bc8;
              default: break;
          }
      }
      recomp_dispatch(ctx, _tgt); return; }
L_776ae4:
    ctx->x[8] = (g_recomp_game_base + 0xd11000ULL);
L_776ae8:
    ctx->x[8] = ((ctx->x[8] + 0x834ULL));
L_776aec:
    { uint64_t _a = (ctx->x[8] + (4LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_776af0:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_776af4:
    { uint64_t _a = (ctx->x[9] + (ctx->x[8] << 3)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_776af8:
    { uint64_t _a = (ctx->x[1] + 0x0ULL); a64_st<uint64_t>(_a, ctx->x[8]); }
L_776afc:
    goto L_776bc4;
L_776b00:
    ctx->x[8] = (g_recomp_game_base + 0xd11000ULL);
L_776b04:
    { uint64_t _a = (ctx->x[8] + 0x8acULL); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_776b08:
    goto L_776bc0;
L_776b0c:
    ctx->x[8] = (g_recomp_game_base + 0xd11000ULL);
L_776b10:
    { uint64_t _a = (ctx->x[8] + 0x870ULL); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_776b14:
    goto L_776bc0;
L_776b18:
    ctx->x[8] = (g_recomp_game_base + 0xd11000ULL);
L_776b1c:
    { uint64_t _a = (ctx->x[8] + 0x830ULL); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_776b20:
    goto L_776bc0;
L_776b24:
    ctx->x[8] = (g_recomp_game_base + 0xd11000ULL);
L_776b28:
    { uint64_t _a = (ctx->x[8] + 0x878ULL); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_776b2c:
    goto L_776bc0;
L_776b30:
    ctx->x[8] = (g_recomp_game_base + 0xd11000ULL);
L_776b34:
    { uint64_t _a = (ctx->x[8] + 0x860ULL); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_776b38:
    goto L_776bc0;
L_776b3c:
    ctx->x[8] = (g_recomp_game_base + 0xd11000ULL);
L_776b40:
    { uint64_t _a = (ctx->x[8] + 0x874ULL); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_776b44:
    goto L_776bc0;
L_776b48:
    ctx->x[8] = (g_recomp_game_base + 0xd11000ULL);
L_776b4c:
    { uint64_t _a = (ctx->x[8] + 0x85cULL); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_776b50:
    goto L_776bc0;
L_776b54:
    ctx->x[0] = (uint64_t)(uint32_t)(0x1U);
L_776b58:
    { uint64_t _a = (ctx->x[1] + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)ctx->x[0]); }
L_776b5c:
    return;
L_776b60:
    ctx->x[8] = (g_recomp_game_base + 0xd11000ULL);
L_776b64:
    ctx->x[8] = ((ctx->x[8] + 0x834ULL));
L_776b68:
    { uint64_t _a = (ctx->x[8] + (20LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_776b6c:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[10] = (uint64_t)(uint32_t)(_v); }
L_776b70:
    { uint64_t _a = (ctx->x[8] + (28LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[8] = (_v); }
L_776b74:
    { uint64_t _a = (ctx->x[9] + (ctx->x[10] << 2)); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[9] = (uint64_t)(uint32_t)(_v); }
L_776b78:
    { uint64_t _a = (ctx->x[8] + (ctx->x[10] << 2)); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_776b7c:
    (void)(fl.subs32((uint32_t)ctx->x[9], (uint32_t)ctx->x[8]));
L_776b80:
    ctx->x[8] = (uint64_t)(uint32_t)(fl.cond(0) ? ((uint32_t)ctx->x[9]) : (0U));
L_776b84:
    goto L_776bc0;
L_776b88:
    ctx->x[8] = (g_recomp_game_base + 0xd11000ULL);
L_776b8c:
    ctx->x[8] = ((ctx->x[8] + 0x834ULL));
L_776b90:
    { uint64_t _a = (ctx->x[8] + (12LL)); uint64_t _v = a64_ld<uint64_t>(_a); ctx->x[9] = (_v); }
L_776b94:
    { uint64_t _a = (ctx->x[8] + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_776b98:
    { uint64_t _a = (ctx->x[9] + (ctx->x[8] << 2)); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_776b9c:
    goto L_776bc0;
L_776ba0:
    ctx->x[8] = (g_recomp_game_base + 0xd11000ULL);
L_776ba4:
    { uint64_t _a = (ctx->x[8] + 0x864ULL); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_776ba8:
    goto L_776bc0;
L_776bac:
    ctx->x[8] = (g_recomp_game_base + 0xd11000ULL);
L_776bb0:
    { uint64_t _a = (ctx->x[8] + 0x86cULL); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_776bb4:
    goto L_776bc0;
L_776bb8:
    ctx->x[8] = (g_recomp_game_base + 0xd11000ULL);
L_776bbc:
    { uint64_t _a = (ctx->x[8] + 0x868ULL); uint32_t _v = a64_ld<uint32_t>(_a); ctx->x[8] = (uint64_t)(uint32_t)(_v); }
L_776bc0:
    { uint64_t _a = (ctx->x[1] + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)ctx->x[8]); }
L_776bc4:
    ctx->x[0] = (uint64_t)(uint32_t)(0x1U);
L_776bc8:
    return;
}

// _Z23RwOpenGLSetStencilClearj @ 0x7770dc (28 bytes)
A64_RECOMP_FN void recomp_g_7770dc(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8, r9;
    r8 = (g_recomp_game_base + 0xd11000ULL);
    { uint64_t _a = (r8 + 0x8a8ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r0) != (uint32_t)((uint32_t)r9))) goto L_7770f0;
    return;
L_7770f0:
    { uint64_t _a = (r8 + 0x8a8ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r0); }
    ctx->x[8] = r8; ctx->x[9] = r9; recomp_g_739fc8(ctx); return;
}

// _Z23RwOpenGLGetStencilClearv @ 0x7770f8 (12 bytes)
A64_RECOMP_FN void recomp_g_7770f8(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0, r8;
    r8 = (g_recomp_game_base + 0xd11000ULL);
    { uint64_t _a = (r8 + 0x8a8ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    ctx->x[0] = r0; return;
}

// _Z22_rwOpenGLApplyRwMatrixP11RwMatrixTag @ 0x7780dc (156 bytes)
A64_RECOMP_FN void recomp_g_7780dc(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r8, r9 = ctx->x[9], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0, v1;
    r_sp = ((r_sp - 0x70ULL));
    { uint64_t _a = (r_sp + (80LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x60ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x50ULL));
    r19 = (r_tp);
    { uint64_t _a = (r19 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); }
    r8 = (uint64_t)(uint32_t)(0x3f800000U);
    { uint64_t _a = (r0 + 0x0ULL); A64VReg _v = a64_ld_v64(_a); v0 = _v; }
    { uint64_t _a = (r0 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint64_t _a = (r_sp + 0x14ULL); a64_st_raw<uint32_t>(_a, 0U); }
    { uint64_t _a = (r_sp + 0x24ULL); a64_st_raw<uint32_t>(_a, 0U); }
    { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint64_t>(_a, v0.u64[0]); }
    { uint64_t _a = (r0 + 0x10ULL); A64VReg _v = a64_ld_v64(_a); v0 = _v; }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint32_t>(_a, v1.u32[0]); }
    { uint64_t _a = (r0 + 0x18ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint64_t _a = (r_sp + 0x18ULL); a64_st_raw<uint64_t>(_a, v0.u64[0]); }
    { uint64_t _a = (r0 + 0x20ULL); A64VReg _v = a64_ld_v64(_a); v0 = _v; }
    { uint64_t _a = (r_sp + 0x20ULL); a64_st_raw<uint32_t>(_a, v1.u32[0]); }
    { uint64_t _a = (r_sp + 0x28ULL); a64_st_raw<uint64_t>(_a, v0.u64[0]); }
    { uint64_t _a = (r0 + 0x28ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { uint64_t _a = (r_sp + 0x34ULL); a64_st_raw<uint32_t>(_a, 0U); }
    { uint64_t _a = (r_sp + 0x30ULL); a64_st_raw<uint32_t>(_a, v0.u32[0]); }
    { uint64_t _a = (r0 + 0x30ULL); A64VReg _v = a64_ld_v64(_a); v0 = _v; }
    { uint64_t _a = (r_sp + 0x44ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    { uint64_t _a = (r_sp + 0x38ULL); a64_st_raw<uint64_t>(_a, v0.u64[0]); }
    { uint64_t _a = (r0 + 0x38ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    r0 = ((r_sp + 0x8ULL));
    { uint64_t _a = (r_sp + 0x40ULL); a64_st_raw<uint32_t>(_a, v0.u32[0]); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_73927c(ctx); r0 = ctx->x[0]; v0 = ctx->v[0]; v1 = ctx->v[1];
    { uint64_t _a = (r19 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_778174;
    { uint64_t _a = (r_sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    { uint64_t _a = (r_sp + 0x60ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    r_sp = ((r_sp + 0x70ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; return;
L_778174:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; v0 = ctx->v[0]; v1 = ctx->v[1];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1;
}

// _Z30_rwD3D8FindCorrectRasterFormat12RwRasterTypei @ 0x778554 (256 bytes)
A64_RECOMP_FN void recomp_g_778554(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9, r10 = ctx->x[10], r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0x30ULL));
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x10ULL));
    r19 = (r_tp);
    r8 = (uint64_t)(uint32_t)((uint32_t)r0);
    { uint64_t _a = (r19 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { bool _fc = ((uint32_t)((uint32_t)r0) > (uint32_t)(0x5U)); r0 = (uint64_t)(uint32_t)(((uint32_t)r1 & 0xff00U)); { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint64_t>(_a, r9); } if (_fc) goto L_7785d4; }
    r9 = (uint64_t)(uint32_t)(0x1U);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r9 << ((uint32_t)r8 & 31U)));
    r9 = (uint64_t)(uint32_t)(0x26U);
    if ((((uint32_t)((uint32_t)r8) & (uint32_t)((uint32_t)r9)) != 0)) goto L_778630;
    r9 = (uint64_t)(uint32_t)(0x11U);
    if ((((uint32_t)((uint32_t)r8) & (uint32_t)((uint32_t)r9)) == 0)) goto L_7785d4;
    if ((((uint32_t)((uint32_t)r1) & (uint32_t)(0xf00U)) == 0)) goto L_778600;
    r8 = (uint64_t)(uint32_t)(0x9f00U);
    { bool _fc = (((uint32_t)((uint32_t)r1) & (uint32_t)(0x4000U)) == 0); r8 = (uint64_t)(uint32_t)(((uint32_t)r1 & (uint32_t)r8)); r8 = (uint64_t)(uint32_t)(((uint32_t)r8 | 0x2000U)); r8 = (uint64_t)(uint32_t)(_fc ? ((uint32_t)r0) : ((uint32_t)r8)); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xf00U));
    if (((r8 >> 13) & 1ULL)) goto L_77860c;
    r10 = (uint64_t)(uint32_t)(((uint32_t)r8 | 0x600U));
    r0 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r9) == (uint32_t)(0x400U)) ? ((uint32_t)r10) : ((uint32_t)r8));
    goto L_778630;
L_7785d4:
    r20 = (uint64_t)(uint32_t)((uint32_t)r0);
    r0 = (uint64_t)(uint32_t)(0xdU);
    r8 = (uint64_t)(uint32_t)(0x1U);
    r0 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xffffU) | 0x80000000U);
    { uint64_t _a = (r_sp + 0x0ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_75d750(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    { uint64_t _a = (r_sp + 0x4ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r0); }
    r0 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_75d6b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    r0 = (uint64_t)(uint32_t)((uint32_t)r20);
    goto L_778630;
L_778600:
    r8 = (uint64_t)(uint32_t)(0xd000U);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r1 & (uint32_t)r8));
    goto L_778628;
L_77860c:
    if (((uint32_t)((uint32_t)r9) != (uint32_t)(0x600U))) goto L_778620;
    r9 = (uint64_t)(uint32_t)(0xd600U);
    r0 = (uint64_t)(uint32_t)(((uint32_t)r8 & (uint32_t)r9));
    goto L_778630;
L_778620:
    r9 = (uint64_t)(uint32_t)(0xda00U);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & (uint32_t)r9));
L_778628:
    r9 = (uint64_t)(uint32_t)(0x500U);
    r0 = (uint64_t)(uint32_t)(((uint32_t)r8 | (uint32_t)r9));
L_778630:
    { uint64_t _a = (r19 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_778650;
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x30ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_778650:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _Z17CreateTextureData12RwPlatformIDP8RwRaster @ 0x77bb38 (12 bytes)
A64_RECOMP_FN void recomp_g_77bb38(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r8 = ctx->x[8];
    { uint64_t _a = (r8 + (0LL)); a64_st<uint64_t>(_a, 0ULL); a64_st<uint64_t>(_a + 8, 0ULL); }
    { uint64_t _a = (r8 + 0x10ULL); a64_st<uint64_t>(_a, 0ULL); }
    return;
}

// _Z21ReadTextureDataRasterjP8RwStreami @ 0x77bb44 (576 bytes)
A64_RECOMP_FN void recomp_g_77bb44(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0, r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r8, r9 = ctx->x[9], r10 = ctx->x[10], r11 = ctx->x[11], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v8 = ctx->v[8];
    r_sp = ((r_sp - 0x80ULL));
    { uint64_t _a = (r_sp + 0x30ULL); a64_st_raw<uint64_t>(_a, v8.u64[0]); }
    { uint64_t _a = (r_sp + (56LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x48ULL); a64_st_raw<uint64_t>(_a, r25); }
    { uint64_t _a = (r_sp + (80LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (96LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (112LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x38ULL));
    r23 = (r_tp);
    r20 = (r1);
    r19 = (uint64_t)(uint32_t)((uint32_t)r2);
    { uint64_t _a = (r23 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r1 = ((r_sp + 0x10ULL));
    r0 = (r20);
    r2 = (uint64_t)(uint32_t)(0x14U);
    { uint64_t _a = (r29 + (-16LL)); a64_st_raw<uint64_t>(_a, r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_761300(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0];
    if (((uint32_t)((uint32_t)r0) != (uint32_t)(0x14U))) goto L_77bd48;
    { uint64_t _a = (r_sp + 0x1cULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r21 = (uint64_t)(uint32_t)(_v); }
    r0 = (r21);
    r0 = a64_raw_malloc(r0);
    r1 = (r0);
    { uint64_t _a = (r_sp + 0x20ULL); a64_st_raw<uint64_t>(_a, r0); }
    r0 = (r20);
    r2 = (uint64_t)(uint32_t)((uint32_t)r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_761300(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0];
    if (((uint32_t)((uint32_t)r21) != (uint32_t)((uint32_t)r0))) goto L_77bd48;
    { uint64_t _a = (r_sp + 0x12ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r_sp + 0x14ULL); uint32_t _v = a64_ld_raw<uint16_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    r9 = (uint64_t)(uint32_t)(0x8604U);
    { uint64_t _a = (r_sp + 0x16ULL); uint32_t _v = a64_ld_raw<uint16_t>(_a); r1 = (uint64_t)(uint32_t)(_v); }
    r2 = (uint64_t)(uint32_t)(0x20U);
    { bool _fc = ((uint32_t)((uint32_t)r8) == (uint32_t)(0x0U)); r8 = (uint64_t)(uint32_t)(0x8504U); r3 = (uint64_t)(uint32_t)(_fc ? ((uint32_t)r9) : ((uint32_t)r8)); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_76baa0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0];
    r8 = (g_recomp_game_base + 0x837000ULL);
    r20 = (r0);
    { uint64_t _a = (r8 + 0x740ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r9 = ((uint64_t)_v); }
    { uint64_t _a = (r_sp + 0x18ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r24 = ((r0 + r9));
    { uint64_t _a = (r24 + 0x18ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r8); }
    { uint64_t _a = (r_sp + 0x12ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r24 + 0x19ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    { uint64_t _a = (r24 + 0x1aULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r9); }
    { uint64_t _a = (r24 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r0 + 0x18ULL); A64VReg _v = a64_ld_v64(_a); v0 = _v; }
    { uint64_t _a = (r_sp + 0x20ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    if (r9 != 0) goto L_77bc68;
    { uint64_t _a = (r_sp + 0x12ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r10 = (uint64_t)(uint32_t)(0x4U);
    { uint64_t _a = (r_sp + 0x10ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
    r2 = (uint64_t)(uint32_t)((uint32_t)v0.u32[1]);
    r1 = (uint64_t)(uint32_t)(v0.u32[0]);
    { uint64_t _a = (r_sp + 0x0ULL); a64_st_raw<__uint128_t>(_a, v0.u128); }
    { bool _fc = ((uint32_t)((uint32_t)r9) == (uint32_t)(0x0U)); r9 = (uint64_t)(uint32_t)(0x2U); r10 = (uint64_t)(uint32_t)(_fc ? ((uint32_t)r9) : ((uint32_t)r10)); }
    r0 = (uint64_t)(uint32_t)((((uint32_t)((uint32_t)r8) & (uint32_t)(0xffU)) == 0) ? ((uint32_t)r10) : ((uint32_t)r9));
    r3 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r11) <= (uint32_t)(0x1U)) ? (0U) : ((0U + 1U)));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_793644(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0];
    { uint64_t _a = (r24 + 0x0ULL); a64_st<uint64_t>(_a, r0); }
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0];
    { uint64_t _a = (r_sp + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
L_77bc68:
    v8.u64[0] = 0x0000000200000002ULL; v8.u64[1] = 0ULL;
    r22 = (uint64_t)(uint32_t)(0U);
    goto L_77bc90;
L_77bc74:
    { A64VReg _r{}; for (int _i = 0; _i < 2; _i++) _r.u32[_i] = (v0.u32[_i] > v8.u32[_i]) ? v0.u32[_i] : v8.u32[_i]; v0 = _r; }
    { uint64_t _a = (r_sp + 0x10ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r21 = ((r21 + (uint64_t)(uint32_t)r8));
    r22 = (uint64_t)(uint32_t)(((uint32_t)r22 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r9) == (uint32_t)(0x1U)); { A64VReg _r{}; for (int _i = 0; _i < 2; _i++) _r.u32[_i] = (v0.u32[_i] >> 1); v0 = _r; } if (_fc) goto L_77bd24; }
L_77bc90:
    { uint64_t _a = (r24 + 0x18ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_77bcd8;
    { uint64_t _a = (r_sp + 0x10ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r24 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    { bool _fc = ((uint32_t)((uint32_t)r22) == (uint32_t)(0x0U)); { uint64_t _a = (r_sp + 0x20ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r25 = (_v); } r1 = (uint64_t)(uint32_t)((uint32_t)r22); { uint64_t _a = (r_sp + 0x0ULL); a64_st_raw<__uint128_t>(_a, v0.u128); } r8 = ((r8 << 2)); { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); } r8 = (_fc ? (r8) : (0ULL)); }
    { uint64_t _a = (r9 + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    r21 = ((r21 + r8));
    r2 = (r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; recomp_dispatch(ctx, r9); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0];
    { uint64_t _a = (r_sp + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    { uint64_t _a = (r25 + ((uint64_t)(uint32_t)r22 << 2)); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    goto L_77bd0c;
L_77bcd8:
    if ((uint32_t)r19 != 0) goto L_77bcfc;
    { uint64_t _a = (r24 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    r1 = (uint64_t)(uint32_t)((uint32_t)r22);
    r2 = (r21);
    { uint64_t _a = (r_sp + 0x0ULL); a64_st_raw<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0];
    { uint64_t _a = (r_sp + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
L_77bcfc:
    r8 = (uint64_t)(uint32_t)((uint32_t)v0.u32[1]);
    r9 = (uint64_t)(uint32_t)(v0.u32[0]);
    r8 = (uint64_t)(uint32_t)((0U + ((uint32_t)r9 * (uint32_t)r8)));
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 << 1));
L_77bd0c:
    r9 = (uint64_t)(uint32_t)((uint32_t)v0.u32[1]);
    if (((uint32_t)((uint32_t)r9) != (uint32_t)(0x1U))) goto L_77bc74;
    r9 = (uint64_t)(uint32_t)(v0.u32[0]);
    if (((uint32_t)((uint32_t)r9) != (uint32_t)(0x1U))) goto L_77bc74;
L_77bd24:
    if ((uint32_t)r19 != 0) goto L_77bd3c;
    { uint64_t _a = (r24 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    r1 = (uint64_t)(uint32_t)(0x2U);
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0];
L_77bd3c:
    { uint64_t _a = (r_sp + 0x20ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    a64_raw_free(r0);
    goto L_77bd4c;
L_77bd48:
    r20 = (0ULL);
L_77bd4c:
    { uint64_t _a = (r23 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-16LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_77bd80;
    r0 = (r20);
    { uint64_t _a = (r_sp + (112LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x48ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r25 = (_v); }
    { uint64_t _a = (r_sp + (96LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + 0x30ULL); A64VReg _v = a64_ld_v64_raw(_a); v8 = _v; }
    { uint64_t _a = (r_sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (56LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x80ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[8] = v8; return;
L_77bd80:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[8] = v8;
}

// _Z10GetMipSizePK8RwRasterihjj @ 0x77c344 (80 bytes)
A64_RECOMP_FN void recomp_g_77c344(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r8 = ctx->x[8], r9 = ctx->x[9], r10 = ctx->x[10], r11 = ctx->x[11], r12 = ctx->x[12];
    { uint32_t _fr = ((uint32_t)((uint32_t)r2) & (uint32_t)(0xffU)); r8 = (uint64_t)(uint32_t)(_fr); if ((_fr == 0)) goto L_77c388; }
    { bool _fc = ((uint32_t)((uint32_t)r3) > (uint32_t)(0x4U)); r9 = (uint64_t)(uint32_t)(0x4U); r10 = (uint64_t)(uint32_t)(_fc ? ((uint32_t)r3) : ((uint32_t)r9)); }
    r11 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r4) > (uint32_t)(0x4U)) ? ((uint32_t)r4) : ((uint32_t)r9));
    r12 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r3) > (uint32_t)(0x4U)) ? ((uint32_t)r3) : ((uint32_t)r9));
    { bool _fc = ((uint32_t)((uint32_t)r4) > (uint32_t)(0x4U)); r10 = (uint64_t)(uint32_t)((0U + ((uint32_t)r11 * (uint32_t)r10))); r9 = (uint64_t)(uint32_t)(_fc ? ((uint32_t)r4) : ((uint32_t)r9)); }
    { bool _fc = ((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U)); r9 = (uint64_t)(uint32_t)((0U + ((uint32_t)r9 * (uint32_t)r12))); r9 = (uint64_t)(uint32_t)(((uint32_t)r9 >> 1)); r0 = (uint64_t)(uint32_t)(_fc ? ((uint32_t)r10) : ((uint32_t)r9)); }
    ctx->x[0] = r0; return;
L_77c388:
    { uint64_t _a = (r0 + 0x24ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r0 = (uint64_t)(uint32_t)((0U + ((uint32_t)r8 * (uint32_t)r4)));
    ctx->x[0] = r0; return;
}

// _Z39RpHAnimHierarchySetFreeListCreateParamsii @ 0x77da60 (20 bytes)
A64_RECOMP_FN void recomp_g_77da60(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9;
    r8 = (g_recomp_game_base + 0x88e000ULL);
    r9 = (g_recomp_game_base + 0x88e000ULL);
    { uint64_t _a = (r8 + 0x708ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r0); }
    { uint64_t _a = (r9 + 0x70cULL); a64_st_raw<uint32_t>(_a, (uint32_t)r1); }
    return;
}

// _Z19RpHAnimPluginAttachv @ 0x77da74 (160 bytes)
A64_RECOMP_FN void recomp_g_77da74(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0, r1, r2, r3, r4 = ctx->x[4], r8 = ctx->x[8], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    /* sys/hint */
    r2 = (g_recomp_game_base + 0x77db14ULL);
    /* sys/hint */
    r3 = (g_recomp_game_base + 0x77dc04ULL);
    r0 = (uint64_t)(uint32_t)(0U);
    r1 = (uint64_t)(uint32_t)(0x11eU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_766ff4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    if (((r0 >> 31) & 1ULL)) goto L_77db04;
    /* sys/hint */
    r2 = (g_recomp_game_base + 0x77dc40ULL);
    /* sys/hint */
    r3 = (g_recomp_game_base + 0x77dc60ULL);
    /* sys/hint */
    r4 = (g_recomp_game_base + 0x77dd58ULL);
    r0 = (uint64_t)(uint32_t)(0x10U);
    r1 = (uint64_t)(uint32_t)(0x11eU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_768e88(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r19 = (g_recomp_game_base + 0x83e000ULL);
    /* sys/hint */
    r1 = (g_recomp_game_base + 0x77df08ULL);
    { uint64_t _a = (r19 + 0x780ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    /* sys/hint */
    r2 = (g_recomp_game_base + 0x77e144ULL);
    /* sys/hint */
    r3 = (g_recomp_game_base + 0x77e2b8ULL);
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r0); }
    r0 = (uint64_t)(uint32_t)(0x11eU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_763e58(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    { uint64_t _a = (r19 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r0 | (uint32_t)r8));
    r8 = (uint64_t)(uint32_t)((0U | (~((uint32_t)r8))));
    r0 = (uint64_t)(uint32_t)(((uint32_t)r8 >> 31));
    goto L_77db08;
L_77db04:
    r0 = (uint64_t)(uint32_t)(0U);
L_77db08:
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z22RpHAnimHierarchyCreateiPjPi20RpHAnimHierarchyFlagi @ 0x77e2fc (348 bytes)
A64_RECOMP_FN void recomp_g_77e2fc(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r8, r9, r10, r11 = ctx->x[11], r12 = ctx->x[12], r13 = ctx->x[13], r14 = ctx->x[14], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-80LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-80LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r25); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r25 = (g_recomp_game_base + 0x837000ULL);
    r9 = (g_recomp_game_base + 0x83e000ULL);
    r22 = (uint64_t)(uint32_t)((uint32_t)r0);
    { uint64_t _a = (r25 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r25 = (_v); }
    r23 = (uint64_t)(uint32_t)((uint32_t)r4);
    r24 = (uint64_t)(uint32_t)((uint32_t)r3);
    r19 = (r2);
    r20 = (r1);
    { uint64_t _a = (r25 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0x780ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r8 + 0x268ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r9 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = (r8);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_dispatch(ctx, r10); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r21 = (r0);
    r0 = (uint64_t)(uint32_t)((uint32_t)r22);
    r1 = (uint64_t)(uint32_t)((uint32_t)r23);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_787378(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    { uint64_t _a = (r21 + (0LL)); a64_st<uint32_t>(_a, (uint32_t)r24); a64_st<uint32_t>(_a + 4, (uint32_t)r22); }
    { uint64_t _a = (r21 + 0x38ULL); a64_st<uint64_t>(_a, r0); }
    { uint64_t _a = (r21 + 0x20ULL); a64_st<uint64_t>(_a, 0ULL); }
    if (((r24 >> 1) & 1ULL)) goto L_77e390;
    { uint64_t _a = (r25 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r23 = ((uint64_t)(int64_t)(int32_t)r22);
    r9 = (uint64_t)(uint32_t)(0xfU);
    { uint64_t _a = (r8 + 0x248ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = ((r9 | ((uint64_t)(r23) << 6)));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r8 = ((r0 + 0xfULL));
    r8 = ((r8 & 0xfffffffffffffff0ULL));
    goto L_77e3a0;
L_77e390:
    r9 = (uint64_t)(uint32_t)((uint32_t)r22);
    r8 = (0ULL);
    r0 = (0ULL);
    r23 = ((uint64_t)(int64_t)(int32_t)r9);
L_77e3a0:
    { uint64_t _a = (r25 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    r10 = ((r23 + ((uint64_t)(r23) << 1)));
    { uint64_t _a = (r21 + (8LL)); a64_st<uint64_t>(_a, r8); a64_st<uint64_t>(_a + 8, r0); }
    { uint64_t _a = (r9 + 0x248ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = ((r10 << 3));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    { bool _fc = ((int32_t)((uint32_t)r22) < (int32_t)(0x1U)); { uint64_t _a = (r21 + 0x18ULL); a64_st<uint64_t>(_a, r0); } if (_fc) goto L_77e438; }
    r10 = (uint64_t)(uint32_t)(0x18U);
    r8 = (0ULL);
    r9 = (uint64_t)(uint32_t)(0U);
    r10 = ((0ULL + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r10)));
    r11 = (r19);
    r12 = (r20);
    goto L_77e3f8;
L_77e3e0:
    r8 = ((r8 + 0x18ULL));
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x1U));
    r12 = ((r12 + 0x4ULL));
    { bool _fc = ((uint64_t)(r10) == (uint64_t)(r8)); r11 = ((r11 + 0x4ULL)); if (_fc) goto L_77e438; }
L_77e3f8:
    { uint64_t _a = (r21 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r13 = (_v); }
    r13 = ((r13 + r8));
    { uint64_t _a = (r13 + 0x10ULL); a64_st<uint64_t>(_a, 0ULL); }
    if (r19 == 0) goto L_77e414;
    { uint64_t _a = (r21 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r13 = (_v); }
    { uint64_t _a = (r11 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r14 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r13 + r8); a64_st<uint32_t>(_a, (uint32_t)r14); }
L_77e414:
    { uint64_t _a = (r21 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r13 = (_v); }
    r13 = ((r13 + r8));
    { uint64_t _a = (r13 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    if (r20 == 0) goto L_77e3e0;
    { uint64_t _a = (r21 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r13 = (_v); }
    { uint64_t _a = (r12 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r14 = (uint64_t)(uint32_t)(_v); }
    r13 = ((r13 + r8));
    { uint64_t _a = (r13 + 0x8ULL); a64_st<uint32_t>(_a, (uint32_t)r14); }
    goto L_77e3e0;
L_77e438:
    r0 = (r21);
    { uint64_t _a = (r21 + 0x28ULL); a64_st<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r25 = (_v); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (80LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z23RpHAnimHierarchyDestroyP16RpHAnimHierarchy @ 0x77e458 (156 bytes)
A64_RECOMP_FN void recomp_g_77e458(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r21 = (g_recomp_game_base + 0x837000ULL);
    r19 = (r0);
    { uint64_t _a = (r21 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = (r0 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r0 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    if (((r8 >> 0) & 1ULL)) goto L_77e4a4;
    if (((r8 >> 1) & 1ULL)) goto L_77e494;
    { uint64_t _a = (r21 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r19 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r8 + 0x250ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1];
L_77e494:
    { uint64_t _a = (r21 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r19 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r8 + 0x250ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1];
L_77e4a4:
    { uint64_t _a = (r19 + 0x38ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r19 + (8LL)); a64_st<uint64_t>(_a, 0ULL); a64_st<uint64_t>(_a + 8, 0ULL); }
    { uint64_t _a = (r19 + 0x18ULL); a64_st<uint64_t>(_a, 0ULL); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_7873ec(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    { uint64_t _a = (r21 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r21 = (g_recomp_game_base + 0x83e000ULL);
    r1 = (r19);
    { uint64_t _a = (r21 + 0x780ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = (r8 + 0x270ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1];
    if (r20 == 0) goto L_77e4e0;
    { uint64_t _a = (r21 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    r8 = ((r20 + r8));
    { uint64_t _a = (r8 + 0x8ULL); a64_st<uint64_t>(_a, 0ULL); }
L_77e4e0:
    r0 = (0ULL);
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z34RpHAnimHierarchyCreateSubHierarchyP16RpHAnimHierarchyi20RpHAnimHierarchyFlagi @ 0x77e4f4 (424 bytes)
A64_RECOMP_FN void recomp_g_77e4f4(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r8, r9, r10 = ctx->x[10], r11 = ctx->x[11], r12 = ctx->x[12], r13 = ctx->x[13], r14 = ctx->x[14], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r26 = ctx->x[26], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0xe0ULL));
    { uint64_t _a = (r_sp + (144LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (160LL)); a64_st_raw<uint64_t>(_a, r26); a64_st_raw<uint64_t>(_a + 8, r25); }
    { uint64_t _a = (r_sp + (176LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (192LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (208LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x90ULL));
    r25 = (r_tp);
    r9 = (uint64_t)(uint32_t)(0x18U);
    r20 = (uint64_t)(uint32_t)((uint32_t)r1);
    { uint64_t _a = (r25 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r26 = ((uint64_t)(int64_t)(int32_t)r20);
    r21 = (uint64_t)(uint32_t)((uint32_t)r3);
    r19 = (r0);
    r22 = (uint64_t)(uint32_t)((uint32_t)r2);
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); }
    { uint64_t _a = (r0 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    /* sys/hint */
    r9 = ((r8 + (uint64_t)((int64_t)(int32_t)(uint32_t)r1 * (int64_t)(int32_t)(uint32_t)r9)));
    { uint64_t _a = (r9 + 0x8ULL); uint32_t _v = a64_ld<uint8_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((r9 >> 0) & 1ULL)) goto L_77e57c;
    r9 = (uint64_t)(uint32_t)(0x18U);
    r23 = (uint64_t)(uint32_t)(0x1U);
    r8 = ((r8 + (uint64_t)((int64_t)(int32_t)(uint32_t)r26 * (int64_t)(int32_t)(uint32_t)r9)));
    r9 = (uint64_t)(uint32_t)(0x1U);
    r8 = ((r8 + 0x20ULL));
L_77e55c:
    { uint64_t _a = r8; uint32_t _v = a64_ld<uint32_t>(_a); r8 = (r8 + (24LL)); r10 = (uint64_t)(uint32_t)(_v); }
    r23 = (uint64_t)(uint32_t)(((uint32_t)r23 + 0x1U));
    r11 = (uint64_t)(uint32_t)((a64_ror32((uint32_t)r10, 1) & 0x1U));
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0x1U));
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 - (uint32_t)r10));
    { uint32_t _fa = ((uint32_t)r9); uint32_t _fb = ((uint32_t)r11); r9 = (uint64_t)(uint32_t)((_fa + _fb)); if ((((uint32_t)(_fa) + (uint32_t)(_fb)) != 0)) goto L_77e55c; }
    goto L_77e580;
L_77e57c:
    r23 = (uint64_t)(uint32_t)(0x1U);
L_77e580:
    r8 = (g_recomp_game_base + 0x837000ULL);
    r9 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0x780ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r8 + 0x268ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r8 = (uint64_t)(uint32_t)(((uint32_t)r22 | 0x1U));
    r24 = (r0);
    r1 = (uint64_t)(uint32_t)((uint32_t)r20);
    { uint64_t _a = (r0 + (0LL)); a64_st<uint32_t>(_a, (uint32_t)r8); a64_st<uint32_t>(_a + 4, (uint32_t)r23); }
    r2 = (uint64_t)(uint32_t)((uint32_t)r23);
    r3 = (uint64_t)(uint32_t)((uint32_t)r21);
    { uint64_t _a = (r19 + 0x38ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_787c10(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r24 + 0x38ULL); a64_st<uint64_t>(_a, r0); }
    if ((uint32_t)r20 == 0) goto L_77e620;
    if (((int32_t)((uint32_t)r20) < (int32_t)(0x1U))) goto L_77e62c;
    { uint64_t _a = (r19 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r11 = (_v); }
    r8 = (0ULL);
    r9 = (uint64_t)(uint32_t)((uint32_t)r20);
    r10 = ((r_sp + 0x8ULL));
    r13 = (uint64_t)(uint32_t)(0xffffffffU);
    r12 = (uint64_t)(uint32_t)(0x8U);
    goto L_77e600;
L_77e5ec:
    { uint64_t _a = (r10 + (-4LL)); uint32_t _v = a64_ld_raw<uint32_t>(_a); r10 = (r10 + (-4LL)); r13 = (uint64_t)(uint32_t)(_v); }
L_77e5f0:
    r8 = ((r8 + 0x1ULL));
    r12 = ((r12 + 0x18ULL));
    if (((uint64_t)(r9) == (uint64_t)(r8))) goto L_77e630;
L_77e600:
    { uint64_t _a = (r11 + r12); uint32_t _v = a64_ld<uint32_t>(_a); r14 = (uint64_t)(uint32_t)(_v); }
    if (!(((r14 >> 1) & 1ULL))) goto L_77e614;
    { uint64_t _a = r10; a64_st_raw<uint32_t>(_a, (uint32_t)r13); r10 = (r10 + (4LL)); }
    { uint64_t _a = (r19 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r11 + r12); uint32_t _v = a64_ld<uint32_t>(_a); r14 = (uint64_t)(uint32_t)(_v); }
L_77e614:
    if (((r14 >> 0) & 1ULL)) goto L_77e5ec;
    r13 = (uint64_t)(uint32_t)((uint32_t)r8);
    goto L_77e5f0;
L_77e620:
    r8 = (uint64_t)(uint32_t)(0xffffffffU);
    { uint64_t _a = (r24 + 0x30ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    goto L_77e634;
L_77e62c:
    r13 = (uint64_t)(uint32_t)(0xffffffffU);
L_77e630:
    { uint64_t _a = (r24 + 0x30ULL); a64_st<uint32_t>(_a, (uint32_t)r13); }
L_77e634:
    r8 = ((r26 + ((uint64_t)(r26) << 1)));
    { uint64_t _a = (r19 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    r8 = ((r8 << 3));
    r9 = ((r9 + r8));
    { uint64_t _a = (r9 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r24 + 0x20ULL); a64_st<uint64_t>(_a, r9); }
    { uint64_t _a = (r19 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    r9 = ((r9 + ((uint64_t)(r26) << 6)));
    { uint64_t _a = (r24 + (8LL)); a64_st<uint64_t>(_a, r9); a64_st<uint64_t>(_a + 8, 0ULL); }
    { uint64_t _a = (r19 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r24 + 0x28ULL); a64_st<uint64_t>(_a, r19); }
    r8 = ((r9 + r8));
    { uint64_t _a = (r24 + 0x18ULL); a64_st<uint64_t>(_a, r8); }
    { uint64_t _a = (r25 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_77e698;
    r0 = (r24);
    { uint64_t _a = (r_sp + (208LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (192LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (176LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (160LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r26 = (_v1); r25 = (_v2); }
    { uint64_t _a = (r_sp + (144LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0xe0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_77e698:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _Z35RpHAnimHierarchyCreateFromHierarchyP16RpHAnimHierarchy20RpHAnimHierarchyFlagi @ 0x77e69c (380 bytes)
A64_RECOMP_FN void recomp_g_77e69c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r9, r10 = ctx->x[10], r11 = ctx->x[11], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-80LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-80LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r25); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r25 = (g_recomp_game_base + 0x837000ULL);
    r9 = (g_recomp_game_base + 0x83e000ULL);
    r19 = (r0);
    { uint64_t _a = (r25 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r25 = (_v); }
    { uint64_t _a = (r0 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
    r21 = (uint64_t)(uint32_t)((uint32_t)r2);
    r23 = (uint64_t)(uint32_t)((uint32_t)r1);
    { uint64_t _a = (r25 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0x780ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    r24 = ((uint64_t)(int64_t)(int32_t)r22);
    { uint64_t _a = (r8 + 0x268ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r20 = (r0);
    r0 = (uint64_t)(uint32_t)((uint32_t)r22);
    r1 = (uint64_t)(uint32_t)((uint32_t)r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_787378(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { uint64_t _a = (r20 + (0LL)); a64_st<uint32_t>(_a, (uint32_t)r23); a64_st<uint32_t>(_a + 4, (uint32_t)r22); }
    { uint64_t _a = (r20 + 0x38ULL); a64_st<uint64_t>(_a, r0); }
    { uint64_t _a = (r20 + 0x20ULL); a64_st<uint64_t>(_a, 0ULL); }
    if (((r23 >> 1) & 1ULL)) goto L_77e728;
    { uint64_t _a = (r25 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r9 = (uint64_t)(uint32_t)(0xfU);
    r0 = ((r9 | ((uint64_t)(r24) << 6)));
    { uint64_t _a = (r8 + 0x248ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r8 = ((r0 + 0xfULL));
    r8 = ((r8 & 0xfffffffffffffff0ULL));
    goto L_77e730;
L_77e728:
    r8 = (0ULL);
    r0 = (0ULL);
L_77e730:
    { uint64_t _a = (r25 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    r10 = ((r24 + ((uint64_t)(r24) << 1)));
    { uint64_t _a = (r20 + (8LL)); a64_st<uint64_t>(_a, r8); a64_st<uint64_t>(_a + 8, r0); }
    { uint64_t _a = (r9 + 0x248ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = ((r10 << 3));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { bool _fc = ((int32_t)((uint32_t)r24) < (int32_t)(0x1U)); { uint64_t _a = (r20 + 0x18ULL); a64_st<uint64_t>(_a, r0); } if (_fc) goto L_77e784; }
    r8 = (0ULL);
    r9 = (0ULL);
L_77e75c:
    { uint64_t _a = (r20 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
    r10 = ((r10 + r8));
    { uint64_t _a = (r10 + 0x10ULL); a64_st<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r20 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
    r10 = ((r10 + r8));
    r8 = ((r8 + 0x18ULL));
    { uint64_t _a = (r10 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    r9 = ((r9 + 0x1ULL));
    if (((uint64_t)(r24) != (uint64_t)(r9))) goto L_77e75c;
L_77e784:
    { uint64_t _a = (r20 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r20 + 0x28ULL); a64_st<uint64_t>(_a, r20); }
    if (((int32_t)((uint32_t)r8) < (int32_t)(0x1U))) goto L_77e7fc;
    r8 = (0ULL);
    r9 = (0ULL);
L_77e79c:
    { uint64_t _a = (r20 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
    r9 = ((r9 + 0x1ULL));
    r10 = ((r10 + r8));
    { uint64_t _a = (r10 + 0x10ULL); a64_st<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r19 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r20 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r11 = (_v); }
    r10 = ((r10 + r8));
    r11 = ((r11 + r8));
    { uint64_t _a = (r10 + 0x8ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r11 + 0x8ULL); a64_st<uint32_t>(_a, (uint32_t)r10); }
    { uint64_t _a = (r19 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r20 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r11 = (_v); }
    r10 = ((r10 + r8));
    r11 = ((r11 + r8));
    { uint64_t _a = (r10 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r11 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r10); }
    { uint64_t _a = (r19 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r20 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r10 + r8); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r11 + r8); a64_st<uint32_t>(_a, (uint32_t)r10); }
    r8 = ((r8 + 0x18ULL));
    { uint64_t _a = (r20 + 0x4ULL); int64_t _v = a64_ld<int32_t>(_a); r10 = ((uint64_t)_v); }
    if (((int64_t)(r9) < (int64_t)(r10))) goto L_77e79c;
L_77e7fc:
    r0 = (r20);
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r25 = (_v); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (80LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z22RpHAnimHierarchyAttachP16RpHAnimHierarchy @ 0x77e818 (156 bytes)
A64_RECOMP_FN void recomp_g_77e818(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r9 = ctx->x[9], r10 = ctx->x[10], r11 = ctx->x[11], r12 = ctx->x[12], r13 = ctx->x[13], r14 = ctx->x[14], r15 = ctx->x[15], r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    { uint64_t _a = (r0 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r0 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    if (((int32_t)((uint32_t)r8) < (int32_t)(0x1U))) goto L_77e888;
    r10 = (g_recomp_game_base + 0x83e000ULL);
    r9 = (0ULL);
    r12 = (0ULL);
    { uint64_t _a = (r10 + 0x780ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
    goto L_77e860;
L_77e850:
    r12 = ((r12 + 0x1ULL));
    r9 = ((r9 + 0x18ULL));
    if (((int64_t)(r12) >= (int64_t)((uint64_t)(int64_t)(int32_t)(uint32_t)r8))) goto L_77e888;
L_77e860:
    { uint64_t _a = (r19 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r13 = (_v); }
    { uint64_t _a = (r20 + (uint64_t)(int64_t)(int32_t)(uint32_t)r11); uint32_t _v = a64_ld<uint32_t>(_a); r14 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r13 + r9); uint32_t _v = a64_ld<uint32_t>(_a); r15 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r14) != (uint32_t)((uint32_t)r15))) goto L_77e850;
    r8 = ((r13 + r9));
    { uint64_t _a = (r8 + 0x10ULL); a64_st<uint64_t>(_a, r20); }
    { uint64_t _a = (r10 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r19 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    goto L_77e850;
L_77e888:
    r0 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7681b0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    /* sys/hint */
    r1 = (g_recomp_game_base + 0x77e8b4ULL);
    r0 = (r20);
    r2 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_768a0c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z22RpHAnimHierarchyDetachP16RpHAnimHierarchy @ 0x77e950 (52 bytes)
A64_RECOMP_FN void recomp_g_77e950(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8, r9 = ctx->x[9], r10 = ctx->x[10];
    { uint64_t _a = (r0 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r8) < (int32_t)(0x1U))) goto L_77e980;
    r8 = (0ULL);
    r9 = (uint64_t)(uint32_t)(0x10U);
L_77e964:
    { uint64_t _a = (r0 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
    r8 = ((r8 + 0x1ULL));
    { uint64_t _a = (r10 + r9); a64_st<uint64_t>(_a, 0ULL); }
    r9 = ((r9 + 0x18ULL));
    { uint64_t _a = (r0 + 0x4ULL); int64_t _v = a64_ld<int32_t>(_a); r10 = ((uint64_t)_v); }
    if (((int64_t)(r8) < (int64_t)(r10))) goto L_77e964;
L_77e980:
    return;
}

// _Z32RpHAnimHierarchyAttachFrameIndexP16RpHAnimHierarchyi @ 0x77e984 (228 bytes)
A64_RECOMP_FN void recomp_g_77e984(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r9, r10 = ctx->x[10], r11 = ctx->x[11], r12 = ctx->x[12], r13 = ctx->x[13], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0x50ULL));
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x30ULL); a64_st_raw<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x20ULL));
    r21 = (r_tp);
    r9 = (uint64_t)(uint32_t)(0x18U);
    r19 = (r0);
    { uint64_t _a = (r21 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r9 = ((0ULL + (uint64_t)((int64_t)(int32_t)(uint32_t)r1 * (int64_t)(int32_t)(uint32_t)r9)));
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); }
    { uint64_t _a = (r0 + (24LL)); uint64_t _v1 = a64_ld<uint64_t>(_a); uint64_t _v2 = a64_ld<uint64_t>(_a + 8); r8 = (_v1); r20 = (_v2); }
    { uint64_t _a = (r8 + r9); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r9 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r9 + 0x780ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint64_t>(_a, r0); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    { uint64_t _a = (r9 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r9 = ((uint64_t)_v); }
    { uint64_t _a = (r20 + r9); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r9) != (uint32_t)((uint32_t)r8))) goto L_77ea20;
    { uint64_t _a = (r19 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r9) < (int32_t)(0x1U))) goto L_77ea20;
    r10 = (0ULL);
    r11 = (0ULL);
    goto L_77ea00;
L_77e9f0:
    r11 = ((r11 + 0x1ULL));
    r10 = ((r10 + 0x18ULL));
    if (((int64_t)(r11) >= (int64_t)((uint64_t)(int64_t)(int32_t)(uint32_t)r9))) goto L_77ea20;
L_77ea00:
    { uint64_t _a = (r19 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r12 = (_v); }
    { uint64_t _a = (r12 + r10); uint32_t _v = a64_ld<uint32_t>(_a); r13 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r13) != (uint32_t)((uint32_t)r8))) goto L_77e9f0;
    r9 = ((r12 + r10));
    { uint64_t _a = (r9 + 0x10ULL); a64_st<uint64_t>(_a, r20); }
    { uint64_t _a = (r19 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    goto L_77e9f0;
L_77ea20:
    r0 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7681b0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    /* sys/hint */
    r1 = (g_recomp_game_base + 0x77ea68ULL);
    r2 = ((r_sp + 0x8ULL));
    r0 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_768a0c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { uint64_t _a = (r21 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_77ea64;
    r0 = (r19);
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x30ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x50ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_77ea64:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _Z32RpHAnimHierarchyDetachFrameIndexP16RpHAnimHierarchyi @ 0x77eb14 (24 bytes)
A64_RECOMP_FN void recomp_g_77eb14(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9;
    r8 = (uint64_t)(uint32_t)(0x18U);
    { uint64_t _a = (r0 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    /* sys/hint */
    r8 = ((r9 + (uint64_t)((int64_t)(int32_t)(uint32_t)r1 * (int64_t)(int32_t)(uint32_t)r8)));
    { uint64_t _a = (r8 + 0x10ULL); a64_st<uint64_t>(_a, 0ULL); }
    return;
}

// _Z30RpHAnimHierarchyGetMatrixArrayP16RpHAnimHierarchy @ 0x77eb2c (8 bytes)
A64_RECOMP_FN void recomp_g_77eb2c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0];
    { uint64_t _a = (r0 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->x[0] = r0; return;
}

// _Z24RpHAnimFrameSetHierarchyP7RwFrameP16RpHAnimHierarchy @ 0x77eb34 (48 bytes)
A64_RECOMP_FN void recomp_g_77eb34(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9;
    r8 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0x780ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    r8 = ((r0 + r8));
    { uint64_t _a = (r8 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    if (r9 == 0) goto L_77eb50;
    { uint64_t _a = (r9 + 0x20ULL); a64_st<uint64_t>(_a, 0ULL); }
L_77eb50:
    { uint64_t _a = (r8 + 0x8ULL); a64_st<uint64_t>(_a, r1); }
    if (r1 == 0) goto L_77eb5c;
    { uint64_t _a = (r1 + 0x20ULL); a64_st<uint64_t>(_a, r0); }
L_77eb5c:
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->x[0] = r0; return;
}

// _Z24RpHAnimFrameGetHierarchyP7RwFrame @ 0x77eb64 (24 bytes)
A64_RECOMP_FN void recomp_g_77eb64(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8;
    r8 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0x780ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    r8 = ((r0 + r8));
    { uint64_t _a = (r8 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->x[0] = r0; return;
}

// _Z17RpHAnimFrameSetIDP7RwFramei @ 0x77eb7c (28 bytes)
A64_RECOMP_FN void recomp_g_77eb7c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9;
    r8 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0x780ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r9 = ((uint64_t)_v); }
    r8 = (r0);
    r0 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r8 + r9); a64_st<uint32_t>(_a, (uint32_t)r1); }
    ctx->x[0] = r0; return;
}

// _Z17RpHAnimFrameGetIDP7RwFrame @ 0x77eb98 (20 bytes)
A64_RECOMP_FN void recomp_g_77eb98(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8;
    r8 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0x780ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r0 + r8); uint32_t _v = a64_ld<uint32_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    ctx->x[0] = r0; return;
}

// _Z17RpHAnimIDGetIndexP16RpHAnimHierarchyi @ 0x77ebac (52 bytes)
A64_RECOMP_FN void recomp_g_77ebac(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9 = ctx->x[9], r10 = ctx->x[10];
    { uint64_t _a = (r0 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r8) < (int32_t)(0x1U))) goto L_77ebd8;
    { uint64_t _a = (r0 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    r0 = (0ULL);
L_77ebc0:
    { uint64_t _a = r9; uint32_t _v = a64_ld<uint32_t>(_a); r9 = (r9 + (24LL)); r10 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r1) == (uint32_t)((uint32_t)r10))) goto L_77ebdc;
    r0 = ((r0 + 0x1ULL));
    if (((uint64_t)(r8) != (uint64_t)(r0))) goto L_77ebc0;
L_77ebd8:
    r0 = (uint64_t)(uint32_t)(0xffffffffU);
L_77ebdc:
    ctx->x[0] = r0; return;
}

// _Z30RpHAnimHierarchyUpdateMatricesP16RpHAnimHierarchy @ 0x77ebe0 (2056 bytes)
A64_RECOMP_FN void recomp_g_77ebe0(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r9 = ctx->x[9], r10, r11 = ctx->x[11], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r26 = ctx->x[26], r27 = ctx->x[27], r28 = ctx->x[28], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1], v2 = ctx->v[2], v3 = ctx->v[3], v4 = ctx->v[4], v5 = ctx->v[5], v6 = ctx->v[6], v7 = ctx->v[7], v8 = ctx->v[8], v9 = ctx->v[9], v10 = ctx->v[10], v11 = ctx->v[11], v12 = ctx->v[12], v16 = ctx->v[16], v17 = ctx->v[17], v18 = ctx->v[18], v19 = ctx->v[19];
    { uint64_t _a = (r_sp + (-144LL)); a64_st_raw<uint64_t>(_a, v12.u64[0]); r_sp = (r_sp + (-144LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, v11.u64[0]); a64_st_raw<uint64_t>(_a + 8, v10.u64[0]); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, v9.u64[0]); a64_st_raw<uint64_t>(_a + 8, v8.u64[0]); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r28); a64_st_raw<uint64_t>(_a + 8, r27); }
    { uint64_t _a = (r_sp + (80LL)); a64_st_raw<uint64_t>(_a, r26); a64_st_raw<uint64_t>(_a + 8, r25); }
    { uint64_t _a = (r_sp + (96LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (112LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (128LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x30ULL));
    r_sp = ((r_sp - 0x8e0ULL));
    r10 = (r_tp);
    r22 = (r0);
    { uint64_t _a = (r10 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-64LL)); a64_st_raw<uint64_t>(_a, r8); }
    { uint64_t _a = (r0 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r25 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r_sp + (0LL)); a64_st_raw<uint64_t>(_a, r10); a64_st_raw<uint64_t>(_a + 8, r0); }
    if (((r25 >> 1) & 1ULL)) goto L_77ec5c;
    if (!(((r25 >> 0) & 1ULL))) goto L_77ecc0;
    { uint64_t _a = (r22 + 0x30ULL); int64_t _v = a64_ld<int32_t>(_a); r9 = ((uint64_t)_v); }
    if ((((uint32_t)((uint32_t)r9) + (uint32_t)(0x1U)) == 0)) goto L_77ecc0;
    { uint64_t _a = (r22 + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r11 = (uint64_t)(uint32_t)(0x6000U);
    { bool _fc = (((uint32_t)((uint32_t)r11) & (uint32_t)((~((uint32_t)r25)))) != 0); { uint64_t _a = (r8 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); } r20 = ((r10 + ((uint64_t)(r9) << 6))); if (_fc) goto L_77ee64; }
L_77ec50:
    { uint64_t _a = (r8 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    if (r8 != 0) goto L_77ecd4;
    goto L_77ed2c;
L_77ec5c:
    { uint64_t _a = (r22 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r19 = (g_recomp_game_base + 0x23d000ULL);
    r23 = (g_recomp_game_base + 0x23d000ULL);
    { uint64_t _a = (r8 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    if (r20 == 0) goto L_77ed70;
    r0 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; recomp_g_768344(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5]; v6 = ctx->v[6]; v7 = ctx->v[7];
    if ((uint32_t)r0 == 0) goto L_77eedc;
    { uint64_t _a = (r20 + (32LL)); A64VReg _v1 = a64_ld_v128(_a); A64VReg _v2 = a64_ld_v128(_a + 16); v0 = _v1; v1 = _v2; }
    { uint64_t _a = (r_sp + (144LL)); a64_st_raw<__uint128_t>(_a, v0.u128); a64_st_raw<__uint128_t>(_a + 16, v1.u128); }
    { uint64_t _a = (r20 + (64LL)); A64VReg _v1 = a64_ld_v128(_a); A64VReg _v2 = a64_ld_v128(_a + 16); v0 = _v1; v2 = _v2; }
    { uint64_t _a = (r_sp + (176LL)); a64_st_raw<__uint128_t>(_a, v0.u128); a64_st_raw<__uint128_t>(_a + 16, v2.u128); }
    { uint64_t _a = (r20 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    if (r20 == 0) goto L_77eda4;
L_77ec94:
    { uint64_t _a = (r_sp + (144LL)); A64VReg _v1 = a64_ld_v128_raw(_a); A64VReg _v2 = a64_ld_v128_raw(_a + 16); v0 = _v1; v1 = _v2; }
    r0 = ((r_sp + 0x90ULL));
    r1 = ((r_sp + 0xd0ULL));
    r2 = ((r20 + 0x20ULL));
    { uint64_t _a = (r_sp + (208LL)); a64_st_raw<__uint128_t>(_a, v0.u128); a64_st_raw<__uint128_t>(_a + 16, v1.u128); }
    { uint64_t _a = (r_sp + (176LL)); A64VReg _v1 = a64_ld_v128_raw(_a); A64VReg _v2 = a64_ld_v128_raw(_a + 16); v0 = _v1; v2 = _v2; }
    { uint64_t _a = (r_sp + (240LL)); a64_st_raw<__uint128_t>(_a, v0.u128); a64_st_raw<__uint128_t>(_a + 16, v2.u128); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; recomp_g_75e784(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5]; v6 = ctx->v[6]; v7 = ctx->v[7];
    { uint64_t _a = (r20 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    if (r20 != 0) goto L_77ec94;
    goto L_77eda4;
L_77ecc0:
    if (((r25 >> 14) & 1ULL)) goto L_77ee1c;
    r20 = ((r_sp + 0x90ULL));
    r8 = (r22);
    { uint64_t _a = (r8 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    if (r8 == 0) goto L_77ed2c;
L_77ecd4:
    { uint64_t _a = (r8 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r21 = (_v); }
    if (r21 == 0) goto L_77ed2c;
    r0 = (r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; recomp_g_768344(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5]; v6 = ctx->v[6]; v7 = ctx->v[7];
    if ((uint32_t)r0 == 0) goto L_77f15c;
    { uint64_t _a = (r21 + (32LL)); A64VReg _v1 = a64_ld_v128(_a); A64VReg _v2 = a64_ld_v128(_a + 16); v0 = _v1; v1 = _v2; }
    { uint64_t _a = (r_sp + (144LL)); a64_st_raw<__uint128_t>(_a, v0.u128); a64_st_raw<__uint128_t>(_a + 16, v1.u128); }
    { uint64_t _a = (r21 + (64LL)); A64VReg _v1 = a64_ld_v128(_a); A64VReg _v2 = a64_ld_v128(_a + 16); v0 = _v1; v2 = _v2; }
    { uint64_t _a = (r_sp + (176LL)); a64_st_raw<__uint128_t>(_a, v0.u128); a64_st_raw<__uint128_t>(_a + 16, v2.u128); }
    { uint64_t _a = (r21 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
    if (r19 == 0) goto L_77ee64;
L_77ed00:
    { uint64_t _a = (r_sp + (144LL)); A64VReg _v1 = a64_ld_v128_raw(_a); A64VReg _v2 = a64_ld_v128_raw(_a + 16); v0 = _v1; v1 = _v2; }
    r0 = ((r_sp + 0x90ULL));
    r1 = ((r_sp + 0xd0ULL));
    r2 = ((r19 + 0x20ULL));
    { uint64_t _a = (r_sp + (208LL)); a64_st_raw<__uint128_t>(_a, v0.u128); a64_st_raw<__uint128_t>(_a + 16, v1.u128); }
    { uint64_t _a = (r_sp + (176LL)); A64VReg _v1 = a64_ld_v128_raw(_a); A64VReg _v2 = a64_ld_v128_raw(_a + 16); v0 = _v1; v2 = _v2; }
    { uint64_t _a = (r_sp + (240LL)); a64_st_raw<__uint128_t>(_a, v0.u128); a64_st_raw<__uint128_t>(_a + 16, v2.u128); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; recomp_g_75e784(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5]; v6 = ctx->v[6]; v7 = ctx->v[7];
    { uint64_t _a = (r19 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
    if (r19 != 0) goto L_77ed00;
    goto L_77ee64;
L_77ed2c:
    r8 = (g_recomp_game_base + 0x23d000ULL);
    { uint64_t _a = (r_sp + 0xa8ULL); a64_st_raw<uint32_t>(_a, 0U); }
    { uint64_t _a = (r8 + 0x720ULL); A64VReg _v = a64_ld_v64_raw(_a); v0 = _v; }
    r8 = (g_recomp_game_base + 0x23d000ULL);
    { uint64_t _a = (r_sp + 0xc8ULL); a64_st_raw<uint32_t>(_a, 0U); }
    { uint64_t _a = (r8 + 0x728ULL); A64VReg _v = a64_ld_v64_raw(_a); v1 = _v; }
    r8 = (uint64_t)(uint32_t)(0x3f800000U);
    { uint64_t _a = (r_sp + 0xa0ULL); a64_st_raw<uint64_t>(_a, v0.u64[0]); }
    v0.u64[0] = 0x0000000000000000ULL; v0.u64[1] = 0ULL;
    { uint64_t _a = (r_sp + 0xb8ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    r8 = ((0ULL | 0xffffffff00000000ULL));
    { uint64_t _a = (r_sp + 0x90ULL); a64_st_raw<uint64_t>(_a, v1.u64[0]); }
    { uint64_t _a = (r_sp + 0x98ULL); a64_st_raw<uint64_t>(_a, r8); }
    { uint64_t _a = (r_sp + 0xb0ULL); a64_st_raw<uint64_t>(_a, v0.u64[0]); }
    { uint64_t _a = (r_sp + 0xc0ULL); a64_st_raw<uint64_t>(_a, v0.u64[0]); }
    if (((r25 >> 13) & 1ULL)) goto L_77ee68;
    goto L_77f178;
L_77ed70:
    v1.u64[0] = 0x0000000000000000ULL; v1.u64[1] = 0ULL;
    { uint64_t _a = (r19 + 0x720ULL); A64VReg _v = a64_ld_v64_raw(_a); v0 = _v; }
    { uint64_t _a = (r23 + 0x728ULL); A64VReg _v = a64_ld_v64_raw(_a); v2 = _v; }
    r8 = (uint64_t)(uint32_t)(0x3f800000U);
    r9 = ((0ULL | 0xffffffff00000000ULL));
    { uint64_t _a = (r_sp + 0xa8ULL); a64_st_raw<uint32_t>(_a, 0U); }
    { uint64_t _a = (r_sp + 0xb8ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    { uint64_t _a = (r_sp + 0x98ULL); a64_st_raw<uint64_t>(_a, r9); }
    { uint64_t _a = (r_sp + 0xa0ULL); a64_st_raw<uint64_t>(_a, v0.u64[0]); }
    { uint64_t _a = (r_sp + 0x90ULL); a64_st_raw<uint64_t>(_a, v2.u64[0]); }
    { uint64_t _a = (r_sp + 0xb0ULL); a64_st_raw<uint64_t>(_a, v1.u64[0]); }
    { uint64_t _a = (r_sp + 0xc8ULL); a64_st_raw<uint32_t>(_a, 0U); }
    { uint64_t _a = (r_sp + 0xc0ULL); a64_st_raw<uint64_t>(_a, v1.u64[0]); }
L_77eda4:
    if (!(((r25 >> 13) & 1ULL))) goto L_77eef8;
L_77eda8:
    { uint64_t _a = (r22 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0xc0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x3ULL); uint32_t _v = a64_ld<uint8_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if ((((uint32_t)((uint32_t)r9) & (uint32_t)(0x3U)) != 0)) goto L_77eef8;
    r9 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r9 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r9 + 0x168ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r8 + 0x10ULL); a64_st<uint64_t>(_a, r10); }
    r10 = ((r9 + 0x168ULL));
    { uint64_t _a = (r22 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0xc0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x18ULL); a64_st<uint64_t>(_a, r10); }
    { uint64_t _a = (r22 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0x168ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r8 + 0xc0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r8 = ((r8 + 0x10ULL));
    { uint64_t _a = (r10 + 0x8ULL); a64_st<uint64_t>(_a, r8); }
    { uint64_t _a = (r22 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0xc0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r8 = ((r8 + 0x10ULL));
    { uint64_t _a = (r9 + 0x168ULL); a64_st<uint64_t>(_a, r8); }
    { uint64_t _a = (r22 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0xc0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x3ULL); uint32_t _v = a64_ld<uint8_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 | 0x2U));
    { uint64_t _a = (r8 + 0x3ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r9); }
    goto L_77eef8;
L_77ee1c:
    r8 = (g_recomp_game_base + 0x23d000ULL);
    r9 = (g_recomp_game_base + 0x23d000ULL);
    r20 = ((r_sp + 0x50ULL));
    { uint64_t _a = (r8 + 0x720ULL); A64VReg _v = a64_ld_v64_raw(_a); v0 = _v; }
    { uint64_t _a = (r9 + 0x728ULL); A64VReg _v = a64_ld_v64_raw(_a); v1 = _v; }
    r8 = (uint64_t)(uint32_t)(0x3f800000U);
    r9 = ((0ULL | 0xffffffff00000000ULL));
    { uint64_t _a = (r_sp + 0x78ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    r8 = (r22);
    { uint64_t _a = (r_sp + 0x60ULL); a64_st_raw<uint64_t>(_a, v0.u64[0]); }
    v0.u64[0] = 0x0000000000000000ULL; v0.u64[1] = 0ULL;
    { uint64_t _a = (r_sp + 0x50ULL); a64_st_raw<uint64_t>(_a, v1.u64[0]); }
    { uint64_t _a = (r_sp + 0x58ULL); a64_st_raw<uint64_t>(_a, r9); }
    { uint64_t _a = (r_sp + 0x68ULL); a64_st_raw<uint32_t>(_a, 0U); }
    { uint64_t _a = (r_sp + 0x70ULL); a64_st_raw<uint64_t>(_a, v0.u64[0]); }
    { uint64_t _a = (r_sp + 0x88ULL); a64_st_raw<uint32_t>(_a, 0U); }
    { uint64_t _a = (r_sp + 0x80ULL); a64_st_raw<uint64_t>(_a, v0.u64[0]); }
    if (((r25 >> 13) & 1ULL)) goto L_77ec50;
L_77ee64:
    if (!(((r25 >> 13) & 1ULL))) goto L_77f178;
L_77ee68:
    { uint64_t _a = (r22 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0xc0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x3ULL); uint32_t _v = a64_ld<uint8_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if ((((uint32_t)((uint32_t)r9) & (uint32_t)(0x3U)) != 0)) goto L_77f178;
    r9 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r9 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r9 + 0x168ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r8 + 0x10ULL); a64_st<uint64_t>(_a, r10); }
    r10 = ((r9 + 0x168ULL));
    { uint64_t _a = (r22 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0xc0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x18ULL); a64_st<uint64_t>(_a, r10); }
    { uint64_t _a = (r22 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0x168ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r8 + 0xc0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r8 = ((r8 + 0x10ULL));
    { uint64_t _a = (r10 + 0x8ULL); a64_st<uint64_t>(_a, r8); }
    { uint64_t _a = (r22 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0xc0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r8 = ((r8 + 0x10ULL));
    { uint64_t _a = (r9 + 0x168ULL); a64_st<uint64_t>(_a, r8); }
    { uint64_t _a = (r22 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0xc0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x3ULL); uint32_t _v = a64_ld<uint8_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 | 0x2U));
    { uint64_t _a = (r8 + 0x3ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r9); }
    goto L_77f178;
L_77eedc:
    r0 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; recomp_g_768858(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5]; v6 = ctx->v[6]; v7 = ctx->v[7];
    { uint64_t _a = (r0 + (32LL)); A64VReg _v1 = a64_ld_v128(_a); A64VReg _v2 = a64_ld_v128(_a + 16); v1 = _v1; v0 = _v2; }
    { uint64_t _a = (r0 + (0LL)); A64VReg _v1 = a64_ld_v128(_a); A64VReg _v2 = a64_ld_v128(_a + 16); v3 = _v1; v2 = _v2; }
    { uint64_t _a = (r_sp + (176LL)); a64_st_raw<__uint128_t>(_a, v1.u128); a64_st_raw<__uint128_t>(_a + 16, v0.u128); }
    { uint64_t _a = (r_sp + (144LL)); a64_st_raw<__uint128_t>(_a, v3.u128); a64_st_raw<__uint128_t>(_a + 16, v2.u128); }
    if (((r25 >> 13) & 1ULL)) goto L_77eda8;
L_77eef8:
    { uint64_t _a = (r22 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r8) < (int32_t)(0x1U))) goto L_77f3a0;
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    r11 = (g_recomp_game_base + 0x83e000ULL);
    v8.u64[0] = 0x0000000000000000ULL; v8.u64[1] = 0ULL;
    v9.u128 = 0; v9.u32[0] = 0x3f800000U;
    v10.u128 = 0; v10.u32[0] = 0xc0000000U;
    r22 = (uint64_t)(uint32_t)(0x3U);
    { uint64_t _a = (r9 + 0x38ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r11 + 0x150ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    r10 = ((r_sp + 0xd0ULL));
    { uint64_t _a = (r19 + 0x720ULL); A64VReg _v = a64_ld_v64_raw(_a); v11 = _v; }
    { uint64_t _a = (r23 + 0x728ULL); A64VReg _v = a64_ld_v64_raw(_a); v12 = _v; }
    { uint64_t _a = (r8 + 0x60ULL); uint64_t _v = a64_ld<uint64_t>(_a); r26 = (_v); }
    { uint64_t _a = (r8 + 0x44ULL); int64_t _v = a64_ld<int32_t>(_a); r27 = ((uint64_t)_v); }
    r21 = (uint64_t)(uint32_t)(0U);
    r22 = (uint64_t)(uint32_t)(((uint32_t)r22 & 0xffffU) | 0x20000U);
    r20 = ((r8 + 0x80ULL));
    r24 = ((r10 + 0x40ULL));
    r19 = (r11);
    r28 = ((r9 + 0x10ULL));
    r23 = (uint64_t)(uint32_t)(0x3f800000U);
    goto L_77ef98;
L_77ef5c:
    r8 = ((r24 - 0x40ULL));
    r24 = (r8);
L_77ef64:
    { uint64_t _a = (r8 + (32LL)); A64VReg _v1 = a64_ld_v128_raw(_a); A64VReg _v2 = a64_ld_v128_raw(_a + 16); v1 = _v1; v0 = _v2; }
    { uint64_t _a = (r8 + 0x10ULL); A64VReg _v = a64_ld_v128_raw(_a); v2 = _v; }
    { uint64_t _a = (r_sp + 0xc0ULL); a64_st_raw<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r8 + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    { uint64_t _a = (r_sp + (160LL)); a64_st_raw<__uint128_t>(_a, v2.u128); a64_st_raw<__uint128_t>(_a + 16, v1.u128); }
    { uint64_t _a = (r_sp + 0x90ULL); a64_st_raw<__uint128_t>(_a, v0.u128); }
L_77ef7c:
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r21 = (uint64_t)(uint32_t)(((uint32_t)r21 + 0x1U));
    r20 = ((r20 + r27));
    r28 = ((r28 + 0x18ULL));
    { uint64_t _a = (r8 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r21) >= (int32_t)((uint32_t)r8))) goto L_77f3a0;
L_77ef98:
    { uint64_t _a = (r_sp + 0x5cULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    (void)(fl.subs64(r26, r19));
    { uint64_t _a = (r_sp + 0x78ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r_sp + 0x60ULL); a64_st_raw<uint64_t>(_a, v11.u64[0]); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 | (uint32_t)r22));
    { uint64_t _a = (r_sp + 0x50ULL); a64_st_raw<uint64_t>(_a, v12.u64[0]); }
    { uint64_t _a = (r_sp + (88LL)); a64_st_raw<uint32_t>(_a, 0U); a64_st_raw<uint32_t>(_a + 4, (uint32_t)r8); }
    { uint64_t _a = (r_sp + 0x1cULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r_sp + 0x70ULL); a64_st_raw<uint64_t>(_a, v8.u64[0]); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 | (uint32_t)r22));
    { uint64_t _a = (r_sp + 0x68ULL); a64_st_raw<uint32_t>(_a, 0U); }
    { uint64_t _a = (r_sp + 0x88ULL); a64_st_raw<uint32_t>(_a, 0U); }
    { uint64_t _a = (r_sp + 0x80ULL); a64_st_raw<uint64_t>(_a, v8.u64[0]); }
    { uint64_t _a = (r_sp + 0x38ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r_sp + 0x20ULL); a64_st_raw<uint64_t>(_a, v11.u64[0]); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, v12.u64[0]); }
    { uint64_t _a = (r_sp + 0x30ULL); a64_st_raw<uint64_t>(_a, v8.u64[0]); }
    { uint64_t _a = (r_sp + 0x28ULL); a64_st_raw<uint32_t>(_a, 0U); }
    { uint64_t _a = (r_sp + 0x48ULL); a64_st_raw<uint32_t>(_a, 0U); }
    { uint64_t _a = (r_sp + 0x40ULL); a64_st_raw<uint64_t>(_a, v8.u64[0]); }
    { uint64_t _a = (r_sp + (24LL)); a64_st_raw<uint32_t>(_a, 0U); a64_st_raw<uint32_t>(_a + 4, (uint32_t)r8); }
    if (fl.cond(0)) goto L_77f000;
    r0 = ((r_sp + 0x50ULL));
    r1 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; recomp_dispatch(ctx, r26); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5]; v6 = ctx->v[6]; v7 = ctx->v[7];
    goto L_77f0b0;
L_77f000:
    { uint64_t _a = (r20 + (20LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v0 = _v1; v1 = _v2; }
    r8 = (uint64_t)(uint32_t)(0x3U);
    { uint64_t _a = (r20 + 0x10ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { uint64_t _a = (r20 + 0x1cULL); A64VReg _v = a64_ld_v32(_a); v3 = _v; }
    { uint64_t _a = (r_sp + 0x5cULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    { float _r = (v0.f32[0] * v0.f32[0]); v4.u128 = 0; v4.f32[0] = _r; }
    { float _r = (v1.f32[0] * v1.f32[0]); v5.u128 = 0; v5.f32[0] = _r; }
    { float _r = (v2.f32[0] * v0.f32[0]); v6.u128 = 0; v6.f32[0] = _r; }
    { float _r = (v1.f32[0] * v3.f32[0]); v7.u128 = 0; v7.f32[0] = _r; }
    { float _r = (v2.f32[0] * v2.f32[0]); v18.u128 = 0; v18.f32[0] = _r; }
    { float _r = (v2.f32[0] * v1.f32[0]); v16.u128 = 0; v16.f32[0] = _r; }
    { float _r = (v0.f32[0] * v3.f32[0]); v17.u128 = 0; v17.f32[0] = _r; }
    { float _r = (v0.f32[0] * v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v4.f32[0] + v5.f32[0]); v19.u128 = 0; v19.f32[0] = _r; }
    { float _r = (v2.f32[0] * v3.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { float _r = (v6.f32[0] + v7.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    { float _r = (v6.f32[0] - v7.f32[0]); v6.u128 = 0; v6.f32[0] = _r; }
    { float _r = (v18.f32[0] + v5.f32[0]); v5.u128 = 0; v5.f32[0] = _r; }
    { float _r = (v18.f32[0] + v4.f32[0]); v4.u128 = 0; v4.f32[0] = _r; }
    { float _r = (v16.f32[0] - v17.f32[0]); v3.u128 = 0; v3.f32[0] = _r; }
    { float _r = (v16.f32[0] + v17.f32[0]); v16.u128 = 0; v16.f32[0] = _r; }
    { float _r = std::fma(v19.f32[0], v10.f32[0], v9.f32[0]); v7.u128 = 0; v7.f32[0] = _r; }
    { float _r = (v0.f32[0] + v1.f32[0]); v19.u128 = 0; v19.f32[0] = _r; }
    { float _r = (v0.f32[0] - v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v2.f32[0] + v2.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    { float _r = (v6.f32[0] + v6.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { float _r = std::fma(v5.f32[0], v10.f32[0], v9.f32[0]); v5.u128 = 0; v5.f32[0] = _r; }
    { float _r = (v3.f32[0] + v3.f32[0]); v3.u128 = 0; v3.f32[0] = _r; }
    { float _r = (v19.f32[0] + v19.f32[0]); v6.u128 = 0; v6.f32[0] = _r; }
    { float _r = (v0.f32[0] + v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r_sp + (80LL)); a64_st_raw<uint32_t>(_a, v7.u32[0]); a64_st_raw<uint32_t>(_a + 4, v2.u32[0]); }
    { float _r = (v16.f32[0] + v16.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    { uint64_t _a = (r_sp + (96LL)); a64_st_raw<uint32_t>(_a, v1.u32[0]); a64_st_raw<uint32_t>(_a + 4, v5.u32[0]); }
    { float _r = std::fma(v4.f32[0], v10.f32[0], v9.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { uint64_t _a = (r_sp + 0x58ULL); a64_st_raw<uint32_t>(_a, v3.u32[0]); }
    { uint64_t _a = (r_sp + 0x68ULL); a64_st_raw<uint32_t>(_a, v6.u32[0]); }
    { uint64_t _a = (r_sp + (112LL)); a64_st_raw<uint32_t>(_a, v2.u32[0]); a64_st_raw<uint32_t>(_a + 4, v0.u32[0]); }
    { uint64_t _a = (r_sp + 0x78ULL); a64_st_raw<uint32_t>(_a, v1.u32[0]); }
    { uint64_t _a = (r20 + 0x20ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { uint64_t _a = (r_sp + 0x80ULL); a64_st_raw<uint32_t>(_a, v0.u32[0]); }
    { uint64_t _a = (r20 + 0x24ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { uint64_t _a = (r_sp + 0x84ULL); a64_st_raw<uint32_t>(_a, v0.u32[0]); }
    { uint64_t _a = (r20 + 0x28ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { uint64_t _a = (r_sp + 0x88ULL); a64_st_raw<uint32_t>(_a, v0.u32[0]); }
L_77f0b0:
    r0 = ((r_sp + 0x10ULL));
    r1 = ((r_sp + 0x50ULL));
    r2 = ((r_sp + 0x90ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; recomp_g_75e784(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5]; v6 = ctx->v[6]; v7 = ctx->v[7];
    { uint64_t _a = (r28 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    if (r0 == 0) goto L_77f110;
    if (((r25 >> 12) & 1ULL)) goto L_77f0d4;
    if (((r25 >> 13) & 1ULL)) goto L_77f0f0;
    goto L_77f110;
L_77f0d4:
    { uint64_t _a = (r_sp + (80LL)); A64VReg _v1 = a64_ld_v128_raw(_a); A64VReg _v2 = a64_ld_v128_raw(_a + 16); v0 = _v1; v1 = _v2; }
    { uint64_t _a = (r_sp + (112LL)); A64VReg _v1 = a64_ld_v128_raw(_a); A64VReg _v2 = a64_ld_v128_raw(_a + 16); v3 = _v1; v2 = _v2; }
    { uint64_t _a = (r0 + (32LL)); a64_st<__uint128_t>(_a, v0.u128); a64_st<__uint128_t>(_a + 16, v1.u128); }
    { uint64_t _a = (r0 + (64LL)); a64_st<__uint128_t>(_a, v3.u128); a64_st<__uint128_t>(_a + 16, v2.u128); }
    if (((r25 >> 13) & 1ULL)) goto L_77f0f0;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; recomp_g_7681b0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5]; v6 = ctx->v[6]; v7 = ctx->v[7];
    goto L_77f110;
L_77f0f0:
    { uint64_t _a = (r_sp + (16LL)); A64VReg _v1 = a64_ld_v128_raw(_a); A64VReg _v2 = a64_ld_v128_raw(_a + 16); v0 = _v1; v1 = _v2; }
    { uint64_t _a = (r0 + 0x3ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xfffffff3U));
    { uint64_t _a = (r0 + (96LL)); a64_st<__uint128_t>(_a, v0.u128); a64_st<__uint128_t>(_a + 16, v1.u128); }
    { uint64_t _a = (r_sp + (48LL)); A64VReg _v1 = a64_ld_v128_raw(_a); A64VReg _v2 = a64_ld_v128_raw(_a + 16); v2 = _v1; v0 = _v2; }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 | 0x8U));
    { uint64_t _a = (r0 + 0x3ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r8); }
    { uint64_t _a = (r0 + (128LL)); a64_st<__uint128_t>(_a, v2.u128); a64_st<__uint128_t>(_a + 16, v0.u128); }
L_77f110:
    { uint64_t _a = (r28 + (-8LL)); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0x3U));
    if (((int32_t)((uint32_t)r8) > (int32_t)(0x1U))) goto L_77f12c;
    if ((uint32_t)r8 != 0) goto L_77ef5c;
    r8 = ((r_sp + 0x10ULL));
    goto L_77ef64;
L_77f12c:
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x2U))) goto L_77ef7c;
    { uint64_t _a = (r_sp + (176LL)); A64VReg _v1 = a64_ld_v128_raw(_a); A64VReg _v2 = a64_ld_v128_raw(_a + 16); v1 = _v1; v0 = _v2; }
    r9 = ((r24 + 0x40ULL));
    { uint64_t _a = (r_sp + 0xa0ULL); A64VReg _v = a64_ld_v128_raw(_a); v2 = _v; }
    r8 = ((r_sp + 0x10ULL));
    { uint64_t _a = (r24 + 0x30ULL); a64_st_raw<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r_sp + 0x90ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    { uint64_t _a = (r24 + (16LL)); a64_st_raw<__uint128_t>(_a, v2.u128); a64_st_raw<__uint128_t>(_a + 16, v1.u128); }
    { uint64_t _a = (r24 + 0x0ULL); a64_st_raw<__uint128_t>(_a, v0.u128); }
    r24 = (r9);
    goto L_77ef64;
L_77f15c:
    r0 = (r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; recomp_g_768858(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5]; v6 = ctx->v[6]; v7 = ctx->v[7];
    { uint64_t _a = (r0 + (32LL)); A64VReg _v1 = a64_ld_v128(_a); A64VReg _v2 = a64_ld_v128(_a + 16); v1 = _v1; v0 = _v2; }
    { uint64_t _a = (r0 + (0LL)); A64VReg _v1 = a64_ld_v128(_a); A64VReg _v2 = a64_ld_v128(_a + 16); v3 = _v1; v2 = _v2; }
    { uint64_t _a = (r_sp + (176LL)); a64_st_raw<__uint128_t>(_a, v1.u128); a64_st_raw<__uint128_t>(_a + 16, v0.u128); }
    { uint64_t _a = (r_sp + (144LL)); a64_st_raw<__uint128_t>(_a, v3.u128); a64_st_raw<__uint128_t>(_a + 16, v2.u128); }
    if (((r25 >> 13) & 1ULL)) goto L_77ee68;
L_77f178:
    { uint64_t _a = (r22 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r8) < (int32_t)(0x1U))) goto L_77f3a0;
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    r10 = ((r_sp + 0xd0ULL));
    v8.u64[0] = 0x0000000000000000ULL; v8.u64[1] = 0ULL;
    r27 = ((r10 + 0x8ULL));
    r10 = (g_recomp_game_base + 0x23d000ULL);
    r11 = (g_recomp_game_base + 0x23d000ULL);
    { uint64_t _a = (r9 + 0x38ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = (r9 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    v9.u128 = 0; v9.u32[0] = 0x3f800000U;
    v10.u128 = 0; v10.u32[0] = 0xc0000000U;
    { uint64_t _a = (r10 + 0x720ULL); A64VReg _v = a64_ld_v64_raw(_a); v11 = _v; }
    { uint64_t _a = (r8 + 0x60ULL); uint64_t _v = a64_ld<uint64_t>(_a); r28 = (_v); }
    { uint64_t _a = (r8 + 0x44ULL); int64_t _v = a64_ld<int32_t>(_a); r24 = ((uint64_t)_v); }
    { uint64_t _a = (r11 + 0x728ULL); A64VReg _v = a64_ld_v64_raw(_a); v12 = _v; }
    r26 = (uint64_t)(uint32_t)(0U);
    r22 = ((r8 + 0x80ULL));
    r19 = ((r9 + 0x10ULL));
    goto L_77f1f4;
L_77f1d0:
    r20 = (r21);
L_77f1d4:
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r26 = (uint64_t)(uint32_t)(((uint32_t)r26 + 0x1U));
    r22 = ((r22 + r24));
    r21 = ((r21 + 0x40ULL));
    r19 = ((r19 + 0x18ULL));
    { uint64_t _a = (r8 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r26) >= (int32_t)((uint32_t)r8))) goto L_77f3a0;
L_77f1f4:
    r8 = (uint64_t)(uint32_t)(0x3f800000U);
    r9 = (uint64_t)(uint32_t)(0x3U);
    { uint64_t _a = (r_sp + 0x20ULL); a64_st_raw<uint64_t>(_a, v11.u64[0]); }
    { uint64_t _a = (r_sp + 0x38ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    { uint64_t _a = (r_sp + 0x1cULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 & 0xffffU) | 0x20000U);
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, v12.u64[0]); }
    { uint64_t _a = (r_sp + 0x30ULL); a64_st_raw<uint64_t>(_a, v8.u64[0]); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 | (uint32_t)r9));
    r9 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r_sp + 0x28ULL); a64_st_raw<uint32_t>(_a, 0U); }
    { uint64_t _a = (r_sp + 0x48ULL); a64_st_raw<uint32_t>(_a, 0U); }
    { uint64_t _a = (r_sp + 0x40ULL); a64_st_raw<uint64_t>(_a, v8.u64[0]); }
    { uint64_t _a = (r9 + 0x150ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r_sp + (24LL)); a64_st_raw<uint32_t>(_a, 0U); a64_st_raw<uint32_t>(_a + 4, (uint32_t)r8); }
    if (((uint64_t)(r28) == (uint64_t)(r9))) goto L_77f248;
    r0 = ((r_sp + 0x10ULL));
    r1 = (r22);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; recomp_dispatch(ctx, r28); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5]; v6 = ctx->v[6]; v7 = ctx->v[7];
    goto L_77f2f8;
L_77f248:
    { uint64_t _a = (r22 + (20LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v0 = _v1; v1 = _v2; }
    r8 = (uint64_t)(uint32_t)(0x3U);
    { uint64_t _a = (r22 + 0x10ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { uint64_t _a = (r22 + 0x1cULL); A64VReg _v = a64_ld_v32(_a); v3 = _v; }
    { uint64_t _a = (r_sp + 0x1cULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    { float _r = (v0.f32[0] * v0.f32[0]); v4.u128 = 0; v4.f32[0] = _r; }
    { float _r = (v1.f32[0] * v1.f32[0]); v5.u128 = 0; v5.f32[0] = _r; }
    { float _r = (v2.f32[0] * v0.f32[0]); v6.u128 = 0; v6.f32[0] = _r; }
    { float _r = (v1.f32[0] * v3.f32[0]); v7.u128 = 0; v7.f32[0] = _r; }
    { float _r = (v2.f32[0] * v2.f32[0]); v18.u128 = 0; v18.f32[0] = _r; }
    { float _r = (v2.f32[0] * v1.f32[0]); v16.u128 = 0; v16.f32[0] = _r; }
    { float _r = (v0.f32[0] * v3.f32[0]); v17.u128 = 0; v17.f32[0] = _r; }
    { float _r = (v0.f32[0] * v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v4.f32[0] + v5.f32[0]); v19.u128 = 0; v19.f32[0] = _r; }
    { float _r = (v2.f32[0] * v3.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { float _r = (v6.f32[0] + v7.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    { float _r = (v6.f32[0] - v7.f32[0]); v6.u128 = 0; v6.f32[0] = _r; }
    { float _r = (v18.f32[0] + v5.f32[0]); v5.u128 = 0; v5.f32[0] = _r; }
    { float _r = (v18.f32[0] + v4.f32[0]); v4.u128 = 0; v4.f32[0] = _r; }
    { float _r = (v16.f32[0] - v17.f32[0]); v3.u128 = 0; v3.f32[0] = _r; }
    { float _r = (v16.f32[0] + v17.f32[0]); v16.u128 = 0; v16.f32[0] = _r; }
    { float _r = std::fma(v19.f32[0], v10.f32[0], v9.f32[0]); v7.u128 = 0; v7.f32[0] = _r; }
    { float _r = (v0.f32[0] + v1.f32[0]); v19.u128 = 0; v19.f32[0] = _r; }
    { float _r = (v0.f32[0] - v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v2.f32[0] + v2.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    { float _r = (v6.f32[0] + v6.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { float _r = std::fma(v5.f32[0], v10.f32[0], v9.f32[0]); v5.u128 = 0; v5.f32[0] = _r; }
    { float _r = (v3.f32[0] + v3.f32[0]); v3.u128 = 0; v3.f32[0] = _r; }
    { float _r = (v19.f32[0] + v19.f32[0]); v6.u128 = 0; v6.f32[0] = _r; }
    { float _r = (v0.f32[0] + v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint32_t>(_a, v7.u32[0]); a64_st_raw<uint32_t>(_a + 4, v2.u32[0]); }
    { float _r = (v16.f32[0] + v16.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint32_t>(_a, v1.u32[0]); a64_st_raw<uint32_t>(_a + 4, v5.u32[0]); }
    { float _r = std::fma(v4.f32[0], v10.f32[0], v9.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { uint64_t _a = (r_sp + 0x18ULL); a64_st_raw<uint32_t>(_a, v3.u32[0]); }
    { uint64_t _a = (r_sp + 0x28ULL); a64_st_raw<uint32_t>(_a, v6.u32[0]); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint32_t>(_a, v2.u32[0]); a64_st_raw<uint32_t>(_a + 4, v0.u32[0]); }
    { uint64_t _a = (r_sp + 0x38ULL); a64_st_raw<uint32_t>(_a, v1.u32[0]); }
    { uint64_t _a = (r22 + 0x20ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { uint64_t _a = (r_sp + 0x40ULL); a64_st_raw<uint32_t>(_a, v0.u32[0]); }
    { uint64_t _a = (r22 + 0x24ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { uint64_t _a = (r_sp + 0x44ULL); a64_st_raw<uint32_t>(_a, v0.u32[0]); }
    { uint64_t _a = (r22 + 0x28ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { uint64_t _a = (r_sp + 0x48ULL); a64_st_raw<uint32_t>(_a, v0.u32[0]); }
L_77f2f8:
    r1 = ((r_sp + 0x10ULL));
    r0 = (r21);
    r2 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; recomp_g_75e784(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5]; v6 = ctx->v[6]; v7 = ctx->v[7];
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r23 = (_v); }
    if (r23 == 0) goto L_77f374;
    if (((r25 >> 12) & 1ULL)) goto L_77f31c;
    if (((r25 >> 13) & 1ULL)) goto L_77f33c;
    goto L_77f374;
L_77f31c:
    { uint64_t _a = (r_sp + (16LL)); A64VReg _v1 = a64_ld_v128_raw(_a); A64VReg _v2 = a64_ld_v128_raw(_a + 16); v0 = _v1; v1 = _v2; }
    { uint64_t _a = (r_sp + (48LL)); A64VReg _v1 = a64_ld_v128_raw(_a); A64VReg _v2 = a64_ld_v128_raw(_a + 16); v3 = _v1; v2 = _v2; }
    { uint64_t _a = (r23 + (32LL)); a64_st<__uint128_t>(_a, v0.u128); a64_st<__uint128_t>(_a + 16, v1.u128); }
    { uint64_t _a = (r23 + (64LL)); a64_st<__uint128_t>(_a, v3.u128); a64_st<__uint128_t>(_a + 16, v2.u128); }
    if (((r25 >> 13) & 1ULL)) goto L_77f33c;
    r0 = (r23);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; recomp_g_7681b0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5]; v6 = ctx->v[6]; v7 = ctx->v[7];
    goto L_77f374;
L_77f33c:
    if (((r25 >> 14) & 1ULL)) goto L_77f354;
    { uint64_t _a = (r21 + (32LL)); A64VReg _v1 = a64_ld_v128(_a); A64VReg _v2 = a64_ld_v128(_a + 16); v1 = _v1; v0 = _v2; }
    { uint64_t _a = (r21 + (0LL)); A64VReg _v1 = a64_ld_v128(_a); A64VReg _v2 = a64_ld_v128(_a + 16); v2 = _v1; v3 = _v2; }
    { uint64_t _a = (r23 + (128LL)); a64_st<__uint128_t>(_a, v1.u128); a64_st<__uint128_t>(_a + 16, v0.u128); }
    { uint64_t _a = (r23 + (96LL)); a64_st<__uint128_t>(_a, v2.u128); a64_st<__uint128_t>(_a + 16, v3.u128); }
    goto L_77f364;
L_77f354:
    r0 = ((r23 + 0x60ULL));
    r2 = ((r_sp + 0x90ULL));
    r1 = (r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; recomp_g_75e784(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5]; v6 = ctx->v[6]; v7 = ctx->v[7];
L_77f364:
    { uint64_t _a = (r23 + 0x3ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xfffffff3U));
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 | 0x8U));
    { uint64_t _a = (r23 + 0x3ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r8); }
L_77f374:
    { uint64_t _a = (r19 + (-8LL)); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0x3U));
    if (((int32_t)((uint32_t)r8) > (int32_t)(0x1U))) goto L_77f390;
    if ((uint32_t)r8 == 0) goto L_77f1d0;
    { uint64_t _a = (r27 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r27 = (r27 + (-8LL)); r20 = (_v); }
    goto L_77f1d4;
L_77f390:
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x2U))) goto L_77f1d4;
    { uint64_t _a = r27; a64_st_raw<uint64_t>(_a, r20); r27 = (r27 + (8LL)); }
    goto L_77f1d0;
L_77f3a0:
    { uint64_t _a = (r_sp + 0x0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-64LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_77f3e4;
    r0 = (uint64_t)(uint32_t)(0x1U);
    r_sp = ((r_sp + 0x8e0ULL));
    { uint64_t _a = (r_sp + (128LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (112LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (96LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r26 = (_v1); r25 = (_v2); }
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r28 = (_v1); r27 = (_v2); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); A64VReg _v1 = a64_ld_v64_raw(_a); A64VReg _v2 = a64_ld_v64_raw(_a + 8); v9 = _v1; v8 = _v2; }
    { uint64_t _a = (r_sp + (16LL)); A64VReg _v1 = a64_ld_v64_raw(_a); A64VReg _v2 = a64_ld_v64_raw(_a + 8); v11 = _v1; v10 = _v2; }
    { uint64_t _a = r_sp; A64VReg _v = a64_ld_v64_raw(_a); r_sp = (r_sp + (144LL)); v12 = _v; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[27] = r27; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; ctx->v[8] = v8; ctx->v[9] = v9; ctx->v[10] = v10; ctx->v[11] = v11; ctx->v[12] = v12; return;
L_77f3e4:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5]; v6 = ctx->v[6]; v7 = ctx->v[7];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[27] = r27; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; ctx->v[8] = v8; ctx->v[9] = v9; ctx->v[10] = v10; ctx->v[11] = v11; ctx->v[12] = v12;
}

// _Z37_rpMaterialRegisterMultiTexturePlugin12RwPlatformIDjj @ 0x77f4c4 (152 bytes)
A64_RECOMP_FN void recomp_g_77f4c4(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3, r4, r8 = ctx->x[8], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (uint64_t)(uint32_t)((uint32_t)r2);
    r21 = (uint64_t)(uint32_t)((uint32_t)r0);
    /* sys/hint */
    r2 = (g_recomp_game_base + 0x77f55cULL);
    /* sys/hint */
    r3 = (g_recomp_game_base + 0x77f564ULL);
    /* sys/hint */
    r4 = (g_recomp_game_base + 0x77f604ULL);
    r0 = (uint64_t)(uint32_t)(0x8U);
    r20 = (uint64_t)(uint32_t)((uint32_t)r1);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_74b884(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    if (((r0 >> 31) & 1ULL)) goto L_77f548;
    r8 = (g_recomp_game_base + 0x83e000ULL);
    /* sys/hint */
    r1 = (g_recomp_game_base + 0x77f780ULL);
    { uint64_t _a = (r8 + 0x788ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    /* sys/hint */
    r2 = (g_recomp_game_base + 0x77fa24ULL);
    /* sys/hint */
    r3 = (g_recomp_game_base + 0x77fb3cULL);
    r22 = ((r8 + ((uint64_t)(uint32_t)r21 << 4)));
    { uint64_t _a = (r22 + 0x8ULL); a64_st<uint32_t>(_a, (uint32_t)r0); }
    r0 = (uint64_t)(uint32_t)((uint32_t)r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_74b8a4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    if (((r0 >> 31) & 1ULL)) goto L_77f548;
    r0 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r22 + (0LL)); a64_st<uint32_t>(_a, (uint32_t)r21); a64_st<uint32_t>(_a + 4, (uint32_t)r20); }
    { uint64_t _a = (r22 + 0xcULL); a64_st<uint32_t>(_a, (uint32_t)r19); }
    goto L_77f54c;
L_77f548:
    r0 = (uint64_t)(uint32_t)(0U);
L_77f54c:
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z28RpMultiTextureGetNumTexturesPK14RpMultiTexture @ 0x77fbc8 (8 bytes)
A64_RECOMP_FN void recomp_g_77fbc8(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0];
    { uint64_t _a = (r0 + 0x8ULL); uint32_t _v = a64_ld<uint32_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    ctx->x[0] = r0; return;
}

// _Z23RpMultiTextureSetEffectP14RpMultiTextureP10RpMTEffect @ 0x77fbd0 (64 bytes)
A64_RECOMP_FN void recomp_g_77fbd0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (r0);
    { uint64_t _a = (r0 + 0x58ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    r20 = (r1);
    if (r0 == 0) goto L_77fbf0;
    ctx->sp = r_sp; ctx->x[0] = r0; recomp_g_780d54(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
L_77fbf0:
    { uint64_t _a = (r19 + 0x58ULL); a64_st<uint64_t>(_a, r20); }
    if (r20 == 0) goto L_77fc00;
    r0 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; recomp_g_780f00(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
L_77fc00:
    r0 = (r19);
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z23RpMultiTextureGetEffectPK14RpMultiTexture @ 0x77fc10 (8 bytes)
A64_RECOMP_FN void recomp_g_77fc10(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0];
    { uint64_t _a = (r0 + 0x58ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->x[0] = r0; return;
}

// _Z24RpMultiTextureSetTextureP14RpMultiTexturejP9RwTexture @ 0x77fc18 (88 bytes)
A64_RECOMP_FN void recomp_g_77fc18(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r21 = ((r0 + 0x10ULL));
    r20 = (uint64_t)(uint32_t)((uint32_t)r1);
    r19 = (r2);
    { uint64_t _a = (r21 + ((uint64_t)(uint32_t)r1 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    if (r8 == 0) goto L_77fc4c;
    r22 = (r0);
    r0 = (r8);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_76c974(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r22);
L_77fc4c:
    { uint64_t _a = (r21 + ((uint64_t)(uint32_t)r20 << 3)); a64_st<uint64_t>(_a, r19); }
    if (r19 == 0) goto L_77fc60;
    { uint64_t _a = (r19 + 0x64ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 + 0x1U));
    { uint64_t _a = (r19 + 0x64ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
L_77fc60:
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z24RpMultiTextureGetTexturePK14RpMultiTexturej @ 0x77fc70 (12 bytes)
A64_RECOMP_FN void recomp_g_77fc70(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8;
    r8 = ((r0 + ((uint64_t)(uint32_t)r1 << 3)));
    { uint64_t _a = (r8 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->x[0] = r0; return;
}

// _Z23RpMultiTextureSetCoordsP14RpMultiTexturejj @ 0x77fc7c (12 bytes)
A64_RECOMP_FN void recomp_g_77fc7c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8;
    r8 = ((r0 + (uint64_t)(uint32_t)r1));
    { uint64_t _a = (r8 + 0x50ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r2); }
    return;
}

// _Z23RpMultiTextureGetCoordsPK14RpMultiTexturej @ 0x77fc88 (12 bytes)
A64_RECOMP_FN void recomp_g_77fc88(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8;
    r8 = ((r0 + (uint64_t)(uint32_t)r1));
    { uint64_t _a = (r8 + 0x50ULL); uint32_t _v = a64_ld<uint8_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    ctx->x[0] = r0; return;
}

// _Z28RpMaterialCreateMultiTextureP10RpMaterial12RwPlatformIDj @ 0x77fc94 (352 bytes)
A64_RECOMP_FN void recomp_g_77fc94(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r9, r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r26 = ctx->x[26], r27 = ctx->x[27], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0x70ULL));
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x20ULL); a64_st_raw<uint64_t>(_a, r27); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r26); a64_st_raw<uint64_t>(_a + 8, r25); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (80LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (96LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x10ULL));
    r8 = (g_recomp_game_base + 0x83e000ULL);
    r23 = (r_tp);
    r22 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x788ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r23 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    r19 = (r0);
    r20 = (uint64_t)(uint32_t)((uint32_t)r2);
    r25 = ((r8 + ((uint64_t)(uint32_t)r1 << 4)));
    { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint64_t>(_a, r9); }
    { uint64_t _a = (r25 + 0x8ULL); uint32_t _v = a64_ld<uint32_t>(_a); r24 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r0 + r24); uint64_t _v = a64_ld<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = (r22 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r22 = (_v); }
    if (r21 == 0) goto L_77fd40;
    { uint64_t _a = (r21 + 0x8ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_77fd20;
    r26 = (0ULL);
    r27 = ((r21 + 0x10ULL));
    goto L_77fd08;
L_77fcfc:
    r26 = ((r26 + 0x1ULL));
    if (((uint64_t)(r26) >= (uint64_t)(r8))) goto L_77fd20;
L_77fd08:
    { uint64_t _a = (r27 + (r26 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    if (r0 == 0) goto L_77fcfc;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_76c974(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { uint64_t _a = (r27 + (r26 << 3)); a64_st<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r21 + 0x8ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    goto L_77fcfc;
L_77fd20:
    { uint64_t _a = (r21 + 0x58ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    if (r0 == 0) goto L_77fd30;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_780d54(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { uint64_t _a = (r21 + 0x58ULL); a64_st<uint64_t>(_a, 0ULL); }
L_77fd30:
    { uint64_t _a = (r22 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = (r21);
    { uint64_t _a = (r8 + 0x250ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
L_77fd40:
    { uint64_t _a = (r22 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r25 + 0xcULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r8 + 0x248ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r22 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x68U));
    r0 = (r22);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r21 = (r0);
    if (r0 == 0) goto L_77fd94;
    r0 = (r21);
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (r22);
    a64_raw_memset(r0, r1, r2);
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint64_t>(_a, r25); }
    r0 = (r19);
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint32_t>(_a, (uint32_t)r20); }
    { uint64_t _a = (r25 + 0xcULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_77fdbc;
    r8 = ((r21 + 0x68ULL));
    r0 = (r19);
    { uint64_t _a = (r21 + 0x60ULL); a64_st<uint64_t>(_a, r8); }
    goto L_77fdbc;
L_77fd94:
    r0 = (uint64_t)(uint32_t)(0x13U);
    r8 = (uint64_t)(uint32_t)(0x1U);
    r1 = (uint64_t)(uint32_t)((uint32_t)r22);
    r0 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xffffU) | 0x80000000U);
    { uint64_t _a = (r_sp + 0x0ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_75d750(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { uint64_t _a = (r_sp + 0x4ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r0); }
    r0 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_75d6b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (0ULL);
L_77fdbc:
    { uint64_t _a = (r19 + r24); a64_st<uint64_t>(_a, r21); }
    { uint64_t _a = (r23 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_77fdf0;
    { uint64_t _a = (r_sp + (96LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x20ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r27 = (_v); }
    { uint64_t _a = (r_sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r26 = (_v1); r25 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x70ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[27] = r27; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_77fdf0:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[27] = r27; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _Z29RpMaterialDestroyMultiTextureP10RpMaterial12RwPlatformID @ 0x77fe74 (172 bytes)
A64_RECOMP_FN void recomp_g_77fe74(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-64LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-64LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r23); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0x83e000ULL);
    r19 = (r0);
    { uint64_t _a = (r8 + 0x788ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r8 = ((r8 + ((uint64_t)(uint32_t)r1 << 4)));
    { uint64_t _a = (r8 + 0x8ULL); uint32_t _v = a64_ld<uint32_t>(_a); r21 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r0 + r21); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    if (r20 == 0) goto L_77ff08;
    { uint64_t _a = (r20 + 0x8ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_77fedc;
    r22 = (0ULL);
    r23 = ((r20 + 0x10ULL));
    goto L_77fec4;
L_77feb8:
    r22 = ((r22 + 0x1ULL));
    if (((uint64_t)(r22) >= (uint64_t)(r8))) goto L_77fedc;
L_77fec4:
    { uint64_t _a = (r23 + (r22 << 3)); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    if (r0 == 0) goto L_77feb8;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_76c974(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    { uint64_t _a = (r23 + (r22 << 3)); a64_st<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r20 + 0x8ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    goto L_77feb8;
L_77fedc:
    { uint64_t _a = (r20 + 0x58ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    if (r0 == 0) goto L_77feec;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_780d54(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    { uint64_t _a = (r20 + 0x58ULL); a64_st<uint64_t>(_a, 0ULL); }
L_77feec:
    r8 = (g_recomp_game_base + 0x837000ULL);
    r0 = (r20);
    { uint64_t _a = (r8 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x250ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1];
    { uint64_t _a = (r19 + r21); a64_st<uint64_t>(_a, 0ULL); }
L_77ff08:
    r0 = (r19);
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r23 = (_v); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (64LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z25RpMaterialGetMultiTexturePK10RpMaterial12RwPlatformID @ 0x77ff20 (40 bytes)
A64_RECOMP_FN void recomp_g_77ff20(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9;
    r8 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0x788ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r8 = ((r8 + ((uint64_t)(uint32_t)r1 << 4)));
    { uint64_t _a = (r8 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r9 == 0) goto L_77ff40;
    { uint64_t _a = (r8 + 0x8ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r0 + r8); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->x[0] = r0; return;
L_77ff40:
    r0 = (0ULL);
    ctx->x[0] = r0; return;
}

// _Z35RpMaterialQueryMultiTexturePlatform12RwPlatformID @ 0x77ff48 (28 bytes)
A64_RECOMP_FN void recomp_g_77ff48(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8;
    r8 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0x788ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r8 = ((r8 + ((uint64_t)(uint32_t)r0 << 4)));
    { uint64_t _a = (r8 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r0 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r8) == (uint32_t)(0x0U)) ? (0U) : ((0U + 1U)));
    ctx->x[0] = r0; return;
}

// _Z27_rpMTEffectRegisterPlatform12RwPlatformIDPFP10RpMTEffectP8RwStreamS_jjEPFPKS0_S7_S3_EPFiS7_EPFvS1_E @ 0x77ffa8 (36 bytes)
A64_RECOMP_FN void recomp_g_77ffa8(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r8, r9;
    r8 = (uint64_t)(uint32_t)(0x28U);
    r9 = (g_recomp_game_base + 0xd11000ULL);
    r9 = ((r9 + 0x9e0ULL));
    r8 = ((r9 + ((uint64_t)(uint32_t)r0 * (uint64_t)(uint32_t)r8)));
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r0); }
    r0 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r8 + (24LL)); a64_st<uint64_t>(_a, r2); a64_st<uint64_t>(_a + 8, r3); }
    { uint64_t _a = (r8 + (8LL)); a64_st<uint64_t>(_a, r4); a64_st<uint64_t>(_a + 8, r1); }
    ctx->x[0] = r0; return;
}

// _Z20RpMTEffectDictCreatev @ 0x7801b0 (188 bytes)
A64_RECOMP_FN void recomp_g_7801b0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0, r1 = ctx->x[1], r8, r9 = ctx->x[9], r10 = ctx->x[10], r11 = ctx->x[11], r12 = ctx->x[12], r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0x30ULL));
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x10ULL));
    r19 = (r_tp);
    r20 = (g_recomp_game_base + 0x837000ULL);
    r0 = (uint64_t)(uint32_t)(0x20U);
    { uint64_t _a = (r19 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r20 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r20 = (_v); }
    { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint64_t>(_a, r8); }
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x248ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1];
    if (r0 == 0) goto L_78021c;
    r8 = (g_recomp_game_base + 0x83e000ULL);
    r12 = (r0);
    { uint64_t _a = (r8 + 0x790ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r0 + (0LL)); a64_st<uint64_t>(_a, r0); a64_st<uint64_t>(_a + 8, r0); }
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    r10 = ((r9 + r8));
    { uint64_t _a = (r10 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r12 + (16LL)); a64_st<uint64_t>(_a, r11); a64_st<uint64_t>(_a + 8, r10); r12 = (r12 + (16LL)); }
    { uint64_t _a = (r9 + r8); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r10 + 0x8ULL); a64_st<uint64_t>(_a, r12); }
    { uint64_t _a = (r9 + r8); a64_st<uint64_t>(_a, r12); }
    goto L_780248;
L_78021c:
    r20 = (r0);
    r0 = (uint64_t)(uint32_t)(0x13U);
    r8 = (uint64_t)(uint32_t)(0x1U);
    r0 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xffffU) | 0x80000000U);
    r1 = (uint64_t)(uint32_t)(0x20U);
    { uint64_t _a = (r_sp + 0x0ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_75d750(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    { uint64_t _a = (r_sp + 0x4ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r0); }
    r0 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_75d6b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    r0 = (r20);
L_780248:
    { uint64_t _a = (r19 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_780268;
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x30ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_780268:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _Z21RpMTEffectDictDestroyP14RpMTEffectDict @ 0x78026c (140 bytes)
A64_RECOMP_FN void recomp_g_78026c(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8 = ctx->x[8], r9 = ctx->x[9], r10 = ctx->x[10], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
L_78026c:
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
L_780270:
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r21); }
L_780274:
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
L_780278:
    r29 = ((r_sp + 0x0ULL));
L_78027c:
    r20 = (g_recomp_game_base + 0x837000ULL);
L_780280:
    r8 = (g_recomp_game_base + 0x83e000ULL);
L_780284:
    r19 = (r0);
L_780288:
    { uint64_t _a = (r20 + 0x3b0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
L_78028c:
    { uint64_t _a = (r8 + 0x790ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_780290:
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
L_780294:
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
L_780298:
    r8 = ((r9 + r8));
L_78029c:
    { uint64_t _a = (r8 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
L_7802a0:
    (void)(fl.subs64(r0, r9));
L_7802a4:
    if (fl.cond(1)) goto L_7802ac;
L_7802a8:
    { uint64_t _a = (r8 + 0x10ULL); a64_st<uint64_t>(_a, 0ULL); }
L_7802ac:
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
L_7802b0:
    (void)(fl.subs64(r0, r19));
L_7802b4:
    if (fl.cond(0)) goto L_7802cc;
L_7802b8:
    { uint64_t _a = r0; uint64_t _v = a64_ld<uint64_t>(_a); r0 = (r0 + (-40LL)); r21 = (_v); }
L_7802bc:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_780db4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
L_7802c0:
    (void)(fl.subs64(r21, r19));
L_7802c4:
    r0 = (r21);
L_7802c8:
    if (fl.cond(1)) goto L_7802b8;
L_7802cc:
    { uint64_t _a = (r19 + (16LL)); uint64_t _v1 = a64_ld<uint64_t>(_a); uint64_t _v2 = a64_ld<uint64_t>(_a + 8); r8 = (_v1); r9 = (_v2); }
L_7802d0:
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint64_t>(_a, r8); }
L_7802d4:
    { uint64_t _a = (r19 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
L_7802d8:
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
L_7802dc:
    { uint64_t _a = (r8 + 0x8ULL); a64_st<uint64_t>(_a, r9); }
L_7802e0:
    { uint64_t _a = (r10 + 0x250ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
L_7802e4:
    r0 = (r19);
L_7802e8:
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
L_7802ec:
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
L_7802f0:
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
L_7802f4:
    { uint64_t _tgt = r1;
      if (_tgt >= g_recomp_game_base + 0x78026cULL && _tgt < g_recomp_game_base + 0x7802f8ULL) {
          switch (_tgt - (g_recomp_game_base + 0x78026cULL)) {
              case 0x0: goto L_78026c;
              case 0x4: goto L_780270;
              case 0x8: goto L_780274;
              case 0xc: goto L_780278;
              case 0x10: goto L_78027c;
              case 0x14: goto L_780280;
              case 0x18: goto L_780284;
              case 0x1c: goto L_780288;
              case 0x20: goto L_78028c;
              case 0x24: goto L_780290;
              case 0x28: goto L_780294;
              case 0x2c: goto L_780298;
              case 0x30: goto L_78029c;
              case 0x34: goto L_7802a0;
              case 0x38: goto L_7802a4;
              case 0x3c: goto L_7802a8;
              case 0x40: goto L_7802ac;
              case 0x44: goto L_7802b0;
              case 0x48: goto L_7802b4;
              case 0x4c: goto L_7802b8;
              case 0x50: goto L_7802bc;
              case 0x54: goto L_7802c0;
              case 0x58: goto L_7802c4;
              case 0x5c: goto L_7802c8;
              case 0x60: goto L_7802cc;
              case 0x64: goto L_7802d0;
              case 0x68: goto L_7802d4;
              case 0x6c: goto L_7802d8;
              case 0x70: goto L_7802dc;
              case 0x74: goto L_7802e0;
              case 0x78: goto L_7802e4;
              case 0x7c: goto L_7802e8;
              case 0x80: goto L_7802ec;
              case 0x84: goto L_7802f0;
              case 0x88: goto L_7802f4;
              default: break;
          }
      }
      ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->x[9] = r9; ctx->x[10] = r10; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; recomp_dispatch(ctx, _tgt); return; }
}

// _Z15_rpMTEffectInitP10RpMTEffect12RwPlatformID @ 0x7803fc (108 bytes)
A64_RECOMP_FN void recomp_g_7803fc(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9 = ctx->x[9], r10 = ctx->x[10];
    A64VReg v0 = ctx->v[0];
    v0.u64[0] = 0x0000000000000000ULL; v0.u64[1] = 0x0000000000000000ULL;
    r8 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r0 + 0x30ULL); a64_st<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r0 + 0x0ULL); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r0 + (0LL)); a64_st<uint32_t>(_a, (uint32_t)r1); a64_st<uint32_t>(_a + 4, (uint32_t)r8); }
    r8 = (r0);
    { uint64_t _a = (r0 + (16LL)); a64_st<__uint128_t>(_a, v0.u128); a64_st<__uint128_t>(_a + 16, v0.u128); }
    { uint64_t _a = (r8 + (40LL)); a64_st<uint64_t>(_a, 0ULL); r8 = (r8 + (40LL)); }
    if ((uint32_t)r1 == 0) goto L_780464;
    r9 = (g_recomp_game_base + 0x837000ULL);
    r10 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r9 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r10 + 0x790ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r10 = ((uint64_t)_v); }
    r9 = ((r9 + r10));
    { uint64_t _a = (r9 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    if (r9 == 0) goto L_780464;
    { uint64_t _a = (r9 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r0 + (40LL)); a64_st<uint64_t>(_a, r10); a64_st<uint64_t>(_a + 8, r9); }
    { uint64_t _a = (r9 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r10 + 0x8ULL); a64_st<uint64_t>(_a, r8); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint64_t>(_a, r8); }
    { uint64_t _a = (r0 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 + 0x1U));
    { uint64_t _a = (r0 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
L_780464:
    ctx->v[0] = v0; return;
}

// _Z23RpMTEffectDictAddEffectP14RpMTEffectDictP10RpMTEffect @ 0x780468 (184 bytes)
A64_RECOMP_FN void recomp_g_780468(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9 = ctx->x[9], r10 = ctx->x[10], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r20 = (r1);
    r19 = (r1);
    { uint64_t _a = (r20 + (40LL)); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (r20 + (40LL)); r8 = (_v); }
    if (r8 == 0) goto L_7804f0;
    { uint64_t _a = (r19 + 0x30ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint64_t>(_a, r8); }
    { uint64_t _a = (r19 + (40LL)); uint64_t _v1 = a64_ld<uint64_t>(_a); uint64_t _v2 = a64_ld<uint64_t>(_a + 8); r9 = (_v1); r8 = (_v2); }
    { uint64_t _a = (r9 + 0x8ULL); a64_st<uint64_t>(_a, r8); }
    { uint64_t _a = (r19 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint32_t _fa = ((uint32_t)r8); uint32_t _fb = (0x1U); r8 = (uint64_t)(uint32_t)((_fa - _fb)); bool _fc = ((uint32_t)(_fa) != (uint32_t)(_fb)); { uint64_t _a = (r19 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r8); } if (_fc) goto L_7804f0; }
    r21 = (r0);
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_780db4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    { uint64_t _a = (r19 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_7804d4;
    r9 = (uint64_t)(uint32_t)(0x28U);
    r10 = (g_recomp_game_base + 0xd11000ULL);
    r10 = ((r10 + 0x9e0ULL));
    r8 = ((r10 + ((uint64_t)(uint32_t)r8 * (uint64_t)(uint32_t)r9)));
    { uint64_t _a = (r8 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    if (r8 != 0) goto L_7804e4;
L_7804d4:
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x250ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_7804e4:
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1];
    r0 = (r21);
L_7804f0:
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r19 + (40LL)); a64_st<uint64_t>(_a, r8); a64_st<uint64_t>(_a + 8, r0); }
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x8ULL); a64_st<uint64_t>(_a, r20); }
    { uint64_t _a = (r0 + 0x0ULL); a64_st<uint64_t>(_a, r20); }
    { uint64_t _a = (r19 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 + 0x1U));
    { uint64_t _a = (r19 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z17RpMTEffectSetPathPKc @ 0x780520 (304 bytes)
A64_RECOMP_FN void recomp_g_780520(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r9 = ctx->x[9], r10 = ctx->x[10], r11 = ctx->x[11], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0x50ULL));
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x10ULL));
    r21 = (r_tp);
    r22 = (g_recomp_game_base + 0x837000ULL);
    r19 = (r0);
    { uint64_t _a = (r21 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r22 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r22 = (_v); }
    { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint64_t>(_a, r8); }
    { uint64_t _a = (r22 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x220ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r23 = (g_recomp_game_base + 0x83e000ULL);
    r24 = (uint64_t)(uint32_t)(((uint32_t)r0 + 0x1U));
    { uint64_t _a = (r23 + 0x790ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r23 = (_v); }
    { uint64_t _a = (r22 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r23 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r9 = ((uint64_t)_v); }
    r10 = ((r8 + r9));
    { uint64_t _a = (r10 + 0x18ULL); uint32_t _v = a64_ld<uint32_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r24) <= (int32_t)((uint32_t)r11))) goto L_7805e0;
    r9 = (uint64_t)(uint32_t)(((uint32_t)r24 << 1));
    { uint64_t _a = (r8 + 0x258ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r10 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    r20 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x20U));
    r1 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    if (r0 == 0) goto L_780620;
    { uint64_t _a = (r22 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r23 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r9 = ((uint64_t)_v); }
    r2 = ((uint64_t)(int64_t)(int32_t)r24);
    r8 = ((r8 + r9));
    r10 = ((r0 + r2));
    { uint64_t _a = (r8 + 0x20ULL); a64_st<uint64_t>(_a, r0); }
    { uint64_t _a = (r22 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r23 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r9 = ((uint64_t)_v); }
    r8 = ((r8 + r9));
    { uint64_t _a = (r8 + 0x28ULL); a64_st<uint64_t>(_a, r10); }
    { uint64_t _a = (r22 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r23 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r9 = ((uint64_t)_v); }
    r8 = ((r8 + r9));
    { uint64_t _a = (r8 + 0x18ULL); a64_st<uint32_t>(_a, (uint32_t)r24); }
    { uint64_t _a = (r22 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r23 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r9 = ((uint64_t)_v); }
    goto L_7805e4;
L_7805e0:
    r2 = ((uint64_t)(int64_t)(int32_t)r24);
L_7805e4:
    r8 = ((r8 + r9));
    r1 = (r19);
    { uint64_t _a = (r8 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    a64_raw_memcpy(r0, r1, r2);
L_7805f4:
    { uint64_t _a = (r21 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_78064c;
    r0 = (r19);
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x50ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_780620:
    r0 = (uint64_t)(uint32_t)(0x13U);
    r8 = (uint64_t)(uint32_t)(0x1U);
    r1 = (uint64_t)(uint32_t)((uint32_t)r20);
    r0 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xffffU) | 0x80000000U);
    { uint64_t _a = (r_sp + 0x0ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_75d750(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { uint64_t _a = (r_sp + 0x4ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r0); }
    r0 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_75d6b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r19 = (0ULL);
    goto L_7805f4;
L_78064c:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _Z17RpMTEffectGetPathv @ 0x780650 (36 bytes)
A64_RECOMP_FN void recomp_g_780650(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0, r8, r9;
    r8 = (g_recomp_game_base + 0x837000ULL);
    r9 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0x790ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r9 = ((uint64_t)_v); }
    r8 = ((r8 + r9));
    { uint64_t _a = (r8 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->x[0] = r0; return;
}

// _Z27RpMTEffectDictStreamGetSizePK14RpMTEffectDict @ 0x780674 (152 bytes)
A64_RECOMP_FN void recomp_g_780674(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r8 = ctx->x[8], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-80LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-80LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r25); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r23 = (_v); }
    if (((uint64_t)(r23) == (uint64_t)(r0))) goto L_7806ec;
    r19 = (r0);
    r20 = (uint64_t)(uint32_t)(0x10U);
    r24 = (uint64_t)(uint32_t)(0x28U);
    r25 = (g_recomp_game_base + 0xd11000ULL);
    r25 = ((r25 + 0x9e0ULL));
L_7806ac:
    r21 = (r23);
    r0 = ((r23 - 0x20ULL));
    { uint64_t _a = (r21 + (-40LL)); uint32_t _v = a64_ld<uint32_t>(_a); r21 = (r21 + (-40LL)); r22 = (uint64_t)(uint32_t)(_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_764604(ctx); r0 = ctx->x[0];
    r8 = ((r25 + ((uint64_t)(uint32_t)r22 * (uint64_t)(uint32_t)r24)));
    r22 = (uint64_t)(uint32_t)((uint32_t)r0);
    r0 = (r21);
    { uint64_t _a = (r8 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0];
    { uint64_t _a = (r23 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r23 = (_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r20 + (uint32_t)r22));
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 + (uint32_t)r0));
    { bool _fc = ((uint64_t)(r23) != (uint64_t)(r19)); r20 = (uint64_t)(uint32_t)(((uint32_t)r8 + 0x34U)); if (_fc) goto L_7806ac; }
    goto L_7806f0;
L_7806ec:
    r20 = (uint64_t)(uint32_t)(0x10U);
L_7806f0:
    r0 = (uint64_t)(uint32_t)((uint32_t)r20);
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r25 = (_v); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (80LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z23RpMTEffectStreamGetSizePK10RpMTEffect @ 0x78070c (76 bytes)
A64_RECOMP_FN void recomp_g_78070c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r8 = ctx->x[8], r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (r0);
    { uint64_t _a = r0; uint32_t _v = a64_ld<uint32_t>(_a); r0 = (r0 + (8LL)); r20 = (uint64_t)(uint32_t)(_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_764604(ctx); r0 = ctx->x[0];
    r8 = (uint64_t)(uint32_t)(0x28U);
    r9 = (g_recomp_game_base + 0xd11000ULL);
    r9 = ((r9 + 0x9e0ULL));
    r8 = ((r9 + ((uint64_t)(uint32_t)r20 * (uint64_t)(uint32_t)r8)));
    r20 = (uint64_t)(uint32_t)((uint32_t)r0);
    r0 = (r19);
    { uint64_t _a = (r8 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0];
    r8 = (uint64_t)(uint32_t)(((uint32_t)r20 + (uint32_t)r0));
    r0 = (uint64_t)(uint32_t)(((uint32_t)r8 + 0x28U));
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z25RpMTEffectDictStreamWritePK14RpMTEffectDictP8RwStream @ 0x780758 (360 bytes)
A64_RECOMP_FN void recomp_g_780758(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r8, r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r26 = ctx->x[26], r27 = ctx->x[27], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0x70ULL));
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x20ULL); a64_st_raw<uint64_t>(_a, r27); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r26); a64_st_raw<uint64_t>(_a + 8, r25); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (80LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (96LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x10ULL));
    r24 = (r_tp);
    r19 = (r0);
    r20 = (r1);
    { uint64_t _a = (r24 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r21 = (uint64_t)(uint32_t)(0x10U);
    { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint64_t>(_a, r8); }
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r25 = (_v); }
    if (((uint64_t)(r25) == (uint64_t)(r0))) goto L_7807e8;
    r26 = (uint64_t)(uint32_t)(0x28U);
    r27 = (g_recomp_game_base + 0xd11000ULL);
    r27 = ((r27 + 0x9e0ULL));
L_7807a8:
    r22 = (r25);
    r0 = ((r25 - 0x20ULL));
    { uint64_t _a = (r22 + (-40LL)); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (r22 + (-40LL)); r23 = (uint64_t)(uint32_t)(_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_764604(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r8 = ((r27 + ((uint64_t)(uint32_t)r23 * (uint64_t)(uint32_t)r26)));
    r23 = (uint64_t)(uint32_t)((uint32_t)r0);
    r0 = (r22);
    { uint64_t _a = (r8 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    { uint64_t _a = (r25 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r25 = (_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r21 + (uint32_t)r23));
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 + (uint32_t)r0));
    { bool _fc = ((uint64_t)(r25) != (uint64_t)(r19)); r21 = (uint64_t)(uint32_t)(((uint32_t)r8 + 0x34U)); if (_fc) goto L_7807a8; }
    if ((uint32_t)r21 == 0) goto L_780884;
L_7807e8:
    r3 = (uint64_t)(uint32_t)(0x6003U);
    r0 = (r20);
    r1 = (uint64_t)(uint32_t)(0x21U);
    r2 = (uint64_t)(uint32_t)((uint32_t)r21);
    r3 = (uint64_t)(uint32_t)(((uint32_t)r3 & 0xffffU) | 0x30000U);
    r4 = (uint64_t)(uint32_t)(0xffffU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_75cc94(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    if (r0 == 0) goto L_780884;
    r3 = (uint64_t)(uint32_t)(0x6003U);
    r0 = (r20);
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0x4U);
    r3 = (uint64_t)(uint32_t)(((uint32_t)r3 & 0xffffU) | 0x30000U);
    r4 = (uint64_t)(uint32_t)(0xffffU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_75cc94(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    if (r0 == 0) goto L_780884;
    r8 = (uint64_t)(uint32_t)(0xffffffffU);
    r9 = (r19);
L_780830:
    { uint64_t _a = (r9 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 + 0x1U));
    if (((uint64_t)(r9) != (uint64_t)(r19))) goto L_780830;
    r0 = ((r_sp + 0x4ULL));
    r1 = (uint64_t)(uint32_t)(0x4U);
    { uint64_t _a = (r_sp + 0x4ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_75cd00(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r1 = ((r_sp + 0x4ULL));
    r0 = (r20);
    r2 = (uint64_t)(uint32_t)(0x4U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_7614b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    if (r0 == 0) goto L_780884;
    r21 = (r19);
L_780868:
    { uint64_t _a = (r21 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r21 = (_v); }
    if (((uint64_t)(r21) == (uint64_t)(r19))) goto L_780888;
    r0 = ((r21 - 0x28ULL));
    r1 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_7808c0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    if (r0 != 0) goto L_780868;
L_780884:
    r19 = (0ULL);
L_780888:
    { uint64_t _a = (r24 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_7808bc;
    r0 = (r19);
    { uint64_t _a = (r_sp + (96LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x20ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r27 = (_v); }
    { uint64_t _a = (r_sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r26 = (_v1); r25 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x70ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[27] = r27; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7808bc:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[27] = r27; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _Z21RpMTEffectStreamWritePK10RpMTEffectP8RwStream @ 0x7808c0 (280 bytes)
A64_RECOMP_FN void recomp_g_7808c0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r8, r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0x50ULL));
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x20ULL); a64_st_raw<uint64_t>(_a, r23); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x10ULL));
    r22 = (r_tp);
    r19 = (r0);
    r20 = (r1);
    { uint64_t _a = (r22 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint64_t>(_a, r8); }
    { uint64_t _a = r0; uint32_t _v = a64_ld<uint32_t>(_a); r0 = (r0 + (8LL)); r21 = (uint64_t)(uint32_t)(_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_764604(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r8 = (uint64_t)(uint32_t)(0x28U);
    r23 = (g_recomp_game_base + 0xd11000ULL);
    r23 = ((r23 + 0x9e0ULL));
    r8 = ((r23 + ((uint64_t)(uint32_t)r21 * (uint64_t)(uint32_t)r8)));
    r21 = (uint64_t)(uint32_t)((uint32_t)r0);
    r0 = (r19);
    { uint64_t _a = (r8 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    { uint64_t _a = (r19 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r21 = (uint64_t)(uint32_t)(((uint32_t)r21 + (uint32_t)r0));
    r0 = ((r_sp + 0x4ULL));
    r1 = (uint64_t)(uint32_t)(0x4U);
    { uint64_t _a = (r_sp + 0x4ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_75cd00(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r3 = (uint64_t)(uint32_t)(0x6003U);
    r2 = (uint64_t)(uint32_t)(((uint32_t)r21 + 0x28U));
    r0 = (r20);
    r1 = (uint64_t)(uint32_t)(0x20U);
    r3 = (uint64_t)(uint32_t)(((uint32_t)r3 & 0xffffU) | 0x30000U);
    r4 = (uint64_t)(uint32_t)(0xffffU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_75cc94(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    if (r0 == 0) goto L_7809ac;
    r3 = (uint64_t)(uint32_t)(0x6003U);
    r0 = (r20);
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (uint64_t)(uint32_t)(0x4U);
    r3 = (uint64_t)(uint32_t)(((uint32_t)r3 & 0xffffU) | 0x30000U);
    r4 = (uint64_t)(uint32_t)(0xffffU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_75cc94(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    if (r0 == 0) goto L_7809ac;
    r1 = ((r_sp + 0x4ULL));
    r0 = (r20);
    r2 = (uint64_t)(uint32_t)(0x4U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_7614b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    if (r0 == 0) goto L_7809ac;
    r0 = ((r19 + 0x8ULL));
    r1 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_764640(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    if (r0 == 0) goto L_7809ac;
    { uint64_t _a = (r19 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r9 = (uint64_t)(uint32_t)(0x28U);
    r0 = (r19);
    r1 = (r20);
    r8 = ((r23 + ((uint64_t)(uint32_t)r8 * (uint64_t)(uint32_t)r9)));
    { uint64_t _a = (r8 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
L_7809ac:
    { uint64_t _a = (r22 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_7809d4;
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x20ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r23 = (_v); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x50ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7809d4:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _Z24RpMTEffectDictStreamReadP8RwStream @ 0x7809d8 (624 bytes)
A64_RECOMP_FN void recomp_g_7809d8(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1, r2, r3, r8, r9 = ctx->x[9], r10 = ctx->x[10], r11 = ctx->x[11], r12 = ctx->x[12], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r26 = ctx->x[26], r27 = ctx->x[27], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0x80ULL));
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x30ULL); a64_st_raw<uint64_t>(_a, r27); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r26); a64_st_raw<uint64_t>(_a + 8, r25); }
    { uint64_t _a = (r_sp + (80LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (96LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (112LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x20ULL));
    r22 = (r_tp);
    r2 = ((r_sp + 0xcULL));
    r3 = ((r_sp + 0x8ULL));
    { uint64_t _a = (r22 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r1 = (uint64_t)(uint32_t)(0x1U);
    r20 = (r0);
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_75cd04(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    if ((uint32_t)r0 == 0) goto L_780c0c;
    { uint64_t _a = (r_sp + 0xcULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r2 = (uint64_t)(uint32_t)(_v); }
    r1 = ((r_sp + 0x4ULL));
    r0 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_761300(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    if ((uint32_t)r0 == 0) goto L_780c0c;
    r0 = ((r_sp + 0x4ULL));
    r1 = (uint64_t)(uint32_t)(0x4U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_75cc90(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r23 = (g_recomp_game_base + 0x837000ULL);
    r0 = (uint64_t)(uint32_t)(0x20U);
    { uint64_t _a = (r23 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r23 = (_v); }
    { uint64_t _a = (r23 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x248ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r19 = (r0);
    if (r0 == 0) goto L_780b88;
    r24 = (g_recomp_game_base + 0x83e000ULL);
    r12 = (r19);
    { uint64_t _a = (r24 + 0x790ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r24 = (_v); }
    { uint64_t _a = (r19 + (0LL)); a64_st<uint64_t>(_a, r19); a64_st<uint64_t>(_a + 8, r19); }
    { uint64_t _a = (r23 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r24 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r9 = ((uint64_t)_v); }
    r10 = ((r8 + r9));
    { uint64_t _a = (r10 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r12 + (16LL)); a64_st<uint64_t>(_a, r11); a64_st<uint64_t>(_a + 8, r10); r12 = (r12 + (16LL)); }
    { uint64_t _a = (r_sp + 0x4ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r8 + r9); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r10 + 0x8ULL); a64_st<uint64_t>(_a, r12); }
    r10 = (uint64_t)(uint32_t)(((uint32_t)r11 - 0x1U));
    { uint64_t _a = (r8 + r9); a64_st<uint64_t>(_a, r12); }
    { uint64_t _a = (r_sp + 0x4ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r10); }
    if ((uint32_t)r11 == 0) goto L_780c10;
    r25 = (uint64_t)(uint32_t)(0x28U);
    r26 = (g_recomp_game_base + 0xd11000ULL);
    r26 = ((r26 + 0x9e0ULL));
    goto L_780acc;
L_780aac:
    { uint64_t _a = (r23 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x250ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_780ab4:
    r0 = (r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_780abc:
    { uint64_t _a = (r_sp + 0x4ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r8 - 0x1U));
    { uint64_t _a = (r_sp + 0x4ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r9); }
    if ((uint32_t)r8 == 0) goto L_780c10;
L_780acc:
    r2 = ((r_sp + 0xcULL));
    r3 = ((r_sp + 0x8ULL));
    r0 = (r20);
    r1 = (uint64_t)(uint32_t)(0x20U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_75cd04(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    if ((uint32_t)r0 == 0) goto L_780bb0;
    r0 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_780c48(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    if (r0 == 0) goto L_780bb0;
    r27 = (r0);
    r21 = (r0);
    { uint64_t _a = (r27 + (40LL)); uint64_t _v = a64_ld<uint64_t>(_a); r27 = (r27 + (40LL)); r8 = (_v); }
    if (r8 == 0) goto L_780b4c;
    { uint64_t _a = (r21 + 0x30ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint64_t>(_a, r8); }
    { uint64_t _a = (r21 + (40LL)); uint64_t _v1 = a64_ld<uint64_t>(_a); uint64_t _v2 = a64_ld<uint64_t>(_a + 8); r9 = (_v1); r8 = (_v2); }
    { uint64_t _a = (r9 + 0x8ULL); a64_st<uint64_t>(_a, r8); }
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint32_t _fa = ((uint32_t)r8); uint32_t _fb = (0x1U); r8 = (uint64_t)(uint32_t)((_fa - _fb)); bool _fc = ((uint32_t)(_fa) != (uint32_t)(_fb)); { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r8); } if (_fc) goto L_780b4c; }
    r0 = (r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_780db4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r21 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_780b3c;
    r8 = ((r26 + ((uint64_t)(uint32_t)r8 * (uint64_t)(uint32_t)r25)));
    { uint64_t _a = (r8 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    if (r8 != 0) goto L_780b44;
L_780b3c:
    { uint64_t _a = (r23 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x250ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_780b44:
    r0 = (r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_780b4c:
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r21 + (40LL)); a64_st<uint64_t>(_a, r8); a64_st<uint64_t>(_a + 8, r19); }
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x8ULL); a64_st<uint64_t>(_a, r27); }
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint64_t>(_a, r27); }
    { uint64_t _a = (r21 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 != 0) goto L_780abc;
    r0 = (r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_780db4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r21 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_780aac;
    r8 = ((r26 + ((uint64_t)(uint32_t)r8 * (uint64_t)(uint32_t)r25)));
    { uint64_t _a = (r8 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    if (r8 != 0) goto L_780ab4;
    goto L_780aac;
L_780b88:
    r0 = (uint64_t)(uint32_t)(0x13U);
    r8 = (uint64_t)(uint32_t)(0x1U);
    r1 = (uint64_t)(uint32_t)(0x20U);
    r0 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xffffU) | 0x80000000U);
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_75d750(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r_sp + 0x14ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r0); }
    r0 = ((r_sp + 0x10ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_75d6b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    goto L_780c10;
L_780bb0:
    { uint64_t _a = (r23 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r24 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r9 = ((uint64_t)_v); }
    r8 = ((r8 + r9));
    { uint64_t _a = (r8 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r19) != (uint64_t)(r9))) goto L_780bcc;
    { uint64_t _a = (r8 + 0x10ULL); a64_st<uint64_t>(_a, 0ULL); }
L_780bcc:
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    if (((uint64_t)(r0) == (uint64_t)(r19))) goto L_780bec;
L_780bd8:
    { uint64_t _a = r0; uint64_t _v = a64_ld<uint64_t>(_a); r0 = (r0 + (-40LL)); r20 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_780db4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { bool _fc = ((uint64_t)(r20) != (uint64_t)(r19)); r0 = (r20); if (_fc) goto L_780bd8; }
L_780bec:
    { uint64_t _a = (r19 + (16LL)); uint64_t _v1 = a64_ld<uint64_t>(_a); uint64_t _v2 = a64_ld<uint64_t>(_a + 8); r8 = (_v1); r9 = (_v2); }
    r0 = (r19);
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint64_t>(_a, r8); }
    { uint64_t _a = (r19 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r23 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r8 + 0x8ULL); a64_st<uint64_t>(_a, r9); }
    { uint64_t _a = (r10 + 0x250ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_780c0c:
    r19 = (0ULL);
L_780c10:
    { uint64_t _a = (r22 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_780c44;
    r0 = (r19);
    { uint64_t _a = (r_sp + (112LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x30ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r27 = (_v); }
    { uint64_t _a = (r_sp + (96LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r26 = (_v1); r25 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x80ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[27] = r27; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_780c44:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[27] = r27; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _Z20RpMTEffectStreamReadP8RwStream @ 0x780c48 (268 bytes)
A64_RECOMP_FN void recomp_g_780c48(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1, r2, r3, r8, r9 = ctx->x[9], r10 = ctx->x[10], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0x70ULL));
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x50ULL); a64_st_raw<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + (96LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x40ULL));
    r20 = (r_tp);
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (0ULL);
    { uint64_t _a = (r20 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r3 = (0ULL);
    r19 = (r0);
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_75cd04(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    if ((uint32_t)r0 == 0) goto L_780d28;
    r1 = ((r_sp + 0x14ULL));
    r0 = (r19);
    r2 = (uint64_t)(uint32_t)(0x4U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_761300(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    if ((uint32_t)r0 == 0) goto L_780d28;
    r0 = ((r_sp + 0x14ULL));
    r1 = (uint64_t)(uint32_t)(0x4U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_75cc90(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r_sp + 0x14ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r9 = (uint64_t)(uint32_t)(0x28U);
    r10 = (g_recomp_game_base + 0xd11000ULL);
    r10 = ((r10 + 0x9e0ULL));
    r21 = ((r10 + ((uint64_t)(uint32_t)r8 * (uint64_t)(uint32_t)r9)));
    { uint64_t _a = (r21 + (16LL)); uint64_t _v = a64_ld<uint64_t>(_a); r21 = (r21 + (16LL)); r8 = (_v); }
    if (r8 == 0) goto L_780d28;
    r0 = ((r_sp + 0x18ULL));
    r1 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7646c8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    if (r0 == 0) goto L_780d2c;
    r2 = ((r_sp + 0xcULL));
    r3 = ((r_sp + 0x10ULL));
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x3U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_75cd04(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    if ((uint32_t)r0 == 0) goto L_780d28;
    { uint64_t _a = (r_sp + (16LL)); uint32_t _v1 = a64_ld_raw<uint32_t>(_a); uint32_t _v2 = a64_ld_raw<uint32_t>(_a + 4); r2 = (uint64_t)(uint32_t)(_v1); r1 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r21 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0xcULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r3 = (uint64_t)(uint32_t)(_v); }
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    if (r0 == 0) goto L_780d2c;
    r8 = (g_recomp_game_base + 0x837000ULL);
    r19 = (r0);
    r0 = ((r0 + 0x8ULL));
    { uint64_t _a = (r8 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r1 = ((r_sp + 0x18ULL));
    r2 = (uint64_t)(uint32_t)(0x1fU);
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x1e8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r0 = (r19);
    goto L_780d2c;
L_780d28:
    r0 = (0ULL);
L_780d2c:
    { uint64_t _a = (r20 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_780d50;
    { uint64_t _a = (r_sp + (96LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x50ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x70ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_780d50:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _Z17RpMTEffectDestroyP10RpMTEffect @ 0x780d54 (96 bytes)
A64_RECOMP_FN void recomp_g_780d54(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8 = ctx->x[8], r9 = ctx->x[9], r10 = ctx->x[10], r29 = ctx->x[29], r30 = ctx->x[30];
L_780d54:
    { uint64_t _a = (r0 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
L_780d58:
    r8 = (uint64_t)(uint32_t)(fl.subs32((uint32_t)r8, 0x1U));
L_780d5c:
    { uint64_t _a = (r0 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
L_780d60:
    if (fl.cond(0)) goto L_780d68;
L_780d64:
    ctx->sp = r_sp; ctx->x[1] = r1; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_780d68:
    { uint64_t _a = (r_sp + (-16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-16LL)); }
L_780d6c:
    r29 = ((r_sp + 0x0ULL));
L_780d70:
    ctx->sp = r_sp; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_780db4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
L_780d74:
    { uint64_t _a = (r0 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
L_780d78:
    if ((uint32_t)r8 == 0) goto L_780d9c;
L_780d7c:
    r9 = (uint64_t)(uint32_t)(0x28U);
L_780d80:
    r10 = (g_recomp_game_base + 0xd11000ULL);
L_780d84:
    r10 = ((r10 + 0x9e0ULL));
L_780d88:
    r8 = ((r10 + ((uint64_t)(uint32_t)r8 * (uint64_t)(uint32_t)r9)));
L_780d8c:
    { uint64_t _a = (r8 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
L_780d90:
    if (r1 == 0) goto L_780d9c;
L_780d94:
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (16LL)); r29 = (_v1); r30 = (_v2); }
L_780d98:
    { uint64_t _tgt = r1;
      if (_tgt >= g_recomp_game_base + 0x780d54ULL && _tgt < g_recomp_game_base + 0x780db4ULL) {
          switch (_tgt - (g_recomp_game_base + 0x780d54ULL)) {
              case 0x0: goto L_780d54;
              case 0x4: goto L_780d58;
              case 0x8: goto L_780d5c;
              case 0xc: goto L_780d60;
              case 0x10: goto L_780d64;
              case 0x14: goto L_780d68;
              case 0x18: goto L_780d6c;
              case 0x1c: goto L_780d70;
              case 0x20: goto L_780d74;
              case 0x24: goto L_780d78;
              case 0x28: goto L_780d7c;
              case 0x2c: goto L_780d80;
              case 0x30: goto L_780d84;
              case 0x34: goto L_780d88;
              case 0x38: goto L_780d8c;
              case 0x3c: goto L_780d90;
              case 0x40: goto L_780d94;
              case 0x44: goto L_780d98;
              case 0x48: goto L_780d9c;
              case 0x4c: goto L_780da0;
              case 0x50: goto L_780da4;
              case 0x54: goto L_780da8;
              case 0x58: goto L_780dac;
              case 0x5c: goto L_780db0;
              default: break;
          }
      }
      ctx->sp = r_sp; ctx->x[1] = r1; ctx->x[8] = r8; ctx->x[9] = r9; ctx->x[10] = r10; ctx->x[29] = r29; ctx->x[30] = r30; recomp_dispatch(ctx, _tgt); return; }
L_780d9c:
    r8 = (g_recomp_game_base + 0x837000ULL);
L_780da0:
    { uint64_t _a = (r8 + 0x3b0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_780da4:
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_780da8:
    { uint64_t _a = (r8 + 0x250ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
L_780dac:
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (16LL)); r29 = (_v1); r30 = (_v2); }
L_780db0:
    { uint64_t _tgt = r1;
      if (_tgt >= g_recomp_game_base + 0x780d54ULL && _tgt < g_recomp_game_base + 0x780db4ULL) {
          switch (_tgt - (g_recomp_game_base + 0x780d54ULL)) {
              case 0x0: goto L_780d54;
              case 0x4: goto L_780d58;
              case 0x8: goto L_780d5c;
              case 0xc: goto L_780d60;
              case 0x10: goto L_780d64;
              case 0x14: goto L_780d68;
              case 0x18: goto L_780d6c;
              case 0x1c: goto L_780d70;
              case 0x20: goto L_780d74;
              case 0x24: goto L_780d78;
              case 0x28: goto L_780d7c;
              case 0x2c: goto L_780d80;
              case 0x30: goto L_780d84;
              case 0x34: goto L_780d88;
              case 0x38: goto L_780d8c;
              case 0x3c: goto L_780d90;
              case 0x40: goto L_780d94;
              case 0x44: goto L_780d98;
              case 0x48: goto L_780d9c;
              case 0x4c: goto L_780da0;
              case 0x50: goto L_780da4;
              case 0x54: goto L_780da8;
              case 0x58: goto L_780dac;
              case 0x5c: goto L_780db0;
              default: break;
          }
      }
      ctx->sp = r_sp; ctx->x[1] = r1; ctx->x[8] = r8; ctx->x[9] = r9; ctx->x[10] = r10; ctx->x[29] = r29; ctx->x[30] = r30; recomp_dispatch(ctx, _tgt); return; }
}

// _Z26RpMTEffectDictRemoveEffectP10RpMTEffect @ 0x780db4 (136 bytes)
A64_RECOMP_FN void recomp_g_780db4(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r8, r9 = ctx->x[9], r10 = ctx->x[10], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r0 + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    if (r8 == 0) goto L_780ddc;
    { uint64_t _a = (r0 + 0x30ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint64_t>(_a, r8); }
    { uint64_t _a = (r0 + (40LL)); uint64_t _v1 = a64_ld<uint64_t>(_a); uint64_t _v2 = a64_ld<uint64_t>(_a + 8); r9 = (_v1); r8 = (_v2); }
    { uint64_t _a = (r9 + 0x8ULL); a64_st<uint64_t>(_a, r8); }
    { uint64_t _a = (r0 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint32_t _fa = ((uint32_t)r8); uint32_t _fb = (0x1U); r8 = (uint64_t)(uint32_t)((_fa - _fb)); bool _fc = ((uint32_t)(_fa) == (uint32_t)(_fb)); { uint64_t _a = (r0 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r8); } if (_fc) goto L_780de0; }
L_780ddc:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_780de0:
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_780db4(ctx); r0 = ctx->x[0];
    { uint64_t _a = (r0 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_780e14;
    r9 = (uint64_t)(uint32_t)(0x28U);
    r10 = (g_recomp_game_base + 0xd11000ULL);
    r10 = ((r10 + 0x9e0ULL));
    r8 = ((r10 + ((uint64_t)(uint32_t)r8 * (uint64_t)(uint32_t)r9)));
    { uint64_t _a = (r8 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    if (r8 != 0) goto L_780e24;
L_780e14:
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x250ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_780e24:
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0];
    r0 = (r19);
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z32RpMTEffectDictForAllDictionariesPFP14RpMTEffectDictS0_PvES1_ @ 0x780e3c (112 bytes)
A64_RECOMP_FN void recomp_g_780e3c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9, r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0x837000ULL);
    r9 = (g_recomp_game_base + 0x83e000ULL);
    r19 = (r1);
    { uint64_t _a = (r8 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0x790ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    r20 = (r0);
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r9 = ((uint64_t)_v); }
    r21 = ((r8 + r9));
    { uint64_t _a = (r21 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = (r8);
L_780e78:
    if (((uint64_t)(r0) == (uint64_t)(r21))) goto L_780e98;
    { uint64_t _a = r0; uint64_t _v = a64_ld<uint64_t>(_a); r0 = (r0 + (-16LL)); r22 = (_v); }
    r1 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_dispatch(ctx, r20); r0 = ctx->x[0]; r1 = ctx->x[1];
    r8 = (r0);
    r0 = (r22);
    if (r8 != 0) goto L_780e78;
L_780e98:
    r0 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z27RpMTEffectDictForAllEffectsPK14RpMTEffectDictPFP10RpMTEffectS3_PvES4_ @ 0x780eac (84 bytes)
A64_RECOMP_FN void recomp_g_780eac(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8 = ctx->x[8], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r20 = (r0);
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    r19 = (r2);
    r21 = (r1);
L_780ecc:
    if (((uint64_t)(r0) == (uint64_t)(r20))) goto L_780eec;
    { uint64_t _a = r0; uint64_t _v = a64_ld<uint64_t>(_a); r0 = (r0 + (-40LL)); r22 = (_v); }
    r1 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_dispatch(ctx, r21); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r8 = (r0);
    r0 = (r22);
    if (r8 != 0) goto L_780ecc;
L_780eec:
    r0 = (r20);
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z16RpMTEffectAddRefP10RpMTEffect @ 0x780f00 (16 bytes)
A64_RECOMP_FN void recomp_g_780f00(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8;
    { uint64_t _a = (r0 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 + 0x1U));
    { uint64_t _a = (r0 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    return;
}

// _Z29RpMTEffectDictFindNamedEffectPK14RpMTEffectDictPKc @ 0x780f10 (100 bytes)
A64_RECOMP_FN void recomp_g_780f10(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8 = ctx->x[8], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r22 = (g_recomp_game_base + 0x837000ULL);
    r19 = (r1);
    r20 = (r0);
    { uint64_t _a = (r22 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r22 = (_v); }
    r21 = (r0);
L_780f34:
    { uint64_t _a = (r21 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r21 = (_v); }
    if (((uint64_t)(r21) == (uint64_t)(r20))) goto L_780f60;
    { uint64_t _a = (r22 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = ((r21 - 0x20ULL));
    r1 = (r19);
    { uint64_t _a = (r8 + 0x210ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1];
    if ((uint32_t)r0 != 0) goto L_780f34;
    r0 = ((r21 - 0x28ULL));
    goto L_780f64;
L_780f60:
    r0 = (0ULL);
L_780f64:
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z24RpMTEffectDictSetCurrentP14RpMTEffectDict @ 0x780f74 (36 bytes)
A64_RECOMP_FN void recomp_g_780f74(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8, r9;
    r8 = (g_recomp_game_base + 0x837000ULL);
    r9 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0x790ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r9 = ((uint64_t)_v); }
    r8 = ((r8 + r9));
    { uint64_t _a = (r8 + 0x10ULL); a64_st<uint64_t>(_a, r0); }
    return;
}

// _Z24RpMTEffectDictGetCurrentv @ 0x780f98 (36 bytes)
A64_RECOMP_FN void recomp_g_780f98(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0, r8, r9;
    r8 = (g_recomp_game_base + 0x837000ULL);
    r9 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0x790ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r9 = ((uint64_t)_v); }
    r8 = ((r8 + r9));
    { uint64_t _a = (r8 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->x[0] = r0; return;
}

// _Z21RpMTEffectCreateDummyv @ 0x780fbc (168 bytes)
A64_RECOMP_FN void recomp_g_780fbc(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0, r1 = ctx->x[1], r8, r9, r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1];
    r_sp = ((r_sp - 0x30ULL));
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x10ULL));
    r19 = (r_tp);
    r9 = (g_recomp_game_base + 0x837000ULL);
    r0 = (uint64_t)(uint32_t)(0x38U);
    { uint64_t _a = (r19 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint64_t>(_a, r8); }
    { uint64_t _a = (r9 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x248ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1];
    if (r0 == 0) goto L_781014;
    v0.u64[0] = 0x0000000000000000ULL; v0.u64[1] = 0x0000000000000000ULL;
    r8 = (g_recomp_game_base + 0x23d000ULL);
    { uint64_t _a = (r8 + 0xf20ULL); A64VReg _v = a64_ld_v64_raw(_a); v1 = _v; }
    { uint64_t _a = (r0 + (16LL)); a64_st<__uint128_t>(_a, v0.u128); a64_st<__uint128_t>(_a + 16, v0.u128); }
    { uint64_t _a = (r0 + 0x0ULL); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r0 + 0x0ULL); a64_st<uint64_t>(_a, v1.u64[0]); }
    { uint64_t _a = (r0 + (40LL)); a64_st<uint64_t>(_a, 0ULL); a64_st<uint64_t>(_a + 8, 0ULL); }
    goto L_781040;
L_781014:
    r20 = (r0);
    r0 = (uint64_t)(uint32_t)(0x13U);
    r8 = (uint64_t)(uint32_t)(0x1U);
    r0 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xffffU) | 0x80000000U);
    r1 = (uint64_t)(uint32_t)(0x38U);
    { uint64_t _a = (r_sp + 0x0ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_75d750(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1];
    { uint64_t _a = (r_sp + 0x4ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r0); }
    r0 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_75d6b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1];
    r0 = (r20);
L_781040:
    { uint64_t _a = (r19 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_781060;
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x30ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; return;
L_781060:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1;
}

// _Z17RpMTEffectSetNameP10RpMTEffectPc @ 0x781064 (60 bytes)
A64_RECOMP_FN void recomp_g_781064(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r2, r8, r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0x837000ULL);
    r19 = (r0);
    r0 = ((r0 + 0x8ULL));
    { uint64_t _a = (r8 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r2 = (uint64_t)(uint32_t)(0x1fU);
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x1e8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[2] = r2; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r2 = ctx->x[2];
    r0 = (r19);
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z14RpMTEffectFindPc @ 0x7810a0 (368 bytes)
A64_RECOMP_FN void recomp_g_7810a0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r8, r9, r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-80LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-80LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r25); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r21 = (g_recomp_game_base + 0x837000ULL);
    r20 = (g_recomp_game_base + 0x83e000ULL);
    r19 = (r0);
    { uint64_t _a = (r21 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = (r20 + 0x790ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r20 = (_v); }
    { uint64_t _a = (r21 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r20 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r9 = ((uint64_t)_v); }
    r22 = ((r8 + r9));
    { uint64_t _a = (r22 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r23 = (_v); }
    if (r23 == 0) goto L_781190;
    r22 = (r23);
L_7810e4:
    { uint64_t _a = (r22 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r22 = (_v); }
    if (((uint64_t)(r22) == (uint64_t)(r23))) goto L_781110;
    { uint64_t _a = (r21 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = ((r22 - 0x20ULL));
    r1 = (r19);
    { uint64_t _a = (r8 + 0x210ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    if ((uint32_t)r0 != 0) goto L_7810e4;
    { uint64_t _fa = (r22); uint64_t _fb = (0x28ULL); r0 = ((_fa - _fb)); if (((uint64_t)(_fa) != (uint64_t)(_fb))) goto L_7811d8; }
L_781110:
    { uint64_t _a = (r21 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r20 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r9 = ((uint64_t)_v); }
    r9 = ((r8 + r9));
    { uint64_t _a = (r8 + 0x1e0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + (32LL)); uint64_t _v1 = a64_ld<uint64_t>(_a); uint64_t _v2 = a64_ld<uint64_t>(_a + 8); r1 = (_v1); r20 = (_v2); }
    r0 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r21 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = (r20);
    r1 = (r19);
    r2 = (uint64_t)(uint32_t)(0x1fU);
    { uint64_t _a = (r8 + 0x1f8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r0 = (uint64_t)(uint32_t)(0x2U);
    r1 = (uint64_t)(uint32_t)(0x1U);
    r2 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7618fc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    if (r0 == 0) goto L_7811f8;
    r1 = (uint64_t)(uint32_t)(0x20U);
    r2 = (0ULL);
    r3 = (0ULL);
    r19 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_75cd04(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    if ((uint32_t)r0 == 0) goto L_7811e8;
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_780c48(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r20 = (r0);
    r0 = (r19);
    r1 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7617d0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r0 = (r20);
    goto L_7811f8;
L_781190:
    { uint64_t _a = (r22 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r23 = (_v); }
    goto L_78119c;
L_781198:
    { uint64_t _a = (r23 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r23 = (_v); }
L_78119c:
    if (((uint64_t)(r23) == (uint64_t)(r22))) goto L_781110;
    r24 = ((r23 - 0x10ULL));
    r25 = (r24);
L_7811ac:
    { uint64_t _a = (r25 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r25 = (_v); }
    if (((uint64_t)(r25) == (uint64_t)(r24))) goto L_781198;
    { uint64_t _a = (r21 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = ((r25 - 0x20ULL));
    r1 = (r19);
    { uint64_t _a = (r8 + 0x210ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    if ((uint32_t)r0 != 0) goto L_7811ac;
    { uint64_t _fa = (r25); uint64_t _fb = (0x28ULL); r0 = ((_fa - _fb)); if (((uint64_t)(_fa) == (uint64_t)(_fb))) goto L_781198; }
L_7811d8:
    { uint64_t _a = (r0 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 + 0x1U));
    { uint64_t _a = (r0 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    goto L_7811f8;
L_7811e8:
    r0 = (r19);
    r1 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7617d0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r0 = (0ULL);
L_7811f8:
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r25 = (_v); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (80LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z15RpMTEffectWritePK10RpMTEffect @ 0x781210 (88 bytes)
A64_RECOMP_FN void recomp_g_781210(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1, r2, r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (r0);
    r2 = ((r0 + 0x8ULL));
    r0 = (uint64_t)(uint32_t)(0x2U);
    r1 = (uint64_t)(uint32_t)(0x2U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; recomp_g_7618fc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    if (r0 == 0) goto L_78125c;
    r20 = (r0);
    r0 = (r19);
    r1 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; recomp_g_7808c0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r19 = (r0);
    r0 = (r20);
    r1 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; recomp_g_7617d0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    goto L_78125c;
L_78125c:
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z17RpMTEffectGetNameP10RpMTEffect @ 0x781268 (8 bytes)
A64_RECOMP_FN void recomp_g_781268(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0];
    r0 = ((r0 + 0x8ULL));
    ctx->x[0] = r0; return;
}

// _Z42RpMatFXMaterialDataSetFreeListCreateParamsii @ 0x781270 (20 bytes)
A64_RECOMP_FN void recomp_g_781270(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9;
    r8 = (g_recomp_game_base + 0x88e000ULL);
    r9 = (g_recomp_game_base + 0x88e000ULL);
    { uint64_t _a = (r8 + 0x710ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r0); }
    { uint64_t _a = (r9 + 0x714ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r1); }
    return;
}

// _Z26_rpMatFXStreamWriteTextureP8RwStreamPK9RwTexture @ 0x781284 (140 bytes)
A64_RECOMP_FN void recomp_g_781284(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2, r8, r9, r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0x40ULL));
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x20ULL); a64_st_raw<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x10ULL));
    r21 = (r_tp);
    r20 = (r1);
    r2 = (uint64_t)(uint32_t)(0x4U);
    { uint64_t _a = (r21 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { bool _fc = ((uint64_t)(r1) == (uint64_t)(0x0ULL)); r1 = ((r_sp + 0x4ULL)); r9 = (uint64_t)(uint32_t)(_fc ? (0U) : ((0U + 1U))); }
    r19 = (r0);
    { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint64_t>(_a, r8); }
    { uint64_t _a = (r_sp + 0x4ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r9); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_75cf0c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    if (r0 == 0) goto L_7812e0;
    { uint64_t _a = (r_sp + 0x4ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_7812e4;
    r0 = (r20);
    r1 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_764adc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    if (r0 != 0) goto L_7812e4;
L_7812e0:
    r19 = (0ULL);
L_7812e4:
    { uint64_t _a = (r21 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_78130c;
    r0 = (r19);
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x20ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x40ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_78130c:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _Z25_rpMatFXStreamReadTextureP8RwStreamPP9RwTexture @ 0x781310 (208 bytes)
A64_RECOMP_FN void recomp_g_781310(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2, r3 = ctx->x[3], r8, r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0x50ULL));
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x30ULL); a64_st_raw<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x20ULL));
    r21 = (r_tp);
    r20 = (r1);
    r1 = ((r29 - 0xcULL));
    { uint64_t _a = (r21 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r2 = (uint64_t)(uint32_t)(0x4U);
    r19 = (r0);
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_75d03c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    if (r0 == 0) goto L_7813a8;
    { uint64_t _a = (r29 + (-12LL)); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_7813b0;
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x6U);
    r2 = (0ULL);
    r3 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_75cd04(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    if ((uint32_t)r0 == 0) goto L_7813a8;
    r0 = ((r_sp + 0xcULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_75d718(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_764cb0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r20 + 0x0ULL); a64_st<uint64_t>(_a, r0); }
    if (r0 != 0) goto L_7813b4;
    r0 = ((r_sp + 0xcULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_75d718(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r_sp + 0x10ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r9 = (uint64_t)(uint32_t)(0x80000000U);
    if (((uint32_t)((uint32_t)r8) == (uint32_t)((uint32_t)r9))) goto L_7813b4;
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x16U))) goto L_7813b4;
    r0 = ((r_sp + 0xcULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_75d6b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_7813a8:
    r19 = (0ULL);
    goto L_7813b4;
L_7813b0:
    { uint64_t _a = (r20 + 0x0ULL); a64_st<uint64_t>(_a, 0ULL); }
L_7813b4:
    { uint64_t _a = (r21 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_7813dc;
    r0 = (r19);
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x30ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x50ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7813dc:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _Z25_rpMatFXStreamSizeTexturePK9RwTexture @ 0x7813e0 (36 bytes)
A64_RECOMP_FN void recomp_g_7813e0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r29 = ctx->x[29], r30 = ctx->x[30];
    if (r0 == 0) goto L_7813fc;
    { uint64_t _a = (r_sp + (-16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-16LL)); }
    r29 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; recomp_g_764a6c(ctx); r0 = ctx->x[0];
    r0 = (uint64_t)(uint32_t)(((uint32_t)r0 + 0x10U));
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (16LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7813fc:
    r0 = (uint64_t)(uint32_t)(0x4U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z25_rpMatFXTextureMaskCreatePK9RwTextureS1_ @ 0x781404 (648 bytes)
A64_RECOMP_FN void recomp_g_781404(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2, r3 = ctx->x[3], r4 = ctx->x[4], r5 = ctx->x[5], r8, r9 = ctx->x[9], r10 = ctx->x[10], r11 = ctx->x[11], r12 = ctx->x[12], r13 = ctx->x[13], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r26 = ctx->x[26], r27 = ctx->x[27], r28 = ctx->x[28], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0];
    r_sp = ((r_sp - 0xa0ULL));
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (80LL)); a64_st_raw<uint64_t>(_a, r28); a64_st_raw<uint64_t>(_a + 8, r27); }
    { uint64_t _a = (r_sp + (96LL)); a64_st_raw<uint64_t>(_a, r26); a64_st_raw<uint64_t>(_a + 8, r25); }
    { uint64_t _a = (r_sp + (112LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (128LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (144LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x40ULL));
    r28 = (r_tp);
    r19 = (r1);
    r21 = (r0);
    { uint64_t _a = (r28 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r2 = (uint64_t)(uint32_t)(0x20U);
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); }
    { uint64_t _a = (r1 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r23 = (_v); }
    { uint64_t _a = (r23 + (24LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r24 = (uint64_t)(uint32_t)(_v1); r25 = (uint64_t)(uint32_t)(_v2); }
    r0 = (uint64_t)(uint32_t)((uint32_t)r24);
    r1 = (uint64_t)(uint32_t)((uint32_t)r25);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_769430(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    r20 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_76956c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    r0 = (r20);
    r1 = (r23);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_76b108(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    if (r21 == 0) goto L_781618;
    { uint64_t _a = (r21 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r23 = (_v); }
    r2 = (uint64_t)(uint32_t)(0x20U);
    { uint64_t _a = (r23 + (24LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r26 = (uint64_t)(uint32_t)(_v1); r27 = (uint64_t)(uint32_t)(_v2); }
    r0 = (uint64_t)(uint32_t)((uint32_t)r26);
    r1 = (uint64_t)(uint32_t)((uint32_t)r27);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_769430(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    r22 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_76956c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    r0 = (r22);
    r1 = (r23);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_76b108(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
L_781494:
    if (((uint32_t)((uint32_t)r27) != (uint32_t)((uint32_t)r25))) goto L_7814a4;
    if (((uint32_t)((uint32_t)r26) == (uint32_t)((uint32_t)r24))) goto L_7814d4;
L_7814a4:
    r0 = (uint64_t)(uint32_t)((uint32_t)r26);
    r1 = (uint64_t)(uint32_t)((uint32_t)r27);
    r2 = (uint64_t)(uint32_t)(0x20U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_769430(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    r24 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_76956c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    r0 = (r24);
    r1 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_76bdac(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    r0 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7694a8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    r20 = (r24);
L_7814d4:
    r0 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_769848(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    r0 = (r22);
    r1 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_769918(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    r2 = ((r_sp + 0x10ULL));
    r3 = ((r_sp + 0xcULL));
    r4 = ((r_sp + 0x8ULL));
    r5 = ((r_sp + 0x4ULL));
    r0 = (r22);
    r1 = (uint64_t)(uint32_t)(0x4U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_76b180(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    { uint64_t _a = (r23 + 0x2eULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r9 = (uint64_t)(uint32_t)(0x9000U);
    { uint64_t _a = (r_sp + (4LL)); uint32_t _v1 = a64_ld_raw<uint32_t>(_a); uint32_t _v2 = a64_ld_raw<uint32_t>(_a + 4); r10 = (uint64_t)(uint32_t)(_v1); r2 = (uint64_t)(uint32_t)(_v2); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r9 & ((uint32_t)((uint32_t)r8) << 8)));
    { uint64_t _a = (r_sp + (12LL)); uint32_t _v1 = a64_ld_raw<uint32_t>(_a); uint32_t _v2 = a64_ld_raw<uint32_t>(_a + 4); r1 = (uint64_t)(uint32_t)(_v1); r0 = (uint64_t)(uint32_t)(_v2); }
    r3 = (uint64_t)(uint32_t)(((uint32_t)r8 | (uint32_t)r10));
    { uint64_t _a = (r_sp + 0x4ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r3); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_76baa0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    r1 = (r22);
    r23 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_76b144(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    r0 = (r23);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_76cac4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    (void)(fl.subs64(r21, 0x0ULL));
    r23 = ((r19 + 0x20ULL));
    r11 = ((r21 + 0x20ULL));
    r8 = (fl.cond(0) ? (r19) : (r21));
    r21 = (fl.cond(0) ? (r23) : (r11));
    r19 = (r0);
    { uint64_t _a = (r8 + 0x60ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r9 = (uint64_t)(uint32_t)((a64_ror32((uint32_t)r8, 8) & 0xfU));
    r10 = (uint64_t)(uint32_t)((a64_ror32((uint32_t)r8, 12) & 0xfU));
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffU));
    r9 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r9) == (uint32_t)((uint32_t)r10)) ? ((uint32_t)r10) : (0U));
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 | ((uint32_t)((uint32_t)r9) << 12)));
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 | ((uint32_t)((uint32_t)r9) << 8)));
    { uint64_t _a = (r0 + 0x60ULL); a64_st<uint16_t>(_a, (uint16_t)(uint32_t)r8); }
    r0 = (r22);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7694a8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    r0 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7694a8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    v0.u64[0] = 0x0000000000000000ULL; v0.u64[1] = 0x0000000000000000ULL;
    r8 = (uint64_t)(uint32_t)(0U);
    r9 = ((r_sp + 0x10ULL));
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<__uint128_t>(_a, v0.u128); a64_st_raw<__uint128_t>(_a + 16, v0.u128); }
    goto L_7815b4;
L_781598:
    { uint64_t _a = (r23 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r10 == 0) goto L_7815d4;
L_7815a0:
    r23 = ((r23 + 0x1ULL));
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 + 0x1U));
    { uint64_t _a = r9; a64_st_raw<uint8_t>(_a, (uint8_t)(uint32_t)r10); r9 = (r9 + (1LL)); }
L_7815ac:
    if (((int32_t)((uint32_t)r8) >= (int32_t)(0x1eU))) goto L_7815d4;
L_7815b4:
    { uint64_t _a = (r21 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r10 == 0) goto L_781598;
    { uint64_t _a = r9; a64_st_raw<uint8_t>(_a, (uint8_t)(uint32_t)r10); r9 = (r9 + (1LL)); }
    r21 = ((r21 + 0x1ULL));
    { uint64_t _a = (r23 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 + 0x1U));
    if ((uint32_t)r10 != 0) goto L_7815a0;
    goto L_7815ac;
L_7815d4:
    r1 = ((r_sp + 0x10ULL));
    r0 = (r19);
    { uint64_t _a = (r9 + 0x0ULL); a64_st_raw<uint8_t>(_a, (uint8_t)0U); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_76cb54(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    { uint64_t _a = (r28 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_781688;
    r0 = (r19);
    { uint64_t _a = (r_sp + (144LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (128LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (112LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (96LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r26 = (_v1); r25 = (_v2); }
    { uint64_t _a = (r_sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r28 = (_v1); r27 = (_v2); }
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0xa0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[27] = r27; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; return;
L_781618:
    { uint64_t _a = (r23 + (24LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r26 = (uint64_t)(uint32_t)(_v1); r27 = (uint64_t)(uint32_t)(_v2); }
    r2 = (uint64_t)(uint32_t)(0x20U);
    r0 = (uint64_t)(uint32_t)((uint32_t)r26);
    r1 = (uint64_t)(uint32_t)((uint32_t)r27);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_769430(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    r22 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_76956c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    if (((int32_t)((uint32_t)r27) < (int32_t)(0x1U))) goto L_781494;
    r9 = ((r26 << 2));
    r8 = (uint64_t)(uint32_t)(0U);
    r10 = (uint64_t)(uint32_t)(0xffffffffU);
    goto L_781658;
L_78164c:
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 + 0x1U));
    if (((uint32_t)((uint32_t)r8) == (uint32_t)((uint32_t)r27))) goto L_781494;
L_781658:
    if (((int32_t)((uint32_t)r26) < (int32_t)(0x1U))) goto L_78164c;
    r11 = (0ULL);
L_781664:
    { uint64_t _a = (r22 + 0x10ULL); uint32_t _v = a64_ld<uint32_t>(_a); r12 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r22 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r13 = (_v); }
    r12 = (uint64_t)(uint32_t)((0U + ((uint32_t)r12 * (uint32_t)r8)));
    r12 = ((r13 + (uint64_t)(int64_t)(int32_t)(uint32_t)r12));
    { uint64_t _a = (r12 + (uint64_t)(int64_t)(int32_t)(uint32_t)r11); a64_st<uint32_t>(_a, (uint32_t)r10); }
    r11 = ((r11 + 0x4ULL));
    if (((uint64_t)(r9) != (uint64_t)(r11))) goto L_781664;
    goto L_78164c;
L_781688:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[27] = r27; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0;
}

// _Z19RpMatFXPluginAttachv @ 0x78168c (320 bytes)
A64_RECOMP_FN void recomp_g_78168c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0, r1, r2, r3, r4 = ctx->x[4], r8 = ctx->x[8], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-16LL)); }
    r29 = ((r_sp + 0x0ULL));
    /* sys/hint */
    r2 = (g_recomp_game_base + 0x7817ccULL);
    /* sys/hint */
    r3 = (g_recomp_game_base + 0x781848ULL);
    r0 = (uint64_t)(uint32_t)(0U);
    r1 = (uint64_t)(uint32_t)(0x120U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_766ff4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    if (((r0 >> 31) & 1ULL)) goto L_7817c0;
    /* sys/hint */
    r2 = (g_recomp_game_base + 0x781894ULL);
    /* sys/hint */
    r3 = (g_recomp_game_base + 0x7818a8ULL);
    /* sys/hint */
    r4 = (g_recomp_game_base + 0x781918ULL);
    r0 = (uint64_t)(uint32_t)(0x8U);
    r1 = (uint64_t)(uint32_t)(0x120U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_74b884(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x710ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r0); }
    if (((r0 >> 31) & 1ULL)) goto L_7817c0;
    /* sys/hint */
    r1 = (g_recomp_game_base + 0x781cdcULL);
    /* sys/hint */
    r2 = (g_recomp_game_base + 0x7820acULL);
    /* sys/hint */
    r3 = (g_recomp_game_base + 0x7822e4ULL);
    r0 = (uint64_t)(uint32_t)(0x120U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_74b8a4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    if (((r0 >> 31) & 1ULL)) goto L_7817c0;
    /* sys/hint */
    r2 = (g_recomp_game_base + 0x78241cULL);
    /* sys/hint */
    r3 = (g_recomp_game_base + 0x78242cULL);
    /* sys/hint */
    r4 = (g_recomp_game_base + 0x78243cULL);
    r0 = (uint64_t)(uint32_t)(0x4U);
    r1 = (uint64_t)(uint32_t)(0x120U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_748f7c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r8 = (g_recomp_game_base + 0xd11000ULL);
    { uint64_t _a = (r8 + 0xb68ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r0); }
    if (((r0 >> 31) & 1ULL)) goto L_7817c0;
    /* sys/hint */
    r1 = (g_recomp_game_base + 0x782458ULL);
    /* sys/hint */
    r2 = (g_recomp_game_base + 0x7824f0ULL);
    /* sys/hint */
    r3 = (g_recomp_game_base + 0x78254cULL);
    r0 = (uint64_t)(uint32_t)(0x120U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_748fbc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    if (((r0 >> 31) & 1ULL)) goto L_7817c0;
    /* sys/hint */
    r2 = (g_recomp_game_base + 0x782568ULL);
    /* sys/hint */
    r3 = (g_recomp_game_base + 0x782578ULL);
    /* sys/hint */
    r4 = (g_recomp_game_base + 0x782588ULL);
    r0 = (uint64_t)(uint32_t)(0x4U);
    r1 = (uint64_t)(uint32_t)(0x120U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_752a3c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r8 = (g_recomp_game_base + 0xd11000ULL);
    { uint64_t _a = (r8 + 0xb6cULL); a64_st_raw<uint32_t>(_a, (uint32_t)r0); }
    if (((r0 >> 31) & 1ULL)) goto L_7817c0;
    /* sys/hint */
    r1 = (g_recomp_game_base + 0x7825a4ULL);
    /* sys/hint */
    r2 = (g_recomp_game_base + 0x78263cULL);
    /* sys/hint */
    r3 = (g_recomp_game_base + 0x782698ULL);
    r0 = (uint64_t)(uint32_t)(0x120U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_752a60(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r8 = (uint64_t)(uint32_t)((0U | (~((uint32_t)r0))));
    r0 = (uint64_t)(uint32_t)(((uint32_t)r8 >> 31));
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (16LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7817c0:
    r0 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (16LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z26RpMatFXAtomicEnableEffectsP8RpAtomic @ 0x7826b4 (64 bytes)
A64_RECOMP_FN void recomp_g_7826b4(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r8, r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0xd11000ULL);
    { uint64_t _a = (r8 + 0xb68ULL); int64_t _v = a64_ld_raw<int32_t>(_a); r19 = ((uint64_t)_v); }
    { uint64_t _a = (r0 + r19); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 != 0) goto L_7826e8;
    r20 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_783c08(ctx); r0 = ctx->x[0];
    if (r0 == 0) goto L_7826e8;
    r0 = (r20);
    r8 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r20 + r19); a64_st<uint32_t>(_a, (uint32_t)r8); }
L_7826e8:
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z25RpMatFXAtomicQueryEffectsP8RpAtomic @ 0x7826f4 (16 bytes)
A64_RECOMP_FN void recomp_g_7826f4(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8;
    r8 = (g_recomp_game_base + 0xd11000ULL);
    { uint64_t _a = (r8 + 0xb68ULL); int64_t _v = a64_ld_raw<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r0 + r8); uint32_t _v = a64_ld<uint32_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    ctx->x[0] = r0; return;
}

// _Z31RpMatFXWorldSectorEnableEffectsP13RpWorldSector @ 0x782704 (64 bytes)
A64_RECOMP_FN void recomp_g_782704(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r8, r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0xd11000ULL);
    { uint64_t _a = (r8 + 0xb6cULL); int64_t _v = a64_ld_raw<int32_t>(_a); r19 = ((uint64_t)_v); }
    { uint64_t _a = (r0 + r19); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 != 0) goto L_782738;
    r20 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_783c18(ctx); r0 = ctx->x[0];
    if (r0 == 0) goto L_782738;
    r0 = (r20);
    r8 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r20 + r19); a64_st<uint32_t>(_a, (uint32_t)r8); }
L_782738:
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z30RpMatFXWorldSectorQueryEffectsP13RpWorldSector @ 0x782744 (16 bytes)
A64_RECOMP_FN void recomp_g_782744(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8;
    r8 = (g_recomp_game_base + 0xd11000ULL);
    { uint64_t _a = (r8 + 0xb6cULL); int64_t _v = a64_ld_raw<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r0 + r8); uint32_t _v = a64_ld<uint32_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    ctx->x[0] = r0; return;
}

// _Z25RpMatFXMaterialSetEffectsP10RpMaterial20RpMatFXMaterialFlags @ 0x782754 (356 bytes)
A64_RECOMP_FN void recomp_g_782754(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0];
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r21 = (g_recomp_game_base + 0x837000ULL);
    r19 = (r0);
    r20 = (uint64_t)(uint32_t)((uint32_t)r1);
    { uint64_t _a = (r21 + 0x710ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = (r21 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r0 + r8); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    if (r0 == 0) goto L_782788;
    if ((uint32_t)r20 != 0) goto L_7827cc;
    goto L_7827dc;
L_782788:
    r8 = (g_recomp_game_base + 0x837000ULL);
    r9 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0x798ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r8 + 0x268ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    if (r0 == 0) goto L_7828a0;
    v0.u64[0] = 0x0000000000000000ULL; v0.u64[1] = 0x0000000000000000ULL;
    { uint64_t _a = (r21 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r0 + 0x50ULL); a64_st<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r0 + (16LL)); a64_st<__uint128_t>(_a, v0.u128); a64_st<__uint128_t>(_a + 16, v0.u128); }
    { uint64_t _a = (r0 + (48LL)); a64_st<__uint128_t>(_a, v0.u128); a64_st<__uint128_t>(_a + 16, v0.u128); }
    { uint64_t _a = (r0 + 0x0ULL); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r19 + r8); a64_st<uint64_t>(_a, r0); }
    if ((uint32_t)r20 == 0) goto L_7827dc;
L_7827cc:
    { uint64_t _a = (r0 + 0x50ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    (void)(fl.subs32((uint32_t)r8, 0x0U));
    if (fl.cond(1)) { fl.subs32((uint32_t)r8, (uint32_t)r20); } else { fl.set_nzcv4(4); }
    if (fl.cond(0)) goto L_7827e0;
L_7827dc:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_7828b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
L_7827e0:
    { bool _fc = ((int32_t)((uint32_t)r20) <= (int32_t)(0x2U)); { uint64_t _a = (r0 + 0x50ULL); a64_st<uint32_t>(_a, (uint32_t)r20); } if (_fc) goto L_782810; }
    if (((uint32_t)((uint32_t)r20) == (uint32_t)(0x3U))) goto L_78282c;
    if (((uint32_t)((uint32_t)r20) == (uint32_t)(0x4U))) goto L_782840;
    if (((uint32_t)((uint32_t)r20) != (uint32_t)(0x5U))) goto L_7828a4;
    r8 = (uint64_t)(uint32_t)(0x5U);
    { uint64_t _a = (r0 + 0x20ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    goto L_7828a4;
L_782810:
    if (((uint32_t)((uint32_t)r20) == (uint32_t)(0x1U))) goto L_782894;
    if (((uint32_t)((uint32_t)r20) != (uint32_t)(0x2U))) goto L_7828a4;
    r8 = (uint64_t)(uint32_t)(0x2U);
    { uint64_t _a = (r0 + 0x20ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    goto L_7828a4;
L_78282c:
    r8 = (uint64_t)(uint32_t)(0x1U);
    r9 = (uint64_t)(uint32_t)(0x2U);
    { uint64_t _a = (r0 + 0x20ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    { uint64_t _a = (r0 + 0x48ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    goto L_7828a4;
L_782840:
    r8 = (uint64_t)(uint32_t)(0x4U);
    { uint64_t _a = (r21 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r9 = ((uint64_t)_v); }
    { uint64_t _a = (r0 + 0x20ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    { uint64_t _a = (r19 + r9); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    { uint64_t _a = (r20 + 0x20ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x4U))) goto L_78286c;
    { uint64_t _a = (r20 + 0x48ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r9 = ((r20 + 0x28ULL));
    r20 = (((uint32_t)((uint32_t)r8) == (uint32_t)(0x4U)) ? (r9) : (0ULL));
L_78286c:
    r8 = (g_recomp_game_base + 0x23d000ULL);
    r0 = (r20);
    r1 = (uint64_t)(uint32_t)(0xaU);
    { uint64_t _a = (r8 + 0xc20ULL); A64VReg _v = a64_ld_v64_raw(_a); v0 = _v; }
    { uint64_t _a = (r20 + 0x8ULL); a64_st<uint64_t>(_a, v0.u64[0]); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_783c2c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    r0 = (r20);
    r1 = (uint64_t)(uint32_t)(0xbU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_783c2c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    goto L_7828a4;
L_782894:
    r8 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r0 + 0x20ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    goto L_7828a4;
L_7828a0:
    r19 = (0ULL);
L_7828a4:
    r0 = (r19);
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; return;
}

// _Z32RpMatFXMaterialSetDualBlendModesP10RpMaterial15RwBlendFunctionS1_ @ 0x78299c (104 bytes)
A64_RECOMP_FN void recomp_g_78299c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0x837000ULL);
    r19 = (r0);
    { uint64_t _a = (r8 + 0x710ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r0 + r8); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    { uint64_t _a = (r20 + 0x20ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x4U))) goto L_7829d8;
    { uint64_t _a = (r20 + 0x48ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r9 = ((r20 + 0x28ULL));
    r20 = (((uint32_t)((uint32_t)r8) == (uint32_t)(0x4U)) ? (r9) : (0ULL));
L_7829d8:
    { uint64_t _a = (r20 + (8LL)); a64_st<uint32_t>(_a, (uint32_t)r1); a64_st<uint32_t>(_a + 4, (uint32_t)r2); }
    r0 = (r20);
    r1 = (uint64_t)(uint32_t)(0xaU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_783c2c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r20);
    r1 = (uint64_t)(uint32_t)(0xbU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_783c2c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z27RpMatFXMaterialSetupBumpMapP10RpMaterialP9RwTextureP7RwFramef @ 0x782a04 (156 bytes)
A64_RECOMP_FN void recomp_g_782a04(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r2 = ctx->x[2], r8 = ctx->x[8], r9 = ctx->x[9], r10 = ctx->x[10], r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v8 = ctx->v[8];
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, v8.u64[0]); r_sp = (r_sp + (-48LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x10ULL));
    { uint32_t _u = v0.u32[0]; v8.u128 = 0; v8.u32[0] = _u; }
    r20 = (r2);
    r19 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_782aa0(ctx); r0 = ctx->x[0]; r2 = ctx->x[2]; v0 = ctx->v[0];
    if (r0 == 0) goto L_782a88;
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x710ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r19 + r8); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r9 + 0x20ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r10) == (uint32_t)(0x1U))) goto L_782a54;
    { uint64_t _a = (r9 + 0x48ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    r9 = ((r9 + 0x28ULL));
    r9 = (((uint32_t)((uint32_t)r10) == (uint32_t)(0x1U)) ? (r9) : (0ULL));
L_782a54:
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint64_t>(_a, r20); }
    if (r19 == 0) goto L_782a8c;
    { uint64_t _a = (r19 + r8); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x20ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r9) == (uint32_t)(0x1U))) goto L_782a7c;
    { uint64_t _a = (r8 + 0x48ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r8 = ((r8 + 0x28ULL));
    r8 = (((uint32_t)((uint32_t)r9) == (uint32_t)(0x1U)) ? (r8) : (0ULL));
L_782a7c:
    { uint32_t _u = v8.u32[0] ^ 0x80000000U; v0.u128 = 0; v0.u32[0] = _u; }
    { uint64_t _a = (r8 + 0x18ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    goto L_782a8c;
L_782a88:
    r19 = (0ULL);
L_782a8c:
    r0 = (r19);
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    { uint64_t _a = r_sp; A64VReg _v = a64_ld_v64_raw(_a); r_sp = (r_sp + (48LL)); v8 = _v; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[8] = v8; return;
}

// _Z32RpMatFXMaterialSetBumpMapTextureP10RpMaterialP9RwTexture @ 0x782aa0 (472 bytes)
A64_RECOMP_FN void recomp_g_782aa0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9, r10 = ctx->x[10], r11 = ctx->x[11], r12 = ctx->x[12], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1];
    r_sp = ((r_sp - 0x70ULL));
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (80LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (96LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x30ULL));
    r23 = (r_tp);
    r9 = (g_recomp_game_base + 0x837000ULL);
    r19 = (r0);
    { uint64_t _a = (r23 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0x710ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    r20 = (r1);
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); }
    { uint64_t _a = (r9 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r0 + r8); uint64_t _v = a64_ld<uint64_t>(_a); r24 = (_v); }
    { uint64_t _a = (r24 + 0x20ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x1U))) goto L_782af8;
    { uint64_t _a = (r24 + 0x48ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r9 = ((r24 + 0x28ULL));
    r24 = (((uint32_t)((uint32_t)r8) == (uint32_t)(0x1U)) ? (r9) : (0ULL));
L_782af8:
    { uint64_t _a = (r24 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    if (r0 == 0) goto L_782b08;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_76c974(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1];
    { uint64_t _a = (r24 + 0x10ULL); a64_st<uint64_t>(_a, 0ULL); }
L_782b08:
    { uint64_t _a = (r24 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    if (r0 == 0) goto L_782b1c;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_76c974(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1];
    { uint64_t _a = (r24 + 0x8ULL); a64_st<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r24 + 0x1cULL); a64_st<uint32_t>(_a, 0U); }
L_782b1c:
    if (r20 == 0) goto L_782be4;
    { uint64_t _a = (r24 + 0x10ULL); a64_st<uint64_t>(_a, r20); }
    { uint64_t _a = (r20 + 0x64ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 + 0x1U));
    { uint64_t _a = (r20 + 0x64ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    { uint64_t _a = (r9 + 0x18ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r21 = (_v); }
    if ((uint32_t)r8 == 0) goto L_782b4c;
    if (r21 == 0) goto L_782b4c;
    { uint64_t _a = (r21 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x18ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
L_782b4c:
    if ((uint32_t)r8 == 0) goto L_782c40;
    v0.u64[0] = 0x0000000000000000ULL; v0.u64[1] = 0x0000000000000000ULL;
    r9 = ((r20 + 0x20ULL));
    r10 = ((r21 + 0x20ULL));
    { bool _fc = ((uint64_t)(r21) == (uint64_t)(0x0ULL)); r8 = (uint64_t)(uint32_t)(0U); r11 = (_fc ? (r9) : (r10)); }
    r10 = ((r_sp + 0x0ULL));
    { uint64_t _a = (r_sp + (0LL)); a64_st_raw<__uint128_t>(_a, v0.u128); a64_st_raw<__uint128_t>(_a + 16, v0.u128); }
    goto L_782b90;
L_782b74:
    { uint64_t _a = (r9 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r12 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r12 == 0) goto L_782bb0;
L_782b7c:
    r9 = ((r9 + 0x1ULL));
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 + 0x1U));
    { uint64_t _a = r10; a64_st_raw<uint8_t>(_a, (uint8_t)(uint32_t)r12); r10 = (r10 + (1LL)); }
L_782b88:
    if (((int32_t)((uint32_t)r8) >= (int32_t)(0x1eU))) goto L_782bb0;
L_782b90:
    { uint64_t _a = (r11 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r12 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r12 == 0) goto L_782b74;
    { uint64_t _a = r10; a64_st_raw<uint8_t>(_a, (uint8_t)(uint32_t)r12); r10 = (r10 + (1LL)); }
    r11 = ((r11 + 0x1ULL));
    { uint64_t _a = (r9 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r12 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 + 0x1U));
    if ((uint32_t)r12 != 0) goto L_782b7c;
    goto L_782b88;
L_782bb0:
    { uint64_t _a = (r10 + 0x0ULL); a64_st_raw<uint8_t>(_a, (uint8_t)0U); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_76ce24(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1];
    { uint64_t _a = (r24 + 0x8ULL); a64_st<uint64_t>(_a, 0ULL); }
    if (r0 == 0) goto L_782bec;
    r1 = ((r_sp + 0x0ULL));
    r22 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_76cd30(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1];
    { uint64_t _a = (r24 + 0x8ULL); a64_st<uint64_t>(_a, r0); }
    if (r0 == 0) goto L_782c04;
    { uint64_t _a = (r0 + 0x64ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 + 0x1U));
    { uint64_t _a = (r0 + 0x64ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    goto L_782c24;
L_782be4:
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    goto L_782c28;
L_782bec:
    r0 = (r21);
    r1 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_783c28(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1];
    { uint64_t _a = (r24 + 0x8ULL); a64_st<uint64_t>(_a, r0); }
    if (r0 != 0) goto L_782c24;
    goto L_782c6c;
L_782c04:
    r0 = (r21);
    r1 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_783c28(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1];
    { uint64_t _a = (r24 + 0x8ULL); a64_st<uint64_t>(_a, r0); }
    if (r0 == 0) goto L_782c6c;
    r1 = (r0);
    r0 = (r22);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_76cccc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1];
L_782c24:
    { uint64_t _a = (r24 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_782c28:
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    v1.u128 = 0; v1.u32[0] = 0x3f800000U;
    { uint64_t _a = (r8 + 0x18ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { float _r = (float)v0.s32[0]; v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v1.f32[0] / v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r24 + 0x1cULL); a64_st<uint32_t>(_a, v0.u32[0]); }
L_782c40:
    { uint64_t _a = (r23 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_782c74;
    r0 = (r19);
    { uint64_t _a = (r_sp + (96LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x70ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; return;
L_782c6c:
    r19 = (0ULL);
    goto L_782c40;
L_782c74:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1;
}

// _Z30RpMatFXMaterialSetBumpMapFrameP10RpMaterialP7RwFrame @ 0x782c78 (52 bytes)
A64_RECOMP_FN void recomp_g_782c78(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9;
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x710ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r0 + r8); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x20ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r9) == (uint32_t)(0x1U))) goto L_782ca4;
    { uint64_t _a = (r8 + 0x48ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r8 = ((r8 + 0x28ULL));
    r8 = (((uint32_t)((uint32_t)r9) == (uint32_t)(0x1U)) ? (r8) : (0ULL));
L_782ca4:
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint64_t>(_a, r1); }
    return;
}

// _Z36RpMatFXMaterialSetBumpMapCoefficientP10RpMaterialf @ 0x782cac (56 bytes)
A64_RECOMP_FN void recomp_g_782cac(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8, r9;
    A64VReg v0 = ctx->v[0];
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x710ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r0 + r8); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x20ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r9) == (uint32_t)(0x1U))) goto L_782cd8;
    { uint64_t _a = (r8 + 0x48ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r8 = ((r8 + 0x28ULL));
    r8 = (((uint32_t)((uint32_t)r9) == (uint32_t)(0x1U)) ? (r8) : (0ULL));
L_782cd8:
    { uint32_t _u = v0.u32[0] ^ 0x80000000U; v0.u128 = 0; v0.u32[0] = _u; }
    { uint64_t _a = (r8 + 0x18ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    ctx->v[0] = v0; return;
}

// _Z26RpMatFXMaterialSetupEnvMapP10RpMaterialP9RwTextureP7RwFrameif @ 0x782ce4 (264 bytes)
A64_RECOMP_FN void recomp_g_782ce4(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r8, r9 = ctx->x[9], r10 = ctx->x[10], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v8 = ctx->v[8];
    { uint64_t _a = (r_sp + (-80LL)); a64_st_raw<uint64_t>(_a, v8.u64[0]); r_sp = (r_sp + (-80LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x10ULL));
    r22 = (g_recomp_game_base + 0x837000ULL);
    { uint32_t _u = v0.u32[0]; v8.u128 = 0; v8.u32[0] = _u; }
    r19 = (uint64_t)(uint32_t)((uint32_t)r3);
    { uint64_t _a = (r22 + 0x710ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r22 = (_v); }
    r20 = (r2);
    r21 = (r1);
    { uint64_t _a = (r22 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r0 + r8); uint64_t _v = a64_ld<uint64_t>(_a); r23 = (_v); }
    { uint64_t _a = (r23 + 0x20ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x2U))) goto L_782d38;
    { uint64_t _a = (r23 + 0x48ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r9 = ((r23 + 0x28ULL));
    r23 = (((uint32_t)((uint32_t)r8) == (uint32_t)(0x2U)) ? (r9) : (0ULL));
L_782d38:
    { uint64_t _a = (r21 + 0x64ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 + 0x1U));
    { uint64_t _a = (r21 + 0x64ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    { uint64_t _a = (r23 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    if (r8 == 0) goto L_782d5c;
    r24 = (r0);
    r0 = (r8);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_76c974(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0];
    r0 = (r24);
L_782d5c:
    { uint64_t _a = (r23 + 0x8ULL); a64_st<uint64_t>(_a, r21); }
    if (r0 == 0) goto L_782dd4;
    { uint64_t _a = (r22 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r0 + r8); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r9 + 0x20ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r10) == (uint32_t)(0x2U))) goto L_782d88;
    { uint64_t _a = (r9 + 0x48ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    r9 = ((r9 + 0x28ULL));
    r9 = (((uint32_t)((uint32_t)r10) == (uint32_t)(0x2U)) ? (r9) : (0ULL));
L_782d88:
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint64_t>(_a, r20); }
    { uint64_t _a = (r0 + r8); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r9 + 0x20ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r10) == (uint32_t)(0x2U))) goto L_782dac;
    { uint64_t _a = (r9 + 0x48ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    r9 = ((r9 + 0x28ULL));
    r9 = (((uint32_t)((uint32_t)r10) == (uint32_t)(0x2U)) ? (r9) : (0ULL));
L_782dac:
    { uint64_t _a = (r9 + 0x14ULL); a64_st<uint32_t>(_a, (uint32_t)r19); }
    { uint64_t _a = (r0 + r8); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x20ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r9) == (uint32_t)(0x2U))) goto L_782dd0;
    { uint64_t _a = (r8 + 0x48ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r8 = ((r8 + 0x28ULL));
    r8 = (((uint32_t)((uint32_t)r9) == (uint32_t)(0x2U)) ? (r8) : (0ULL));
L_782dd0:
    { uint64_t _a = (r8 + 0x10ULL); a64_st<uint32_t>(_a, v8.u32[0]); }
L_782dd4:
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    { uint64_t _a = r_sp; A64VReg _v = a64_ld_v64_raw(_a); r_sp = (r_sp + (80LL)); v8 = _v; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[8] = v8; return;
}

// _Z31RpMatFXMaterialSetEnvMapTextureP10RpMaterialP9RwTexture @ 0x782dec (120 bytes)
A64_RECOMP_FN void recomp_g_782dec(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0x837000ULL);
    r19 = (r1);
    { uint64_t _a = (r8 + 0x710ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r0 + r8); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    { uint64_t _a = (r20 + 0x20ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x2U))) goto L_782e2c;
    { uint64_t _a = (r20 + 0x48ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r9 = ((r20 + 0x28ULL));
    r20 = (((uint32_t)((uint32_t)r8) == (uint32_t)(0x2U)) ? (r9) : (0ULL));
L_782e2c:
    { uint64_t _a = (r19 + 0x64ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 + 0x1U));
    { uint64_t _a = (r19 + 0x64ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    { uint64_t _a = (r20 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    if (r8 == 0) goto L_782e50;
    r21 = (r0);
    r0 = (r8);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_76c974(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    r0 = (r21);
L_782e50:
    { uint64_t _a = (r20 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z29RpMatFXMaterialSetEnvMapFrameP10RpMaterialP7RwFrame @ 0x782e64 (52 bytes)
A64_RECOMP_FN void recomp_g_782e64(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9;
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x710ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r0 + r8); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x20ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r9) == (uint32_t)(0x2U))) goto L_782e90;
    { uint64_t _a = (r8 + 0x48ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r8 = ((r8 + 0x28ULL));
    r8 = (((uint32_t)((uint32_t)r9) == (uint32_t)(0x2U)) ? (r8) : (0ULL));
L_782e90:
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint64_t>(_a, r1); }
    return;
}

// _Z40RpMatFXMaterialSetEnvMapFrameBufferAlphaP10RpMateriali @ 0x782e98 (52 bytes)
A64_RECOMP_FN void recomp_g_782e98(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9;
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x710ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r0 + r8); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x20ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r9) == (uint32_t)(0x2U))) goto L_782ec4;
    { uint64_t _a = (r8 + 0x48ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r8 = ((r8 + 0x28ULL));
    r8 = (((uint32_t)((uint32_t)r9) == (uint32_t)(0x2U)) ? (r8) : (0ULL));
L_782ec4:
    { uint64_t _a = (r8 + 0x14ULL); a64_st<uint32_t>(_a, (uint32_t)r1); }
    return;
}

// _Z35RpMatFXMaterialSetEnvMapCoefficientP10RpMaterialf @ 0x782ecc (52 bytes)
A64_RECOMP_FN void recomp_g_782ecc(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8, r9;
    A64VReg v0 = ctx->v[0];
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x710ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r0 + r8); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x20ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r9) == (uint32_t)(0x2U))) goto L_782ef8;
    { uint64_t _a = (r8 + 0x48ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r8 = ((r8 + 0x28ULL));
    r8 = (((uint32_t)((uint32_t)r9) == (uint32_t)(0x2U)) ? (r8) : (0ULL));
L_782ef8:
    { uint64_t _a = (r8 + 0x10ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    return;
}

// _Z31RpMatFXMaterialSetupDualTextureP10RpMaterialP9RwTexture15RwBlendFunctionS3_ @ 0x782f00 (224 bytes)
A64_RECOMP_FN void recomp_g_782f00(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r8, r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-64LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-64LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r24 = (g_recomp_game_base + 0x837000ULL);
    r20 = (uint64_t)(uint32_t)((uint32_t)r3);
    r21 = (uint64_t)(uint32_t)((uint32_t)r2);
    { uint64_t _a = (r24 + 0x710ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r24 = (_v); }
    r19 = (r0);
    r23 = (r1);
    { uint64_t _a = (r24 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r0 + r8); uint64_t _v = a64_ld<uint64_t>(_a); r22 = (_v); }
    { uint64_t _a = (r22 + 0x20ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x4U))) goto L_782f50;
    { uint64_t _a = (r22 + 0x48ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r9 = ((r22 + 0x28ULL));
    r22 = (((uint32_t)((uint32_t)r8) == (uint32_t)(0x4U)) ? (r9) : (0ULL));
L_782f50:
    { uint64_t _a = (r23 + 0x64ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 + 0x1U));
    { uint64_t _a = (r23 + 0x64ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    { uint64_t _a = (r22 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    if (r0 == 0) goto L_782f68;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_76c974(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_782f68:
    r0 = (r22);
    r1 = (uint64_t)(uint32_t)(0x2U);
    { uint64_t _a = (r22 + 0x0ULL); a64_st<uint64_t>(_a, r23); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_783c2c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r0 = (r22);
    r1 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_783c2c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    if (r19 == 0) goto L_782fc8;
    { uint64_t _a = (r24 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r19 + r8); uint64_t _v = a64_ld<uint64_t>(_a); r22 = (_v); }
    { uint64_t _a = (r22 + 0x20ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x4U))) goto L_782fac;
    { uint64_t _a = (r22 + 0x48ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r9 = ((r22 + 0x28ULL));
    r22 = (((uint32_t)((uint32_t)r8) == (uint32_t)(0x4U)) ? (r9) : (0ULL));
L_782fac:
    r0 = (r22);
    r1 = (uint64_t)(uint32_t)(0xaU);
    { uint64_t _a = (r22 + (8LL)); a64_st<uint32_t>(_a, (uint32_t)r21); a64_st<uint32_t>(_a + 4, (uint32_t)r20); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_783c2c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r0 = (r22);
    r1 = (uint64_t)(uint32_t)(0xbU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_783c2c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_782fc8:
    r0 = (r19);
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (64LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z29RpMatFXMaterialSetDualTextureP10RpMaterialP9RwTexture @ 0x782fe0 (140 bytes)
A64_RECOMP_FN void recomp_g_782fe0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0x837000ULL);
    r19 = (r0);
    r21 = (r1);
    { uint64_t _a = (r8 + 0x710ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r0 + r8); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    { uint64_t _a = (r20 + 0x20ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x4U))) goto L_783024;
    { uint64_t _a = (r20 + 0x48ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r9 = ((r20 + 0x28ULL));
    r20 = (((uint32_t)((uint32_t)r8) == (uint32_t)(0x4U)) ? (r9) : (0ULL));
L_783024:
    { uint64_t _a = (r21 + 0x64ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 + 0x1U));
    { uint64_t _a = (r21 + 0x64ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    if (r0 == 0) goto L_78303c;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_76c974(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
L_78303c:
    r0 = (r20);
    r1 = (uint64_t)(uint32_t)(0x2U);
    { uint64_t _a = (r20 + 0x0ULL); a64_st<uint64_t>(_a, r21); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_783c2c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    r0 = (r20);
    r1 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_783c2c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    r0 = (r19);
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z25RpMatFXMaterialGetEffectsPK10RpMaterial @ 0x78306c (36 bytes)
A64_RECOMP_FN void recomp_g_78306c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8;
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x710ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r0 + r8); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    if (r8 == 0) goto L_783088;
    { uint64_t _a = (r8 + 0x50ULL); uint32_t _v = a64_ld<uint32_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    ctx->x[0] = r0; return;
L_783088:
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->x[0] = r0; return;
}

// _Z38RpMatFXMaterialGetBumpMapBumpedTexturePK10RpMaterial @ 0x783090 (52 bytes)
A64_RECOMP_FN void recomp_g_783090(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8, r9;
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x710ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r0 + r8); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x20ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r9) == (uint32_t)(0x1U))) goto L_7830bc;
    { uint64_t _a = (r8 + 0x48ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r8 = ((r8 + 0x28ULL));
    r8 = (((uint32_t)((uint32_t)r9) == (uint32_t)(0x1U)) ? (r8) : (0ULL));
L_7830bc:
    { uint64_t _a = (r8 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->x[0] = r0; return;
}

// _Z32RpMatFXMaterialGetBumpMapTexturePK10RpMaterial @ 0x7830c4 (52 bytes)
A64_RECOMP_FN void recomp_g_7830c4(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8, r9;
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x710ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r0 + r8); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x20ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r9) == (uint32_t)(0x1U))) goto L_7830f0;
    { uint64_t _a = (r8 + 0x48ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r8 = ((r8 + 0x28ULL));
    r8 = (((uint32_t)((uint32_t)r9) == (uint32_t)(0x1U)) ? (r8) : (0ULL));
L_7830f0:
    { uint64_t _a = (r8 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->x[0] = r0; return;
}

// _Z30RpMatFXMaterialGetBumpMapFramePK10RpMaterial @ 0x7830f8 (52 bytes)
A64_RECOMP_FN void recomp_g_7830f8(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8, r9;
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x710ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r0 + r8); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x20ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r9) == (uint32_t)(0x1U))) goto L_783124;
    { uint64_t _a = (r8 + 0x48ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r8 = ((r8 + 0x28ULL));
    r8 = (((uint32_t)((uint32_t)r9) == (uint32_t)(0x1U)) ? (r8) : (0ULL));
L_783124:
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->x[0] = r0; return;
}

// _Z36RpMatFXMaterialGetBumpMapCoefficientPK10RpMaterial @ 0x78312c (56 bytes)
A64_RECOMP_FN void recomp_g_78312c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8, r9;
    A64VReg v0 = ctx->v[0];
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x710ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r0 + r8); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x20ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r9) == (uint32_t)(0x1U))) goto L_783158;
    { uint64_t _a = (r8 + 0x48ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r8 = ((r8 + 0x28ULL));
    r8 = (((uint32_t)((uint32_t)r9) == (uint32_t)(0x1U)) ? (r8) : (0ULL));
L_783158:
    { uint64_t _a = (r8 + 0x18ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { uint32_t _u = v0.u32[0] ^ 0x80000000U; v0.u128 = 0; v0.u32[0] = _u; }
    ctx->v[0] = v0; return;
}

// _Z31RpMatFXMaterialGetEnvMapTexturePK10RpMaterial @ 0x783164 (52 bytes)
A64_RECOMP_FN void recomp_g_783164(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8, r9;
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x710ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r0 + r8); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x20ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r9) == (uint32_t)(0x2U))) goto L_783190;
    { uint64_t _a = (r8 + 0x48ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r8 = ((r8 + 0x28ULL));
    r8 = (((uint32_t)((uint32_t)r9) == (uint32_t)(0x2U)) ? (r8) : (0ULL));
L_783190:
    { uint64_t _a = (r8 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->x[0] = r0; return;
}

// _Z29RpMatFXMaterialGetEnvMapFramePK10RpMaterial @ 0x783198 (52 bytes)
A64_RECOMP_FN void recomp_g_783198(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8, r9;
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x710ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r0 + r8); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x20ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r9) == (uint32_t)(0x2U))) goto L_7831c4;
    { uint64_t _a = (r8 + 0x48ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r8 = ((r8 + 0x28ULL));
    r8 = (((uint32_t)((uint32_t)r9) == (uint32_t)(0x2U)) ? (r8) : (0ULL));
L_7831c4:
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->x[0] = r0; return;
}

// _Z40RpMatFXMaterialGetEnvMapFrameBufferAlphaPK10RpMaterial @ 0x7831cc (52 bytes)
A64_RECOMP_FN void recomp_g_7831cc(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8, r9;
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x710ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r0 + r8); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x20ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r9) == (uint32_t)(0x2U))) goto L_7831f8;
    { uint64_t _a = (r8 + 0x48ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r8 = ((r8 + 0x28ULL));
    r8 = (((uint32_t)((uint32_t)r9) == (uint32_t)(0x2U)) ? (r8) : (0ULL));
L_7831f8:
    { uint64_t _a = (r8 + 0x14ULL); uint32_t _v = a64_ld<uint32_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    ctx->x[0] = r0; return;
}

// _Z35RpMatFXMaterialGetEnvMapCoefficientPK10RpMaterial @ 0x783200 (52 bytes)
A64_RECOMP_FN void recomp_g_783200(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8, r9;
    A64VReg v0 = ctx->v[0];
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x710ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r0 + r8); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x20ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r9) == (uint32_t)(0x2U))) goto L_78322c;
    { uint64_t _a = (r8 + 0x48ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r8 = ((r8 + 0x28ULL));
    r8 = (((uint32_t)((uint32_t)r9) == (uint32_t)(0x2U)) ? (r8) : (0ULL));
L_78322c:
    { uint64_t _a = (r8 + 0x10ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    ctx->v[0] = v0; return;
}

// _Z29RpMatFXMaterialGetDualTexturePK10RpMaterial @ 0x783234 (52 bytes)
A64_RECOMP_FN void recomp_g_783234(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8, r9;
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x710ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r0 + r8); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x20ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r9) == (uint32_t)(0x4U))) goto L_783260;
    { uint64_t _a = (r8 + 0x48ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r8 = ((r8 + 0x28ULL));
    r8 = (((uint32_t)((uint32_t)r9) == (uint32_t)(0x4U)) ? (r8) : (0ULL));
L_783260:
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->x[0] = r0; return;
}

// _Z32RpMatFXMaterialGetDualBlendModesPK10RpMaterialP15RwBlendFunctionS3_ @ 0x783268 (64 bytes)
A64_RECOMP_FN void recomp_g_783268(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r9;
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x710ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r0 + r8); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x20ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r9) == (uint32_t)(0x4U))) goto L_783294;
    { uint64_t _a = (r8 + 0x48ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r8 = ((r8 + 0x28ULL));
    r8 = (((uint32_t)((uint32_t)r9) == (uint32_t)(0x4U)) ? (r8) : (0ULL));
L_783294:
    { uint64_t _a = (r8 + 0x8ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r1 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r8 + 0xcULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r2 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    return;
}

// _Z37RpMatFXMaterialSetUVTransformMatricesP10RpMaterialP11RwMatrixTagS2_ @ 0x7832a8 (52 bytes)
A64_RECOMP_FN void recomp_g_7832a8(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r9;
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x710ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r0 + r8); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x20ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r9) == (uint32_t)(0x5U))) goto L_7832d4;
    { uint64_t _a = (r8 + 0x48ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r8 = ((r8 + 0x28ULL));
    r8 = (((uint32_t)((uint32_t)r9) == (uint32_t)(0x5U)) ? (r8) : (0ULL));
L_7832d4:
    { uint64_t _a = (r8 + (0LL)); a64_st<uint64_t>(_a, r1); a64_st<uint64_t>(_a + 8, r2); }
    return;
}

// _Z37RpMatFXMaterialGetUVTransformMatricesPK10RpMaterialPP11RwMatrixTagS4_ @ 0x7832dc (72 bytes)
A64_RECOMP_FN void recomp_g_7832dc(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r9;
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x710ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r0 + r8); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x20ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r9) == (uint32_t)(0x5U))) goto L_783308;
    { uint64_t _a = (r8 + 0x48ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r8 = ((r8 + 0x28ULL));
    r8 = (((uint32_t)((uint32_t)r9) == (uint32_t)(0x5U)) ? (r8) : (0ULL));
L_783308:
    if (r1 == 0) goto L_783314;
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r1 + 0x0ULL); a64_st<uint64_t>(_a, r9); }
L_783314:
    if (r2 == 0) goto L_783320;
    { uint64_t _a = (r8 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r2 + 0x0ULL); a64_st<uint64_t>(_a, r8); }
L_783320:
    return;
}

// _Z27_rpMatFXPipelineAtomicSetupP8RpAtomic @ 0x783c08 (16 bytes)
A64_RECOMP_FN void recomp_g_783c08(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8;
    r8 = (g_recomp_game_base + 0xd11000ULL);
    { uint64_t _a = (r8 + 0xbc8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r0 + 0xa0ULL); a64_st<uint64_t>(_a, r8); }
    return;
}

// _Z32_rpMatFXPipelineWorldSectorSetupP13RpWorldSector @ 0x783c18 (16 bytes)
A64_RECOMP_FN void recomp_g_783c18(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8;
    r8 = (g_recomp_game_base + 0xd11000ULL);
    { uint64_t _a = (r8 + 0xbd0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r0 + 0xd8ULL); a64_st<uint64_t>(_a, r8); }
    return;
}

// _Z27_rpMatFXSetupBumpMapTexturePK9RwTextureS1_ @ 0x783c28 (4 bytes)
A64_RECOMP_FN void recomp_g_783c28(A64Ctx * __restrict ctx) {
    (void)ctx;
    recomp_g_781404(ctx); return;
}

// _Z28_rpMatFXSetupDualRenderStateP13MatFXDualData13RwRenderState @ 0x783c2c (8 bytes)
A64_RECOMP_FN void recomp_g_783c2c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0;
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->x[0] = r0; return;
}

// _Z24RpMatFXGetOpenGLPipeline21RpMatFXOpenGLPipeline @ 0x783c34 (48 bytes)
A64_RECOMP_FN void recomp_g_783c34(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8 = ctx->x[8];
    if (((uint32_t)((uint32_t)r0) == (uint32_t)(0x2U))) goto L_783c50;
    if (((uint32_t)((uint32_t)r0) != (uint32_t)(0x1U))) goto L_783c5c;
    r8 = (g_recomp_game_base + 0xd11000ULL);
    { uint64_t _a = (r8 + 0xbc8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->x[0] = r0; return;
L_783c50:
    r8 = (g_recomp_game_base + 0xd11000ULL);
    { uint64_t _a = (r8 + 0xbd0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->x[0] = r0; return;
L_783c5c:
    r0 = (0ULL);
    ctx->x[0] = r0; return;
}

// _Z30_rpMatFXOpenGLAllInOneRenderCBP10RwResEntryPvhj @ 0x783c64 (480 bytes)
A64_RECOMP_FN void recomp_g_783c64(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r8 = ctx->x[8], r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r26 = ctx->x[26], r27 = ctx->x[27], r28 = ctx->x[28], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-96LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-96LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r28); a64_st_raw<uint64_t>(_a + 8, r27); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r26); a64_st_raw<uint64_t>(_a + 8, r25); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (80LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    { uint64_t _a = (r0 + 0x32ULL); uint32_t _v = a64_ld<uint16_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r22 == 0) goto L_783e28;
    r23 = (g_recomp_game_base + 0x837000ULL);
    r24 = (g_recomp_game_base + 0x837000ULL);
    r25 = (g_recomp_game_base + 0x837000ULL);
    r26 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r23 + 0x728ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r23 = (_v); }
    { uint64_t _a = (r24 + 0x730ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r24 = (_v); }
    { uint64_t _a = (r25 + 0x710ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r25 = (_v); }
    { uint64_t _a = (r26 + 0x7b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r26 = (_v); }
    r8 = (uint64_t)(uint32_t)(0x84U);
    r19 = (uint64_t)(uint32_t)((uint32_t)r3);
    r28 = (uint64_t)(uint32_t)(((uint32_t)r3 & (uint32_t)r8));
    r27 = ((r0 + 0x7cULL));
    goto L_783ce8;
L_783cbc:
    r9 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r9 + 0x7b8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
L_783cc4:
    { uint64_t _a = (r9 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    r0 = (r21);
    r2 = (uint64_t)(uint32_t)((uint32_t)r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_dispatch(ctx, r9); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
L_783cd8:
    r22 = (uint64_t)(uint32_t)(((uint32_t)r22 - 0x1U));
    r27 = ((r27 + 0x58ULL));
    if ((((uint32_t)((uint32_t)r22) & (uint32_t)(0xffffU)) == 0)) goto L_783e28;
L_783ce8:
    { uint64_t _a = (r27 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r27 + 0x8ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r8 + 0xbULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r9 != 0) goto L_783d08;
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0xffU))) goto L_783d08;
    r1 = (0ULL);
    goto L_783d10;
L_783d08:
    if ((uint32_t)r8 == 0) goto L_783cd8;
    r1 = (uint64_t)(uint32_t)(0x1U);
L_783d10:
    r0 = (uint64_t)(uint32_t)(0xcU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_776400(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    { uint64_t _a = (r23 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_783d30;
    { uint64_t _a = (r27 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    r1 = (uint64_t)(uint32_t)((uint32_t)r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_7432f4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    goto L_783d54;
L_783d30:
    { uint64_t _a = (r24 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_783d44;
    r0 = (uint64_t)(uint32_t)(0xb57U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_739b3c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    { uint64_t _a = (r24 + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
L_783d44:
    if (((r19 >> 3) & 1ULL)) goto L_783d54;
    r0 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r0 + 0x738ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_735140(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
L_783d54:
    { uint64_t _a = (r27 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r25 + 0x0ULL); int64_t _v = a64_ld<int32_t>(_a); r9 = ((uint64_t)_v); }
    r21 = ((r27 - 0x48ULL));
    { uint64_t _a = (r8 + r9); uint64_t _v = a64_ld<uint64_t>(_a); r3 = (_v); }
    if (r3 == 0) goto L_783db4;
    { uint64_t _a = (r3 + 0x50ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r9) <= (int32_t)(0x2U))) goto L_783d98;
    if (((uint32_t)((uint32_t)r9) == (uint32_t)(0x3U))) goto L_783df0;
    if (((uint32_t)((uint32_t)r9) == (uint32_t)(0x4U))) goto L_783cbc;
    if (((uint32_t)((uint32_t)r9) != (uint32_t)(0x5U))) goto L_783db4;
    r9 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r9 + 0x7c0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    goto L_783cc4;
L_783d98:
    if (((uint32_t)((uint32_t)r9) == (uint32_t)(0x1U))) goto L_783e0c;
    if (((uint32_t)((uint32_t)r9) != (uint32_t)(0x2U))) goto L_783db4;
    r9 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r9 + 0x7a8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    goto L_783cc4;
L_783db4:
    if ((uint32_t)r28 == 0) goto L_783dd8;
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    if (r20 == 0) goto L_783dd8;
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_776050(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    { uint64_t _a = (r20 + 0x60ULL); uint32_t _v = a64_ld<uint8_t>(_a); r1 = (uint64_t)(uint32_t)(_v); }
    r0 = (uint64_t)(uint32_t)(0x9U);
    goto L_783de0;
L_783dd8:
    r0 = (uint64_t)(uint32_t)(0x1U);
    r1 = (0ULL);
L_783de0:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_776400(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r0 = (r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_743b64(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    goto L_783cd8;
L_783df0:
    { uint64_t _a = (r26 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    r4 = ((r3 + 0x28ULL));
    r0 = (r21);
    r2 = (uint64_t)(uint32_t)((uint32_t)r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_dispatch(ctx, r9); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    goto L_783cd8;
L_783e0c:
    { uint64_t _a = (r26 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    r0 = (r21);
    r2 = (uint64_t)(uint32_t)((uint32_t)r19);
    r4 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_dispatch(ctx, r9); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    goto L_783cd8;
L_783e28:
    { uint64_t _a = (r_sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r26 = (_v1); r25 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r28 = (_v1); r27 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (96LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[27] = r27; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z27_rpMatFXOpenGLDefaultRenderP24RxOpenGLMeshInstanceDataP9RwTexturej @ 0x783e44 (100 bytes)
A64_RECOMP_FN void recomp_g_783e44(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (uint64_t)(uint32_t)(0x84U);
    r19 = (r0);
    if ((((uint32_t)((uint32_t)r2) & (uint32_t)((uint32_t)r8)) == 0)) goto L_783e84;
    if (r1 == 0) goto L_783e90;
    { uint64_t _a = (r1 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = (uint64_t)(uint32_t)(0x1U);
    r20 = (r1);
    r1 = (r8);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_776050(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { uint64_t _a = (r20 + 0x60ULL); uint32_t _v = a64_ld<uint8_t>(_a); r1 = (uint64_t)(uint32_t)(_v); }
    r0 = (uint64_t)(uint32_t)(0x9U);
    goto L_783e94;
L_783e84:
    r0 = (uint64_t)(uint32_t)(0x1U);
    r1 = (0ULL);
    goto L_783e94;
L_783e90:
    r0 = (uint64_t)(uint32_t)(0x1U);
L_783e94:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_776400(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r19);
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; recomp_g_743b64(ctx); return;
}

// _Z27_rpSkinSplitDataStreamWriteP8RwStreamPK6RpSkin @ 0x783fd8 (136 bytes)
A64_RECOMP_FN void recomp_g_783fd8(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2, r8 = ctx->x[8], r9 = ctx->x[9], r10 = ctx->x[10], r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r20 = (r1);
    r1 = ((r1 + 0x38ULL));
    r2 = (uint64_t)(uint32_t)(0x4U);
    r19 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_75cf0c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    if (r0 == 0) goto L_78404c;
    r1 = ((r20 + 0x3cULL));
    r0 = (r19);
    r2 = (uint64_t)(uint32_t)(0x4U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_75cf0c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    if (r0 == 0) goto L_78404c;
    r1 = ((r20 + 0x40ULL));
    r0 = (r19);
    r2 = (uint64_t)(uint32_t)(0x4U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_75cf0c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    if (r0 == 0) goto L_78404c;
    { uint64_t _a = (r20 + (60LL)); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_784050;
    { uint64_t _a = (r20 + 0x40ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r20 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    r0 = (r19);
    { uint64_t _a = (r20 + 0x48ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r9 + (uint32_t)r8));
    r2 = (uint64_t)(uint32_t)(((uint32_t)r10 + ((uint32_t)((uint32_t)r8) << 1)));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7614b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    if (r0 != 0) goto L_784050;
L_78404c:
    r19 = (0ULL);
L_784050:
    r0 = (r19);
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z26_rpSkinSplitDataStreamReadP8RwStreamP6RpSkin @ 0x784060 (348 bytes)
A64_RECOMP_FN void recomp_g_784060(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2, r8, r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r26 = ctx->x[26], r27 = ctx->x[27], r28 = ctx->x[28], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0x80ULL));
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r28); a64_st_raw<uint64_t>(_a + 8, r27); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r26); a64_st_raw<uint64_t>(_a + 8, r25); }
    { uint64_t _a = (r_sp + (80LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (96LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (112LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x20ULL));
    r22 = (r_tp);
    r20 = (r1);
    r1 = ((r_sp + 0xcULL));
    { uint64_t _a = (r22 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r2 = (uint64_t)(uint32_t)(0x4U);
    r19 = (r0);
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_75d03c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    if (r0 == 0) goto L_784180;
    r1 = ((r29 - 0xcULL));
    r0 = (r19);
    r2 = (uint64_t)(uint32_t)(0x4U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_75d03c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    if (r0 == 0) goto L_784180;
    r1 = ((r_sp + 0x10ULL));
    r0 = (r19);
    r2 = (uint64_t)(uint32_t)(0x4U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_75d03c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    if (r0 == 0) goto L_784180;
    { uint64_t _a = (r29 + (-12LL)); uint32_t _v = a64_ld_raw<uint32_t>(_a); r24 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r24) < (int32_t)(0x1U))) goto L_784184;
    { uint64_t _a = (r_sp + (12LL)); uint32_t _v1 = a64_ld_raw<uint32_t>(_a); uint32_t _v2 = a64_ld_raw<uint32_t>(_a + 4); r25 = (uint64_t)(uint32_t)(_v1); r27 = (uint64_t)(uint32_t)(_v2); }
    r21 = (r20);
    r23 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r20 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r26 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r21 + (72LL)); uint64_t _v = a64_ld<uint64_t>(_a); r21 = (r21 + (72LL)); r0 = (_v); }
    { uint64_t _a = (r23 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r23 = (_v); }
    if (r0 == 0) goto L_784100;
    { uint64_t _a = (r23 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x250ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
L_784100:
    r8 = (uint64_t)(uint32_t)(((uint32_t)r27 + (uint32_t)r24));
    { uint64_t _a = (r23 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r20 + 0x38ULL); a64_st<uint64_t>(_a, 0ULL); }
    r28 = (uint64_t)(uint32_t)(((uint32_t)r8 << 1));
    { uint64_t _a = (r20 + 0x40ULL); a64_st<uint32_t>(_a, 0U); }
    { uint64_t _a = (r21 + (8LL)); a64_st<uint64_t>(_a, 0ULL); a64_st<uint64_t>(_a + 8, 0ULL); }
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint64_t>(_a, 0ULL); }
    r21 = (uint64_t)(uint32_t)(((uint32_t)r28 + (uint32_t)r26));
    { uint64_t _a = (r9 + 0x248ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = (r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { uint64_t _a = (r20 + 0x48ULL); a64_st<uint64_t>(_a, r0); }
    if (r0 == 0) goto L_784180;
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (r21);
    a64_raw_memset(r0, r1, r2);
    { uint64_t _a = (r20 + 0x48ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    { uint64_t _a = (r20 + (56LL)); a64_st<uint32_t>(_a, (uint32_t)r25); a64_st<uint32_t>(_a + 4, (uint32_t)r24); }
    { uint64_t _a = (r20 + 0x40ULL); a64_st<uint32_t>(_a, (uint32_t)r27); }
    r8 = ((r1 + r26));
    r9 = ((r8 + ((uint64_t)(r24) << 1)));
    { uint64_t _a = (r20 + (80LL)); a64_st<uint64_t>(_a, r8); a64_st<uint64_t>(_a + 8, r9); }
    if (r20 == 0) goto L_784180;
    { uint64_t _a = (r20 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r0 = (r19);
    r2 = (uint64_t)(uint32_t)(((uint32_t)r28 + (uint32_t)r8));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_761300(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    if ((uint32_t)r0 != 0) goto L_784184;
    { uint64_t _a = (r23 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = ((r20 + 0x38ULL));
    { uint64_t _a = (r8 + 0x250ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
L_784180:
    r19 = (0ULL);
L_784184:
    { uint64_t _a = (r22 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_7841b8;
    r0 = (r19);
    { uint64_t _a = (r_sp + (112LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (96LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r26 = (_v1); r25 = (_v2); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r28 = (_v1); r27 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x80ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[27] = r27; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7841b8:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[27] = r27; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _Z29_rpSkinSplitDataStreamGetSizePK6RpSkin @ 0x7841bc (40 bytes)
A64_RECOMP_FN void recomp_g_7841bc(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8, r9 = ctx->x[9], r10 = ctx->x[10];
    { uint64_t _a = (r0 + 0x3cULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_7841dc;
    { uint64_t _a = (r0 + 0x40ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r0 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r9 + (uint32_t)r8));
    r8 = (uint64_t)(uint32_t)(((uint32_t)r10 + ((uint32_t)((uint32_t)r8) << 1)));
    r0 = (uint64_t)(uint32_t)(((uint32_t)r8 + 0xcU));
    ctx->x[0] = r0; return;
L_7841dc:
    r0 = (uint64_t)(uint32_t)(0xcU);
    ctx->x[0] = r0; return;
}

// RpSkinSetFreeListCreateParams @ 0x7841e4 (20 bytes)
A64_RECOMP_FN void recomp_g_7841e4(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9;
    r8 = (g_recomp_game_base + 0x88e000ULL);
    r9 = (g_recomp_game_base + 0x88e000ULL);
    { uint64_t _a = (r8 + 0x718ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r0); }
    { uint64_t _a = (r9 + 0x71cULL); a64_st_raw<uint32_t>(_a, (uint32_t)r1); }
    return;
}

// RpSkinPluginAttach @ 0x784208 (244 bytes)
A64_RECOMP_FN void recomp_g_784208(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0, r1, r2, r3, r4 = ctx->x[4], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    /* sys/hint */
    r2 = (g_recomp_game_base + 0x7842fcULL);
    /* sys/hint */
    r3 = (g_recomp_game_base + 0x7843ccULL);
    r0 = (uint64_t)(uint32_t)(0U);
    r1 = (uint64_t)(uint32_t)(0x116U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; recomp_g_766ff4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r19 = (g_recomp_game_base + 0x83e000ULL);
    /* sys/hint */
    r2 = (g_recomp_game_base + 0x784430ULL);
    { uint64_t _a = (r19 + 0x7c8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    /* sys/hint */
    r3 = (g_recomp_game_base + 0x784444ULL);
    /* sys/hint */
    r4 = (g_recomp_game_base + 0x784460ULL);
    r1 = (uint64_t)(uint32_t)(0x116U);
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r0); }
    r0 = (uint64_t)(uint32_t)(0x8U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; recomp_g_748f7c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    { uint64_t _a = (r19 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r0); }
    /* sys/hint */
    r1 = (g_recomp_game_base + 0x784478ULL);
    /* sys/hint */
    r2 = (g_recomp_game_base + 0x7846b8ULL);
    /* sys/hint */
    r3 = (g_recomp_game_base + 0x7846bcULL);
    r0 = (uint64_t)(uint32_t)(0x116U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; recomp_g_748fbc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    /* sys/hint */
    r1 = (g_recomp_game_base + 0x7846c4ULL);
    r0 = (uint64_t)(uint32_t)(0x116U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; recomp_g_748fdc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    /* sys/hint */
    r1 = (g_recomp_game_base + 0x78475cULL);
    r0 = (uint64_t)(uint32_t)(0x116U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; recomp_g_748ff0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    /* sys/hint */
    r2 = (g_recomp_game_base + 0x7847d8ULL);
    /* sys/hint */
    r3 = (g_recomp_game_base + 0x7847ecULL);
    /* sys/hint */
    r4 = (g_recomp_game_base + 0x784864ULL);
    r0 = (uint64_t)(uint32_t)(0x8U);
    r1 = (uint64_t)(uint32_t)(0x116U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; recomp_g_749e40(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    { uint64_t _a = (r19 + 0x8ULL); a64_st<uint32_t>(_a, (uint32_t)r0); }
    /* sys/hint */
    r1 = (g_recomp_game_base + 0x784868ULL);
    /* sys/hint */
    r2 = (g_recomp_game_base + 0x784b54ULL);
    /* sys/hint */
    r3 = (g_recomp_game_base + 0x784c70ULL);
    r0 = (uint64_t)(uint32_t)(0x116U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; recomp_g_749e60(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r0 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// RpSkinAtomicSetHAnimHierarchy @ 0x784cd8 (20 bytes)
A64_RECOMP_FN void recomp_g_784cd8(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8;
    r8 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0x7c8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x4ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r0 + r8); a64_st<uint64_t>(_a, r1); }
    return;
}

// RpSkinAtomicGetHAnimHierarchy @ 0x784cec (20 bytes)
A64_RECOMP_FN void recomp_g_784cec(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8;
    r8 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0x7c8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x4ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r0 + r8); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->x[0] = r0; return;
}

// RpSkinGeometryGetSkin @ 0x784d00 (20 bytes)
A64_RECOMP_FN void recomp_g_784d00(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8;
    r8 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0x7c8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x8ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r0 + r8); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->x[0] = r0; return;
}

// RpSkinGeometrySetSkin @ 0x784d14 (108 bytes)
A64_RECOMP_FN void recomp_g_784d14(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9, r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r21 = (g_recomp_game_base + 0x83e000ULL);
    r19 = (r0);
    { uint64_t _a = (r21 + 0x7c8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = (r21 + 0x8ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r0 + r8); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r1) == (uint64_t)(r9))) goto L_784d6c;
    r20 = (r1);
    if (r9 == 0) goto L_784d54;
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_785474(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    { uint64_t _a = (r21 + 0x8ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
L_784d54:
    { uint64_t _a = (r19 + r8); a64_st<uint64_t>(_a, r20); }
    if (r20 == 0) goto L_784d6c;
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_785324(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    if (r0 != 0) goto L_784d6c;
    r19 = (0ULL);
L_784d6c:
    r0 = (r19);
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// RpSkinCreate @ 0x784d80 (24 bytes)
A64_RECOMP_FN void recomp_g_784d80(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r5, r6;
    r6 = (r4);
    r5 = (r3);
    r4 = (r2);
    r2 = (uint64_t)(uint32_t)(0U);
    r3 = (uint64_t)(uint32_t)(0U);
    ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; recomp_g_784d98(ctx); return;
}

// RpSkinDestroy @ 0x7850cc (88 bytes)
A64_RECOMP_FN void recomp_g_7850cc(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8 = ctx->x[8], r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r20 = (g_recomp_game_base + 0x837000ULL);
    r19 = (r0);
    { uint64_t _a = (r0 + 0x60ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r20 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r20 = (_v); }
    if (r0 == 0) goto L_7850f8;
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x250ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1];
L_7850f8:
    r9 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r1 = (r19);
    { uint64_t _a = (r9 + 0x7c8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r8 + 0x270ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1];
    r0 = (0ULL);
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// RpSkinGetNumBones @ 0x785124 (8 bytes)
A64_RECOMP_FN void recomp_g_785124(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0];
    { uint64_t _a = (r0 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    ctx->x[0] = r0; return;
}

// RpSkinGetVertexBoneWeights @ 0x78512c (8 bytes)
A64_RECOMP_FN void recomp_g_78512c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0];
    { uint64_t _a = (r0 + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->x[0] = r0; return;
}

// RpSkinGetVertexBoneIndices @ 0x785134 (8 bytes)
A64_RECOMP_FN void recomp_g_785134(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0];
    { uint64_t _a = (r0 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->x[0] = r0; return;
}

// RpSkinGetSkinToBoneMatrices @ 0x78513c (8 bytes)
A64_RECOMP_FN void recomp_g_78513c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0];
    { uint64_t _a = (r0 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->x[0] = r0; return;
}

// RpSkinIsSplit @ 0x785144 (16 bytes)
A64_RECOMP_FN void recomp_g_785144(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8;
    { uint64_t _a = (r0 + 0x3cULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r0 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r8) == (uint32_t)(0x0U)) ? (0U) : ((0U + 1U)));
    ctx->x[0] = r0; return;
}

// RpSkinAtomicSetType @ 0x785154 (88 bytes)
A64_RECOMP_FN void recomp_g_785154(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (r0);
    r0 = (uint64_t)(uint32_t)(0x120U);
    r20 = (uint64_t)(uint32_t)((uint32_t)r1);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; recomp_g_767014(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    if (((uint32_t)((uint32_t)r20) != (uint32_t)(0x2U))) goto L_785188;
    if ((((uint32_t)((uint32_t)r0) + (uint32_t)(0x1U)) != 0)) goto L_785188;
    r1 = (uint64_t)(uint32_t)(0x1U);
    goto L_78519c;
L_785188:
    r0 = (uint64_t)(uint32_t)(0x12eU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; recomp_g_767014(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    (void)(fl.adds32((uint32_t)r0, 0x1U));
    if (fl.cond(0)) { fl.subs32((uint32_t)r20, 3U); } else { fl.set_nzcv4(0); }
    r1 = (uint64_t)(uint32_t)(fl.cond(1) ? ((uint32_t)r20) : ((0U + 1U)));
L_78519c:
    r0 = (r19);
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; recomp_g_7862c0(ctx); return;
}

// RpSkinAtomicGetType @ 0x7851ac (32 bytes)
A64_RECOMP_FN void recomp_g_7851ac(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8, r9;
    { uint64_t _a = (r0 + 0xa0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x40ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r9) != (uint32_t)(0x116U))) goto L_7851c4;
    { uint64_t _a = (r8 + 0x44ULL); uint32_t _v = a64_ld<uint32_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    ctx->x[0] = r0; return;
L_7851c4:
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->x[0] = r0; return;
}

// _Z11UseSkinningPK10RpGeometry @ 0x785270 (80 bytes)
A64_RECOMP_FN void recomp_g_785270(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r8 = ctx->x[8], r9 = ctx->x[9], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-16LL)); }
    r29 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_784d00(ctx); r0 = ctx->x[0];
    if (r0 == 0) goto L_7852b8;
    r8 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0x7d0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r0 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r9) <= (int32_t)((uint32_t)r8))) goto L_7852a4;
    r0 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (16LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7852a4:
    r8 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0x7d8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r0 = (uint64_t)(uint32_t)(((uint32_t)((uint32_t)r8) == (uint32_t)(0x0U)) ? (0U) : ((0U + 1U)));
L_7852b8:
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (16LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z25_rpSkinGeometryNativeSizePK10RpGeometry @ 0x7854bc (32 bytes)
A64_RECOMP_FN void recomp_g_7854bc(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8, r9;
    r8 = (g_recomp_game_base + 0x83e000ULL);
    r9 = (uint64_t)(uint32_t)(0x14U);
    { uint64_t _a = (r8 + 0x7c8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x8ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r0 + r8); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r0 = (uint64_t)(uint32_t)(((uint32_t)r9 | ((uint32_t)((uint32_t)r8) << 6)));
    ctx->x[0] = r0; return;
}

// _Z26_rpSkinGeometryNativeWriteP8RwStreamPK10RpGeometry @ 0x7854dc (216 bytes)
A64_RECOMP_FN void recomp_g_7854dc(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2, r3, r4, r8, r9, r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0x40ULL));
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x10ULL));
    r21 = (r_tp);
    r22 = (g_recomp_game_base + 0x83e000ULL);
    r9 = (uint64_t)(uint32_t)(0x2U);
    { uint64_t _a = (r21 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r22 + 0x7c8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r22 = (_v); }
    r3 = (uint64_t)(uint32_t)(0x6003U);
    r20 = (r1);
    r3 = (uint64_t)(uint32_t)(((uint32_t)r3 & 0xffffU) | 0x30000U);
    r4 = (uint64_t)(uint32_t)(0xffffU);
    { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint64_t>(_a, r8); }
    r19 = (r0);
    { uint64_t _a = (r22 + 0x8ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint64_t _a = (r_sp + 0x4ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r9); }
    r9 = (uint64_t)(uint32_t)(0x8U);
    { uint64_t _a = (r1 + r8); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r1 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r2 = (uint64_t)(uint32_t)(((uint32_t)r9 | ((uint32_t)((uint32_t)r8) << 6)));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_75cc94(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    if (r0 == 0) goto L_78558c;
    r1 = ((r_sp + 0x4ULL));
    r0 = (r19);
    r2 = (uint64_t)(uint32_t)(0x4U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_75cf0c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    if (r0 == 0) goto L_78558c;
    { uint64_t _a = (r22 + 0x8ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    r0 = (r19);
    r2 = (uint64_t)(uint32_t)(0x4U);
    { uint64_t _a = (r20 + r8); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r1 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_75cf0c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    if (r0 == 0) goto L_78558c;
    { uint64_t _a = (r20 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r20 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    r0 = (r19);
    r2 = (uint64_t)(uint32_t)(((uint32_t)r8 << 6));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_7614b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r0 = (((uint64_t)(r0) == (uint64_t)(0x0ULL)) ? (0ULL) : (r19));
L_78558c:
    { uint64_t _a = (r21 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_7855b0;
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x40ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7855b0:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _Z25_rpSkinGeometryNativeReadP8RwStreamP10RpGeometry @ 0x7855b4 (356 bytes)
A64_RECOMP_FN void recomp_g_7855b4(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2, r3, r8, r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0];
    r_sp = ((r_sp - 0x60ULL));
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x30ULL); a64_st_raw<uint64_t>(_a, r23); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (80LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x20ULL));
    r22 = (r_tp);
    r20 = (r1);
    r2 = ((r_sp + 0x10ULL));
    { uint64_t _a = (r22 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r3 = ((r29 - 0xcULL));
    r1 = (uint64_t)(uint32_t)(0x1U);
    r19 = (r0);
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_75cd04(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0];
    if ((uint32_t)r0 == 0) goto L_78562c;
    { uint64_t _a = (r29 + (-12LL)); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r9 = (uint64_t)(uint32_t)(0xffffdffbU);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 - 0x36000U));
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 - 0x4U));
    if (((uint32_t)((uint32_t)r8) > (uint32_t)((uint32_t)r9))) goto L_785658;
    r0 = (uint64_t)(uint32_t)(0x4U);
    r8 = (uint64_t)(uint32_t)(0x1U);
    r0 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xffffU) | 0x80000000U);
    { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_75d750(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0];
    { uint64_t _a = (r_sp + 0xcULL); a64_st_raw<uint32_t>(_a, (uint32_t)r0); }
    r0 = ((r_sp + 0x8ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_75d6b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0];
L_78562c:
    r0 = (0ULL);
L_785630:
    { uint64_t _a = (r22 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_785714;
    { uint64_t _a = (r_sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x30ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r23 = (_v); }
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x60ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; return;
L_785658:
    r1 = ((r_sp + 0x8ULL));
    r0 = (r19);
    r2 = (uint64_t)(uint32_t)(0x4U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_75d03c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0];
    r8 = (r0);
    r0 = (0ULL);
    if (r8 == 0) goto L_785630;
    { uint64_t _a = (r_sp + 0x8ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x2U))) goto L_785630;
    r8 = (g_recomp_game_base + 0x837000ULL);
    r9 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0x7c8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r8 + 0x268ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0];
    v0.u64[0] = 0x0000000000000000ULL; v0.u64[1] = 0x0000000000000000ULL;
    r21 = (r0);
    { uint64_t _a = (r0 + 0x60ULL); a64_st<uint64_t>(_a, 0ULL); }
    r1 = (r21);
    r2 = (uint64_t)(uint32_t)(0x4U);
    { uint64_t _a = (r0 + (0LL)); a64_st<__uint128_t>(_a, v0.u128); a64_st<__uint128_t>(_a + 16, v0.u128); }
    { uint64_t _a = (r0 + (32LL)); a64_st<__uint128_t>(_a, v0.u128); a64_st<__uint128_t>(_a + 16, v0.u128); }
    { uint64_t _a = (r0 + (64LL)); a64_st<__uint128_t>(_a, v0.u128); a64_st<__uint128_t>(_a + 16, v0.u128); }
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_75d03c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0];
    if (r0 == 0) goto L_785630;
    { uint64_t _a = (r21 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r23 = (uint64_t)(uint32_t)(_v); }
    r0 = ((r23 << 6));
    r0 = a64_raw_malloc(r0);
    r2 = (uint64_t)(uint32_t)(((uint32_t)r23 << 6));
    r1 = (r0);
    { uint64_t _a = (r21 + 0x10ULL); a64_st<uint64_t>(_a, r0); }
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_761300(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0];
    if ((uint32_t)r0 == 0) goto L_78562c;
    { uint64_t _a = (r21 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r21 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    r1 = (uint64_t)(uint32_t)(((uint32_t)r8 << 6));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_75cc90(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0];
    r0 = (r20);
    r1 = (r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; recomp_g_784d14(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0];
    r0 = (r19);
    goto L_785630;
L_785714:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0;
}

// _Z27_rpSkinOpenGLPipelineCreate10RpSkinTypePFvP10RwResEntryPvhjE @ 0x785718 (220 bytes)
A64_RECOMP_FN void recomp_g_785718(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r8 = ctx->x[8], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (r1);
    r20 = (uint64_t)(uint32_t)((uint32_t)r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_757dd4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    if (r0 == 0) goto L_7857dc;
    r8 = (uint64_t)(uint32_t)(0x116U);
    { uint64_t _a = (r0 + (64LL)); a64_st<uint32_t>(_a, (uint32_t)r8); a64_st<uint32_t>(_a + 4, (uint32_t)r20); }
    r20 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7590ec(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    if (r0 == 0) goto L_7857d0;
    r22 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_741890(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r21 = (r0);
    r0 = (r22);
    r1 = (0ULL);
    r2 = (r21);
    r3 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_759750(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_758758(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    if (r0 == 0) goto L_7857d0;
    { uint64_t _a = (r21 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    r0 = (r20);
    r2 = (0ULL);
    r3 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_7595f0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    /* sys/hint */
    r1 = (g_recomp_game_base + 0x7857f4ULL);
    r21 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_743ffc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r0 = (r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_744020(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r8 = (g_recomp_game_base + 0xd11000ULL);
    /* sys/hint */
    r1 = (g_recomp_game_base + 0x785ef8ULL);
    { uint64_t _a = (r8 + 0xc90ULL); a64_st_raw<uint64_t>(_a, r0); }
    r0 = (r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_744014(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    if (r19 == 0) goto L_7857ec;
    r0 = (r21);
    r1 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_744044(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r0 = (r20);
    goto L_7857dc;
L_7857d0:
    r0 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_757e80(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r0 = (0ULL);
L_7857dc:
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7857ec:
    r0 = (r20);
    goto L_7857dc;
}

// _Z32_rpSkinOpenGLPrepareAtomicMatrixP8RpAtomicP6RpSkinP16RpHAnimHierarchy @ 0x7861c4 (156 bytes)
A64_RECOMP_FN void recomp_g_7861c4(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r2 = ctx->x[2], r8, r9 = ctx->x[9], r10 = ctx->x[10], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r20 = (g_recomp_game_base + 0x83e000ULL);
    r21 = (g_recomp_game_base + 0x837000ULL);
    r19 = (r2);
    { uint64_t _a = (r20 + 0x7c8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r20 = (_v); }
    { uint64_t _a = (r20 + 0x58ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r21 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    if (((uint64_t)(r2) != (uint64_t)(r8))) goto L_786208;
    { uint64_t _a = (r21 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r20 + 0x60ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r8 + 0x10ULL); uint32_t _v = a64_ld<uint16_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r9) == (uint32_t)((uint32_t)r8))) goto L_78624c;
L_786208:
    r2 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_786344(ctx); r0 = ctx->x[0]; r2 = ctx->x[2];
    { uint64_t _a = (r19 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r8) < (int32_t)(0x1U))) goto L_78623c;
    { uint64_t _a = (r20 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    r8 = (uint64_t)(uint32_t)(0U);
    r9 = ((r9 + 0xcULL));
L_786228:
    { uint64_t _a = r9; a64_st<uint32_t>(_a, 0U); r9 = (r9 + (64LL)); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 + 0x1U));
    { uint64_t _a = (r19 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r8) < (int32_t)((uint32_t)r10))) goto L_786228;
L_78623c:
    { uint64_t _a = (r21 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r20 + 0x58ULL); a64_st<uint64_t>(_a, r19); }
    { uint64_t _a = (r8 + 0x10ULL); uint32_t _v = a64_ld<uint16_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r20 + 0x60ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
L_78624c:
    { uint64_t _a = (r20 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z38_rpSkinOpenGLSkinPlatformGetMaxWeightsPK6RpSkin @ 0x786260 (8 bytes)
A64_RECOMP_FN void recomp_g_786260(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0];
    { uint64_t _a = (r0 + 0x30ULL); uint32_t _v = a64_ld<uint32_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    ctx->x[0] = r0; return;
}

// _Z22_rpSkinPipelinesAttachP8RpAtomic10RpSkinType @ 0x7862c0 (108 bytes)
A64_RECOMP_FN void recomp_g_7862c0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8 = ctx->x[8], r9 = ctx->x[9], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    { bool _fc = ((uint32_t)((uint32_t)r1) == (uint32_t)(0x1U)); r19 = (r0); if (_fc) goto L_786304; }
    if (((uint32_t)((uint32_t)r1) == (uint32_t)(0x2U))) goto L_7862fc;
    r0 = (uint64_t)(uint32_t)(0x120U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_749038(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    if (((int32_t)((uint32_t)r0) < (int32_t)(0x1U))) goto L_786304;
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_7826f4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    if ((uint32_t)r0 == 0) goto L_786304;
L_7862fc:
    r8 = (uint64_t)(uint32_t)(0x1U);
    goto L_786308;
L_786304:
    r8 = (0ULL);
L_786308:
    r9 = (g_recomp_game_base + 0x83e000ULL);
    r0 = (r19);
    { uint64_t _a = (r9 + 0x7c8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    r8 = ((r9 + ((uint64_t)(r8) << 3)));
    { uint64_t _a = (r8 + 0x38ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r19 + 0xa0ULL); a64_st<uint64_t>(_a, r8); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// RpSkinGetOpenGLPipeline @ 0x78632c (24 bytes)
A64_RECOMP_FN void recomp_g_78632c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8, r9;
    r8 = (g_recomp_game_base + 0x83e000ULL);
    r9 = (uint64_t)(uint32_t)(((uint32_t)r0 - 0x1U));
    { uint64_t _a = (r8 + 0x7c8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r8 = ((r8 + ((uint64_t)(int64_t)(int32_t)(uint32_t)r9 << 3)));
    { uint64_t _a = (r8 + 0x38ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->x[0] = r0; return;
}

// _Z26_rpSkinPrepareAtomicMatrixP8RpAtomicP6RpSkinP16RpHAnimHierarchy @ 0x786344 (652 bytes)
A64_RECOMP_FN void recomp_g_786344(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r9 = ctx->x[9], r10 = ctx->x[10], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1], v2 = ctx->v[2];
    r_sp = ((r_sp - 0xe0ULL));
    { uint64_t _a = (r_sp + (144LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0xa0ULL); a64_st_raw<uint64_t>(_a, r25); }
    { uint64_t _a = (r_sp + (176LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (192LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (208LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x90ULL));
    r23 = (r_tp);
    { uint64_t _a = (r23 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); }
    if (r2 == 0) goto L_786494;
    r8 = (g_recomp_game_base + 0x83e000ULL);
    r22 = (r0);
    r0 = (r1);
    { uint64_t _a = (r8 + 0x7c8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r20 = (r2);
    { uint64_t _a = (r8 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_78513c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    { uint64_t _a = (r20 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r21 = (r0);
    if (((r8 >> 1) & 1ULL)) goto L_78649c;
    if (((r8 >> 14) & 1ULL)) goto L_786514;
    { uint64_t _a = (r22 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_768858(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    r1 = (r0);
    r0 = ((r_sp + 0x48ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_75ee3c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    { uint64_t _a = (r20 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r8) < (int32_t)(0x1U))) goto L_786550;
    { uint64_t _a = (r20 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r2 = (_v); }
    r0 = ((r_sp + 0x8ULL));
    r1 = (r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_75e784(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    r1 = ((r_sp + 0x8ULL));
    r2 = ((r_sp + 0x48ULL));
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_75e784(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    { uint64_t _a = (r19 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    if (std::isunordered(v0.f32[0], v0.f32[0])) goto L_786584;
L_7863e8:
    { uint64_t _a = (r20 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r8) < (int32_t)(0x2U))) goto L_786550;
    r24 = (0ULL);
    r22 = ((r19 + 0x40ULL));
    r21 = ((r21 + 0x40ULL));
    r25 = (uint64_t)(uint32_t)(0x1U);
L_786404:
    { uint64_t _a = (r20 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
    r9 = ((r10 + r24));
    r8 = (r9);
    { uint64_t _a = (r8 + (64LL)); A64VReg _v = a64_ld_v32(_a); r8 = (r8 + (64LL)); v0 = _v; }
    if (std::isunordered(v0.f32[0], v0.f32[0])) goto L_786468;
L_78641c:
    r8 = ((r10 + r24));
    r0 = ((r_sp + 0x8ULL));
    r1 = ((r21 + r24));
    r2 = ((r8 + 0x40ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_75e784(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    r1 = ((r_sp + 0x8ULL));
    r2 = ((r_sp + 0x48ULL));
    r0 = (r22);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_75e784(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    { uint64_t _a = (r22 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    if (std::isunordered(v0.f32[0], v0.f32[0])) goto L_786480;
L_78644c:
    { uint64_t _a = (r20 + 0x4ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    r25 = ((r25 + 0x1ULL));
    r22 = ((r22 + 0x40ULL));
    r24 = ((r24 + 0x40ULL));
    if (((int64_t)(r25) < (int64_t)(r8))) goto L_786404;
    goto L_786550;
L_786468:
    { uint64_t _a = (r9 + (0LL)); A64VReg _v1 = a64_ld_v128(_a); A64VReg _v2 = a64_ld_v128(_a + 16); v0 = _v1; v1 = _v2; }
    { uint64_t _a = (r8 + (0LL)); a64_st<__uint128_t>(_a, v0.u128); a64_st<__uint128_t>(_a + 16, v1.u128); }
    { uint64_t _a = (r9 + (32LL)); A64VReg _v1 = a64_ld_v128(_a); A64VReg _v2 = a64_ld_v128(_a + 16); v0 = _v1; v2 = _v2; }
    { uint64_t _a = (r8 + (32LL)); a64_st<__uint128_t>(_a, v0.u128); a64_st<__uint128_t>(_a + 16, v2.u128); }
    { uint64_t _a = (r20 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
    goto L_78641c;
L_786480:
    { uint64_t _a = (r22 + (-64LL)); A64VReg _v1 = a64_ld_v128(_a); A64VReg _v2 = a64_ld_v128(_a + 16); v0 = _v1; v1 = _v2; }
    { uint64_t _a = (r22 + (0LL)); a64_st<__uint128_t>(_a, v0.u128); a64_st<__uint128_t>(_a + 16, v1.u128); }
    { uint64_t _a = (r22 + (-32LL)); A64VReg _v1 = a64_ld_v128(_a); A64VReg _v2 = a64_ld_v128(_a + 16); v0 = _v1; v2 = _v2; }
    { uint64_t _a = (r22 + (32LL)); a64_st<__uint128_t>(_a, v0.u128); a64_st<__uint128_t>(_a + 16, v2.u128); }
    goto L_78644c;
L_786494:
    r19 = (0ULL);
    goto L_786550;
L_78649c:
    { uint64_t _a = (r22 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_768858(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    r1 = (r0);
    r0 = ((r_sp + 0x48ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_75ee3c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    { uint64_t _a = (r20 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r8) < (int32_t)(0x1U))) goto L_786550;
    r24 = (0ULL);
    r25 = (uint64_t)(uint32_t)(0x10U);
    r22 = (r19);
L_7864c8:
    { uint64_t _a = (r20 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + r25); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_768858(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    r2 = (r0);
    r0 = ((r_sp + 0x8ULL));
    r1 = (r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_75e784(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    r1 = ((r_sp + 0x8ULL));
    r2 = ((r_sp + 0x48ULL));
    r0 = (r22);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_75e784(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    { uint64_t _a = (r20 + 0x4ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    r24 = ((r24 + 0x1ULL));
    r25 = ((r25 + 0x18ULL));
    r22 = ((r22 + 0x40ULL));
    r21 = ((r21 + 0x40ULL));
    if (((int64_t)(r24) < (int64_t)(r8))) goto L_7864c8;
    goto L_786550;
L_786514:
    { uint64_t _a = (r20 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r8) < (int32_t)(0x1U))) goto L_786550;
    r22 = (0ULL);
    r24 = (0ULL);
L_786528:
    { uint64_t _a = (r20 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = ((r19 + r22));
    r1 = ((r21 + r22));
    r2 = ((r8 + r22));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_75e784(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    { uint64_t _a = (r20 + 0x4ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    r24 = ((r24 + 0x1ULL));
    r22 = ((r22 + 0x40ULL));
    if (((int64_t)(r24) < (int64_t)(r8))) goto L_786528;
L_786550:
    { uint64_t _a = (r23 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_786580;
    r0 = (r19);
    { uint64_t _a = (r_sp + (208LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0xa0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r25 = (_v); }
    { uint64_t _a = (r_sp + (192LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (176LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (144LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0xe0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; return;
L_786580:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
L_786584:
    r8 = (g_recomp_game_base + 0x23d000ULL);
    r9 = (g_recomp_game_base + 0x23d000ULL);
    { uint64_t _a = (r19 + 0x18ULL); a64_st<uint32_t>(_a, 0U); }
    { uint64_t _a = (r8 + 0x720ULL); A64VReg _v = a64_ld_v64_raw(_a); v0 = _v; }
    r8 = (uint64_t)(uint32_t)(0x3f800000U);
    { uint64_t _a = (r9 + 0x728ULL); A64VReg _v = a64_ld_v64_raw(_a); v1 = _v; }
    { uint64_t _a = (r19 + 0x28ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    { uint64_t _a = (r19 + 0xcULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r9 = (uint64_t)(uint32_t)(0x3U);
    { uint64_t _a = (r19 + 0x10ULL); a64_st<uint64_t>(_a, v0.u64[0]); }
    v0.u64[0] = 0x0000000000000000ULL; v0.u64[1] = 0ULL;
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 & 0xffffU) | 0x20000U);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 | (uint32_t)r9));
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint64_t>(_a, v1.u64[0]); }
    { uint64_t _a = (r19 + 0x38ULL); a64_st<uint32_t>(_a, 0U); }
    { uint64_t _a = (r19 + (8LL)); a64_st<uint32_t>(_a, 0U); a64_st<uint32_t>(_a + 4, (uint32_t)r8); }
    { uint64_t _a = (r19 + 0x20ULL); a64_st<uint64_t>(_a, v0.u64[0]); }
    { uint64_t _a = (r19 + 0x30ULL); a64_st<uint64_t>(_a, v0.u64[0]); }
    goto L_7863e8;
}

// _Z36_rpSkinPrepareAtomicMatrixWorldSpaceP8RpAtomicP6RpSkinP16RpHAnimHierarchy @ 0x7865d0 (392 bytes)
A64_RECOMP_FN void recomp_g_7865d0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r26 = ctx->x[26], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0xa0ULL));
    { uint64_t _a = (r_sp + (80LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (96LL)); a64_st_raw<uint64_t>(_a, r26); a64_st_raw<uint64_t>(_a + 8, r25); }
    { uint64_t _a = (r_sp + (112LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (128LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (144LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x50ULL));
    r24 = (r_tp);
    { uint64_t _a = (r24 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); }
    if (r2 == 0) goto L_786668;
    r8 = (g_recomp_game_base + 0x83e000ULL);
    r22 = (r0);
    r0 = (r1);
    { uint64_t _a = (r8 + 0x7c8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r20 = (r2);
    { uint64_t _a = (r8 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r19 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_78513c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { uint64_t _a = (r20 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r21 = (r0);
    if (((r8 >> 1) & 1ULL)) goto L_786670;
    if (((r8 >> 14) & 1ULL)) goto L_7866c4;
    { uint64_t _a = (r20 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r8) < (int32_t)(0x1U))) goto L_786724;
    r22 = (0ULL);
    r23 = (0ULL);
L_78663c:
    { uint64_t _a = (r20 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = ((r19 + r22));
    r1 = ((r21 + r22));
    r2 = ((r8 + r22));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_75e784(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { uint64_t _a = (r20 + 0x4ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    r23 = ((r23 + 0x1ULL));
    r22 = ((r22 + 0x40ULL));
    if (((int64_t)(r23) < (int64_t)(r8))) goto L_78663c;
    goto L_786724;
L_786668:
    r19 = (0ULL);
    goto L_786724;
L_786670:
    { uint64_t _a = (r20 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r8) < (int32_t)(0x1U))) goto L_786724;
    r23 = (0ULL);
    r25 = (uint64_t)(uint32_t)(0x10U);
    r22 = (r19);
L_786688:
    { uint64_t _a = (r20 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + r25); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_768858(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r2 = (r0);
    r0 = (r22);
    r1 = (r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_75e784(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { uint64_t _a = (r20 + 0x4ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    r23 = ((r23 + 0x1ULL));
    r25 = ((r25 + 0x18ULL));
    r21 = ((r21 + 0x40ULL));
    r22 = ((r22 + 0x40ULL));
    if (((int64_t)(r23) < (int64_t)(r8))) goto L_786688;
    goto L_786724;
L_7866c4:
    { uint64_t _a = (r22 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_768858(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { uint64_t _a = (r20 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r8) < (int32_t)(0x1U))) goto L_786724;
    r22 = (r0);
    r25 = (0ULL);
    r26 = (0ULL);
    r23 = (r19);
L_7866e8:
    { uint64_t _a = (r20 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = ((r_sp + 0x8ULL));
    r1 = ((r21 + r25));
    r2 = ((r8 + r25));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_75e784(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r1 = ((r_sp + 0x8ULL));
    r0 = (r23);
    r2 = (r22);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_75e784(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { uint64_t _a = (r20 + 0x4ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    r26 = ((r26 + 0x1ULL));
    r23 = ((r23 + 0x40ULL));
    r25 = ((r25 + 0x40ULL));
    if (((int64_t)(r26) < (int64_t)(r8))) goto L_7866e8;
L_786724:
    { uint64_t _a = (r24 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_786754;
    r0 = (r19);
    { uint64_t _a = (r_sp + (144LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (128LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (112LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (96LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r26 = (_v1); r25 = (_v2); }
    { uint64_t _a = (r_sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0xa0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_786754:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _Z25_rpSkinGenericMatrixBlendiPK15RwMatrixWeightsPKjPK11RwMatrixTagPhPK5RwV3dS7_SA_j @ 0x786758 (1380 bytes)
A64_RECOMP_FN void recomp_g_786758(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r5 = ctx->x[5], r6 = ctx->x[6], r7 = ctx->x[7], r8 = ctx->x[8], r9 = ctx->x[9], r10 = ctx->x[10], r11 = ctx->x[11], r12 = ctx->x[12], r13 = ctx->x[13], r14 = ctx->x[14], r15 = ctx->x[15], r16 = ctx->x[16], r17 = ctx->x[17];
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1], v2 = ctx->v[2], v3 = ctx->v[3];
    if (((int32_t)((uint32_t)r0) < (int32_t)(0x1U))) goto L_786cb8;
    { uint64_t _a = (r_sp + 0x0ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r9 = (uint64_t)(uint32_t)((uint32_t)r0);
    r10 = ((r6 + 0x8ULL));
    r11 = ((r4 + 0x8ULL));
    r12 = ((r7 + 0x4ULL));
    r13 = ((r5 + 0x4ULL));
    r14 = ((r1 + 0x8ULL));
    goto L_78679c;
L_786780:
    r10 = ((r10 + r8));
    r11 = ((r11 + r8));
    { uint64_t _fa = (r9); uint64_t _fb = (0x1ULL); r9 = ((_fa - _fb)); bool _fc = ((uint64_t)(_fa) == (uint64_t)(_fb)); r12 = ((r12 + 0xcULL)); r13 = ((r13 + 0xcULL)); r14 = ((r14 + 0x10ULL)); if (_fc) goto L_786cb8; }
L_78679c:
    { uint64_t _a = (r14 + (-8LL)); uint32_t _v = a64_ld<uint32_t>(_a); r17 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = r2; uint32_t _v = a64_ld<uint32_t>(_a); r2 = (r2 + (4LL)); r15 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r17) < (int32_t)(0x1U))) goto L_786780;
    r16 = ((r15 & 0xffULL));
    { uint64_t _a = (r13 + (-4LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v1 = _v1; v2 = _v2; }
    r16 = ((r3 + ((uint64_t)(r16) << 6)));
    { uint64_t _a = (r16 + 0x10ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { float _r = (v0.f32[0] * v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v2.f32[0], v1.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x20ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint64_t _a = (r13 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v1.f32[0], v2.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x30ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = (v0.f32[0] + v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    v1.u128 = 0; v1.u32[0] = (uint32_t)r17;
    { float _r = (v0.f32[0] * v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r11 + (-8LL)); a64_st<uint32_t>(_a, v0.u32[0]); }
    { uint64_t _a = (r13 + (-4LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v1 = _v1; v2 = _v2; }
    { uint64_t _a = (r16 + 0x14ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { float _r = (v0.f32[0] * v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v2.f32[0], v1.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x24ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint64_t _a = (r13 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v1.f32[0], v2.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x34ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = (v0.f32[0] + v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r14 + (-8LL)); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = (v0.f32[0] * v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r11 + (-4LL)); a64_st<uint32_t>(_a, v0.u32[0]); }
    { uint64_t _a = (r13 + (-4LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v1 = _v1; v2 = _v2; }
    { uint64_t _a = (r16 + 0x18ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { float _r = (v0.f32[0] * v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v2.f32[0], v1.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x28ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint64_t _a = (r13 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v1.f32[0], v2.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x38ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = (v0.f32[0] + v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r14 + (-8LL)); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = (v0.f32[0] * v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r11 + 0x0ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    if (r7 == 0) goto L_7868d8;
    { uint64_t _a = (r12 + (-4LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v1 = _v1; v2 = _v2; }
    { uint64_t _a = (r16 + 0x10ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { float _r = (v0.f32[0] * v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v2.f32[0], v1.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x20ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint64_t _a = (r12 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v1.f32[0], v2.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r14 + (-8LL)); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = (v0.f32[0] * v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r10 + (-8LL)); a64_st<uint32_t>(_a, v0.u32[0]); }
    { uint64_t _a = (r12 + (-4LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v1 = _v1; v2 = _v2; }
    { uint64_t _a = (r16 + 0x14ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { float _r = (v0.f32[0] * v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v2.f32[0], v1.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x24ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint64_t _a = (r12 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v1.f32[0], v2.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r14 + (-8LL)); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = (v0.f32[0] * v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r10 + (-4LL)); a64_st<uint32_t>(_a, v0.u32[0]); }
    { uint64_t _a = (r12 + (-4LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v1 = _v1; v2 = _v2; }
    { uint64_t _a = (r16 + 0x18ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { float _r = (v0.f32[0] * v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v2.f32[0], v1.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x28ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint64_t _a = (r12 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v1.f32[0], v2.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r14 + (-8LL)); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = (v0.f32[0] * v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
L_7868d8:
    { uint64_t _a = (r14 + (-4LL)); uint32_t _v = a64_ld<uint32_t>(_a); r17 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r17) < (int32_t)(0x1U))) goto L_786780;
    r16 = (uint64_t)(uint32_t)((a64_ror32((uint32_t)r15, 8) & 0xffU));
    { uint64_t _a = (r13 + (-4LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v1 = _v1; v2 = _v2; }
    r16 = ((r3 + ((uint64_t)(r16) << 6)));
    { uint64_t _a = (r16 + 0x10ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { float _r = (v0.f32[0] * v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v2.f32[0], v1.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x20ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint64_t _a = (r13 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v1.f32[0], v2.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x30ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    v2.u128 = 0; v2.u32[0] = (uint32_t)r17;
    { float _r = (v0.f32[0] + v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r11 + (-8LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v1 = _v1; v3 = _v2; }
    { float _r = std::fma(v0.f32[0], v2.f32[0], v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r11 + (-8LL)); a64_st<uint32_t>(_a, v0.u32[0]); }
    { uint64_t _a = (r13 + (-4LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v1 = _v1; v2 = _v2; }
    { uint64_t _a = (r16 + 0x14ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { float _r = (v0.f32[0] * v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v2.f32[0], v1.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x24ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint64_t _a = (r13 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v1.f32[0], v2.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x34ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = (v0.f32[0] + v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r14 + (-4LL)); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = std::fma(v0.f32[0], v1.f32[0], v3.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r11 + (-4LL)); a64_st<uint32_t>(_a, v0.u32[0]); }
    { uint64_t _a = (r13 + (-4LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v1 = _v1; v2 = _v2; }
    { uint64_t _a = (r16 + 0x18ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { float _r = (v0.f32[0] * v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v2.f32[0], v1.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x28ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint64_t _a = (r13 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v1.f32[0], v2.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x38ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = (v0.f32[0] + v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r14 + (-4LL)); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = std::fma(v0.f32[0], v1.f32[0], v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r11 + 0x0ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    if (r7 == 0) goto L_786a20;
    { uint64_t _a = (r12 + (-4LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v1 = _v1; v2 = _v2; }
    { uint64_t _a = (r16 + 0x10ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { float _r = (v0.f32[0] * v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v2.f32[0], v1.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x20ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint64_t _a = (r12 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v1.f32[0], v2.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r10 + (-8LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v2 = _v1; v3 = _v2; }
    { uint64_t _a = (r14 + (-4LL)); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = std::fma(v0.f32[0], v1.f32[0], v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r10 + (-8LL)); a64_st<uint32_t>(_a, v0.u32[0]); }
    { uint64_t _a = (r12 + (-4LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v1 = _v1; v2 = _v2; }
    { uint64_t _a = (r16 + 0x14ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { float _r = (v0.f32[0] * v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v2.f32[0], v1.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x24ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint64_t _a = (r12 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v1.f32[0], v2.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r14 + (-4LL)); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = std::fma(v0.f32[0], v1.f32[0], v3.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r10 + (-4LL)); a64_st<uint32_t>(_a, v0.u32[0]); }
    { uint64_t _a = (r12 + (-4LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v1 = _v1; v2 = _v2; }
    { uint64_t _a = (r16 + 0x18ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { float _r = (v0.f32[0] * v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v2.f32[0], v1.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x28ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint64_t _a = (r12 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v1.f32[0], v2.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r14 + (-4LL)); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint64_t _a = (r10 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v0.f32[0], v1.f32[0], v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
L_786a20:
    { uint64_t _a = (r14 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r17 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r17) < (int32_t)(0x1U))) goto L_786780;
    r16 = ((a64_ror64(r15, 16) & 0xffULL));
    { uint64_t _a = (r13 + (-4LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v1 = _v1; v2 = _v2; }
    r16 = ((r3 + ((uint64_t)(r16) << 6)));
    { uint64_t _a = (r16 + 0x10ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { float _r = (v0.f32[0] * v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v2.f32[0], v1.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x20ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint64_t _a = (r13 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v1.f32[0], v2.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x30ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    v2.u128 = 0; v2.u32[0] = (uint32_t)r17;
    { float _r = (v0.f32[0] + v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r11 + (-8LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v1 = _v1; v3 = _v2; }
    { float _r = std::fma(v0.f32[0], v2.f32[0], v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r11 + (-8LL)); a64_st<uint32_t>(_a, v0.u32[0]); }
    { uint64_t _a = (r13 + (-4LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v1 = _v1; v2 = _v2; }
    { uint64_t _a = (r16 + 0x14ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { float _r = (v0.f32[0] * v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v2.f32[0], v1.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x24ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint64_t _a = (r13 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v1.f32[0], v2.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x34ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = (v0.f32[0] + v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r14 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = std::fma(v0.f32[0], v1.f32[0], v3.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r11 + (-4LL)); a64_st<uint32_t>(_a, v0.u32[0]); }
    { uint64_t _a = (r13 + (-4LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v1 = _v1; v2 = _v2; }
    { uint64_t _a = (r16 + 0x18ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { float _r = (v0.f32[0] * v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v2.f32[0], v1.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x28ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint64_t _a = (r13 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v1.f32[0], v2.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x38ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = (v0.f32[0] + v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r14 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = std::fma(v0.f32[0], v1.f32[0], v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r11 + 0x0ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    if (r7 == 0) goto L_786b68;
    { uint64_t _a = (r12 + (-4LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v1 = _v1; v2 = _v2; }
    { uint64_t _a = (r16 + 0x10ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { float _r = (v0.f32[0] * v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v2.f32[0], v1.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x20ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint64_t _a = (r12 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v1.f32[0], v2.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r10 + (-8LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v2 = _v1; v3 = _v2; }
    { uint64_t _a = (r14 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = std::fma(v0.f32[0], v1.f32[0], v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r10 + (-8LL)); a64_st<uint32_t>(_a, v0.u32[0]); }
    { uint64_t _a = (r12 + (-4LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v1 = _v1; v2 = _v2; }
    { uint64_t _a = (r16 + 0x14ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { float _r = (v0.f32[0] * v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v2.f32[0], v1.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x24ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint64_t _a = (r12 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v1.f32[0], v2.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r14 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = std::fma(v0.f32[0], v1.f32[0], v3.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r10 + (-4LL)); a64_st<uint32_t>(_a, v0.u32[0]); }
    { uint64_t _a = (r12 + (-4LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v1 = _v1; v2 = _v2; }
    { uint64_t _a = (r16 + 0x18ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { float _r = (v0.f32[0] * v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v2.f32[0], v1.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r16 + 0x28ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint64_t _a = (r12 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v1.f32[0], v2.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r14 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint64_t _a = (r10 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v0.f32[0], v1.f32[0], v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
L_786b68:
    { uint64_t _a = (r14 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r16 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r16) < (int32_t)(0x1U))) goto L_786780;
    r15 = (uint64_t)(uint32_t)(((uint32_t)r15 >> 24));
    { uint64_t _a = (r13 + (-4LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v1 = _v1; v2 = _v2; }
    r15 = (uint64_t)(uint32_t)((uint32_t)r15);
    r15 = ((r3 + ((uint64_t)(r15) << 6)));
    { uint64_t _a = (r15 + 0x10ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { float _r = (v0.f32[0] * v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r15 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v2.f32[0], v1.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r15 + 0x20ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint64_t _a = (r13 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v1.f32[0], v2.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r15 + 0x30ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    v2.u128 = 0; v2.u32[0] = (uint32_t)r16;
    { float _r = (v0.f32[0] + v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r11 + (-8LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v1 = _v1; v3 = _v2; }
    { float _r = std::fma(v0.f32[0], v2.f32[0], v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r11 + (-8LL)); a64_st<uint32_t>(_a, v0.u32[0]); }
    { uint64_t _a = (r13 + (-4LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v1 = _v1; v2 = _v2; }
    { uint64_t _a = (r15 + 0x14ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { float _r = (v0.f32[0] * v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r15 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v2.f32[0], v1.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r15 + 0x24ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint64_t _a = (r13 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v1.f32[0], v2.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r15 + 0x34ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = (v0.f32[0] + v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r14 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = std::fma(v0.f32[0], v1.f32[0], v3.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r11 + (-4LL)); a64_st<uint32_t>(_a, v0.u32[0]); }
    { uint64_t _a = (r13 + (-4LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v1 = _v1; v2 = _v2; }
    { uint64_t _a = (r15 + 0x18ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { float _r = (v0.f32[0] * v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r15 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v2.f32[0], v1.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r15 + 0x28ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint64_t _a = (r13 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v1.f32[0], v2.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r15 + 0x38ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint64_t _a = (r11 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = (v0.f32[0] + v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r14 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = std::fma(v0.f32[0], v1.f32[0], v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r11 + 0x0ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    if (r7 == 0) goto L_786780;
    { uint64_t _a = (r12 + (-4LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v1 = _v1; v2 = _v2; }
    { uint64_t _a = (r15 + 0x10ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { float _r = (v0.f32[0] * v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r15 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v2.f32[0], v1.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r15 + 0x20ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint64_t _a = (r12 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v1.f32[0], v2.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r10 + (-8LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v2 = _v1; v3 = _v2; }
    { uint64_t _a = (r14 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = std::fma(v0.f32[0], v1.f32[0], v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r10 + (-8LL)); a64_st<uint32_t>(_a, v0.u32[0]); }
    { uint64_t _a = (r12 + (-4LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v1 = _v1; v2 = _v2; }
    { uint64_t _a = (r15 + 0x14ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { float _r = (v0.f32[0] * v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r15 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v2.f32[0], v1.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r15 + 0x24ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint64_t _a = (r12 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v1.f32[0], v2.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r14 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = std::fma(v0.f32[0], v1.f32[0], v3.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r10 + (-4LL)); a64_st<uint32_t>(_a, v0.u32[0]); }
    { uint64_t _a = (r12 + (-4LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v1 = _v1; v2 = _v2; }
    { uint64_t _a = (r15 + 0x18ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { float _r = (v0.f32[0] * v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r15 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v2.f32[0], v1.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r15 + 0x28ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint64_t _a = (r12 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v1.f32[0], v2.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r14 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint64_t _a = (r10 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = std::fma(v0.f32[0], v1.f32[0], v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    goto L_786780;
L_786cb8:
    ctx->x[2] = r2; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; return;
}

// _Z35RtAnimAnimationFreeListCreateParamsii @ 0x786ccc (20 bytes)
A64_RECOMP_FN void recomp_g_786ccc(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9;
    r8 = (g_recomp_game_base + 0x88e000ULL);
    r9 = (g_recomp_game_base + 0x88e000ULL);
    { uint64_t _a = (r8 + 0x724ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r0); }
    { uint64_t _a = (r9 + 0x728ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r1); }
    return;
}

// _Z16RtAnimInitializev @ 0x786ce0 (52 bytes)
A64_RECOMP_FN void recomp_g_786ce0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0, r1, r2, r3, r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-16LL)); }
    r29 = ((r_sp + 0x0ULL));
    /* sys/hint */
    r2 = (g_recomp_game_base + 0x786d14ULL);
    /* sys/hint */
    r3 = (g_recomp_game_base + 0x786d6cULL);
    r0 = (uint64_t)(uint32_t)(0U);
    r1 = (uint64_t)(uint32_t)(0x1b7U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; recomp_g_766ff4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r0 = (uint64_t)(uint32_t)(((int32_t)((uint32_t)r0) <= (int32_t)(0x0U)) ? (0U) : ((0U + 1U)));
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (16LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z33RtAnimRegisterInterpolationSchemeP22RtAnimInterpolatorInfo @ 0x786db4 (140 bytes)
A64_RECOMP_FN void recomp_g_786db4(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8, r9, r10 = ctx->x[10], r11 = ctx->x[11], r12 = ctx->x[12], r13 = ctx->x[13];
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1], v2 = ctx->v[2];
    r8 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0x7f8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r9) > (int32_t)(0xfU))) goto L_786e38;
    if (((int32_t)((uint32_t)r9) < (int32_t)(0x1U))) goto L_786df4;
    r11 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r0 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    r12 = (r9);
    { uint64_t _a = (r11 + 0x800ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
L_786de0:
    { uint64_t _a = r11; uint32_t _v = a64_ld<uint32_t>(_a); r11 = (r11 + (88LL)); r13 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r13) == (uint32_t)((uint32_t)r10))) goto L_786e38;
    { uint64_t _fa = (r12); uint64_t _fb = (0x1ULL); r12 = ((_fa - _fb)); if (((uint64_t)(_fa) != (uint64_t)(_fb))) goto L_786de0; }
L_786df4:
    r10 = (uint64_t)(uint32_t)(0x58U);
    r11 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r11 + 0x800ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r11 = (_v); }
    /* sys/hint */
    r10 = ((r11 + (uint64_t)((int64_t)(int32_t)(uint32_t)r9 * (int64_t)(int32_t)(uint32_t)r10)));
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x1U));
    { uint64_t _a = (r0 + (0LL)); A64VReg _v1 = a64_ld_v128(_a); A64VReg _v2 = a64_ld_v128(_a + 16); v1 = _v1; v0 = _v2; }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + (0LL)); a64_st<__uint128_t>(_a, v1.u128); a64_st<__uint128_t>(_a + 16, v0.u128); }
    { uint64_t _a = (r0 + (48LL)); A64VReg _v1 = a64_ld_v128(_a); A64VReg _v2 = a64_ld_v128(_a + 16); v2 = _v1; v0 = _v2; }
    { uint64_t _a = (r0 + 0x50ULL); uint64_t _v = a64_ld<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r0 + 0x20ULL); A64VReg _v = a64_ld_v128(_a); v1 = _v; }
    r0 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r10 + 0x50ULL); a64_st<uint64_t>(_a, r11); }
    { uint64_t _a = (r10 + (48LL)); a64_st<__uint128_t>(_a, v2.u128); a64_st<__uint128_t>(_a + 16, v0.u128); }
    { uint64_t _a = (r10 + 0x20ULL); a64_st<__uint128_t>(_a, v1.u128); }
    ctx->x[0] = r0; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; return;
L_786e38:
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->x[0] = r0; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; return;
}

// _Z25RtAnimGetInterpolatorInfoi @ 0x786e40 (64 bytes)
A64_RECOMP_FN void recomp_g_786e40(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8, r9, r10 = ctx->x[10];
    r8 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0x7f8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r9) < (int32_t)(0x1U))) goto L_786e78;
    r8 = (uint64_t)(uint32_t)((uint32_t)r0);
    r0 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r0 + 0x800ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
L_786e60:
    { uint64_t _a = (r0 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r10) == (uint32_t)((uint32_t)r8))) goto L_786e7c;
    { uint64_t _fa = (r9); uint64_t _fb = (0x1ULL); r9 = ((_fa - _fb)); bool _fc = ((uint64_t)(_fa) != (uint64_t)(_fb)); r0 = ((r0 + 0x58ULL)); if (_fc) goto L_786e60; }
L_786e78:
    r0 = (0ULL);
L_786e7c:
    ctx->x[0] = r0; return;
}

// _Z21RtAnimAnimationCreateiiif @ 0x786e80 (224 bytes)
A64_RECOMP_FN void recomp_g_786e80(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r9 = ctx->x[9], r10 = ctx->x[10], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v8 = ctx->v[8];
    r8 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0x7f8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r8) < (int32_t)(0x1U))) goto L_786ecc;
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, v8.u64[0]); r_sp = (r_sp + (-48LL)); }
    { uint64_t _a = (r_sp + (8LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x18ULL); a64_st_raw<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x8ULL));
    r19 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r19 + 0x800ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
L_786eb0:
    { uint64_t _a = (r19 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r9) == (uint32_t)((uint32_t)r0))) goto L_786ed4;
    { uint64_t _fa = (r8); uint64_t _fb = (0x1ULL); r8 = ((_fa - _fb)); bool _fc = ((uint64_t)(_fa) != (uint64_t)(_fb)); r19 = ((r19 + 0x58ULL)); if (_fc) goto L_786eb0; }
    goto L_786f3c;
L_786ecc:
    r0 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[8] = v8; return;
L_786ed4:
    if (r19 == 0) goto L_786f3c;
    { uint64_t _a = (r19 + 0x8ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r9 = (g_recomp_game_base + 0x837000ULL);
    r20 = (uint64_t)(uint32_t)((uint32_t)r1);
    { uint64_t _a = (r9 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r19 + 0x50ULL); int64_t _v = a64_ld<int32_t>(_a); r10 = ((uint64_t)_v); }
    r21 = (uint64_t)(uint32_t)((uint32_t)r2);
    r8 = (uint64_t)(uint32_t)((0U + ((uint32_t)r8 * (uint32_t)r1)));
    { uint32_t _u = v0.u32[0]; v8.u128 = 0; v8.u32[0] = _u; }
    { uint64_t _a = (r9 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    r8 = ((r10 + (uint64_t)(int64_t)(int32_t)(uint32_t)r8));
    { uint64_t _a = (r9 + 0x248ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    r0 = ((r8 + 0x28ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_dispatch(ctx, r9); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    r9 = ((r0 + 0x28ULL));
    { uint64_t _a = (r0 + 0x10ULL); a64_st<uint32_t>(_a, v8.u32[0]); }
    { uint64_t _a = (r0 + (8LL)); a64_st<uint32_t>(_a, (uint32_t)r20); a64_st<uint32_t>(_a + 4, (uint32_t)r21); }
    { uint64_t _a = (r0 + 0x0ULL); a64_st<uint64_t>(_a, r19); }
    { uint64_t _a = (r0 + 0x18ULL); a64_st<uint64_t>(_a, r9); }
    { uint64_t _a = (r19 + 0x50ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r10) < (int32_t)(0x1U))) goto L_786f44;
    { uint64_t _a = (r19 + 0x8ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)((0U + ((uint32_t)r10 * (uint32_t)r20)));
    r8 = ((r9 + (uint64_t)(int64_t)(int32_t)(uint32_t)r8));
    goto L_786f48;
L_786f3c:
    r0 = (0ULL);
    goto L_786f4c;
L_786f44:
    r8 = (0ULL);
L_786f48:
    { uint64_t _a = (r0 + 0x20ULL); a64_st<uint64_t>(_a, r8); }
L_786f4c:
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x18ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = (r_sp + (8LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    { uint64_t _a = r_sp; A64VReg _v = a64_ld_v64_raw(_a); r_sp = (r_sp + (48LL)); v8 = _v; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[8] = v8; return;
}

// _Z22RtAnimAnimationDestroyP15RtAnimAnimation @ 0x786f60 (40 bytes)
A64_RECOMP_FN void recomp_g_786f60(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r8, r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-16LL)); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x250ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0];
    r0 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (16LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z19RtAnimAnimationReadPKc @ 0x786f88 (104 bytes)
A64_RECOMP_FN void recomp_g_786f88(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1, r2, r3 = ctx->x[3], r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r2 = (r0);
    r0 = (uint64_t)(uint32_t)(0x2U);
    r1 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; recomp_g_7618fc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    if (r0 == 0) goto L_786fe0;
    r1 = (uint64_t)(uint32_t)(0x1bU);
    r2 = (0ULL);
    r3 = (0ULL);
    r19 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; recomp_g_75cd04(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    if ((uint32_t)r0 == 0) goto L_786fe0;
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; recomp_g_786ff0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r20 = (r0);
    r0 = (r19);
    r1 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; recomp_g_7617d0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r0 = (r20);
    goto L_786fe4;
L_786fe0:
    r0 = (0ULL);
L_786fe4:
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z25RtAnimAnimationStreamReadP8RwStream @ 0x786ff0 (472 bytes)
A64_RECOMP_FN void recomp_g_786ff0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1, r2, r8, r9 = ctx->x[9], r10 = ctx->x[10], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v8 = ctx->v[8];
    r_sp = ((r_sp - 0x70ULL));
    { uint64_t _a = (r_sp + 0x20ULL); a64_st_raw<uint64_t>(_a, v8.u64[0]); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (80LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (96LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x30ULL));
    r21 = (r_tp);
    r1 = ((r_sp + 0x14ULL));
    r2 = (uint64_t)(uint32_t)(0x4U);
    { uint64_t _a = (r21 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r19 = (r0);
    { uint64_t _a = (r_sp + 0x18ULL); a64_st_raw<uint64_t>(_a, r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_75d03c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r8 = (r0);
    r0 = (0ULL);
    if (r8 == 0) goto L_787170;
    { uint64_t _a = (r_sp + 0x14ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x100U))) goto L_787170;
    r1 = ((r_sp + 0x10ULL));
    r0 = (r19);
    r2 = (uint64_t)(uint32_t)(0x4U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_75d03c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    if (r0 == 0) goto L_787170;
    r22 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r22 + 0x7f8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r22 = (_v); }
    { uint64_t _a = (r22 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r8) < (int32_t)(0x1U))) goto L_78716c;
    r20 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r_sp + 0x10ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r20 + 0x800ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r20 = (_v); }
L_787074:
    { uint64_t _a = (r20 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r10) == (uint32_t)((uint32_t)r9))) goto L_787090;
    { uint64_t _fa = (r8); uint64_t _fb = (0x1ULL); r8 = ((_fa - _fb)); bool _fc = ((uint64_t)(_fa) != (uint64_t)(_fb)); r20 = ((r20 + 0x58ULL)); if (_fc) goto L_787074; }
    goto L_78716c;
L_787090:
    if (r20 == 0) goto L_78716c;
    r1 = ((r_sp + 0xcULL));
    r0 = (r19);
    r2 = (uint64_t)(uint32_t)(0x4U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_75d03c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    if (r0 == 0) goto L_787170;
    r1 = ((r_sp + 0x8ULL));
    r0 = (r19);
    r2 = (uint64_t)(uint32_t)(0x4U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_75d03c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    if (r0 == 0) goto L_787170;
    r1 = ((r_sp + 0x4ULL));
    r0 = (r19);
    r2 = (uint64_t)(uint32_t)(0x4U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_75cfc8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    if (r0 == 0) goto L_787170;
    { uint64_t _a = (r22 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r8) < (int32_t)(0x1U))) goto L_78716c;
    { uint64_t _a = (r_sp + (12LL)); uint32_t _v1 = a64_ld_raw<uint32_t>(_a); uint32_t _v2 = a64_ld_raw<uint32_t>(_a + 4); r22 = (uint64_t)(uint32_t)(_v1); r9 = (uint64_t)(uint32_t)(_v2); }
    r23 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r_sp + 0x8ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r24 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r_sp + 0x4ULL); A64VReg _v = a64_ld_v32_raw(_a); v8 = _v; }
    { uint64_t _a = (r23 + 0x800ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r23 = (_v); }
L_7870f0:
    { uint64_t _a = (r23 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r10) == (uint32_t)((uint32_t)r9))) goto L_787110;
    r0 = (0ULL);
    { uint64_t _fa = (r8); uint64_t _fb = (0x1ULL); r8 = ((_fa - _fb)); bool _fc = ((uint64_t)(_fa) != (uint64_t)(_fb)); r23 = ((r23 + 0x58ULL)); if (_fc) goto L_7870f0; }
    goto L_787170;
L_787110:
    if (r23 == 0) goto L_78716c;
    { uint64_t _a = (r23 + 0x8ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r9 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r9 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r23 + 0x50ULL); int64_t _v = a64_ld<int32_t>(_a); r10 = ((uint64_t)_v); }
    r8 = (uint64_t)(uint32_t)((0U + ((uint32_t)r8 * (uint32_t)r22)));
    { uint64_t _a = (r9 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    r8 = ((r10 + (uint64_t)(int64_t)(int32_t)(uint32_t)r8));
    { uint64_t _a = (r9 + 0x248ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    r0 = ((r8 + 0x28ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_dispatch(ctx, r9); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r8 = ((r0 + 0x28ULL));
    { uint64_t _a = (r0 + 0x10ULL); a64_st<uint32_t>(_a, v8.u32[0]); }
    { uint64_t _a = (r0 + (8LL)); a64_st<uint32_t>(_a, (uint32_t)r22); a64_st<uint32_t>(_a + 4, (uint32_t)r24); }
    { uint64_t _a = (r0 + 0x0ULL); a64_st<uint64_t>(_a, r23); }
    { uint64_t _a = (r0 + 0x18ULL); a64_st<uint64_t>(_a, r8); }
    { uint64_t _a = (r23 + 0x50ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r9) < (int32_t)(0x1U))) goto L_78719c;
    { uint64_t _a = (r23 + 0x8ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r9 = (uint64_t)(uint32_t)((0U + ((uint32_t)r9 * (uint32_t)r22)));
    r8 = ((r8 + (uint64_t)(int64_t)(int32_t)(uint32_t)r9));
    goto L_7871a0;
L_78716c:
    r0 = (0ULL);
L_787170:
    { uint64_t _a = (r21 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x18ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_7871c4;
    { uint64_t _a = (r_sp + (96LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x20ULL); A64VReg _v = a64_ld_v64_raw(_a); v8 = _v; }
    { uint64_t _a = (r_sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x70ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[8] = v8; return;
L_78719c:
    r8 = (0ULL);
L_7871a0:
    { uint64_t _a = (r0 + 0x20ULL); a64_st<uint64_t>(_a, r8); }
    if (r0 == 0) goto L_787170;
    { uint64_t _a = (r20 + 0x38ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r20 = (r0);
    r0 = (r19);
    r1 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r20);
    goto L_787170;
L_7871c4:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[8] = v8;
}

// _Z20RtAnimAnimationWritePK15RtAnimAnimationPKc @ 0x7871c8 (80 bytes)
A64_RECOMP_FN void recomp_g_7871c8(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2, r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r2 = (r1);
    r19 = (r0);
    r0 = (uint64_t)(uint32_t)(0x2U);
    r1 = (uint64_t)(uint32_t)(0x2U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; recomp_g_7618fc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    if (r0 == 0) goto L_78720c;
    r20 = (r0);
    r0 = (r19);
    r1 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; recomp_g_787218(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (r20);
    r1 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; recomp_g_7617d0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r0 = (uint64_t)(uint32_t)(0x1U);
L_78720c:
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z26RtAnimAnimationStreamWritePK15RtAnimAnimationP8RwStream @ 0x787218 (252 bytes)
A64_RECOMP_FN void recomp_g_787218(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r8, r9, r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0x40ULL));
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x20ULL); a64_st_raw<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x10ULL));
    r21 = (r_tp);
    r9 = (uint64_t)(uint32_t)(0x100U);
    r19 = (r1);
    { uint64_t _a = (r21 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r20 = (r0);
    { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint64_t>(_a, r8); }
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x4ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r8 + 0x48ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r3 = (uint64_t)(uint32_t)(0x6003U);
    r2 = (uint64_t)(uint32_t)(((uint32_t)r0 + 0x14U));
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)(0x1bU);
    r3 = (uint64_t)(uint32_t)(((uint32_t)r3 & 0xffffU) | 0x30000U);
    r4 = (uint64_t)(uint32_t)(0xffffU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_75cc94(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r1 = ((r_sp + 0x4ULL));
    r0 = (r19);
    r2 = (uint64_t)(uint32_t)(0x4U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_75cf0c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    if (r0 == 0) goto L_7872ec;
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    r0 = (r19);
    r2 = (uint64_t)(uint32_t)(0x4U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_75cf0c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    if (r0 == 0) goto L_7872ec;
    r1 = ((r20 + 0x8ULL));
    r0 = (r19);
    r2 = (uint64_t)(uint32_t)(0x4U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_75cf0c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    if (r0 == 0) goto L_7872ec;
    r1 = ((r20 + 0xcULL));
    r0 = (r19);
    r2 = (uint64_t)(uint32_t)(0x4U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_75cf0c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    if (r0 == 0) goto L_7872ec;
    r1 = ((r20 + 0x10ULL));
    r0 = (r19);
    r2 = (uint64_t)(uint32_t)(0x4U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_75ce60(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    if (r0 == 0) goto L_7872ec;
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = (r20);
    r1 = (r19);
    { uint64_t _a = (r8 + 0x40ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r0 = (uint64_t)(uint32_t)(0x1U);
L_7872ec:
    { uint64_t _a = (r21 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_787310;
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x20ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x40ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_787310:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _Z28RtAnimAnimationStreamGetSizePK15RtAnimAnimation @ 0x787314 (32 bytes)
A64_RECOMP_FN void recomp_g_787314(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r8, r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-16LL)); }
    r29 = ((r_sp + 0x0ULL));
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x48ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0];
    r0 = (uint64_t)(uint32_t)(((uint32_t)r0 + 0x14U));
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (16LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z26RtAnimAnimationGetNumNodesPK15RtAnimAnimation @ 0x787334 (68 bytes)
A64_RECOMP_FN void recomp_g_787334(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r8 = ctx->x[8], r9, r10, r11 = ctx->x[11];
    { uint64_t _a = (r0 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
    if (((uint64_t)(r10) == (uint64_t)(r9))) goto L_787370;
    r8 = (r0);
    r0 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x8ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r10 = (r8);
L_787358:
    { uint64_t _a = (r9 + r10); uint64_t _v = a64_ld<uint64_t>(_a); r11 = (_v); }
    r0 = (uint64_t)(uint32_t)(((uint32_t)r0 + 0x1U));
    r10 = ((r10 + r8));
    if (((uint64_t)(r11) != (uint64_t)(r9))) goto L_787358;
    ctx->x[0] = r0; return;
L_787370:
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->x[0] = r0; return;
}

// _Z24RtAnimInterpolatorCreateii @ 0x787378 (116 bytes)
A64_RECOMP_FN void recomp_g_787378(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9, r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r8 = (g_recomp_game_base + 0x837000ULL);
    r9 = (uint64_t)(uint32_t)((0U + ((uint32_t)r1 * (uint32_t)r0)));
    r20 = (uint64_t)(uint32_t)((uint32_t)r0);
    { uint64_t _a = (r8 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r19 = (uint64_t)(uint32_t)((uint32_t)r1);
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r9 = ((uint64_t)(int64_t)(int32_t)r9);
    { uint64_t _a = (r8 + 0x248ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = ((r9 + 0x80ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; ctx->v[0] = v0; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0];
    v0.u64[0] = 0x0000000000000000ULL; v0.u64[1] = 0x0000000000000000ULL;
    r8 = (uint64_t)(uint32_t)(0xbf800000U);
    { uint64_t _a = (r0 + 0x0ULL); a64_st<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r0 + 0x28ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    r8 = (uint64_t)(uint32_t)(0xffffffffU);
    { uint64_t _a = (r0 + 0x8ULL); a64_st<uint32_t>(_a, 0U); }
    { uint64_t _a = (r0 + (24LL)); a64_st<uint64_t>(_a, 0ULL); a64_st<uint64_t>(_a + 8, 0ULL); }
    { uint64_t _a = (r0 + 0x10ULL); a64_st<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r0 + (48LL)); a64_st<uint64_t>(_a, 0ULL); a64_st<uint64_t>(_a + 8, 0ULL); }
    { uint64_t _a = (r0 + (72LL)); a64_st<uint32_t>(_a, (uint32_t)r8); a64_st<uint32_t>(_a + 4, (uint32_t)r20); }
    { uint64_t _a = (r0 + (64LL)); a64_st<uint32_t>(_a, (uint32_t)r19); a64_st<uint32_t>(_a + 4, (uint32_t)r19); }
    { uint64_t _a = (r0 + (80LL)); a64_st<uint64_t>(_a, 0ULL); a64_st<uint64_t>(_a + 8, r0); }
    { uint64_t _a = (r0 + (96LL)); a64_st<__uint128_t>(_a, v0.u128); a64_st<__uint128_t>(_a + 16, v0.u128); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; return;
}

// _Z25RtAnimInterpolatorDestroyP18RtAnimInterpolator @ 0x7873ec (20 bytes)
A64_RECOMP_FN void recomp_g_7873ec(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r1 = ctx->x[1], r8 = ctx->x[8];
L_7873ec:
    r8 = (g_recomp_game_base + 0x837000ULL);
L_7873f0:
    { uint64_t _a = (r8 + 0x3b0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_7873f4:
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_7873f8:
    { uint64_t _a = (r8 + 0x250ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
L_7873fc:
    { uint64_t _tgt = r1;
      if (_tgt >= g_recomp_game_base + 0x7873ecULL && _tgt < g_recomp_game_base + 0x787400ULL) {
          switch (_tgt - (g_recomp_game_base + 0x7873ecULL)) {
              case 0x0: goto L_7873ec;
              case 0x4: goto L_7873f0;
              case 0x8: goto L_7873f4;
              case 0xc: goto L_7873f8;
              case 0x10: goto L_7873fc;
              default: break;
          }
      }
      ctx->x[1] = r1; ctx->x[8] = r8; recomp_dispatch(ctx, _tgt); return; }
}

// _Z32RtAnimInterpolatorSetCurrentAnimP18RtAnimInterpolatorP15RtAnimAnimation @ 0x787400 (296 bytes)
A64_RECOMP_FN void recomp_g_787400(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r8, r9, r10, r11 = ctx->x[11], r12 = ctx->x[12], r13 = ctx->x[13], r14 = ctx->x[14], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0];
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    { uint64_t _a = (r0 + 0x0ULL); a64_st<uint64_t>(_a, r1); }
    r20 = (r1);
    r19 = (r0);
    { uint64_t _a = (r0 + 0x8ULL); a64_st<uint32_t>(_a, 0U); }
    { uint64_t _a = (r1 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r10 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r0 + 0x44ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    { uint64_t _a = (r10 + 0x8ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r0 + 0x48ULL); a64_st<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r10 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r0 + 0x60ULL); a64_st<uint64_t>(_a, r8); }
    { uint64_t _a = (r10 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r0 + 0x68ULL); a64_st<uint64_t>(_a, r8); }
    { uint64_t _a = (r10 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r0 + 0x70ULL); a64_st<uint64_t>(_a, r8); }
    { uint64_t _a = (r0 + 0x4cULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r10 + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
    { bool _fc = ((int32_t)((uint32_t)r8) < (int32_t)(0x1U)); { uint64_t _a = (r0 + 0x78ULL); a64_st<uint64_t>(_a, r10); } if (_fc) goto L_7874ac; }
    r21 = (uint64_t)(uint32_t)(0U);
    r22 = ((r19 + 0x80ULL));
L_787468:
    { uint64_t _a = (r19 + (68LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r9 = (uint64_t)(uint32_t)(_v1); r10 = (uint64_t)(uint32_t)(_v2); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 + (uint32_t)r21));
    v0.u64[0] = 0x0000000000000000ULL; v0.u64[1] = 0ULL;
    { uint64_t _a = (r19 + 0x70ULL); uint64_t _v = a64_ld<uint64_t>(_a); r12 = (_v); }
    r9 = (uint64_t)(uint32_t)((0U + ((uint32_t)r9 * (uint32_t)r21)));
    r11 = (uint64_t)(uint32_t)((0U + ((uint32_t)r10 * (uint32_t)r21)));
    r8 = (uint64_t)(uint32_t)((0U + ((uint32_t)r10 * (uint32_t)r8)));
    { uint64_t _a = (r20 + (24LL)); uint64_t _v1 = a64_ld<uint64_t>(_a); uint64_t _v2 = a64_ld<uint64_t>(_a + 8); r10 = (_v1); r3 = (_v2); }
    r0 = ((r22 + (uint64_t)(int64_t)(int32_t)(uint32_t)r9));
    r1 = ((r10 + (uint64_t)(int64_t)(int32_t)(uint32_t)r11));
    r2 = ((r10 + (uint64_t)(int64_t)(int32_t)(uint32_t)r8));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; recomp_dispatch(ctx, r12); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0];
    { uint64_t _a = (r19 + 0x4cULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r21 = (uint64_t)(uint32_t)(((uint32_t)r21 + 0x1U));
    if (((int32_t)((uint32_t)r21) < (int32_t)((uint32_t)r8))) goto L_787468;
    { uint64_t _a = (r19 + 0x48ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
L_7874ac:
    if (((int32_t)((uint32_t)r8) < (int32_t)(0x1U))) goto L_787500;
    r10 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r10 + 0x7e0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r10 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    if (!(((r10 >> 0) & 1ULL))) goto L_787500;
    r8 = (uint64_t)(uint32_t)((0U + ((uint32_t)r9 * (uint32_t)r8)));
    { uint64_t _a = (r20 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r11 = (_v); }
    r10 = (uint64_t)(uint32_t)(0U);
    r13 = ((r19 + 0x80ULL));
    r12 = ((r11 + (uint64_t)(int64_t)(int32_t)(uint32_t)r8));
L_7874d8:
    { uint64_t _a = (r13 + (0LL)); a64_st<uint64_t>(_a, r11); a64_st<uint64_t>(_a + 8, r12); }
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x1U));
    { uint64_t _a = (r19 + (72LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r9 = (uint64_t)(uint32_t)(_v1); r8 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r19 + 0x44ULL); int64_t _v = a64_ld<int32_t>(_a); r14 = ((uint64_t)_v); }
    r9 = ((uint64_t)(int64_t)(int32_t)r9);
    { bool _fc = ((int32_t)((uint32_t)r10) < (int32_t)((uint32_t)r8)); r13 = ((r13 + r14)); r11 = ((r11 + r9)); r12 = ((r12 + r9)); if (_fc) goto L_7874d8; }
L_787500:
    r8 = (uint64_t)(uint32_t)((0U + ((uint32_t)r8 * (uint32_t)r9)));
    { uint64_t _a = (r20 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    r0 = (uint64_t)(uint32_t)(0x1U);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 << 1));
    r8 = ((r9 + (uint64_t)(int64_t)(int32_t)(uint32_t)r8));
    { uint64_t _a = (r19 + 0x10ULL); a64_st<uint64_t>(_a, r8); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; return;
}

// _Z38RtAnimInterpolatorSetKeyFrameCallBacksP18RtAnimInterpolatori @ 0x787528 (108 bytes)
A64_RECOMP_FN void recomp_g_787528(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9, r10 = ctx->x[10];
    r8 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0x7f8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r9) < (int32_t)(0x1U))) goto L_78758c;
    r8 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0x800ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
L_787544:
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r10) == (uint32_t)((uint32_t)r1))) goto L_787560;
    { uint64_t _fa = (r9); uint64_t _fb = (0x1ULL); r9 = ((_fa - _fb)); bool _fc = ((uint64_t)(_fa) != (uint64_t)(_fb)); r8 = ((r8 + 0x58ULL)); if (_fc) goto L_787544; }
    goto L_78758c;
L_787560:
    if (r8 == 0) goto L_78758c;
    { uint64_t _a = (r8 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r0 + 0x60ULL); a64_st<uint64_t>(_a, r9); }
    { uint64_t _a = (r8 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r0 + 0x68ULL); a64_st<uint64_t>(_a, r9); }
    { uint64_t _a = (r8 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r0 + 0x70ULL); a64_st<uint64_t>(_a, r9); }
    { uint64_t _a = (r8 + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r0 + 0x78ULL); a64_st<uint64_t>(_a, r8); }
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->x[0] = r0; return;
L_78758c:
    r0 = (uint64_t)(uint32_t)(0U);
    ctx->x[0] = r0; return;
}

// _Z37RtAnimInterpolatorSetAnimLoopCallBackP18RtAnimInterpolatorPFS0_S0_PvES1_ @ 0x787594 (8 bytes)
A64_RECOMP_FN void recomp_g_787594(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2];
    { uint64_t _a = (r0 + (48LL)); a64_st<uint64_t>(_a, r1); a64_st<uint64_t>(_a + 8, r2); }
    return;
}

// _Z33RtAnimInterpolatorSetAnimCallBackP18RtAnimInterpolatorPFS0_S0_PvEfS1_ @ 0x78759c (12 bytes)
A64_RECOMP_FN void recomp_g_78759c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2];
    A64VReg v0 = ctx->v[0];
    { uint64_t _a = (r0 + 0x28ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    { uint64_t _a = (r0 + (24LL)); a64_st<uint64_t>(_a, r1); a64_st<uint64_t>(_a + 8, r2); }
    return;
}

// _Z22RtAnimInterpolatorCopyP18RtAnimInterpolatorS0_ @ 0x7875a8 (48 bytes)
A64_RECOMP_FN void recomp_g_7875a8(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2, r8, r9, r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-16LL)); }
    r29 = ((r_sp + 0x0ULL));
    { uint64_t _a = (r0 + 0x44ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r0 + 0x4cULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r0 = ((r0 + 0x80ULL));
    r1 = ((r1 + 0x80ULL));
    r8 = (uint64_t)(uint32_t)((0U + ((uint32_t)r9 * (uint32_t)r8)));
    r2 = ((uint64_t)(int64_t)(int32_t)r8);
    a64_raw_memcpy(r0, r1, r2);
    r0 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (16LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z29RtAnimInterpolatorSubAnimTimeP18RtAnimInterpolatorf @ 0x7875d8 (344 bytes)
A64_RECOMP_FN void recomp_g_7875d8(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r8 = ctx->x[8], r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v1, v8 = ctx->v[8], v9 = ctx->v[9];
    { uint64_t _a = (r_sp + (-64LL)); a64_st_raw<uint64_t>(_a, v9.u64[0]); a64_st_raw<uint64_t>(_a + 8, v8.u64[0]); r_sp = (r_sp + (-64LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x10ULL));
    { uint64_t _a = (r0 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    r19 = (r0);
    { float _r = (v1.f32[0] - v0.f32[0]); v9.u128 = 0; v9.f32[0] = _r; }
    { uint64_t _a = (r0 + 0x28ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    fl.fcmp32(v9.f32[0], v0.f32[0]);
    { uint64_t _a = (r0 + 0x8ULL); a64_st<uint32_t>(_a, v9.u32[0]); }
    if (fl.cond(9)) { fl.fcmp32(v1.f32[0], v0.f32[0]); } else { fl.set_nzcv4(4); }
    r21 = (uint64_t)(uint32_t)(fl.cond(13) ? (0U) : ((0U + 1U)));
    if (((v9.f32[0]) < (0.0f))) goto L_787684;
    { uint64_t _a = (r19 + 0x4cULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r22 == 0) goto L_7876d0;
    r20 = ((r19 + 0x80ULL));
    goto L_78764c;
L_787624:
    { uint64_t _a = (r20 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r2 = (_v); }
L_787628:
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r19 + 0x70ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    r0 = (r20);
    r22 = (uint64_t)(uint32_t)(((uint32_t)r22 - 0x1U));
    { uint64_t _a = (r8 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r3 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_dispatch(ctx, r9); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0]; v1 = ctx->v[1];
    { uint64_t _a = (r19 + 0x44ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    r20 = ((r20 + r8));
    if ((uint32_t)r22 == 0) goto L_7876d0;
L_78764c:
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    { uint64_t _a = (r19 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { uint64_t _a = (r1 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    if (!((v0.f32[0]) < (v1.f32[0]))) goto L_787624;
L_787660:
    { uint64_t _a = (r20 + 0x8ULL); a64_st<uint64_t>(_a, r1); }
    r2 = (r1);
    { uint64_t _a = (r1 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    { uint64_t _a = (r20 + 0x0ULL); a64_st<uint64_t>(_a, r1); }
    { uint64_t _a = (r19 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { uint64_t _a = (r1 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    if (((v0.f32[0]) < (v1.f32[0]))) goto L_787660;
    goto L_787628;
L_787684:
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    { uint32_t _u = v9.u32[0]; v8.u128 = 0; v8.u32[0] = _u; }
    { uint64_t _a = (r1 + 0x10ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
L_787690:
    { float _r = (v0.f32[0] + v8.f32[0]); v8.u128 = 0; v8.f32[0] = _r; }
    if (((v8.f32[0]) < (0.0f))) goto L_787690;
    r0 = (r19);
    { uint64_t _a = (r19 + 0x8ULL); a64_st<uint32_t>(_a, v8.u32[0]); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_787400(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0]; v1 = ctx->v[1];
    { uint32_t _u = v8.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_787730(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0]; v1 = ctx->v[1];
    { uint64_t _a = (r19 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { uint64_t _a = (r19 + 0x28ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    r8 = (uint64_t)(uint32_t)(!((v0.f32[0]) < (v1.f32[0])) ? (0U) : ((0U + 1U)));
    r8 = (uint64_t)(uint32_t)(((uint32_t)r21 | (uint32_t)r8));
    if (((r8 >> 0) & 1ULL)) goto L_7876d8;
    goto L_7876f4;
L_7876d0:
    { uint64_t _a = (r19 + 0x10ULL); a64_st<uint64_t>(_a, 0ULL); }
    if (!(((r21 >> 0) & 1ULL))) goto L_7876f4;
L_7876d8:
    { uint64_t _a = (r19 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    if (r8 == 0) goto L_7876f4;
    { uint64_t _a = (r19 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0]; v1 = ctx->v[1];
    if (r0 != 0) goto L_7876f4;
    { uint64_t _a = (r19 + 0x18ULL); a64_st<uint64_t>(_a, 0ULL); }
L_7876f4:
    if (!((v9.f32[0]) < (0.0f))) goto L_787718;
    { uint64_t _a = (r19 + 0x30ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    if (r8 == 0) goto L_787718;
    { uint64_t _a = (r19 + 0x38ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0]; v1 = ctx->v[1];
    if (r0 != 0) goto L_787718;
    { uint64_t _a = (r19 + 0x30ULL); a64_st<uint64_t>(_a, 0ULL); }
L_787718:
    r0 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    { uint64_t _a = r_sp; A64VReg _v1 = a64_ld_v64_raw(_a); A64VReg _v2 = a64_ld_v64_raw(_a + 8); r_sp = (r_sp + (64LL)); v9 = _v1; v8 = _v2; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[8] = v8; ctx->v[9] = v9; return;
}

// _Z29RtAnimInterpolatorAddAnimTimeP18RtAnimInterpolatorf @ 0x787730 (456 bytes)
A64_RECOMP_FN void recomp_g_787730(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r8 = ctx->x[8], r9 = ctx->x[9], r10 = ctx->x[10], r11 = ctx->x[11], r12 = ctx->x[12], r13 = ctx->x[13], r14 = ctx->x[14], r15 = ctx->x[15], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1], v8 = ctx->v[8], v9 = ctx->v[9], v10 = ctx->v[10];
    if (!((v0.f32[0]) > (0.0f))) goto L_7878f0;
    { uint64_t _a = (r_sp + (-80LL)); a64_st_raw<uint64_t>(_a, v10.u64[0]); r_sp = (r_sp + (-80LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, v9.u64[0]); a64_st_raw<uint64_t>(_a + 8, v8.u64[0]); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x20ULL));
    { uint64_t _a = (r0 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r20 = (_v); }
    r19 = (r0);
    { uint64_t _a = (r0 + 0x4cULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
    { float _r = (v0.f32[0] + v1.f32[0]); v8.u128 = 0; v8.f32[0] = _r; }
    { uint64_t _a = (r0 + 0x28ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { uint64_t _a = (r20 + 0x10ULL); A64VReg _v = a64_ld_v32(_a); v9 = _v; }
    fl.fcmp32(v8.f32[0], v0.f32[0]);
    { uint32_t _u = v8.u32[0]; v10.u128 = 0; v10.u32[0] = _u; }
    { uint64_t _a = (r0 + 0x8ULL); a64_st<uint32_t>(_a, v8.u32[0]); }
    if (fl.cond(10)) { fl.fcmp32(v1.f32[0], v0.f32[0]); } else { fl.set_nzcv4(0); }
    r21 = (uint64_t)(uint32_t)(fl.cond(5) ? (0U) : ((0U + 1U)));
    if (!((v8.f32[0]) > (v9.f32[0]))) goto L_7877b4;
L_787788:
    { float _r = (v10.f32[0] - v9.f32[0]); v10.u128 = 0; v10.f32[0] = _r; }
    r8 = (uint64_t)(uint32_t)(!((v10.f32[0]) >= (v0.f32[0])) ? (0U) : ((0U + 1U)));
    { bool _fc = ((v10.f32[0]) > (v9.f32[0])); r21 = (uint64_t)(uint32_t)(((uint32_t)r21 | (uint32_t)r8)); if (_fc) goto L_787788; }
    r0 = (r19);
    r1 = (r20);
    { uint64_t _a = (r19 + 0x8ULL); a64_st<uint32_t>(_a, v10.u32[0]); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_787400(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0]; v1 = ctx->v[1];
    { uint64_t _a = (r19 + 0x8ULL); a64_st<uint32_t>(_a, v10.u32[0]); }
L_7877b4:
    { uint64_t _a = (r19 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    if (r8 != 0) goto L_7877cc;
    r0 = (r19);
    r1 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_787400(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0]; v1 = ctx->v[1];
    { uint64_t _a = (r19 + 0x8ULL); a64_st<uint32_t>(_a, v10.u32[0]); }
L_7877cc:
    r8 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0x7e0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U))) goto L_787898;
    { uint64_t _a = (r20 + 0x8ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r19 + 0x48ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r19 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r11 = (_v); }
    r8 = (uint64_t)(uint32_t)((0U + ((uint32_t)r9 * (uint32_t)r8)));
    { uint64_t _a = (r20 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    r8 = ((r9 + (uint64_t)(int64_t)(int32_t)(uint32_t)r8));
    if (((uint64_t)(r11) >= (uint64_t)(r8))) goto L_787860;
    r9 = (uint64_t)(uint32_t)(0U);
    r10 = ((r19 + 0x80ULL));
L_787808:
    { uint64_t _a = (r11 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r19 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint64_t _a = (r11 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    if (((v0.f32[0]) > (v1.f32[0]))) goto L_787860;
    { uint64_t _a = (r19 + 0x44ULL); uint32_t _v = a64_ld<uint32_t>(_a); r13 = (uint64_t)(uint32_t)(_v); }
L_787820:
    r12 = (uint64_t)(uint32_t)((0U + ((uint32_t)r13 * (uint32_t)r9)));
    r15 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x1U));
    r9 = (uint64_t)(uint32_t)(((int32_t)((uint32_t)r15) >= (int32_t)((uint32_t)r22)) ? (0U) : (((uint32_t)r9 + 1U)));
    r12 = ((r10 + (uint64_t)(int64_t)(int32_t)(uint32_t)r12));
    { uint64_t _a = (r12 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r14 = (_v); }
    if (((uint64_t)(r14) != (uint64_t)(r11))) goto L_787820;
    { uint64_t _a = (r12 + 0x0ULL); a64_st<uint64_t>(_a, r14); }
    { uint64_t _a = (r19 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r11 = (_v); }
    { uint64_t _a = (r12 + 0x8ULL); a64_st<uint64_t>(_a, r11); }
    { uint64_t _a = (r19 + 0x48ULL); int64_t _v = a64_ld<int32_t>(_a); r12 = ((uint64_t)_v); }
    r11 = ((r11 + r12));
    { bool _fc = ((uint64_t)(r11) < (uint64_t)(r8)); { uint64_t _a = (r19 + 0x10ULL); a64_st<uint64_t>(_a, r11); } if (_fc) goto L_787808; }
L_787860:
    if (((int32_t)((uint32_t)r22) < (int32_t)(0x1U))) goto L_787898;
    r20 = ((r19 + 0x80ULL));
L_78786c:
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r20 + (0LL)); uint64_t _v1 = a64_ld<uint64_t>(_a); uint64_t _v2 = a64_ld<uint64_t>(_a + 8); r1 = (_v1); r2 = (_v2); }
    { uint64_t _a = (r19 + 0x70ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    r0 = (r20);
    { uint64_t _a = (r19 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { uint64_t _a = (r8 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r3 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_dispatch(ctx, r9); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0]; v1 = ctx->v[1];
    { uint64_t _a = (r19 + 0x44ULL); int64_t _v = a64_ld<int32_t>(_a); r8 = ((uint64_t)_v); }
    { uint32_t _fa = ((uint32_t)r22); uint32_t _fb = (0x1U); r22 = (uint64_t)(uint32_t)((_fa - _fb)); bool _fc = ((uint32_t)(_fa) != (uint32_t)(_fb)); r20 = ((r20 + r8)); if (_fc) goto L_78786c; }
L_787898:
    if ((uint32_t)r21 == 0) goto L_7878b8;
    { uint64_t _a = (r19 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    if (r8 == 0) goto L_7878b8;
    { uint64_t _a = (r19 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0]; v1 = ctx->v[1];
    if (r0 != 0) goto L_7878b8;
    { uint64_t _a = (r19 + 0x18ULL); a64_st<uint64_t>(_a, 0ULL); }
L_7878b8:
    if (!((v8.f32[0]) > (v9.f32[0]))) goto L_7878dc;
    { uint64_t _a = (r19 + 0x30ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    if (r8 == 0) goto L_7878dc;
    { uint64_t _a = (r19 + 0x38ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0]; v1 = ctx->v[1];
    if (r0 != 0) goto L_7878dc;
    { uint64_t _a = (r19 + 0x30ULL); a64_st<uint64_t>(_a, 0ULL); }
L_7878dc:
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); A64VReg _v1 = a64_ld_v64_raw(_a); A64VReg _v2 = a64_ld_v64_raw(_a + 8); v9 = _v1; v8 = _v2; }
    { uint64_t _a = r_sp; A64VReg _v = a64_ld_v64_raw(_a); r_sp = (r_sp + (80LL)); v10 = _v; }
L_7878f0:
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[8] = v8; ctx->v[9] = v9; ctx->v[10] = v10; return;
}

// _Z32RtAnimInterpolatorSetCurrentTimeP18RtAnimInterpolatorf @ 0x7878f8 (52 bytes)
A64_RECOMP_FN void recomp_g_7878f8(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v1;
    { uint64_t _a = (r_sp + (-16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-16LL)); }
    r29 = ((r_sp + 0x0ULL));
    { uint64_t _a = (r0 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = (v0.f32[0] - v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    if (!((v0.f32[0]) < (0.0f))) goto L_78791c;
    { uint32_t _u = v0.u32[0] ^ 0x80000000U; v0.u128 = 0; v0.u32[0] = _u; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_7875d8(ctx); r0 = ctx->x[0]; v0 = ctx->v[0]; v1 = ctx->v[1];
    goto L_787920;
L_78791c:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_787730(ctx); r0 = ctx->x[0]; v0 = ctx->v[0]; v1 = ctx->v[1];
L_787920:
    r0 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (16LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; return;
}

// _Z24RtAnimAnimationMakeDeltaP15RtAnimAnimationif @ 0x78792c (420 bytes)
A64_RECOMP_FN void recomp_g_78792c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9, r10 = ctx->x[10], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r26 = ctx->x[26], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1], v8 = ctx->v[8];
    { uint64_t _a = (r_sp + (-96LL)); a64_st_raw<uint64_t>(_a, v8.u64[0]); r_sp = (r_sp + (-96LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r26); a64_st_raw<uint64_t>(_a + 8, r25); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (80LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x10ULL));
    { uint64_t _a = (r0 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r25 = (g_recomp_game_base + 0x837000ULL);
    r20 = (r0);
    r19 = (uint64_t)(uint32_t)((uint32_t)r1);
    { uint32_t _u = v0.u32[0]; v8.u128 = 0; v8.u32[0] = _u; }
    { uint64_t _a = (r8 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r25 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r25 = (_v); }
    r8 = (uint64_t)(uint32_t)((0U + ((uint32_t)r22 * (uint32_t)r1)));
    { uint64_t _a = (r25 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r9 + 0x248ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    r8 = ((uint64_t)(int64_t)(int32_t)r8);
    r0 = ((r8 + 0x80ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_dispatch(ctx, r9); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1];
    v0.u64[0] = 0x0000000000000000ULL; v0.u64[1] = 0x0000000000000000ULL;
    r8 = (uint64_t)(uint32_t)(0xbf800000U);
    { uint64_t _a = (r0 + 0x0ULL); a64_st<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r0 + 0x28ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    r8 = (uint64_t)(uint32_t)(0xffffffffU);
    { uint64_t _a = (r0 + 0x8ULL); a64_st<uint32_t>(_a, 0U); }
    { uint64_t _a = (r0 + (24LL)); a64_st<uint64_t>(_a, 0ULL); a64_st<uint64_t>(_a + 8, 0ULL); }
    { uint64_t _a = (r0 + 0x10ULL); a64_st<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r0 + (48LL)); a64_st<uint64_t>(_a, 0ULL); a64_st<uint64_t>(_a + 8, 0ULL); }
    { uint64_t _a = (r0 + (72LL)); a64_st<uint32_t>(_a, (uint32_t)r8); a64_st<uint32_t>(_a + 4, (uint32_t)r19); }
    { uint64_t _a = (r0 + (64LL)); a64_st<uint32_t>(_a, (uint32_t)r22); a64_st<uint32_t>(_a + 4, (uint32_t)r22); }
    { uint64_t _a = (r0 + (80LL)); a64_st<uint64_t>(_a, 0ULL); a64_st<uint64_t>(_a + 8, r0); }
    { uint64_t _a = (r0 + (96LL)); a64_st<__uint128_t>(_a, v0.u128); a64_st<__uint128_t>(_a + 16, v0.u128); }
    if (r0 == 0) goto L_787ab4;
    r1 = (r20);
    r21 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_787400(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1];
    { uint64_t _a = (r21 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { float _r = (v8.f32[0] - v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    if (!((v0.f32[0]) < (0.0f))) goto L_7879e8;
    { uint32_t _u = v0.u32[0] ^ 0x80000000U; v0.u128 = 0; v0.u32[0] = _u; }
    r0 = (r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_7875d8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1];
    if (((int32_t)((uint32_t)r19) >= (int32_t)(0x1U))) goto L_7879f8;
    goto L_787aa0;
L_7879e8:
    r0 = (r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_787730(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1];
    if (((int32_t)((uint32_t)r19) < (int32_t)(0x1U))) goto L_787aa0;
L_7879f8:
    { uint64_t _a = (r20 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r22 = (_v); }
    r26 = (uint64_t)(uint32_t)(0U);
    r23 = ((r21 + 0x80ULL));
    goto L_787a20;
L_787a08:
    { uint64_t _a = (r21 + (68LL)); int64_t _v1 = a64_ld<int32_t>(_a); int64_t _v2 = a64_ld<int32_t>(_a + 4); r8 = ((uint64_t)_v1); r9 = ((uint64_t)_v2); }
    r26 = (uint64_t)(uint32_t)(((uint32_t)r26 + 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r26) == (uint32_t)((uint32_t)r19)); r23 = ((r23 + r8)); r22 = ((r22 + r9)); if (_fc) goto L_787aa0; }
L_787a20:
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = (r22);
    r1 = (r23);
    { uint64_t _a = (r8 + 0x30ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1];
    { uint64_t _a = (r22 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { uint64_t _a = (r20 + 0x10ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    r8 = (r22);
    if (((v0.f32[0]) == (v1.f32[0]))) goto L_787a08;
    goto L_787a78;
L_787a4c:
    r24 = (r8);
L_787a50:
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = (r24);
    r1 = (r23);
    { uint64_t _a = (r8 + 0x30ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1];
    { uint64_t _a = (r24 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { uint64_t _a = (r20 + 0x10ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    r8 = (r24);
    if (((v0.f32[0]) == (v1.f32[0]))) goto L_787a08;
L_787a78:
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r9) == (uint64_t)(r8))) goto L_787a4c;
    { uint64_t _a = (r21 + 0x48ULL); int64_t _v = a64_ld<int32_t>(_a); r9 = ((uint64_t)_v); }
    r24 = (r8);
L_787a8c:
    r24 = ((r24 + r9));
    { uint64_t _a = (r24 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
    if (((uint64_t)(r10) != (uint64_t)(r8))) goto L_787a8c;
    goto L_787a50;
L_787aa0:
    { uint64_t _a = (r25 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = (r21);
    { uint64_t _a = (r8 + 0x250ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1];
    r0 = (uint64_t)(uint32_t)(0x1U);
L_787ab4:
    { uint64_t _a = (r_sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r26 = (_v1); r25 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    { uint64_t _a = r_sp; A64VReg _v = a64_ld_v64_raw(_a); r_sp = (r_sp + (96LL)); v8 = _v; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[8] = v8; return;
}

// _Z23RtAnimInterpolatorBlendP18RtAnimInterpolatorS0_S0_f @ 0x787ad0 (168 bytes)
A64_RECOMP_FN void recomp_g_787ad0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r9 = ctx->x[9], r10 = ctx->x[10], r11 = ctx->x[11], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v8 = ctx->v[8];
    { uint64_t _a = (r0 + 0x4cULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r8) < (int32_t)(0x1U))) goto L_787b70;
    { uint64_t _a = (r_sp + (-80LL)); a64_st_raw<uint64_t>(_a, v8.u64[0]); r_sp = (r_sp + (-80LL)); }
    { uint64_t _a = (r_sp + (8LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x18ULL); a64_st_raw<uint64_t>(_a, r25); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x8ULL));
    { uint32_t _u = v0.u32[0]; v8.u128 = 0; v8.u32[0] = _u; }
    r19 = (r2);
    r20 = (r0);
    r21 = (r1);
    r22 = (uint64_t)(uint32_t)(0U);
    r23 = ((r0 + 0x80ULL));
    r24 = ((r1 + 0x80ULL));
    r25 = ((r2 + 0x80ULL));
L_787b18:
    { uint64_t _a = (r20 + 0x44ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r21 + 0x44ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint32_t _u = v8.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    { uint64_t _a = (r19 + 0x44ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r20 + 0x68ULL); uint64_t _v = a64_ld<uint64_t>(_a); r11 = (_v); }
    r8 = (uint64_t)(uint32_t)((0U + ((uint32_t)r8 * (uint32_t)r22)));
    r9 = (uint64_t)(uint32_t)((0U + ((uint32_t)r9 * (uint32_t)r22)));
    r10 = (uint64_t)(uint32_t)((0U + ((uint32_t)r10 * (uint32_t)r22)));
    r0 = ((r23 + (uint64_t)(int64_t)(int32_t)(uint32_t)r8));
    r1 = ((r24 + (uint64_t)(int64_t)(int32_t)(uint32_t)r9));
    r2 = ((r25 + (uint64_t)(int64_t)(int32_t)(uint32_t)r10));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_dispatch(ctx, r11); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    { uint64_t _a = (r20 + 0x4cULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r22 = (uint64_t)(uint32_t)(((uint32_t)r22 + 0x1U));
    if (((int32_t)((uint32_t)r22) < (int32_t)((uint32_t)r8))) goto L_787b18;
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x18ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r25 = (_v); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (8LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    { uint64_t _a = r_sp; A64VReg _v = a64_ld_v64_raw(_a); r_sp = (r_sp + (80LL)); v8 = _v; }
L_787b70:
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[8] = v8; return;
}

// _Z29RtAnimInterpolatorAddTogetherP18RtAnimInterpolatorS0_S0_ @ 0x787b78 (152 bytes)
A64_RECOMP_FN void recomp_g_787b78(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r9 = ctx->x[9], r10 = ctx->x[10], r11 = ctx->x[11], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r0 + 0x4cULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r8) < (int32_t)(0x1U))) goto L_787c08;
    { uint64_t _a = (r_sp + (-80LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-80LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r25); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (r2);
    r20 = (r0);
    r21 = (r1);
    r22 = (uint64_t)(uint32_t)(0U);
    r23 = ((r0 + 0x80ULL));
    r24 = ((r1 + 0x80ULL));
    r25 = ((r2 + 0x80ULL));
L_787bb8:
    { uint64_t _a = (r20 + 0x44ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r21 + 0x44ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r19 + 0x44ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r20 + 0x78ULL); uint64_t _v = a64_ld<uint64_t>(_a); r11 = (_v); }
    r8 = (uint64_t)(uint32_t)((0U + ((uint32_t)r8 * (uint32_t)r22)));
    r9 = (uint64_t)(uint32_t)((0U + ((uint32_t)r9 * (uint32_t)r22)));
    r10 = (uint64_t)(uint32_t)((0U + ((uint32_t)r10 * (uint32_t)r22)));
    r0 = ((r23 + (uint64_t)(int64_t)(int32_t)(uint32_t)r8));
    r1 = ((r24 + (uint64_t)(int64_t)(int32_t)(uint32_t)r9));
    r2 = ((r25 + (uint64_t)(int64_t)(int32_t)(uint32_t)r10));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_dispatch(ctx, r11); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { uint64_t _a = (r20 + 0x4cULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r22 = (uint64_t)(uint32_t)(((uint32_t)r22 + 0x1U));
    if (((int32_t)((uint32_t)r22) < (int32_t)((uint32_t)r8))) goto L_787bb8;
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r25 = (_v); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (80LL)); r29 = (_v1); r30 = (_v2); }
L_787c08:
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z39RtAnimInterpolatorCreateSubInterpolatorP18RtAnimInterpolatoriii @ 0x787c10 (152 bytes)
A64_RECOMP_FN void recomp_g_787c10(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r8 = ctx->x[8], r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0];
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r20 = (uint64_t)(uint32_t)((uint32_t)r3);
    r22 = (uint64_t)(uint32_t)((uint32_t)r2);
    r19 = (uint64_t)(uint32_t)((uint32_t)r1);
    { bool _fc = (((uint32_t)((uint32_t)r3) + (uint32_t)(0x1U)) != 0); r21 = (r0); if (_fc) goto L_787c3c; }
    { uint64_t _a = (r21 + 0x40ULL); uint32_t _v = a64_ld<uint32_t>(_a); r20 = (uint64_t)(uint32_t)(_v); }
L_787c3c:
    r8 = (g_recomp_game_base + 0x837000ULL);
    r9 = (uint64_t)(uint32_t)((0U + ((uint32_t)r20 * (uint32_t)r22)));
    { uint64_t _a = (r8 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r9 = ((uint64_t)(int64_t)(int32_t)r9);
    { uint64_t _a = (r8 + 0x248ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = ((r9 + 0x80ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; ctx->v[0] = v0; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0];
    v0.u64[0] = 0x0000000000000000ULL; v0.u64[1] = 0x0000000000000000ULL;
    r8 = (uint64_t)(uint32_t)(0xbf800000U);
    { uint64_t _a = (r0 + 0x0ULL); a64_st<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r0 + 0x28ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    r8 = (uint64_t)(uint32_t)(0xffffffffU);
    { uint64_t _a = (r0 + (72LL)); a64_st<uint32_t>(_a, (uint32_t)r8); a64_st<uint32_t>(_a + 4, (uint32_t)r22); }
    r8 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r0 + 0x8ULL); a64_st<uint32_t>(_a, 0U); }
    { uint64_t _a = (r0 + (24LL)); a64_st<uint64_t>(_a, 0ULL); a64_st<uint64_t>(_a + 8, 0ULL); }
    { uint64_t _a = (r0 + 0x10ULL); a64_st<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r0 + (48LL)); a64_st<uint64_t>(_a, 0ULL); a64_st<uint64_t>(_a + 8, 0ULL); }
    { uint64_t _a = (r0 + (64LL)); a64_st<uint32_t>(_a, (uint32_t)r20); a64_st<uint32_t>(_a + 4, (uint32_t)r20); }
    { uint64_t _a = (r0 + (96LL)); a64_st<__uint128_t>(_a, v0.u128); a64_st<__uint128_t>(_a + 16, v0.u128); }
    { uint64_t _a = (r0 + 0x58ULL); a64_st<uint64_t>(_a, r21); }
    { uint64_t _a = (r0 + (80LL)); a64_st<uint32_t>(_a, (uint32_t)r8); a64_st<uint32_t>(_a + 4, (uint32_t)r19); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; return;
}

// _Z38RtAnimInterpolatorBlendSubInterpolatorP18RtAnimInterpolatorS0_S0_f @ 0x787ca8 (580 bytes)
A64_RECOMP_FN void recomp_g_787ca8(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r9 = ctx->x[9], r10 = ctx->x[10], r11 = ctx->x[11], r12 = ctx->x[12], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r26 = ctx->x[26], r27 = ctx->x[27], r28 = ctx->x[28], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v8 = ctx->v[8];
    { uint64_t _a = (r_sp + (-112LL)); a64_st_raw<uint64_t>(_a, v8.u64[0]); r_sp = (r_sp + (-112LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r28); a64_st_raw<uint64_t>(_a + 8, r27); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r26); a64_st_raw<uint64_t>(_a + 8, r25); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (80LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (96LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x10ULL));
    { uint32_t _u = v0.u32[0]; v8.u128 = 0; v8.u32[0] = _u; }
    { uint64_t _a = (r0 + 0x50ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r20 = (r2);
    r19 = (r0);
    r21 = (r1);
    if ((uint32_t)r8 == 0) goto L_787d6c;
    { uint64_t _a = (r19 + 0x54ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r19 + 0x4cULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r22 + (uint32_t)r8));
    if (((int32_t)((uint32_t)r22) >= (int32_t)((uint32_t)r8))) goto L_787ec8;
    { uint64_t _a = (r21 + 0x54ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r20 + 0x54ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r23 = (uint64_t)(uint32_t)(0U);
    r24 = ((r19 + 0x80ULL));
    r25 = ((r21 + 0x80ULL));
    r26 = ((r20 + 0x80ULL));
    r27 = (uint64_t)(uint32_t)((0U - (uint32_t)r9));
    r28 = (uint64_t)(uint32_t)((0U - (uint32_t)r8));
L_787d14:
    { uint64_t _a = (r19 + 0x44ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r21 + 0x44ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r10 = (uint64_t)(uint32_t)(((uint32_t)r28 + (uint32_t)r22));
    { uint64_t _a = (r20 + 0x44ULL); uint32_t _v = a64_ld<uint32_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
    r12 = (uint64_t)(uint32_t)(((uint32_t)r27 + (uint32_t)r22));
    { uint32_t _u = v8.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    r8 = (uint64_t)(uint32_t)((0U + ((uint32_t)r8 * (uint32_t)r23)));
    r9 = (uint64_t)(uint32_t)((0U + ((uint32_t)r9 * (uint32_t)r10)));
    r10 = (uint64_t)(uint32_t)((0U + ((uint32_t)r11 * (uint32_t)r12)));
    { uint64_t _a = (r19 + 0x68ULL); uint64_t _v = a64_ld<uint64_t>(_a); r11 = (_v); }
    r0 = ((r24 + (uint64_t)(int64_t)(int32_t)(uint32_t)r8));
    r1 = ((r25 + (uint64_t)(int64_t)(int32_t)(uint32_t)r9));
    r2 = ((r26 + (uint64_t)(int64_t)(int32_t)(uint32_t)r10));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_dispatch(ctx, r11); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    { uint64_t _a = (r19 + 0x4cULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r19 + 0x54ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r22 = (uint64_t)(uint32_t)(((uint32_t)r22 + 0x1U));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r23 + 0x1U));
    r8 = (uint64_t)(uint32_t)(((uint32_t)r9 + (uint32_t)r8));
    if (((int32_t)((uint32_t)r22) < (int32_t)((uint32_t)r8))) goto L_787d14;
    goto L_787ec8;
L_787d6c:
    { uint64_t _a = (r21 + 0x50ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r19 + 0x44ULL); uint32_t _v = a64_ld<uint32_t>(_a); r24 = (uint64_t)(uint32_t)(_v); }
    r22 = ((r19 + 0x80ULL));
    if ((uint32_t)r8 == 0) goto L_787e10;
    { uint64_t _a = (r21 + 0x54ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r23 = ((r20 + 0x80ULL));
    r0 = (r22);
    r1 = (r23);
    r8 = (uint64_t)(uint32_t)((0U + ((uint32_t)r8 * (uint32_t)r24)));
    r2 = ((uint64_t)(int64_t)(int32_t)r8);
    a64_raw_memcpy(r0, r1, r2);
    { uint64_t _a = (r21 + 0x54ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r21 + 0x4cULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 + (uint32_t)r9));
    if (((int32_t)((uint32_t)r9) >= (int32_t)((uint32_t)r8))) goto L_787e04;
    r24 = ((r21 + 0x80ULL));
    r25 = (uint64_t)(uint32_t)((uint32_t)r9);
L_787db4:
    { uint64_t _a = (r19 + 0x44ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r21 + 0x44ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r25 - (uint32_t)r9));
    { uint64_t _a = (r20 + 0x44ULL); uint32_t _v = a64_ld<uint32_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
    { uint32_t _u = v8.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    r8 = (uint64_t)(uint32_t)((0U + ((uint32_t)r8 * (uint32_t)r25)));
    r9 = (uint64_t)(uint32_t)((0U + ((uint32_t)r10 * (uint32_t)r9)));
    r10 = (uint64_t)(uint32_t)((0U + ((uint32_t)r11 * (uint32_t)r25)));
    { uint64_t _a = (r19 + 0x68ULL); uint64_t _v = a64_ld<uint64_t>(_a); r11 = (_v); }
    r0 = ((r22 + (uint64_t)(int64_t)(int32_t)(uint32_t)r8));
    r1 = ((r24 + (uint64_t)(int64_t)(int32_t)(uint32_t)r9));
    r2 = ((r23 + (uint64_t)(int64_t)(int32_t)(uint32_t)r10));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_dispatch(ctx, r11); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    { uint64_t _a = (r21 + 0x54ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r21 + 0x4cULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r25 = (uint64_t)(uint32_t)(((uint32_t)r25 + 0x1U));
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 + (uint32_t)r9));
    if (((int32_t)((uint32_t)r25) < (int32_t)((uint32_t)r8))) goto L_787db4;
    { uint64_t _a = (r19 + 0x44ULL); uint32_t _v = a64_ld<uint32_t>(_a); r24 = (uint64_t)(uint32_t)(_v); }
L_787e04:
    { uint64_t _a = (r20 + 0x44ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    r9 = (uint64_t)(uint32_t)((0U + ((uint32_t)r24 * (uint32_t)r8)));
    goto L_787ea4;
L_787e10:
    { uint64_t _a = (r20 + 0x54ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r23 = ((r21 + 0x80ULL));
    r0 = (r22);
    r1 = (r23);
    r8 = (uint64_t)(uint32_t)((0U + ((uint32_t)r8 * (uint32_t)r24)));
    r2 = ((uint64_t)(int64_t)(int32_t)r8);
    a64_raw_memcpy(r0, r1, r2);
    { uint64_t _a = (r20 + 0x54ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r20 + 0x4cULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 + (uint32_t)r9));
    if (((int32_t)((uint32_t)r9) >= (int32_t)((uint32_t)r8))) goto L_787e98;
    r24 = ((r20 + 0x80ULL));
    r25 = (uint64_t)(uint32_t)((uint32_t)r9);
L_787e48:
    { uint64_t _a = (r19 + 0x44ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r21 + 0x44ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r25 - (uint32_t)r9));
    { uint64_t _a = (r20 + 0x44ULL); uint32_t _v = a64_ld<uint32_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
    { uint32_t _u = v8.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    r8 = (uint64_t)(uint32_t)((0U + ((uint32_t)r8 * (uint32_t)r25)));
    r10 = (uint64_t)(uint32_t)((0U + ((uint32_t)r10 * (uint32_t)r25)));
    r9 = (uint64_t)(uint32_t)((0U + ((uint32_t)r11 * (uint32_t)r9)));
    { uint64_t _a = (r19 + 0x68ULL); uint64_t _v = a64_ld<uint64_t>(_a); r11 = (_v); }
    r0 = ((r22 + (uint64_t)(int64_t)(int32_t)(uint32_t)r8));
    r1 = ((r23 + (uint64_t)(int64_t)(int32_t)(uint32_t)r10));
    r2 = ((r24 + (uint64_t)(int64_t)(int32_t)(uint32_t)r9));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; recomp_dispatch(ctx, r11); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0];
    { uint64_t _a = (r20 + 0x54ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r20 + 0x4cULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r25 = (uint64_t)(uint32_t)(((uint32_t)r25 + 0x1U));
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 + (uint32_t)r9));
    if (((int32_t)((uint32_t)r25) < (int32_t)((uint32_t)r8))) goto L_787e48;
    { uint64_t _a = (r19 + 0x44ULL); uint32_t _v = a64_ld<uint32_t>(_a); r24 = (uint64_t)(uint32_t)(_v); }
L_787e98:
    { uint64_t _a = (r21 + 0x44ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    r9 = (uint64_t)(uint32_t)((0U + ((uint32_t)r24 * (uint32_t)r8)));
    r20 = (r21);
L_787ea4:
    r10 = (uint64_t)(uint32_t)((0U + ((uint32_t)r10 * (uint32_t)r8)));
    { uint64_t _a = (r19 + 0x4cULL); uint32_t _v = a64_ld<uint32_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
    r10 = ((r20 + (uint64_t)(int64_t)(int32_t)(uint32_t)r10));
    r0 = ((r22 + (uint64_t)(int64_t)(int32_t)(uint32_t)r9));
    r8 = (uint64_t)(uint32_t)(((uint32_t)r11 - (uint32_t)r8));
    r1 = ((r10 + 0x80ULL));
    r8 = (uint64_t)(uint32_t)((0U + ((uint32_t)r8 * (uint32_t)r24)));
    r2 = ((uint64_t)(int64_t)(int32_t)r8);
    a64_raw_memcpy(r0, r1, r2);
L_787ec8:
    r0 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r_sp + (96LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r26 = (_v1); r25 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r28 = (_v1); r27 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    { uint64_t _a = r_sp; A64VReg _v = a64_ld_v64_raw(_a); r_sp = (r_sp + (112LL)); v8 = _v; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[27] = r27; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[8] = v8; return;
}

// _Z36RtAnimInterpolatorAddSubInterpolatorP18RtAnimInterpolatorS0_S0_ @ 0x787eec (184 bytes)
A64_RECOMP_FN void recomp_g_787eec(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r9 = ctx->x[9], r10 = ctx->x[10], r11 = ctx->x[11], r12 = ctx->x[12], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r26 = ctx->x[26], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-80LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-80LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r26); a64_st_raw<uint64_t>(_a + 8, r25); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    { uint64_t _a = (r0 + 0x50ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r19 = (r2);
    r20 = (r0);
    r21 = (r1);
    if ((uint32_t)r8 == 0) goto L_787f20;
    r22 = (uint64_t)(uint32_t)(0U);
    goto L_787f24;
L_787f20:
    { uint64_t _a = (r19 + 0x54ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_787f24:
    { uint64_t _a = (r20 + 0x4cULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r8) < (int32_t)(0x1U))) goto L_787f88;
    r23 = (uint64_t)(uint32_t)(0U);
    r24 = ((r20 + 0x80ULL));
    r25 = ((r21 + 0x80ULL));
    r26 = ((r19 + 0x80ULL));
L_787f40:
    { uint64_t _a = (r19 + 0x54ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r20 + 0x44ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r10 = (uint64_t)(uint32_t)(((uint32_t)r22 + (uint32_t)r23));
    { uint64_t _a = (r21 + 0x44ULL); uint32_t _v = a64_ld<uint32_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r19 + 0x44ULL); uint32_t _v = a64_ld<uint32_t>(_a); r12 = (uint64_t)(uint32_t)(_v); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r23 + (uint32_t)r9));
    r8 = (uint64_t)(uint32_t)((0U + ((uint32_t)r8 * (uint32_t)r10)));
    r9 = (uint64_t)(uint32_t)((0U + ((uint32_t)r9 * (uint32_t)r11)));
    { uint64_t _a = (r20 + 0x78ULL); uint64_t _v = a64_ld<uint64_t>(_a); r11 = (_v); }
    r10 = (uint64_t)(uint32_t)((0U + ((uint32_t)r12 * (uint32_t)r23)));
    r0 = ((r24 + (uint64_t)(int64_t)(int32_t)(uint32_t)r8));
    r1 = ((r25 + (uint64_t)(int64_t)(int32_t)(uint32_t)r9));
    r2 = ((r26 + (uint64_t)(int64_t)(int32_t)(uint32_t)r10));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_dispatch(ctx, r11); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { uint64_t _a = (r20 + 0x4cULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r23 = (uint64_t)(uint32_t)(((uint32_t)r23 + 0x1U));
    if (((int32_t)((uint32_t)r23) < (int32_t)((uint32_t)r8))) goto L_787f40;
L_787f88:
    r0 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r26 = (_v1); r25 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (80LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z14RtBMPImageReadPKc @ 0x787fa4 (1860 bytes)
A64_RECOMP_FN void recomp_g_787fa4(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1, r2, r3 = ctx->x[3], r4 = ctx->x[4], r8, r9 = ctx->x[9], r10 = ctx->x[10], r11 = ctx->x[11], r12 = ctx->x[12], r13 = ctx->x[13], r14 = ctx->x[14], r15 = ctx->x[15], r16 = ctx->x[16], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r26 = ctx->x[26], r27 = ctx->x[27], r28 = ctx->x[28], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-96LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-96LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r28); a64_st_raw<uint64_t>(_a + 8, r27); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r26); a64_st_raw<uint64_t>(_a + 8, r25); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (80LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r_sp = ((r_sp - 0x430ULL));
    r25 = (r_tp);
    r2 = (r0);
    r0 = (uint64_t)(uint32_t)(0x2U);
    { uint64_t _a = (r25 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r1 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r29 + (-16LL)); a64_st_raw<uint64_t>(_a, r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->x[16] = r16; recomp_g_7618fc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    if (r0 == 0) goto L_7886b4;
    r1 = ((r_sp + 0x14ULL));
    r2 = (uint64_t)(uint32_t)(0x4U);
    r19 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->x[16] = r16; recomp_g_761300(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    if (((uint32_t)((uint32_t)r0) != (uint32_t)(0x4U))) goto L_7886a4;
    r0 = ((r_sp + 0x14ULL));
    r1 = (uint64_t)(uint32_t)(0x4U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->x[16] = r16; recomp_g_75cc90(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    { uint64_t _a = (r_sp + 0x14ULL); uint32_t _v = a64_ld_raw<uint16_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r9 = (uint64_t)(uint32_t)(0x4d42U);
    if (((uint32_t)((uint32_t)r8) != (uint32_t)((uint32_t)r9))) goto L_7886a4;
    r8 = ((r_sp + 0x20ULL));
    r0 = (r19);
    r2 = (uint64_t)(uint32_t)(0xeU);
    r1 = ((r8 | 0x2ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->x[16] = r16; recomp_g_761300(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    if (((uint32_t)((uint32_t)r0) != (uint32_t)(0xeU))) goto L_7886a4;
    { uint64_t _a = (r_sp + (40LL)); uint32_t _v1 = a64_ld_raw<uint32_t>(_a); uint32_t _v2 = a64_ld_raw<uint32_t>(_a + 4); r27 = (uint64_t)(uint32_t)(_v1); r28 = (uint64_t)(uint32_t)(_v2); }
    r1 = ((r_sp + 0x20ULL));
    r0 = (r19);
    r20 = (uint64_t)(uint32_t)(((uint32_t)r28 - 0x4U));
    r2 = (uint64_t)(uint32_t)((uint32_t)r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->x[16] = r16; recomp_g_761300(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    if (((uint32_t)((uint32_t)r0) != (uint32_t)((uint32_t)r20))) goto L_7886a4;
    if (((uint32_t)((uint32_t)r28) != (uint32_t)(0xcU))) goto L_788078;
    { uint64_t _a = (r_sp + 0x26ULL); uint32_t _v = a64_ld_raw<uint16_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r_sp + 0x20ULL); int32_t _v = a64_ld_raw<int16_t>(_a); r23 = (uint64_t)(uint32_t)((uint32_t)_v); }
    { uint64_t _a = (r_sp + 0x22ULL); int32_t _v = a64_ld_raw<int16_t>(_a); r21 = (uint64_t)(uint32_t)((uint32_t)_v); }
    r26 = (uint64_t)(uint32_t)(0U);
    r24 = (uint64_t)(uint32_t)(((uint32_t)r8 << ((uint32_t)r22 & 31U)));
    goto L_7880cc;
L_788078:
    { uint64_t _a = (r_sp + 0x2cULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r26 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r26) != (uint32_t)(0x2U))) goto L_7880a8;
L_788084:
    r0 = (uint64_t)(uint32_t)(0x9U);
    r8 = (uint64_t)(uint32_t)(0x1U);
    r0 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xffffU) | 0x80000000U);
    { uint64_t _a = (r_sp + 0x18ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->x[16] = r16; recomp_g_75d750(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    { uint64_t _a = (r_sp + 0x1cULL); a64_st_raw<uint32_t>(_a, (uint32_t)r0); }
    r0 = ((r_sp + 0x18ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->x[16] = r16; recomp_g_75d6b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    goto L_7886a4;
L_7880a8:
    { uint64_t _a = (r_sp + 0x2aULL); uint32_t _v = a64_ld_raw<uint16_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r_sp + 0x3cULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r_sp + (32LL)); uint32_t _v1 = a64_ld_raw<uint32_t>(_a); uint32_t _v2 = a64_ld_raw<uint32_t>(_a + 4); r23 = (uint64_t)(uint32_t)(_v1); r21 = (uint64_t)(uint32_t)(_v2); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 << ((uint32_t)r22 & 31U)));
    r10 = (uint64_t)(uint32_t)(((int32_t)((uint32_t)r9) < (int32_t)((uint32_t)r8)) ? ((uint32_t)r9) : ((uint32_t)r8));
    r24 = (uint64_t)(uint32_t)(((int32_t)((uint32_t)r9) < (int32_t)(0x1U)) ? ((uint32_t)r8) : ((uint32_t)r10));
L_7880cc:
    { bool _fc = ((uint32_t)((uint32_t)r22) == (uint32_t)(0x1U)); r2 = (uint64_t)(uint32_t)(0x4U); if (_fc) goto L_7880f4; }
    if (((uint32_t)((uint32_t)r22) == (uint32_t)(0x4U))) goto L_7880f4;
    if (((uint32_t)((uint32_t)r22) != (uint32_t)(0x8U))) goto L_7880f0;
    r2 = (uint64_t)(uint32_t)(0x8U);
    goto L_7880f4;
L_7880f0:
    r2 = (uint64_t)(uint32_t)(0x20U);
L_7880f4:
    r0 = (uint64_t)(uint32_t)((uint32_t)r23);
    r1 = (uint64_t)(uint32_t)((uint32_t)r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->x[16] = r16; recomp_g_769430(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    if (r0 == 0) goto L_7886a4;
    r20 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->x[16] = r16; recomp_g_76956c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    if (r0 == 0) goto L_78869c;
    r22 = (uint64_t)(uint32_t)((uint32_t)(int32_t)(int16_t)(uint32_t)r22);
    r9 = (uint64_t)(uint32_t)(((uint32_t)r28 + 0xeU));
    if (((int32_t)((uint32_t)r22) > (int32_t)(0x8U))) goto L_788480;
    { uint64_t _a = (r20 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    if (((uint32_t)((uint32_t)r28) != (uint32_t)(0xcU))) goto L_7881bc;
    r28 = (uint64_t)(uint32_t)(((uint32_t)r24 + ((uint32_t)((uint32_t)r24) << 1)));
    r1 = ((r_sp + 0x20ULL));
    r0 = (r19);
    { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint64_t>(_a, r8); }
    r2 = (uint64_t)(uint32_t)((uint32_t)r28);
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r9); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->x[16] = r16; recomp_g_761300(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    if (((uint32_t)((uint32_t)r0) != (uint32_t)((uint32_t)r28))) goto L_7886a4;
    if (((int32_t)((uint32_t)r24) < (int32_t)(0x1U))) goto L_788478;
    { bool _fc = ((uint32_t)((uint32_t)r24) > (uint32_t)(0x7U)); r8 = (uint64_t)(uint32_t)((uint32_t)r24); if (_fc) goto L_788244; }
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r16 = (_v); }
L_788168:
    r9 = (0ULL);
L_78816c:
    r11 = ((r16 + ((uint64_t)(r9) << 2)));
    r10 = (uint64_t)(uint32_t)(((uint32_t)r9 + ((uint32_t)((uint32_t)r9) << 1)));
    r8 = ((r8 - r9));
    r12 = (uint64_t)(uint32_t)(0xffU);
    r9 = ((r11 + 0x1ULL));
    r11 = ((r_sp + 0x20ULL));
L_788184:
    r13 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x2U));
    r14 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x1U));
    r8 = (fl.subs64(r8, 0x1ULL));
    { uint64_t _a = (r11 + (uint64_t)(int64_t)(int32_t)(uint32_t)r13); uint32_t _v = a64_ld<uint8_t>(_a); r13 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r9 + (-1LL)); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r13); }
    { uint64_t _a = (r11 + (uint64_t)(int64_t)(int32_t)(uint32_t)r14); uint32_t _v = a64_ld<uint8_t>(_a); r13 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r13); }
    { uint64_t _a = (r11 + (uint64_t)(int64_t)(int32_t)(uint32_t)r10); uint32_t _v = a64_ld<uint8_t>(_a); r13 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r9 + 0x2ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r12); }
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x3U));
    { uint64_t _a = (r9 + 0x1ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r13); }
    r9 = ((r9 + 0x4ULL));
    if (fl.cond(1)) goto L_788184;
    goto L_788478;
L_7881bc:
    if (((uint32_t)((uint32_t)r28) != (uint32_t)(0x28U))) goto L_788084;
    r28 = (uint64_t)(uint32_t)(((uint32_t)r24 << 2));
    r1 = ((r_sp + 0x20ULL));
    r0 = (r19);
    { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint64_t>(_a, r8); }
    r2 = (uint64_t)(uint32_t)((uint32_t)r28);
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r9); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->x[16] = r16; recomp_g_761300(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    if (((uint32_t)((uint32_t)r0) != (uint32_t)((uint32_t)r28))) goto L_7886a4;
    if (((int32_t)((uint32_t)r24) < (int32_t)(0x1U))) goto L_788478;
    r9 = (0ULL);
    { bool _fc = ((uint32_t)((uint32_t)r24) < (uint32_t)(0x9U)); r8 = (uint64_t)(uint32_t)((uint32_t)r24); if (_fc) goto L_78830c; }
    r10 = (0xffffffffdfffffffULL);
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r15 = (_v); }
    r11 = ((r8 + r10));
    if (((uint64_t)(r11) <= (uint64_t)(r10))) goto L_78842c;
    r9 = ((r8 << 2));
    r10 = ((r_sp + 0x20ULL));
    r11 = ((r15 + r9));
    r9 = ((r10 + r9));
    r12 = ((r9 - 0x1ULL));
    r9 = (uint64_t)(uint32_t)(((uint64_t)(r10) >= (uint64_t)(r11)) ? (0U) : ((0U + 1U)));
    if (((uint64_t)(r15) >= (uint64_t)(r12))) goto L_788314;
    if (!(((r9 >> 0) & 1ULL))) goto L_788314;
    r9 = (0ULL);
    goto L_78842c;
L_788244:
    r10 = ((r8 - 0x1ULL));
    r11 = (uint64_t)(uint32_t)(0x9U);
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r16 = (_v); }
    r9 = (uint64_t)(uint32_t)((uint32_t)r10);
    r11 = (uint64_t)(uint32_t)(((uint32_t)r11 & 0xffffU) | 0x80000000U);
    r9 = ((r9 + ((uint64_t)(uint32_t)r10 << 1)));
    r12 = (uint64_t)(uint32_t)(((uint32_t)r11 - 0xcU));
    r11 = (uint64_t)(uint32_t)((((uint64_t)(r9) & (uint64_t)(0xffffffff00000000ULL)) == 0) ? (0U) : ((0U + 1U)));
    { bool _fc = ((uint32_t)((uint32_t)r9) > (uint32_t)((uint32_t)r12)); r9 = (0ULL); if (_fc) goto L_78816c; }
    if (((r11 >> 0) & 1ULL)) goto L_78816c;
    r10 = ((r10 >> 32));
    if (r10 != 0) goto L_78816c;
    r9 = ((r16 + ((uint64_t)(r8) << 2)));
    r10 = ((r8 + ((uint64_t)(r8) << 1)));
    r11 = ((r_sp + 0x20ULL));
    r10 = ((r11 + r10));
    r9 = (uint64_t)(uint32_t)(((uint64_t)(r11) >= (uint64_t)(r9)) ? (0U) : ((0U + 1U)));
    if (((uint64_t)(r16) >= (uint64_t)(r10))) goto L_7882a4;
    if (((r9 >> 0) & 1ULL)) goto L_788168;
L_7882a4:
    if (((uint32_t)((uint32_t)r24) >= (uint32_t)(0x10U))) goto L_788324;
    r9 = (0ULL);
L_7882b0:
    r13 = (r9);
    ctx->v[3].u64[0] = 0xffffffffffffffffULL; ctx->v[3].u64[1] = 0xffffffffffffffffULL;
    r9 = ((r8 & 0x7ffffff8ULL));
    r10 = (uint64_t)(uint32_t)(((uint32_t)r13 + ((uint32_t)((uint32_t)r13) << 1)));
    r12 = ((r_sp + 0x20ULL));
    r11 = ((r16 + ((uint64_t)(r13) << 2)));
    r12 = ((r12 - 0x2ULL));
    r13 = ((r13 - r9));
    r14 = (0x1800000000ULL);
    r10 = ((r10 << 32));
L_7882d8:
    r15 = ((r12 + (uint64_t)((int64_t)(r10) >> 32)));
    r13 = (fl.adds64(r13, 0x8ULL));
    r10 = ((r10 + r14));
    r15 = ((r15 + 0x2ULL));
    { uint64_t _a = r15; a64_ld_struct(ctx->v, 4, 3, 1, 8, _a, true); }
    { uint64_t _u = ctx->v[6].u64[0]; ctx->v[0].u128 = 0; ctx->v[0].u64[0] = _u; }
    { uint64_t _u = ctx->v[5].u64[0]; ctx->v[1].u128 = 0; ctx->v[1].u64[0] = _u; }
    { uint64_t _u = ctx->v[4].u64[0]; ctx->v[2].u128 = 0; ctx->v[2].u64[0] = _u; }
    { uint64_t _a = r11; a64_st_struct(ctx->v, 0, 4, 1, 8, _a, true); r11 = (r11 + 32ULL); }
    if (fl.cond(1)) goto L_7882d8;
    if (((uint64_t)(r9) != (uint64_t)(r8))) goto L_78816c;
    goto L_788478;
L_78830c:
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r15 = (_v); }
    goto L_78842c;
L_788314:
    if (((uint32_t)((uint32_t)r24) >= (uint32_t)(0x11U))) goto L_788380;
    r9 = (0ULL);
    goto L_7883d8;
L_788324:
    ctx->v[3].u64[0] = 0xffffffffffffffffULL; ctx->v[3].u64[1] = 0xffffffffffffffffULL;
    r11 = ((r_sp + 0x20ULL));
    r9 = ((r8 & 0x7ffffff0ULL));
    r10 = (0ULL);
    r11 = ((r11 - 0x2ULL));
    r12 = (0x3000000000ULL);
    r13 = (r9);
    r14 = (r16);
L_788344:
    r15 = ((r11 + (uint64_t)((int64_t)(r10) >> 32)));
    r13 = (fl.subs64(r13, 0x10ULL));
    r10 = ((r10 + r12));
    r15 = ((r15 + 0x2ULL));
    { uint64_t _a = r15; a64_ld_struct(ctx->v, 4, 3, 1, 16, _a, true); }
    { uint64_t _l = (ctx->v[6].u64[0] | ctx->v[6].u64[0]); uint64_t _h = (ctx->v[6].u64[1] | ctx->v[6].u64[1]); ctx->v[0].u64[0] = _l; ctx->v[0].u64[1] = _h; }
    { uint64_t _l = (ctx->v[5].u64[0] | ctx->v[5].u64[0]); uint64_t _h = (ctx->v[5].u64[1] | ctx->v[5].u64[1]); ctx->v[1].u64[0] = _l; ctx->v[1].u64[1] = _h; }
    { uint64_t _l = (ctx->v[4].u64[0] | ctx->v[4].u64[0]); uint64_t _h = (ctx->v[4].u64[1] | ctx->v[4].u64[1]); ctx->v[2].u64[0] = _l; ctx->v[2].u64[1] = _h; }
    { uint64_t _a = r14; a64_st_struct(ctx->v, 0, 4, 1, 16, _a, true); r14 = (r14 + 64ULL); }
    if (fl.cond(1)) goto L_788344;
    if (((uint64_t)(r9) == (uint64_t)(r8))) goto L_788478;
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r16 = (_v); }
    if (!(((r8 >> 3) & 1ULL))) goto L_78816c;
    goto L_7882b0;
L_788380:
    { uint64_t _fr = ((uint64_t)(r8) & (uint64_t)(0xfULL)); r9 = (_fr); bool _fc = (_fr == 0); r10 = (uint64_t)(uint32_t)(0x10U); ctx->v[3].u64[0] = 0xffffffffffffffffULL; ctx->v[3].u64[1] = 0xffffffffffffffffULL; r10 = (_fc ? (r10) : (r9)); }
    r11 = ((r_sp + 0x20ULL));
    r12 = (uint64_t)(uint32_t)(0x2U);
    r9 = ((r8 - r10));
    r11 = ((r11 - 0x2ULL));
    r14 = (r15);
    r13 = (r9);
L_7883a8:
    r15 = ((r11 + (uint64_t)(int64_t)(int32_t)(uint32_t)r12));
    r13 = (fl.subs64(r13, 0x10ULL));
    r12 = (uint64_t)(uint32_t)(((uint32_t)r12 + 0x40U));
    { uint64_t _a = r15; a64_ld_struct(ctx->v, 4, 4, 1, 16, _a, true); }
    { uint64_t _l = (ctx->v[6].u64[0] | ctx->v[6].u64[0]); uint64_t _h = (ctx->v[6].u64[1] | ctx->v[6].u64[1]); ctx->v[0].u64[0] = _l; ctx->v[0].u64[1] = _h; }
    { uint64_t _l = (ctx->v[5].u64[0] | ctx->v[5].u64[0]); uint64_t _h = (ctx->v[5].u64[1] | ctx->v[5].u64[1]); ctx->v[1].u64[0] = _l; ctx->v[1].u64[1] = _h; }
    { uint64_t _l = (ctx->v[4].u64[0] | ctx->v[4].u64[0]); uint64_t _h = (ctx->v[4].u64[1] | ctx->v[4].u64[1]); ctx->v[2].u64[0] = _l; ctx->v[2].u64[1] = _h; }
    { uint64_t _a = r14; a64_st_struct(ctx->v, 0, 4, 1, 16, _a, true); r14 = (r14 + 64ULL); }
    if (fl.cond(1)) goto L_7883a8;
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r15 = (_v); }
    if (((uint64_t)(r10) < (uint64_t)(0x9ULL))) goto L_78842c;
L_7883d8:
    { uint64_t _fr = ((uint64_t)(r8) & (uint64_t)(0x7ULL)); r10 = (_fr); bool _fc = (_fr == 0); r11 = (uint64_t)(uint32_t)(0x8U); ctx->v[3].u64[0] = 0xffffffffffffffffULL; ctx->v[3].u64[1] = 0xffffffffffffffffULL; r12 = (_fc ? (r11) : (r10)); }
    r11 = (uint64_t)(uint32_t)(0x2U);
    r13 = ((r_sp + 0x20ULL));
    r10 = ((r15 + ((uint64_t)(r9) << 2)));
    r14 = ((r12 + r9));
    r11 = (uint64_t)(uint32_t)(((uint32_t)r11 | ((uint32_t)((uint32_t)r9) << 2)));
    r9 = ((r8 - r12));
    r12 = ((r13 - 0x2ULL));
    r13 = ((r14 - r8));
L_788408:
    r14 = ((r12 + (uint64_t)(int64_t)(int32_t)(uint32_t)r11));
    r13 = (fl.adds64(r13, 0x8ULL));
    r11 = (uint64_t)(uint32_t)(((uint32_t)r11 + 0x20U));
    { uint64_t _a = r14; a64_ld_struct(ctx->v, 4, 4, 1, 8, _a, true); }
    { uint64_t _u = ctx->v[6].u64[0]; ctx->v[0].u128 = 0; ctx->v[0].u64[0] = _u; }
    { uint64_t _u = ctx->v[5].u64[0]; ctx->v[1].u128 = 0; ctx->v[1].u64[0] = _u; }
    { uint64_t _u = ctx->v[4].u64[0]; ctx->v[2].u128 = 0; ctx->v[2].u64[0] = _u; }
    { uint64_t _a = r10; a64_st_struct(ctx->v, 0, 4, 1, 8, _a, true); r10 = (r10 + 32ULL); }
    if (fl.cond(1)) goto L_788408;
L_78842c:
    r11 = ((r15 + ((uint64_t)(r9) << 2)));
    r10 = (uint64_t)(uint32_t)(((uint32_t)r9 << 2));
    r8 = ((r8 - r9));
    r12 = (uint64_t)(uint32_t)(0xffU);
    r9 = ((r11 + 0x1ULL));
    r11 = ((r_sp + 0x20ULL));
L_788444:
    r13 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x2U));
    r14 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x1U));
    r8 = (fl.subs64(r8, 0x1ULL));
    { uint64_t _a = (r11 + (uint64_t)(int64_t)(int32_t)(uint32_t)r13); uint32_t _v = a64_ld<uint8_t>(_a); r13 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r9 + (-1LL)); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r13); }
    { uint64_t _a = (r11 + (uint64_t)(int64_t)(int32_t)(uint32_t)r14); uint32_t _v = a64_ld<uint8_t>(_a); r13 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r9 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r13); }
    { uint64_t _a = (r11 + (uint64_t)(int64_t)(int32_t)(uint32_t)r10); uint32_t _v = a64_ld<uint8_t>(_a); r13 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r9 + 0x2ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r12); }
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 + 0x4U));
    { uint64_t _a = (r9 + 0x1ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r13); }
    r9 = ((r9 + 0x4ULL));
    if (fl.cond(1)) goto L_788444;
L_788478:
    { uint64_t _a = (r_sp + 0x10ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r28 + (uint32_t)r9));
L_788480:
    r1 = (uint64_t)(uint32_t)(((uint32_t)r27 - (uint32_t)r9));
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->x[16] = r16; recomp_g_7616b4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    if (r0 == 0) goto L_78869c;
    r27 = (g_recomp_game_base + 0x837000ULL);
    r9 = (uint64_t)(uint32_t)(((uint32_t)r23 + 0x7U));
    r8 = (uint64_t)(uint32_t)((0U + ((uint32_t)r23 * (uint32_t)r22)));
    { uint64_t _a = (r27 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r27 = (_v); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 & 0xfffffff8U));
    r24 = (uint64_t)(uint32_t)(((uint32_t)r9 + ((uint32_t)((uint32_t)r9) << 1)));
    { uint64_t _a = (r27 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
    r9 = (uint64_t)(uint32_t)(((uint32_t)r8 + 0x7U));
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 + 0xeU));
    r0 = ((uint64_t)(int64_t)(int32_t)r24);
    { bool _fc = ((int32_t)((uint32_t)r9) < (int32_t)(0x0U)); { uint64_t _a = (r10 + 0x248ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); } r28 = (uint64_t)(uint32_t)(_fc ? ((uint32_t)r8) : ((uint32_t)r9)); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->x[16] = r16; recomp_dispatch(ctx, r10); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    if (r0 == 0) goto L_7885cc;
    r23 = (r0);
    if ((uint32_t)r26 == 0) goto L_7885f8;
    if (((uint32_t)((uint32_t)r22) == (uint32_t)(0x18U))) goto L_7885f8;
    if (((uint32_t)((uint32_t)r26) != (uint32_t)(0x1U))) goto L_78866c;
    { uint32_t _fa = ((uint32_t)r21); uint32_t _fb = (0x1U); r8 = (uint64_t)(uint32_t)((_fa - _fb)); bool _fc = ((int32_t)(_fa) < (int32_t)(_fb)); { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); } if (_fc) goto L_788648; }
    r28 = (uint64_t)(uint32_t)(0U);
L_7884f4:
    r1 = ((r_sp + 0x18ULL));
    r0 = (r19);
    r2 = (uint64_t)(uint32_t)(0x2U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->x[16] = r16; recomp_g_761300(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    if (((uint32_t)((uint32_t)r0) != (uint32_t)(0x2U))) goto L_78868c;
    r26 = (uint64_t)(uint32_t)(0U);
    goto L_788540;
L_788514:
    r0 = ((r23 + (uint64_t)(int64_t)(int32_t)(uint32_t)r26));
    { uint64_t _a = (r_sp + 0x19ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r1 = (uint64_t)(uint32_t)(_v); }
    r2 = (r24);
    a64_raw_memset(r0, r1, r2);
L_788524:
    r1 = ((r_sp + 0x18ULL));
    r0 = (r19);
    r2 = (uint64_t)(uint32_t)(0x2U);
    r26 = (uint64_t)(uint32_t)(((uint32_t)r26 + (uint32_t)r24));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->x[16] = r16; recomp_g_761300(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    if (((uint32_t)((uint32_t)r0) != (uint32_t)(0x2U))) goto L_78868c;
L_788540:
    { uint64_t _a = (r_sp + 0x18ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r24 = (uint64_t)(uint32_t)(_v); }
    if (r24 != 0) goto L_788514;
    { uint64_t _a = (r_sp + 0x19ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r24 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r24) < (uint32_t)(0x3U))) goto L_788590;
    r1 = ((r23 + (uint64_t)(int64_t)(int32_t)(uint32_t)r26));
    r0 = (r19);
    r2 = (uint64_t)(uint32_t)((uint32_t)r24);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->x[16] = r16; recomp_g_761300(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    if (((uint32_t)((uint32_t)r0) != (uint32_t)((uint32_t)r24))) goto L_78868c;
    { uint64_t _a = (r_sp + 0x19ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r24 = (uint64_t)(uint32_t)(_v); }
    if (!(((r24 >> 0) & 1ULL))) goto L_788524;
    r1 = ((r_sp + 0x18ULL));
    r0 = (r19);
    r2 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->x[16] = r16; recomp_g_761300(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    if (((uint32_t)((uint32_t)r0) == (uint32_t)(0x1U))) goto L_788524;
    goto L_78868c;
L_788590:
    if ((uint32_t)r24 == 0) goto L_7885a0;
    { uint64_t _a = (r_sp + 0x10ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r28 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r24) != (uint32_t)(0x1U))) goto L_78868c;
L_7885a0:
    r8 = (uint64_t)(uint32_t)((0U | (~((uint32_t)r28))));
    r0 = (r20);
    r2 = (r23);
    r1 = (uint64_t)(uint32_t)(((uint32_t)r21 + (uint32_t)r8));
    r3 = (uint64_t)(uint32_t)((uint32_t)r22);
    r4 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->x[16] = r16; recomp_g_7886e8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r28 = (uint64_t)(uint32_t)(((uint32_t)r28 + 0x1U));
    if (((int32_t)((uint32_t)r28) < (int32_t)((uint32_t)r21))) goto L_7884f4;
    goto L_788648;
L_7885cc:
    r8 = (uint64_t)(uint32_t)(0x1U);
    r1 = (uint64_t)(uint32_t)((uint32_t)r24);
    { uint64_t _a = (r_sp + 0x18ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    r8 = (uint64_t)(uint32_t)(0x9U);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x80000000U);
    r0 = (uint64_t)(uint32_t)(((uint32_t)r8 + 0xaU));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->x[16] = r16; recomp_g_75d750(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    { uint64_t _a = (r_sp + 0x1cULL); a64_st_raw<uint32_t>(_a, (uint32_t)r0); }
    r0 = ((r_sp + 0x18ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->x[16] = r16; recomp_g_75d6b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    goto L_78869c;
L_7885f8:
    { uint32_t _fa = ((uint32_t)r21); uint32_t _fb = (0x1U); r21 = (uint64_t)(uint32_t)((_fa - _fb)); if (((int32_t)(_fa) < (int32_t)(_fb))) goto L_788648; }
    r8 = (uint64_t)(uint32_t)((uint32_t)((int32_t)(uint32_t)r28 >> 3));
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 + 0x3U));
    r24 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xfffffffcU));
L_78860c:
    r0 = (r19);
    r1 = (r23);
    r2 = (uint64_t)(uint32_t)((uint32_t)r24);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->x[16] = r16; recomp_g_761300(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    if (((uint32_t)((uint32_t)r0) != (uint32_t)((uint32_t)r24))) goto L_78868c;
    r0 = (r20);
    r1 = (uint64_t)(uint32_t)((uint32_t)r21);
    r2 = (r23);
    r3 = (uint64_t)(uint32_t)((uint32_t)r22);
    r4 = (uint64_t)(uint32_t)(0U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->x[16] = r16; recomp_g_7886e8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r21 = (uint64_t)(uint32_t)(((uint32_t)r21 - 0x1U));
    if ((((uint32_t)((uint32_t)r21) + (uint32_t)(0x1U)) != 0)) goto L_78860c;
L_788648:
    { uint64_t _a = (r27 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = (r23);
    { uint64_t _a = (r8 + 0x250ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->x[16] = r16; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r0 = (r19);
    r1 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->x[16] = r16; recomp_g_7617d0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r0 = (r20);
    goto L_7886b4;
L_78866c:
    r0 = (uint64_t)(uint32_t)(0x9U);
    r8 = (uint64_t)(uint32_t)(0x1U);
    r0 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xffffU) | 0x80000000U);
    { uint64_t _a = (r_sp + 0x18ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->x[16] = r16; recomp_g_75d750(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    { uint64_t _a = (r_sp + 0x1cULL); a64_st_raw<uint32_t>(_a, (uint32_t)r0); }
    r0 = ((r_sp + 0x18ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->x[16] = r16; recomp_g_75d6b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
L_78868c:
    { uint64_t _a = (r27 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = (r23);
    { uint64_t _a = (r8 + 0x250ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->x[16] = r16; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
L_78869c:
    r0 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->x[16] = r16; recomp_g_7694a8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
L_7886a4:
    r0 = (r19);
    r1 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->x[16] = r16; recomp_g_7617d0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r0 = (0ULL);
L_7886b4:
    { uint64_t _a = (r25 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-16LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_7886e4;
    r_sp = ((r_sp + 0x430ULL));
    { uint64_t _a = (r_sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r26 = (_v1); r25 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r28 = (_v1); r27 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (96LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[27] = r27; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7886e4:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; ctx->x[16] = r16; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[27] = r27; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _Z15RtBMPImageWriteP7RwImagePKc @ 0x789008 (1068 bytes)
A64_RECOMP_FN void recomp_g_789008(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2, r8, r9 = ctx->x[9], r10 = ctx->x[10], r11 = ctx->x[11], r12 = ctx->x[12], r13 = ctx->x[13], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r26 = ctx->x[26], r27 = ctx->x[27], r28 = ctx->x[28], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0x80ULL));
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r28); a64_st_raw<uint64_t>(_a + 8, r27); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r26); a64_st_raw<uint64_t>(_a + 8, r25); }
    { uint64_t _a = (r_sp + (80LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (96LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (112LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x20ULL));
    r21 = (r_tp);
    r2 = (r1);
    r19 = (r0);
    { uint64_t _a = (r21 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r0 = (uint64_t)(uint32_t)(0x2U);
    r1 = (uint64_t)(uint32_t)(0x2U);
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7618fc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    if (r0 == 0) goto L_7893f8;
    { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint64_t>(_a, r21); }
    r8 = (uint64_t)(uint32_t)(0x42U);
    r1 = ((r29 - 0xcULL));
    { uint64_t _a = (r19 + (4LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r24 = (uint64_t)(uint32_t)(_v1); r21 = (uint64_t)(uint32_t)(_v2); }
    r2 = (uint64_t)(uint32_t)(0x1U);
    r20 = (r0);
    { uint64_t _a = (r29 + (-12LL)); a64_st_raw<uint8_t>(_a, (uint8_t)(uint32_t)r8); }
    r22 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7614b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r8 = (uint64_t)(uint32_t)(0x4dU);
    r1 = ((r29 - 0xcULL));
    r0 = (r20);
    r2 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r29 + (-12LL)); a64_st_raw<uint8_t>(_a, (uint8_t)(uint32_t)r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7614b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r8 = (uint64_t)(uint32_t)(((uint32_t)r24 + ((uint32_t)((uint32_t)r24) << 1)));
    r1 = ((r29 - 0xcULL));
    r0 = (r20);
    r2 = (uint64_t)(uint32_t)(0x4U);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 << 3));
    r9 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffffe0U));
    { bool _fc = (((uint32_t)((uint32_t)r8) & (uint32_t)(0x18U)) == 0); r9 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x20U)); r8 = (uint64_t)(uint32_t)(_fc ? ((uint32_t)r8) : ((uint32_t)r9)); }
    r9 = (uint64_t)(uint32_t)(0x36U);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 >> 3));
    r8 = (uint64_t)(uint32_t)(((uint32_t)r9 + ((uint32_t)r8 * (uint32_t)r21)));
    { uint64_t _a = (r29 + (-12LL)); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_75cf0c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r1 = ((r29 - 0xcULL));
    r0 = (r20);
    r2 = (uint64_t)(uint32_t)(0x2U);
    { uint64_t _a = (r29 + (-12LL)); a64_st_raw<uint16_t>(_a, (uint16_t)0U); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7614b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r1 = ((r29 - 0xcULL));
    r0 = (r20);
    r2 = (uint64_t)(uint32_t)(0x2U);
    { uint64_t _a = (r29 + (-12LL)); a64_st_raw<uint16_t>(_a, (uint16_t)0U); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7614b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r8 = (uint64_t)(uint32_t)(0x36U);
    r1 = ((r29 - 0xcULL));
    r0 = (r20);
    r2 = (uint64_t)(uint32_t)(0x4U);
    { uint64_t _a = (r29 + (-12LL)); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_75cf0c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r8 = (uint64_t)(uint32_t)(0x28U);
    r1 = ((r29 - 0xcULL));
    r0 = (r20);
    r2 = (uint64_t)(uint32_t)(0x4U);
    { uint64_t _a = (r29 + (-12LL)); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_75cf0c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r1 = ((r29 - 0xcULL));
    r0 = (r20);
    r2 = (uint64_t)(uint32_t)(0x4U);
    { uint64_t _a = (r29 + (-12LL)); a64_st_raw<uint32_t>(_a, (uint32_t)r24); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_75cf0c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r1 = ((r29 - 0xcULL));
    r0 = (r20);
    r2 = (uint64_t)(uint32_t)(0x4U);
    { uint64_t _a = (r29 + (-12LL)); a64_st_raw<uint32_t>(_a, (uint32_t)r21); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_75cf0c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r1 = ((r29 - 0xcULL));
    r0 = (r20);
    r2 = (uint64_t)(uint32_t)(0x2U);
    { uint64_t _a = (r29 + (-12LL)); a64_st_raw<uint16_t>(_a, (uint16_t)(uint32_t)r22); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7614b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r8 = (uint64_t)(uint32_t)(0x18U);
    r1 = ((r29 - 0xcULL));
    r0 = (r20);
    r2 = (uint64_t)(uint32_t)(0x2U);
    { uint64_t _a = (r29 + (-12LL)); a64_st_raw<uint16_t>(_a, (uint16_t)(uint32_t)r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7614b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r1 = ((r29 - 0xcULL));
    r0 = (r20);
    r2 = (uint64_t)(uint32_t)(0x4U);
    { uint64_t _a = (r29 + (-12LL)); a64_st_raw<uint32_t>(_a, 0U); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_75cf0c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r1 = ((r29 - 0xcULL));
    r0 = (r20);
    r2 = (uint64_t)(uint32_t)(0x4U);
    { uint64_t _a = (r29 + (-12LL)); a64_st_raw<uint32_t>(_a, 0U); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_75cf0c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r1 = ((r29 - 0xcULL));
    r0 = (r20);
    r2 = (uint64_t)(uint32_t)(0x4U);
    { uint64_t _a = (r29 + (-12LL)); a64_st_raw<uint32_t>(_a, 0U); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_75cf0c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r1 = ((r29 - 0xcULL));
    r0 = (r20);
    r2 = (uint64_t)(uint32_t)(0x4U);
    { uint64_t _a = (r29 + (-12LL)); a64_st_raw<uint32_t>(_a, 0U); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_75cf0c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r1 = ((r29 - 0xcULL));
    r0 = (r20);
    r2 = (uint64_t)(uint32_t)(0x4U);
    { uint64_t _a = (r29 + (-12LL)); a64_st_raw<uint32_t>(_a, 0U); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_75cf0c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r1 = ((r29 - 0xcULL));
    r0 = (r20);
    r2 = (uint64_t)(uint32_t)(0x4U);
    { uint64_t _a = (r29 + (-12LL)); a64_st_raw<uint32_t>(_a, 0U); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_75cf0c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r8 = (g_recomp_game_base + 0x837000ULL);
    r0 = ((r24 + ((uint64_t)(r24) << 1)));
    { uint64_t _a = (r8 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x248ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { uint32_t _fa = ((uint32_t)r21); uint32_t _fb = (0x1U); r26 = (uint64_t)(uint32_t)((_fa - _fb)); bool _fc = (((int32_t)((uint32_t)(_fa) - (uint32_t)(_fb))) < 0); r21 = (r0); if (_fc) goto L_7893c8; }
    r22 = (uint64_t)(uint32_t)(((uint32_t)r24 + ((uint32_t)((uint32_t)r24) << 1)));
    r28 = ((r21 + 0x2ULL));
    r27 = (uint64_t)(uint32_t)(((uint32_t)r22 & 0x3U));
    goto L_789224;
L_789218:
    { bool _fc = ((int32_t)((uint32_t)r26) <= (int32_t)(0x0U)); r26 = (uint64_t)(uint32_t)(((uint32_t)r26 - 0x1U)); if (_fc) goto L_7893c8; }
L_789224:
    if (r21 == 0) goto L_789334;
    if ((uint32_t)r24 == 0) goto L_7892b4;
    r8 = (uint64_t)(uint32_t)(0U);
    r9 = (0ULL);
    r10 = (r28);
    goto L_78927c;
L_78923c:
    { uint64_t _a = (r19 + 0x10ULL); uint32_t _v = a64_ld<uint32_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r19 + (24LL)); uint64_t _v1 = a64_ld<uint64_t>(_a); uint64_t _v2 = a64_ld<uint64_t>(_a + 8); r12 = (_v1); r13 = (_v2); }
    r11 = (uint64_t)(uint32_t)(((uint32_t)r9 + ((uint32_t)r26 * (uint32_t)r11)));
    { uint64_t _a = (r12 + (uint64_t)(uint32_t)r11); uint32_t _v = a64_ld<uint8_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
    r11 = ((r13 + ((uint64_t)(r11) << 2)));
L_789250:
    { uint64_t _a = (r11 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r12 = (uint64_t)(uint32_t)(_v); }
    r9 = ((r9 + 0x1ULL));
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 + 0x4U));
    (void)(fl.subs64(r24, r9));
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r12); }
    { uint64_t _a = (r11 + 0x1ULL); uint32_t _v = a64_ld<uint8_t>(_a); r12 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r10 + (-1LL)); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r12); }
    { uint64_t _a = (r11 + 0x2ULL); uint32_t _v = a64_ld<uint8_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r10 + (-2LL)); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r11); }
    r10 = ((r10 + 0x3ULL));
    if (fl.cond(0)) goto L_7892b4;
L_78927c:
    { uint64_t _a = (r19 + 0xcULL); uint32_t _v = a64_ld<uint32_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r11) == (uint32_t)(0x4U))) goto L_78923c;
    if (((uint32_t)((uint32_t)r11) == (uint32_t)(0x8U))) goto L_78923c;
    if (((uint32_t)((uint32_t)r11) != (uint32_t)(0x20U))) goto L_7892ac;
    { uint64_t _a = (r19 + 0x10ULL); uint32_t _v = a64_ld<uint32_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r19 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r12 = (_v); }
    r11 = (uint64_t)(uint32_t)(((uint32_t)r8 + ((uint32_t)r26 * (uint32_t)r11)));
    r11 = ((r12 + r11));
    goto L_789250;
L_7892ac:
    r11 = (0ULL);
    goto L_789250;
L_7892b4:
    r0 = (r20);
    r1 = (r21);
    r2 = (uint64_t)(uint32_t)((uint32_t)r22);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7614b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
L_7892c4:
    if ((uint32_t)r27 == 0) goto L_789218;
    r1 = ((r_sp + 0x10ULL));
    r0 = (r20);
    r2 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint8_t>(_a, (uint8_t)0U); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7614b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    if (((uint32_t)((uint32_t)r27) == (uint32_t)(0x3U))) goto L_789218;
    r1 = ((r_sp + 0x10ULL));
    r0 = (r20);
    r2 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint8_t>(_a, (uint8_t)0U); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7614b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    if (((uint32_t)((uint32_t)r27) == (uint32_t)(0x2U))) goto L_789218;
    r1 = ((r_sp + 0x10ULL));
    r0 = (r20);
    r2 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint8_t>(_a, (uint8_t)0U); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7614b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    if (((uint32_t)((uint32_t)r27) == (uint32_t)(0x1U))) goto L_789218;
    r1 = ((r_sp + 0x10ULL));
    r0 = (r20);
    r2 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint8_t>(_a, (uint8_t)0U); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7614b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    goto L_789218;
L_789334:
    if ((uint32_t)r24 == 0) goto L_789218;
    r25 = (uint64_t)(uint32_t)(0U);
    r23 = (uint64_t)(uint32_t)(0U);
    goto L_789390;
L_789344:
    { uint64_t _a = (r19 + 0x10ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r19 + (24LL)); uint64_t _v1 = a64_ld<uint64_t>(_a); uint64_t _v2 = a64_ld<uint64_t>(_a + 8); r9 = (_v1); r10 = (_v2); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r23 + ((uint32_t)r26 * (uint32_t)r8)));
    { uint64_t _a = (r9 + (uint64_t)(uint32_t)r8); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r8 = ((r10 + ((uint64_t)(r8) << 2)));
L_789358:
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    r1 = ((r29 - 0xcULL));
    r0 = (r20);
    r2 = (uint64_t)(uint32_t)(0x3U);
    { uint64_t _a = (r29 + (-10LL)); a64_st_raw<uint8_t>(_a, (uint8_t)(uint32_t)r9); }
    { uint64_t _a = (r8 + 0x1ULL); uint32_t _v = a64_ld<uint8_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r8 + 0x2ULL); uint32_t _v = a64_ld<uint8_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r29 + (-11LL)); a64_st_raw<uint8_t>(_a, (uint8_t)(uint32_t)r9); }
    { uint64_t _a = (r29 + (-12LL)); a64_st_raw<uint8_t>(_a, (uint8_t)(uint32_t)r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7614b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    r23 = (uint64_t)(uint32_t)(((uint32_t)r23 + 0x1U));
    r25 = (uint64_t)(uint32_t)(((uint32_t)r25 + 0x4U));
    if (((uint32_t)((uint32_t)r24) == (uint32_t)((uint32_t)r23))) goto L_7892c4;
L_789390:
    { uint64_t _a = (r19 + 0xcULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x4U))) goto L_789344;
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x8U))) goto L_789344;
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x20U))) goto L_7893c0;
    { uint64_t _a = (r19 + 0x10ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r19 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r25 + ((uint32_t)r26 * (uint32_t)r8)));
    r8 = ((r9 + r8));
    goto L_789358;
L_7893c0:
    r8 = (0ULL);
    goto L_789358;
L_7893c8:
    if (r21 == 0) goto L_7893e4;
    r8 = (g_recomp_game_base + 0x837000ULL);
    r0 = (r21);
    { uint64_t _a = (r8 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x250ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
L_7893e4:
    r0 = (r20);
    r1 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_g_7617d0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    goto L_7893fc;
L_7893f8:
    r19 = (0ULL);
L_7893fc:
    { uint64_t _a = (r21 + 0x28ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_789430;
    r0 = (r19);
    { uint64_t _a = (r_sp + (112LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (96LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r26 = (_v1); r25 = (_v2); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r28 = (_v1); r27 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x80ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[27] = r27; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_789430:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[27] = r27; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _Z20RtCharsetBufferFlushv @ 0x789434 (372 bytes)
A64_RECOMP_FN void recomp_g_789434(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r8, r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0x50ULL));
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x30ULL));
    r19 = (r_tp);
    r20 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r19 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r20 + 0x808ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r20 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); }
    { uint64_t _a = (r20 + 0x10ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_789578;
    r1 = ((r29 - 0xcULL));
    r0 = (uint64_t)(uint32_t)(0x6U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_75db54(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r1 = ((r29 - 0x10ULL));
    r0 = (uint64_t)(uint32_t)(0x8U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_75db54(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r1 = ((r29 - 0x14ULL));
    r0 = (uint64_t)(uint32_t)(0xaU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_75db54(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r1 = ((r_sp + 0x18ULL));
    r0 = (uint64_t)(uint32_t)(0xbU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_75db54(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r1 = ((r_sp + 0x10ULL));
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_75db54(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r1 = ((r_sp + 0xcULL));
    r0 = (uint64_t)(uint32_t)(0x9U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_75db54(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r1 = ((r_sp + 0x8ULL));
    r0 = (uint64_t)(uint32_t)(0x14U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_75db54(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r0 = (uint64_t)(uint32_t)(0x6U);
    r1 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_75dabc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r0 = (uint64_t)(uint32_t)(0x8U);
    r1 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_75dabc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r0 = (uint64_t)(uint32_t)(0x9U);
    r1 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_75dabc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    { uint64_t _a = (r20 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_75dabc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r0 = (uint64_t)(uint32_t)(0xaU);
    r1 = (uint64_t)(uint32_t)(0x5U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_75dabc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r0 = (uint64_t)(uint32_t)(0xbU);
    r1 = (uint64_t)(uint32_t)(0x6U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_75dabc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    r0 = (uint64_t)(uint32_t)(0x14U);
    r1 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_75dabc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    { uint64_t _a = (r20 + 0x10ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r20 + (24LL)); uint64_t _v1 = a64_ld<uint64_t>(_a); uint64_t _v2 = a64_ld<uint64_t>(_a + 8); r1 = (_v1); r3 = (_v2); }
    r0 = (uint64_t)(uint32_t)(0x3U);
    r9 = (uint64_t)(uint32_t)(((uint32_t)r8 + ((uint32_t)((uint32_t)r8) << 1)));
    r2 = (uint64_t)(uint32_t)(((uint32_t)r8 << 2));
    r4 = (uint64_t)(uint32_t)(((uint32_t)r9 << 1));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_75dba4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    { uint64_t _a = (r29 + (-12LL)); int64_t _v = a64_ld_raw<int32_t>(_a); r1 = ((uint64_t)_v); }
    r0 = (uint64_t)(uint32_t)(0x6U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_75dabc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    { uint64_t _a = (r29 + (-16LL)); int64_t _v = a64_ld_raw<int32_t>(_a); r1 = ((uint64_t)_v); }
    r0 = (uint64_t)(uint32_t)(0x8U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_75dabc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    { uint64_t _a = (r29 + (-20LL)); int64_t _v = a64_ld_raw<int32_t>(_a); r1 = ((uint64_t)_v); }
    r0 = (uint64_t)(uint32_t)(0xaU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_75dabc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    { uint64_t _a = (r_sp + 0x18ULL); int64_t _v = a64_ld_raw<int32_t>(_a); r1 = ((uint64_t)_v); }
    r0 = (uint64_t)(uint32_t)(0xbU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_75dabc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r1 = (_v); }
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_75dabc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    { uint64_t _a = (r_sp + 0xcULL); int64_t _v = a64_ld_raw<int32_t>(_a); r1 = ((uint64_t)_v); }
    r0 = (uint64_t)(uint32_t)(0x9U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_75dabc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    { uint64_t _a = (r_sp + 0x8ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r1 = (uint64_t)(uint32_t)(_v); }
    r0 = (uint64_t)(uint32_t)(0x14U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_g_75dabc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
L_789578:
    { uint64_t _a = (r20 + 0x10ULL); a64_st<uint32_t>(_a, 0U); }
    { uint64_t _a = (r20 + 0x8ULL); a64_st<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r19 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_7895a4;
    r0 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x50ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_7895a4:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _Z22RtCharsetPrintBufferedP8RwRasterPKciii @ 0x7895a8 (396 bytes)
A64_RECOMP_FN void recomp_g_7895a8(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r5 = ctx->x[5], r6 = ctx->x[6], r7 = ctx->x[7], r8, r9, r10 = ctx->x[10], r11 = ctx->x[11], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r26 = ctx->x[26], r27 = ctx->x[27], r28 = ctx->x[28], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0x90ULL));
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r28); a64_st_raw<uint64_t>(_a + 8, r27); }
    { uint64_t _a = (r_sp + (80LL)); a64_st_raw<uint64_t>(_a, r26); a64_st_raw<uint64_t>(_a + 8, r25); }
    { uint64_t _a = (r_sp + (96LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (112LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (128LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x30ULL));
    r25 = (r_tp);
    r9 = (g_recomp_game_base + 0x837000ULL);
    r19 = (r0);
    { uint64_t _a = (r25 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    r0 = (r1);
    r20 = (uint64_t)(uint32_t)((uint32_t)r4);
    r21 = (uint64_t)(uint32_t)((uint32_t)r3);
    r22 = (uint64_t)(uint32_t)((uint32_t)r2);
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); }
    r23 = (r1);
    { uint64_t _a = (r9 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x220ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    if ((uint32_t)r0 == 0) goto L_7896c8;
    r0 = ((r_sp + 0xcULL));
    r1 = ((r_sp + 0x8ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_789d24(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    r26 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r26 + 0x808ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r26 = (_v); }
    { uint64_t _a = (r26 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    if (r8 == 0) goto L_78962c;
    if (((uint64_t)(r19) == (uint64_t)(r8))) goto L_78962c;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_789434(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
L_78962c:
    r0 = (r23);
    { uint64_t _a = (r26 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    r0 = a64_raw_strlen(r0);
    { uint64_t _a = (r26 + 0x10ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r0 == 0) goto L_7896c0;
    r1 = (uint64_t)(uint32_t)((uint32_t)r0);
    r27 = (uint64_t)(uint32_t)(0x400U);
    r28 = (uint64_t)(uint32_t)(0x1cU);
L_78964c:
    r9 = (uint64_t)(uint32_t)(((uint32_t)r8 + ((uint32_t)((uint32_t)r8) << 1)));
    r7 = (uint64_t)(uint32_t)(((uint32_t)r8 << 2));
    r24 = (uint64_t)(uint32_t)(((uint32_t)r27 - (uint32_t)r8));
    { uint64_t _a = (r26 + (24LL)); uint64_t _v1 = a64_ld<uint64_t>(_a); uint64_t _v2 = a64_ld<uint64_t>(_a + 8); r11 = (_v1); r10 = (_v2); }
    { bool _fc = ((uint32_t)((uint32_t)r1) < (uint32_t)((uint32_t)r24)); r9 = (uint64_t)(uint32_t)(((uint32_t)r9 << 1)); r5 = ((r11 + ((uint64_t)(uint32_t)r7 * (uint64_t)(uint32_t)r28))); r6 = ((r10 + ((uint64_t)(uint32_t)r9 << 1))); if (_fc) goto L_7896d0; }
    r0 = (r23);
    r1 = (uint64_t)(uint32_t)((uint32_t)r24);
    r2 = (r19);
    r3 = (uint64_t)(uint32_t)((uint32_t)r22);
    r4 = (uint64_t)(uint32_t)((uint32_t)r21);
    { uint64_t _a = (r_sp + 0x0ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r20); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_789734(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    { uint64_t _a = (r26 + 0x10ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 + (uint32_t)r0));
    { uint64_t _a = (r26 + 0x10ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_789434(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    r23 = ((r23 + (uint64_t)(uint32_t)r24));
    { uint64_t _a = (r_sp + 0xcULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r26 + 0x8ULL); a64_st<uint64_t>(_a, r19); }
    r0 = (r23);
    r22 = (uint64_t)(uint32_t)(((uint32_t)r22 + ((uint32_t)r8 * (uint32_t)r24)));
    r0 = a64_raw_strlen(r0);
    { uint64_t _a = (r26 + 0x10ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r1 = (r0);
    if ((uint32_t)r1 != 0) goto L_78964c;
L_7896c0:
    if ((uint32_t)r8 != 0) goto L_7896fc;
    goto L_7896f8;
L_7896c8:
    r19 = (0ULL);
    goto L_7896fc;
L_7896d0:
    r0 = (r23);
    r2 = (r19);
    r3 = (uint64_t)(uint32_t)((uint32_t)r22);
    r4 = (uint64_t)(uint32_t)((uint32_t)r21);
    { uint64_t _a = (r_sp + 0x0ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r20); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_789734(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    { uint64_t _a = (r26 + 0x10ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 + (uint32_t)r0));
    { uint64_t _a = (r26 + 0x10ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    if ((uint32_t)r8 != 0) goto L_7896fc;
L_7896f8:
    { uint64_t _a = (r26 + 0x8ULL); a64_st<uint64_t>(_a, 0ULL); }
L_7896fc:
    { uint64_t _a = (r25 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_789730;
    r0 = (r19);
    { uint64_t _a = (r_sp + (128LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (112LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (96LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r26 = (_v1); r25 = (_v2); }
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r28 = (_v1); r27 = (_v2); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x90ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[27] = r27; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_789730:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[27] = r27; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _Z14RtCharsetPrintP8RwRasterPKcii @ 0x789a58 (716 bytes)
A64_RECOMP_FN void recomp_g_789a58(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r5 = ctx->x[5], r6 = ctx->x[6], r7 = ctx->x[7], r8, r9 = ctx->x[9], r10 = ctx->x[10], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r26 = ctx->x[26], r27 = ctx->x[27], r28 = ctx->x[28], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0x90ULL));
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r28); a64_st_raw<uint64_t>(_a + 8, r27); }
    { uint64_t _a = (r_sp + (80LL)); a64_st_raw<uint64_t>(_a, r26); a64_st_raw<uint64_t>(_a + 8, r25); }
    { uint64_t _a = (r_sp + (96LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (112LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (128LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x30ULL));
    r27 = (r_tp);
    r19 = (r0);
    r0 = (r1);
    { uint64_t _a = (r27 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r22 = (uint64_t)(uint32_t)((uint32_t)r3);
    r23 = (uint64_t)(uint32_t)((uint32_t)r2);
    r25 = (r1);
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); }
    r0 = a64_raw_strlen(r0);
    r26 = (r0);
    if ((uint32_t)r26 == 0) goto L_789cec;
    r20 = (g_recomp_game_base + 0x837000ULL);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r26 << 2));
    { uint64_t _a = (r20 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r20 = (_v); }
    r10 = ((r8 << 5));
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    r24 = ((r10 - ((uint64_t)(r8) << 2)));
    { uint64_t _a = (r9 + 0x248ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    r0 = (r24);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_dispatch(ctx, r9); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    r9 = ((r26 + ((uint64_t)(r26) << 1)));
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r20 = (r0);
    r28 = ((r9 << 2));
    { uint64_t _a = (r8 + 0x248ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = ((r28 & 0x1fffffffcULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    r21 = (r0);
    if (r20 == 0) goto L_789c68;
    if (r21 == 0) goto L_789c68;
    r0 = (r25);
    r1 = (uint64_t)(uint32_t)((uint32_t)r26);
    r2 = (r19);
    r3 = (uint64_t)(uint32_t)((uint32_t)r23);
    r4 = (uint64_t)(uint32_t)((uint32_t)r22);
    r5 = (r20);
    r6 = (r21);
    r7 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = (r_sp + 0x0ULL); a64_st_raw<uint32_t>(_a, 0U); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_789734(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    if (((int32_t)((uint32_t)r0) <= (int32_t)(0x0U))) goto L_789cc0;
    r22 = (uint64_t)(uint32_t)((uint32_t)r0);
    r1 = ((r29 - 0xcULL));
    r0 = (uint64_t)(uint32_t)(0x6U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_75db54(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    r1 = ((r29 - 0x10ULL));
    r0 = (uint64_t)(uint32_t)(0x8U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_75db54(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    r1 = ((r29 - 0x14ULL));
    r0 = (uint64_t)(uint32_t)(0xaU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_75db54(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    r1 = ((r_sp + 0x18ULL));
    r0 = (uint64_t)(uint32_t)(0xbU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_75db54(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    r1 = ((r_sp + 0x10ULL));
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_75db54(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    r1 = ((r_sp + 0xcULL));
    r0 = (uint64_t)(uint32_t)(0x9U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_75db54(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    r1 = ((r_sp + 0x8ULL));
    r0 = (uint64_t)(uint32_t)(0x14U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_75db54(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    r0 = (uint64_t)(uint32_t)(0x6U);
    r1 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_75dabc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    r0 = (uint64_t)(uint32_t)(0x8U);
    r1 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_75dabc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    r0 = (uint64_t)(uint32_t)(0x9U);
    r1 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_75dabc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    r0 = (uint64_t)(uint32_t)(0x1U);
    r1 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_75dabc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    r0 = (uint64_t)(uint32_t)(0xaU);
    r1 = (uint64_t)(uint32_t)(0x5U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_75dabc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    r0 = (uint64_t)(uint32_t)(0xbU);
    r1 = (uint64_t)(uint32_t)(0x6U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_75dabc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    r0 = (uint64_t)(uint32_t)(0x14U);
    r1 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_75dabc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    r8 = (uint64_t)(uint32_t)(((uint32_t)r22 + ((uint32_t)((uint32_t)r22) << 1)));
    r2 = (uint64_t)(uint32_t)(((uint32_t)r22 << 2));
    r0 = (uint64_t)(uint32_t)(0x3U);
    r1 = (r20);
    r3 = (r21);
    r4 = (uint64_t)(uint32_t)(((uint32_t)r8 << 1));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_75dba4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    { uint64_t _a = (r29 + (-12LL)); int64_t _v = a64_ld_raw<int32_t>(_a); r1 = ((uint64_t)_v); }
    r0 = (uint64_t)(uint32_t)(0x6U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_75dabc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    { uint64_t _a = (r29 + (-16LL)); int64_t _v = a64_ld_raw<int32_t>(_a); r1 = ((uint64_t)_v); }
    r0 = (uint64_t)(uint32_t)(0x8U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_75dabc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    { uint64_t _a = (r29 + (-20LL)); int64_t _v = a64_ld_raw<int32_t>(_a); r1 = ((uint64_t)_v); }
    r0 = (uint64_t)(uint32_t)(0xaU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_75dabc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    { uint64_t _a = (r_sp + 0x18ULL); int64_t _v = a64_ld_raw<int32_t>(_a); r1 = ((uint64_t)_v); }
    r0 = (uint64_t)(uint32_t)(0xbU);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_75dabc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r1 = (_v); }
    r0 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_75dabc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    { uint64_t _a = (r_sp + 0xcULL); int64_t _v = a64_ld_raw<int32_t>(_a); r1 = ((uint64_t)_v); }
    r0 = (uint64_t)(uint32_t)(0x9U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_75dabc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    { uint64_t _a = (r_sp + 0x8ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r1 = (uint64_t)(uint32_t)(_v); }
    r0 = (uint64_t)(uint32_t)(0x14U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_75dabc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    r22 = (g_recomp_game_base + 0x837000ULL);
    r0 = (r21);
    { uint64_t _a = (r22 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r22 = (_v); }
    { uint64_t _a = (r22 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x250ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    { uint64_t _a = (r22 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = (r20);
    { uint64_t _a = (r8 + 0x250ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    goto L_789cec;
L_789c68:
    r19 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r19 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    if (r20 == 0) goto L_789c84;
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = (r20);
    { uint64_t _a = (r8 + 0x250ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
L_789c84:
    if (r21 == 0) goto L_789c98;
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = (r21);
    { uint64_t _a = (r8 + 0x250ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
L_789c98:
    r0 = (uint64_t)(uint32_t)(0x13U);
    r8 = (uint64_t)(uint32_t)(0x1U);
    r1 = (uint64_t)(uint32_t)(((uint32_t)r24 + (uint32_t)r28));
    r0 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xffffU) | 0x80000000U);
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_75d750(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    { uint64_t _a = (r_sp + 0x14ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r0); }
    r0 = ((r_sp + 0x10ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_75d6b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    goto L_789ce8;
L_789cc0:
    r19 = (g_recomp_game_base + 0x837000ULL);
    r0 = (r21);
    { uint64_t _a = (r19 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x250ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = (r20);
    { uint64_t _a = (r8 + 0x250ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
L_789ce8:
    r19 = (0ULL);
L_789cec:
    { uint64_t _a = (r27 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_789d20;
    r0 = (r19);
    { uint64_t _a = (r_sp + (128LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (112LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (96LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r26 = (_v1); r25 = (_v2); }
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r28 = (_v1); r27 = (_v2); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x90ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[27] = r27; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_789d20:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[27] = r27; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _Z22_rtCharsetAtariFontGetP13RtCharsetDescPi @ 0x789d24 (52 bytes)
A64_RECOMP_FN void recomp_g_789d24(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9, r10;
    A64VReg v0, v1;
    r8 = (g_recomp_game_base + 0x25c000ULL);
    r9 = (g_recomp_game_base + 0x23d000ULL);
    r10 = (uint64_t)(uint32_t)(0x7U);
    { uint64_t _a = (r8 + 0xb70ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    { uint64_t _a = (r9 + 0x828ULL); A64VReg _v = a64_ld_v64_raw(_a); v1 = _v; }
    { uint64_t _a = (r0 + 0x18ULL); a64_st<uint32_t>(_a, (uint32_t)r10); }
    r8 = (uint64_t)(uint32_t)(0x80U);
    { uint64_t _a = (r0 + 0x0ULL); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r0 + 0x10ULL); a64_st<uint64_t>(_a, v1.u64[0]); }
    r0 = (g_recomp_game_base + 0x270000ULL);
    r0 = ((r0 + 0x8ULL));
    { uint64_t _a = (r1 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    ctx->x[0] = r0; ctx->v[0] = v0; ctx->v[1] = v1; return;
}

// _Z16RtCharsetGetDescP8RwRasterP13RtCharsetDesc @ 0x789d58 (144 bytes)
A64_RECOMP_FN void recomp_g_789d58(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9 = ctx->x[9], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1];
    r_sp = ((r_sp - 0x30ULL));
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x20ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x10ULL));
    r19 = (r_tp);
    { uint64_t _a = (r19 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint64_t>(_a, r8); }
    if (r0 == 0) goto L_789da0;
    if (r1 == 0) goto L_789da0;
    r8 = (g_recomp_game_base + 0x25c000ULL);
    r9 = (g_recomp_game_base + 0x23d000ULL);
    { uint64_t _a = (r8 + 0xb70ULL); A64VReg _v = a64_ld_v128_raw(_a); v0 = _v; }
    { uint64_t _a = (r9 + 0x828ULL); A64VReg _v = a64_ld_v64_raw(_a); v1 = _v; }
    r8 = (uint64_t)(uint32_t)(0x7U);
    { uint64_t _a = (r1 + 0x18ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    { uint64_t _a = (r1 + 0x0ULL); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r1 + 0x10ULL); a64_st<uint64_t>(_a, v1.u64[0]); }
    goto L_789dc4;
L_789da0:
    r0 = (uint64_t)(uint32_t)(0x16U);
    r8 = (uint64_t)(uint32_t)(0x1U);
    r0 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xffffU) | 0x80000000U);
    { uint64_t _a = (r_sp + 0x0ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_75d750(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1];
    { uint64_t _a = (r_sp + 0x4ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r0); }
    r0 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_g_75d6b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1];
    r0 = (0ULL);
L_789dc4:
    { uint64_t _a = (r19 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_789de4;
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    { uint64_t _a = (r_sp + 0x20ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    r_sp = ((r_sp + 0x30ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; return;
L_789de4:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1;
}

// _Z18RtCharsetSetColorsP8RwRasterPK6RwRGBAS3_ @ 0x789de8 (420 bytes)
A64_RECOMP_FN void recomp_g_789de8(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r9 = ctx->x[9], r10 = ctx->x[10], r11 = ctx->x[11], r12 = ctx->x[12], r13 = ctx->x[13], r14 = ctx->x[14], r15 = ctx->x[15], r16 = ctx->x[16], r17 = ctx->x[17], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0x50ULL));
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x20ULL); a64_st_raw<uint64_t>(_a, r23); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x10ULL));
    r21 = (r_tp);
    { uint64_t _a = (r21 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint64_t>(_a, r8); }
    if (r0 == 0) goto L_789f18;
    if (r1 == 0) goto L_789f18;
    if (r2 == 0) goto L_789f18;
    r8 = (g_recomp_game_base + 0x83e000ULL);
    r19 = (r0);
    r23 = (r2);
    { uint64_t _a = (r8 + 0x808ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r22 = (r1);
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r9 == 0) goto L_789e44;
    { uint64_t _a = (r8 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r19))) goto L_789e44;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->x[16] = r16; ctx->x[17] = r17; recomp_g_789434(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
L_789e44:
    r0 = (uint64_t)(uint32_t)(0x80U);
    r1 = (uint64_t)(uint32_t)(0x80U);
    r2 = (uint64_t)(uint32_t)(0x8U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->x[16] = r16; ctx->x[17] = r17; recomp_g_769430(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    if (r0 == 0) goto L_789f38;
    r20 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->x[16] = r16; ctx->x[17] = r17; recomp_g_76956c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    if (r0 == 0) goto L_789f50;
    { uint64_t _a = (r20 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r10 = (_v); }
    { uint64_t _a = (r23 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(0U);
    r9 = (uint64_t)(uint32_t)(0U);
    r13 = (g_recomp_game_base + 0x270000ULL);
    r13 = ((r13 + 0x8ULL));
    { uint64_t _a = (r10 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r11); }
    r14 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r22 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r11 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r10 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r11); }
    { uint64_t _a = (r20 + 0x10ULL); int64_t _v = a64_ld<int32_t>(_a); r10 = ((uint64_t)_v); }
    { uint64_t _a = (r20 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r11 = (_v); }
    r12 = (uint64_t)(uint32_t)(((uint32_t)r10 << 4));
    r12 = (uint64_t)(uint32_t)(((uint32_t)r12 - (uint32_t)r10));
    goto L_789ebc;
L_789ea0:
    r15 = (uint64_t)(uint32_t)(((uint32_t)r8 + 0x1U));
    r14 = (uint64_t)(uint32_t)(((uint32_t)r14 + 0x1U));
    (void)(fl.subs32((uint32_t)r15, 0xeU));
    r9 = (uint64_t)(uint32_t)(fl.cond(1) ? ((uint32_t)r9) : (((uint32_t)r9 + 1U)));
    r8 = (uint64_t)(uint32_t)(fl.cond(0) ? (0U) : (((uint32_t)r8 + 1U)));
    if (((uint32_t)((uint32_t)r14) == (uint32_t)(0x5cU))) goto L_789f40;
L_789ebc:
    r16 = (uint64_t)(uint32_t)(((uint32_t)r8 + ((uint32_t)((uint32_t)r8) << 3)));
    r15 = (uint64_t)(uint32_t)(0U);
    r16 = (uint64_t)(uint32_t)(((uint32_t)r16 + ((uint32_t)r12 * (uint32_t)r9)));
    r16 = ((r11 + r16));
    goto L_789ee4;
L_789ed0:
    r15 = (uint64_t)(uint32_t)(((uint32_t)r15 + 0x1U));
    r16 = ((r16 + r10));
    r13 = ((r13 + 0x1ULL));
    if (((uint32_t)((uint32_t)r15) == (uint32_t)(0xfU))) goto L_789ea0;
L_789ee4:
    { uint64_t _a = (r16 + 0x8ULL); a64_st<uint8_t>(_a, (uint8_t)0U); }
    { uint64_t _a = (r16 + 0x0ULL); a64_st<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r13 + 0x0ULL); uint32_t _v = a64_ld_raw<uint8_t>(_a); r17 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r17 == 0) goto L_789ed0;
    r0 = (0ULL);
L_789ef8:
    r1 = (uint64_t)(uint32_t)(((uint32_t)r17 >> 1));
    r2 = (uint64_t)(uint32_t)(((uint32_t)r17 & 0x1U));
    { bool _fc = ((uint32_t)((uint32_t)r17) > (uint32_t)(0x1U)); { uint64_t _a = (r16 + r0); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r2); } r0 = ((r0 + 0x1ULL)); r17 = (uint64_t)(uint32_t)((uint32_t)r1); if (_fc) goto L_789ef8; }
    goto L_789ed0;
L_789f18:
    r0 = (uint64_t)(uint32_t)(0x16U);
    r8 = (uint64_t)(uint32_t)(0x1U);
    r0 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xffffU) | 0x80000000U);
    { uint64_t _a = (r_sp + 0x0ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->x[16] = r16; ctx->x[17] = r17; recomp_g_75d750(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    { uint64_t _a = (r_sp + 0x4ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r0); }
    r0 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->x[16] = r16; ctx->x[17] = r17; recomp_g_75d6b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
L_789f38:
    r19 = (0ULL);
    goto L_789f5c;
L_789f40:
    r0 = (r19);
    r1 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->x[16] = r16; ctx->x[17] = r17; recomp_g_76b144(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    goto L_789f54;
L_789f50:
    r19 = (0ULL);
L_789f54:
    r0 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->x[16] = r16; ctx->x[17] = r17; recomp_g_7694a8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
L_789f5c:
    { uint64_t _a = (r21 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_789f88;
    r0 = (r19);
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x20ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r23 = (_v); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x50ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_789f88:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->x[16] = r16; ctx->x[17] = r17; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _Z16RtCharsetDestroyP8RwRaster @ 0x789f8c (156 bytes)
A64_RECOMP_FN void recomp_g_789f8c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r8, r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0x30ULL));
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x10ULL));
    r19 = (r_tp);
    { uint64_t _a = (r19 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint64_t>(_a, r8); }
    if (r0 == 0) goto L_789fe0;
    r8 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r8 + 0x808ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r9 == 0) goto L_789fd4;
    { uint64_t _a = (r8 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r0))) goto L_789fd4;
    r20 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_789434(ctx); r0 = ctx->x[0];
    r0 = (r20);
L_789fd4:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_76b764(ctx); r0 = ctx->x[0];
    r0 = (uint64_t)(uint32_t)(0x1U);
    goto L_78a004;
L_789fe0:
    r0 = (uint64_t)(uint32_t)(0x16U);
    r8 = (uint64_t)(uint32_t)(0x1U);
    r0 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xffffU) | 0x80000000U);
    { uint64_t _a = (r_sp + 0x0ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_75d750(ctx); r0 = ctx->x[0];
    { uint64_t _a = (r_sp + 0x4ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r0); }
    r0 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_g_75d6b8(ctx); r0 = ctx->x[0];
    r0 = (uint64_t)(uint32_t)(0U);
L_78a004:
    { uint64_t _a = (r19 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_78a024;
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x30ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_78a024:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _Z15RtCharsetCreatePK6RwRGBAS1_ @ 0x78a028 (224 bytes)
A64_RECOMP_FN void recomp_g_78a028(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r8, r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0x40ULL));
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x10ULL));
    r21 = (r_tp);
    { uint64_t _a = (r21 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint64_t>(_a, r8); }
    if (r0 == 0) goto L_78a08c;
    r19 = (r1);
    if (r1 == 0) goto L_78a08c;
    r20 = (r0);
    r0 = (uint64_t)(uint32_t)(0x80U);
    r1 = (uint64_t)(uint32_t)(0x80U);
    r2 = (uint64_t)(uint32_t)(0U);
    r3 = (uint64_t)(uint32_t)(0x4U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_76baa0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    if (r0 == 0) goto L_78a0b0;
    r1 = (r20);
    r2 = (r19);
    r22 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_789de8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    if (r0 == 0) goto L_78a0d4;
    r0 = (r22);
    goto L_78a0b0;
L_78a08c:
    r0 = (uint64_t)(uint32_t)(0x16U);
    r8 = (uint64_t)(uint32_t)(0x1U);
    r0 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xffffU) | 0x80000000U);
    { uint64_t _a = (r_sp + 0x0ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_75d750(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    { uint64_t _a = (r_sp + 0x4ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r0); }
    r0 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_75d6b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
L_78a0ac:
    r0 = (0ULL);
L_78a0b0:
    { uint64_t _a = (r21 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_78a104;
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x40ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_78a0d4:
    r8 = (g_recomp_game_base + 0x83e000ULL);
    r0 = (r22);
    { uint64_t _a = (r8 + 0x808ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r9 == 0) goto L_78a0fc;
    { uint64_t _a = (r8 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r0))) goto L_78a0fc;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_789434(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    r0 = (r22);
L_78a0fc:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_g_76b764(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    goto L_78a0ac;
L_78a104:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _Z14RtCharsetClosev @ 0x78a108 (84 bytes)
A64_RECOMP_FN void recomp_g_78a108(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0, r8, r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (g_recomp_game_base + 0x837000ULL);
    r20 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r19 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r20 + 0x808ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r20 = (_v); }
    { uint64_t _a = (r8 + 0x250ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r20 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0];
    { uint64_t _a = (r19 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r20 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r20 + 0x18ULL); a64_st<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r8 + 0x250ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0];
    { uint64_t _a = (r20 + 0x20ULL); a64_st<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r20 + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z13RtCharsetOpenv @ 0x78a15c (132 bytes)
A64_RECOMP_FN void recomp_g_78a15c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0, r8, r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    r20 = (g_recomp_game_base + 0x837000ULL);
    r0 = (uint64_t)(uint32_t)((0U | 0x1c000U));
    { uint64_t _a = (r20 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r20 = (_v); }
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x248ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0];
    r19 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r19 + 0x808ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = (r19 + 0x18ULL); a64_st<uint64_t>(_a, r0); }
    if (r0 == 0) goto L_78a1d4;
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = (uint64_t)(uint32_t)(0x3000U);
    { uint64_t _a = (r8 + 0x248ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0];
    { uint64_t _a = (r19 + 0x20ULL); a64_st<uint64_t>(_a, r0); }
    if (r0 == 0) goto L_78a1bc;
    r0 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r19 + 0x10ULL); a64_st<uint32_t>(_a, 0U); }
    { uint64_t _a = (r19 + 0x8ULL); a64_st<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r0); }
    goto L_78a1d4;
L_78a1bc:
    { uint64_t _a = (r20 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r19 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r8 + 0x250ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0];
    r0 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = (r19 + 0x18ULL); a64_st<uint64_t>(_a, 0ULL); }
L_78a1d4:
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z23RtQuatConvertFromMatrixP6RtQuatPK11RwMatrixTag @ 0x78a1e0 (232 bytes)
A64_RECOMP_FN void recomp_g_78a1e0(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8 = ctx->x[8], r9 = ctx->x[9], r10 = ctx->x[10], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1], v2 = ctx->v[2], v3 = ctx->v[3];
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-48LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    (void)(fl.subs64(r0, 0x0ULL));
    if (fl.cond(1)) { fl.subs64(r1, 0ULL); } else { fl.set_nzcv4(4); }
    r19 = (uint64_t)(uint32_t)(fl.cond(0) ? (0U) : ((0U + 1U)));
    if (fl.cond(0)) goto L_78a2b4;
    { uint64_t _a = (r1 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { uint64_t _a = (r1 + 0x14ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint64_t _a = (r1 + 0x28ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = (v0.f32[0] + v1.f32[0]); v3.u128 = 0; v3.f32[0] = _r; }
    { float _r = (v3.f32[0] + v2.f32[0]); v3.u128 = 0; v3.f32[0] = _r; }
    if (!((v3.f32[0]) > (0.0f))) goto L_78a280;
    v0.u128 = 0; v0.u32[0] = 0x3f800000U;
    r20 = (r0);
    r21 = (r1);
    { float _r = (v3.f32[0] + v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_762ab8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    v1.u128 = 0; v1.u32[0] = 0x3f000000U;
    { float _r = (v1.f32[0] / v0.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    { float _r = (v0.f32[0] * v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r20 + 0xcULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    { uint64_t _a = (r21 + 0x18ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { uint64_t _a = (r21 + 0x24ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = (v0.f32[0] - v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v2.f32[0] * v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r20 + 0x0ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    { uint64_t _a = (r21 + 0x20ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { uint64_t _a = (r21 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = (v0.f32[0] - v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v2.f32[0] * v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r20 + 0x4ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    { uint64_t _a = (r21 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { uint64_t _a = (r21 + 0x10ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = (v0.f32[0] - v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v2.f32[0] * v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r20 + 0x8ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    goto L_78a2b4;
L_78a280:
    fl.fcmp32(v0.f32[0], v2.f32[0]);
    /* sys/hint */
    r8 = (g_recomp_game_base + 0x78a358ULL);
    /* sys/hint */
    r9 = (g_recomp_game_base + 0x78a2c8ULL);
    /* sys/hint */
    r10 = (g_recomp_game_base + 0x78a3e8ULL);
    r9 = (fl.cond(12) ? (r9) : (r8));
    r8 = (((v1.f32[0]) > (v2.f32[0])) ? (r10) : (r8));
    r8 = (((v0.f32[0]) > (v1.f32[0])) ? (r9) : (r8));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
L_78a2b4:
    r0 = (uint64_t)(uint32_t)((uint32_t)r19);
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (48LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; return;
}

// _Z12RtQuatRotateP6RtQuatPK5RwV3df15RwOpCombineType @ 0x78a478 (616 bytes)
A64_RECOMP_FN void recomp_g_78a478(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1], v2 = ctx->v[2], v3 = ctx->v[3], v4 = ctx->v[4], v5 = ctx->v[5], v6 = ctx->v[6], v7 = ctx->v[7], v8 = ctx->v[8], v9 = ctx->v[9], v10 = ctx->v[10], v11 = ctx->v[11], v12 = ctx->v[12];
    r_sp = ((r_sp - 0x90ULL));
    { uint64_t _a = (r_sp + 0x40ULL); a64_st_raw<uint64_t>(_a, v12.u64[0]); }
    { uint64_t _a = (r_sp + (72LL)); a64_st_raw<uint64_t>(_a, v11.u64[0]); a64_st_raw<uint64_t>(_a + 8, v10.u64[0]); }
    { uint64_t _a = (r_sp + (88LL)); a64_st_raw<uint64_t>(_a, v9.u64[0]); a64_st_raw<uint64_t>(_a + 8, v8.u64[0]); }
    { uint64_t _a = (r_sp + (104LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x78ULL); a64_st_raw<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + (128LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x68ULL));
    r21 = (r_tp);
    { uint64_t _a = (r21 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-48LL)); a64_st_raw<uint64_t>(_a, r8); }
    if (r0 == 0) goto L_78a51c;
    if (r1 == 0) goto L_78a51c;
    if (((uint32_t)((uint32_t)r2) == (uint32_t)(0x2U))) goto L_78a618;
    if (((uint32_t)((uint32_t)r2) == (uint32_t)(0x1U))) goto L_78a570;
    if ((uint32_t)r2 != 0) goto L_78a6c0;
    r8 = (uint64_t)(uint32_t)(0xfa35U);
    r19 = (r0);
    r0 = ((r_sp + 0x1cULL));
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x3c0e0000U);
    r20 = (r1);
    r1 = ((r19 + 0xcULL));
    v1.u128 = 0; v1.u32[0] = (uint32_t)r8;
    { float _r = (v0.f32[0] * v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    a64_raw_sincosf(v0.f32[0], r0, r1);
    { uint64_t _a = (r_sp + 0x1cULL); A64VReg _v = a64_ld_v32_raw(_a); v0 = _v; }
    r0 = (r19);
    r1 = (r20);
    { uint64_t _a = (r_sp + 0x0ULL); a64_st_raw<__uint128_t>(_a, v0.u128); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; recomp_g_76296c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5]; v6 = ctx->v[6]; v7 = ctx->v[7];
    { uint64_t _a = (r19 + 0x0ULL); A64VReg _v = a64_ld_v64(_a); v0 = _v; }
    { uint64_t _a = (r19 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    r0 = (r19);
    { uint64_t _a = (r_sp + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v2 = _v; }
    { auto _e = v2.f32[0]; A64VReg _r{}; for (int _i = 0; _i < 2; _i++) _r.f32[_i] = v0.f32[_i] * _e; v0 = _r; }
    { float _r = (v2.f32[0] * v1.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint64_t>(_a, v0.u64[0]); }
    { uint64_t _a = (r19 + 0x8ULL); a64_st<uint32_t>(_a, v1.u32[0]); }
    goto L_78a540;
L_78a51c:
    r0 = (uint64_t)(uint32_t)(0x16U);
    r8 = (uint64_t)(uint32_t)(0x1U);
    r0 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xffffU) | 0x80000000U);
    { uint64_t _a = (r_sp + 0x28ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; recomp_g_75d750(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5]; v6 = ctx->v[6]; v7 = ctx->v[7];
L_78a530:
    { uint64_t _a = (r_sp + 0x2cULL); a64_st_raw<uint32_t>(_a, (uint32_t)r0); }
    r0 = ((r_sp + 0x28ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; recomp_g_75d6b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5]; v6 = ctx->v[6]; v7 = ctx->v[7];
    r0 = (0ULL);
L_78a540:
    { uint64_t _a = (r21 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-48LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_78a6dc;
    { uint64_t _a = (r_sp + (128LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x78ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = (r_sp + (104LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    { uint64_t _a = (r_sp + 0x40ULL); A64VReg _v = a64_ld_v64_raw(_a); v12 = _v; }
    { uint64_t _a = (r_sp + (88LL)); A64VReg _v1 = a64_ld_v64_raw(_a); A64VReg _v2 = a64_ld_v64_raw(_a + 8); v9 = _v1; v8 = _v2; }
    { uint64_t _a = (r_sp + (72LL)); A64VReg _v1 = a64_ld_v64_raw(_a); A64VReg _v2 = a64_ld_v64_raw(_a + 8); v11 = _v1; v10 = _v2; }
    r_sp = ((r_sp + 0x90ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; ctx->v[8] = v8; ctx->v[9] = v9; ctx->v[10] = v10; ctx->v[11] = v11; ctx->v[12] = v12; return;
L_78a570:
    r8 = (uint64_t)(uint32_t)(0xfa35U);
    { uint64_t _a = (r0 + (0LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v8 = _v1; v9 = _v2; }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x3c0e0000U);
    { uint64_t _a = (r0 + (8LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v10 = _v1; v11 = _v2; }
    v1.u128 = 0; v1.u32[0] = (uint32_t)r8;
    r8 = ((r_sp + 0x28ULL));
    r20 = (r0);
    r0 = ((r_sp + 0x20ULL));
    r19 = (r1);
    r1 = ((r8 + 0xcULL));
    { float _r = (v0.f32[0] * v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    a64_raw_sincosf(v0.f32[0], r0, r1);
    { uint64_t _a = (r_sp + 0x20ULL); A64VReg _v = a64_ld_v32_raw(_a); v12 = _v; }
    r0 = ((r_sp + 0x28ULL));
    r1 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; recomp_g_76296c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5]; v6 = ctx->v[6]; v7 = ctx->v[7];
    { uint64_t _a = (r_sp + (44LL)); A64VReg _v1 = a64_ld_v32_raw(_a); A64VReg _v2 = a64_ld_v32_raw(_a + 4); v0 = _v1; v1 = _v2; }
    r0 = (r20);
    { uint64_t _a = (r_sp + 0x28ULL); A64VReg _v = a64_ld_v32_raw(_a); v2 = _v; }
    { uint64_t _a = (r_sp + 0x34ULL); A64VReg _v = a64_ld_v32_raw(_a); v3 = _v; }
    { float _r = (v12.f32[0] * v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v12.f32[0] * v1.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { float _r = (v12.f32[0] * v2.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    { float _r = (-(v0.f32[0] * v10.f32[0])); v4.u128 = 0; v4.f32[0] = _r; }
    { float _r = (-(v1.f32[0] * v8.f32[0])); v5.u128 = 0; v5.f32[0] = _r; }
    { float _r = (v9.f32[0] * v0.f32[0]); v6.u128 = 0; v6.f32[0] = _r; }
    { float _r = (-(v2.f32[0] * v9.f32[0])); v7.u128 = 0; v7.f32[0] = _r; }
    { float _r = std::fma(v9.f32[0], v1.f32[0], v4.f32[0]); v4.u128 = 0; v4.f32[0] = _r; }
    { float _r = std::fma(v10.f32[0], v2.f32[0], v5.f32[0]); v5.u128 = 0; v5.f32[0] = _r; }
    { float _r = std::fma(v8.f32[0], v2.f32[0], v6.f32[0]); v6.u128 = 0; v6.f32[0] = _r; }
    { float _r = std::fma(v8.f32[0], v0.f32[0], v7.f32[0]); v7.u128 = 0; v7.f32[0] = _r; }
    { float _r = std::fma(v2.f32[0], v11.f32[0], v4.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    { float _r = std::fma(v0.f32[0], v11.f32[0], v5.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = std::fma(v10.f32[0], v1.f32[0], v6.f32[0]); v4.u128 = 0; v4.f32[0] = _r; }
    { float _r = std::fma(v1.f32[0], v11.f32[0], v7.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { float _r = std::fma(v8.f32[0], v3.f32[0], v2.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    { float _r = std::fma(v9.f32[0], v3.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = std::fma(v11.f32[0], v3.f32[0], -(v4.f32[0])); v4.u128 = 0; v4.f32[0] = _r; }
    { float _r = std::fma(v10.f32[0], v3.f32[0], v1.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { uint64_t _a = (r20 + (0LL)); a64_st<uint32_t>(_a, v2.u32[0]); a64_st<uint32_t>(_a + 4, v0.u32[0]); }
    { uint64_t _a = (r20 + (8LL)); a64_st<uint32_t>(_a, v1.u32[0]); a64_st<uint32_t>(_a + 4, v4.u32[0]); }
    goto L_78a540;
L_78a618:
    r8 = (uint64_t)(uint32_t)(0xfa35U);
    { uint64_t _a = (r0 + (0LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v8 = _v1; v9 = _v2; }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x3c0e0000U);
    { uint64_t _a = (r0 + (8LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v10 = _v1; v11 = _v2; }
    v1.u128 = 0; v1.u32[0] = (uint32_t)r8;
    r8 = ((r_sp + 0x28ULL));
    r20 = (r0);
    r0 = ((r_sp + 0x24ULL));
    r19 = (r1);
    r1 = ((r8 + 0xcULL));
    { float _r = (v0.f32[0] * v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    a64_raw_sincosf(v0.f32[0], r0, r1);
    { uint64_t _a = (r_sp + 0x24ULL); A64VReg _v = a64_ld_v32_raw(_a); v12 = _v; }
    r0 = ((r_sp + 0x28ULL));
    r1 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; recomp_g_76296c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5]; v6 = ctx->v[6]; v7 = ctx->v[7];
    { uint64_t _a = (r_sp + (44LL)); A64VReg _v1 = a64_ld_v32_raw(_a); A64VReg _v2 = a64_ld_v32_raw(_a + 4); v2 = _v1; v0 = _v2; }
    r0 = (r20);
    { uint64_t _a = (r_sp + 0x28ULL); A64VReg _v = a64_ld_v32_raw(_a); v1 = _v; }
    { uint64_t _a = (r_sp + 0x34ULL); A64VReg _v = a64_ld_v32_raw(_a); v3 = _v; }
    { float _r = (v12.f32[0] * v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v12.f32[0] * v1.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { float _r = (v12.f32[0] * v2.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    { float _r = (-(v9.f32[0] * v0.f32[0])); v4.u128 = 0; v4.f32[0] = _r; }
    { float _r = (-(v10.f32[0] * v1.f32[0])); v5.u128 = 0; v5.f32[0] = _r; }
    { float _r = (v9.f32[0] * v2.f32[0]); v6.u128 = 0; v6.f32[0] = _r; }
    { float _r = (-(v8.f32[0] * v2.f32[0])); v7.u128 = 0; v7.f32[0] = _r; }
    { float _r = std::fma(v2.f32[0], v10.f32[0], v4.f32[0]); v4.u128 = 0; v4.f32[0] = _r; }
    { float _r = std::fma(v0.f32[0], v8.f32[0], v5.f32[0]); v5.u128 = 0; v5.f32[0] = _r; }
    { float _r = std::fma(v1.f32[0], v8.f32[0], v6.f32[0]); v6.u128 = 0; v6.f32[0] = _r; }
    { float _r = std::fma(v1.f32[0], v9.f32[0], v7.f32[0]); v7.u128 = 0; v7.f32[0] = _r; }
    { float _r = std::fma(v8.f32[0], v3.f32[0], v4.f32[0]); v4.u128 = 0; v4.f32[0] = _r; }
    { float _r = std::fma(v9.f32[0], v3.f32[0], v5.f32[0]); v5.u128 = 0; v5.f32[0] = _r; }
    { float _r = std::fma(v0.f32[0], v10.f32[0], v6.f32[0]); v6.u128 = 0; v6.f32[0] = _r; }
    { float _r = std::fma(v10.f32[0], v3.f32[0], v7.f32[0]); v7.u128 = 0; v7.f32[0] = _r; }
    { float _r = std::fma(v1.f32[0], v11.f32[0], v4.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { float _r = std::fma(v2.f32[0], v11.f32[0], v5.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    { float _r = std::fma(v3.f32[0], v11.f32[0], -(v6.f32[0])); v3.u128 = 0; v3.f32[0] = _r; }
    { float _r = std::fma(v0.f32[0], v11.f32[0], v7.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r20 + (0LL)); a64_st<uint32_t>(_a, v1.u32[0]); a64_st<uint32_t>(_a + 4, v2.u32[0]); }
    { uint64_t _a = (r20 + (8LL)); a64_st<uint32_t>(_a, v0.u32[0]); a64_st<uint32_t>(_a + 4, v3.u32[0]); }
    goto L_78a540;
L_78a6c0:
    r8 = (uint64_t)(uint32_t)(0x1U);
    r1 = (g_recomp_game_base + 0x258000ULL);
    r1 = ((r1 + 0xdc6ULL));
    r0 = (uint64_t)(uint32_t)((0U | 0x80000003U));
    { uint64_t _a = (r_sp + 0x28ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; recomp_g_75d750(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5]; v6 = ctx->v[6]; v7 = ctx->v[7];
    goto L_78a530;
L_78a6dc:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5]; v6 = ctx->v[6]; v7 = ctx->v[7];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; ctx->v[8] = v8; ctx->v[9] = v9; ctx->v[10] = v10; ctx->v[11] = v11; ctx->v[12] = v12;
}

// _Z17RtQuatQueryRotatePK6RtQuatP5RwV3dPf @ 0x78a6e0 (328 bytes)
A64_RECOMP_FN void recomp_g_78a6e0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1], v2 = ctx->v[2], v8 = ctx->v[8];
    r_sp = ((r_sp - 0x50ULL));
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, v8.u64[0]); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x20ULL));
    r22 = (r_tp);
    { uint64_t _a = (r22 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint64_t>(_a, r8); }
    if (r0 == 0) goto L_78a798;
    r21 = (r1);
    if (r1 == 0) goto L_78a798;
    r20 = (r2);
    if (r2 == 0) goto L_78a798;
    { uint64_t _a = (r0 + (0LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v1 = _v1; v0 = _v2; }
    r19 = (r0);
    { float _r = (v0.f32[0] * v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = std::fma(v1.f32[0], v1.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r0 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = std::fma(v1.f32[0], v1.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_762ab8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    v1.u128 = 0; v1.u32[0] = 0x3f800000U;
    v2.u64[0] = 0x0000000000000000ULL; v2.u64[1] = 0ULL;
    { bool _fc = ((v0.f32[0]) > (0.0f)); { float _r = (v1.f32[0] / v0.f32[0]); v1.u128 = 0; v1.f32[0] = _r; } { uint32_t _u = _fc ? v1.u32[0] : v2.u32[0]; v8.u128 = 0; v8.u32[0] = _u; } }
    { uint64_t _a = (r19 + 0xcULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = atan2f(v0.f32[0], v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    r8 = (uint64_t)(uint32_t)(0xfdbU);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x3fc90000U);
    v1.u128 = 0; v1.u32[0] = (uint32_t)r8;
    if (!((v0.f32[0]) > (v1.f32[0]))) goto L_78a7c0;
    { uint64_t _a = (r19 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    r8 = (uint64_t)(uint32_t)(0xfdbU);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x40490000U);
    { float _r = (-(v8.f32[0] * v1.f32[0])); v1.u128 = 0; v1.f32[0] = _r; }
    v2.u128 = 0; v2.u32[0] = (uint32_t)r8;
    { float _r = (v2.f32[0] - v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, v1.u32[0]); }
    { uint64_t _a = (r19 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = (-(v8.f32[0] * v1.f32[0])); v1.u128 = 0; v1.f32[0] = _r; }
    { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, v1.u32[0]); }
    { uint64_t _a = (r19 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = (-(v8.f32[0] * v1.f32[0])); v1.u128 = 0; v1.f32[0] = _r; }
    goto L_78a7e0;
L_78a798:
    r0 = (uint64_t)(uint32_t)(0x16U);
    r8 = (uint64_t)(uint32_t)(0x1U);
    r0 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xffffU) | 0x80000000U);
    { uint64_t _a = (r_sp + 0x0ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_75d750(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    { uint64_t _a = (r_sp + 0x4ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r0); }
    r0 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_75d6b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    r19 = (0ULL);
    goto L_78a7f8;
L_78a7c0:
    { uint64_t _a = (r19 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = (v8.f32[0] * v1.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { uint64_t _a = (r21 + 0x0ULL); a64_st<uint32_t>(_a, v1.u32[0]); }
    { uint64_t _a = (r19 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = (v8.f32[0] * v1.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { uint64_t _a = (r21 + 0x4ULL); a64_st<uint32_t>(_a, v1.u32[0]); }
    { uint64_t _a = (r19 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = (v8.f32[0] * v1.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
L_78a7e0:
    r8 = (uint64_t)(uint32_t)(0x2ee0U);
    { uint64_t _a = (r21 + 0x8ULL); a64_st<uint32_t>(_a, v1.u32[0]); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x42e50000U);
    v2.u128 = 0; v2.u32[0] = (uint32_t)r8;
    { float _r = (v0.f32[0] * v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r20 + 0x0ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
L_78a7f8:
    { uint64_t _a = (r22 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_78a824;
    r0 = (r19);
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); A64VReg _v = a64_ld_v64_raw(_a); v8 = _v; }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x50ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[8] = v8; return;
L_78a824:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[8] = v8;
}

// _Z22RtQuatTransformVectorsP5RwV3dPKS_iPK6RtQuat @ 0x78a828 (432 bytes)
A64_RECOMP_FN void recomp_g_78a828(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r8 = ctx->x[8], r9 = ctx->x[9], r10 = ctx->x[10], r11 = ctx->x[11], r12 = ctx->x[12], r13 = ctx->x[13];
    { uint32_t _fa = ((uint32_t)r2); uint32_t _fb = (0x1U); r8 = (uint64_t)(uint32_t)((_fa - _fb)); if (((int32_t)(_fa) < (int32_t)(_fb))) goto L_78a904; }
    { uint64_t _a = (r3 + (0LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); ctx->v[2] = _v1; ctx->v[1] = _v2; }
    (void)(fl.subs32((uint32_t)r2, 0x4U));
    { uint64_t _a = (r3 + (8LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); ctx->v[4] = _v1; ctx->v[6] = _v2; }
    { float _r = (ctx->v[1].f32[0] * ctx->v[1].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    { float _r = (ctx->v[1].f32[0] + ctx->v[1].f32[0]); ctx->v[1].u128 = 0; ctx->v[1].f32[0] = _r; }
    { float _r = std::fma(ctx->v[2].f32[0], ctx->v[2].f32[0], ctx->v[0].f32[0]); ctx->v[3].u128 = 0; ctx->v[3].f32[0] = _r; }
    { float _r = (ctx->v[2].f32[0] + ctx->v[2].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    { float _r = (ctx->v[4].f32[0] + ctx->v[4].f32[0]); ctx->v[2].u128 = 0; ctx->v[2].f32[0] = _r; }
    { float _r = std::fma(ctx->v[4].f32[0], ctx->v[4].f32[0], ctx->v[3].f32[0]); ctx->v[5].u128 = 0; ctx->v[5].f32[0] = _r; }
    { float _r = (ctx->v[6].f32[0] * ctx->v[0].f32[0]); ctx->v[3].u128 = 0; ctx->v[3].f32[0] = _r; }
    { float _r = std::fma(ctx->v[6].f32[0], ctx->v[6].f32[0], -(ctx->v[5].f32[0])); ctx->v[4].u128 = 0; ctx->v[4].f32[0] = _r; }
    { float _r = (ctx->v[6].f32[0] * ctx->v[1].f32[0]); ctx->v[5].u128 = 0; ctx->v[5].f32[0] = _r; }
    { float _r = (ctx->v[6].f32[0] * ctx->v[2].f32[0]); ctx->v[6].u128 = 0; ctx->v[6].f32[0] = _r; }
    if (fl.cond(2)) goto L_78a908;
    r10 = (uint64_t)(uint32_t)(0U);
L_78a86c:
    r8 = (r0);
    r9 = (r1);
L_78a874:
    r10 = (uint64_t)(uint32_t)(((uint32_t)r2 - (uint32_t)r10));
L_78a878:
    { uint64_t _a = (r9 + (4LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); ctx->v[7] = _v1; ctx->v[16] = _v2; }
    r10 = (uint64_t)(uint32_t)(fl.subs32((uint32_t)r10, 0x1U));
    { uint64_t _a = (r9 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); ctx->v[17] = _v; }
    { float _r = (ctx->v[1].f32[0] * ctx->v[7].f32[0]); ctx->v[19].u128 = 0; ctx->v[19].f32[0] = _r; }
    { float _r = (-(ctx->v[7].f32[0] * ctx->v[6].f32[0])); ctx->v[18].u128 = 0; ctx->v[18].f32[0] = _r; }
    { float _r = (-(ctx->v[16].f32[0] * ctx->v[3].f32[0])); ctx->v[20].u128 = 0; ctx->v[20].f32[0] = _r; }
    { float _r = (-(ctx->v[17].f32[0] * ctx->v[5].f32[0])); ctx->v[21].u128 = 0; ctx->v[21].f32[0] = _r; }
    { float _r = std::fma(ctx->v[0].f32[0], ctx->v[17].f32[0], ctx->v[19].f32[0]); ctx->v[19].u128 = 0; ctx->v[19].f32[0] = _r; }
    { float _r = std::fma(ctx->v[5].f32[0], ctx->v[16].f32[0], ctx->v[18].f32[0]); ctx->v[18].u128 = 0; ctx->v[18].f32[0] = _r; }
    { float _r = std::fma(ctx->v[6].f32[0], ctx->v[17].f32[0], ctx->v[20].f32[0]); ctx->v[17].u128 = 0; ctx->v[17].f32[0] = _r; }
    { float _r = std::fma(ctx->v[3].f32[0], ctx->v[7].f32[0], ctx->v[21].f32[0]); ctx->v[7].u128 = 0; ctx->v[7].f32[0] = _r; }
    { float _r = std::fma(ctx->v[2].f32[0], ctx->v[16].f32[0], ctx->v[19].f32[0]); ctx->v[16].u128 = 0; ctx->v[16].f32[0] = _r; }
    { uint64_t _a = (r8 + (0LL)); a64_st<uint32_t>(_a, ctx->v[18].u32[0]); a64_st<uint32_t>(_a + 4, ctx->v[17].u32[0]); }
    { uint64_t _a = (r8 + 0x8ULL); a64_st<uint32_t>(_a, ctx->v[7].u32[0]); }
    { uint64_t _a = (r3 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); ctx->v[19] = _v; }
    { float _r = std::fma(ctx->v[19].f32[0], ctx->v[16].f32[0], ctx->v[18].f32[0]); ctx->v[18].u128 = 0; ctx->v[18].f32[0] = _r; }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, ctx->v[18].u32[0]); }
    { uint64_t _a = (r3 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); ctx->v[19] = _v; }
    { float _r = std::fma(ctx->v[19].f32[0], ctx->v[16].f32[0], ctx->v[17].f32[0]); ctx->v[17].u128 = 0; ctx->v[17].f32[0] = _r; }
    { uint64_t _a = (r8 + 0x4ULL); a64_st<uint32_t>(_a, ctx->v[17].u32[0]); }
    { uint64_t _a = (r3 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); ctx->v[19] = _v; }
    { float _r = std::fma(ctx->v[19].f32[0], ctx->v[16].f32[0], ctx->v[7].f32[0]); ctx->v[7].u128 = 0; ctx->v[7].f32[0] = _r; }
    { uint64_t _a = (r8 + 0x8ULL); a64_st<uint32_t>(_a, ctx->v[7].u32[0]); }
    { uint64_t _a = (r9 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); ctx->v[16] = _v; }
    { float _r = std::fma(ctx->v[16].f32[0], ctx->v[4].f32[0], ctx->v[18].f32[0]); ctx->v[16].u128 = 0; ctx->v[16].f32[0] = _r; }
    { uint64_t _a = (r8 + 0x0ULL); a64_st<uint32_t>(_a, ctx->v[16].u32[0]); }
    { uint64_t _a = (r9 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); ctx->v[16] = _v; }
    { float _r = std::fma(ctx->v[16].f32[0], ctx->v[4].f32[0], ctx->v[17].f32[0]); ctx->v[16].u128 = 0; ctx->v[16].f32[0] = _r; }
    { uint64_t _a = (r8 + 0x4ULL); a64_st<uint32_t>(_a, ctx->v[16].u32[0]); }
    { uint64_t _a = (r9 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); ctx->v[16] = _v; }
    r9 = ((r9 + 0xcULL));
    { float _r = std::fma(ctx->v[16].f32[0], ctx->v[4].f32[0], ctx->v[7].f32[0]); ctx->v[7].u128 = 0; ctx->v[7].f32[0] = _r; }
    { uint64_t _a = (r8 + 0x8ULL); a64_st<uint32_t>(_a, ctx->v[7].u32[0]); }
    r8 = ((r8 + 0xcULL));
    if (fl.cond(1)) goto L_78a878;
L_78a904:
    ctx->x[1] = r1; return;
L_78a908:
    r9 = (uint64_t)(uint32_t)(0xcU);
    r8 = ((0ULL + ((uint64_t)(uint32_t)r8 * (uint64_t)(uint32_t)r9)));
    r9 = ((r3 + 0xcULL));
    (void)(fl.subs64(r0, r9));
    r8 = ((r8 + 0xcULL));
    r10 = ((r0 + r8));
    r9 = ((r1 + r8));
    if (fl.cond(3)) { fl.subs64(r3, r10); } else { fl.set_nzcv4(2); }
    r8 = (uint64_t)(uint32_t)(fl.cond(2) ? (0U) : ((0U + 1U)));
    (void)(fl.subs64(r1, r10));
    r10 = (uint64_t)(uint32_t)(0U);
    if (fl.cond(3)) { fl.subs64(r0, r9); } else { fl.set_nzcv4(2); }
    if (fl.cond(3)) goto L_78a86c;
    if (((r8 >> 0) & 1ULL)) goto L_78a86c;
    r11 = (uint64_t)(uint32_t)((uint32_t)r2);
    r12 = (r0);
    r10 = ((r11 & 0x7ffffffcULL));
    r8 = ((r10 + ((uint64_t)(r10) << 1)));
    r13 = (r10);
    r9 = ((r8 << 2));
    r8 = ((r0 + r9));
    r9 = ((r1 + r9));
L_78a960:
    { uint64_t _a = r1; a64_ld_struct(ctx->v, 16, 3, 4, 4, _a, true); }
    r13 = (fl.subs64(r13, 0x4ULL));
    { A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.u32[_i] = (ctx->v[17].u32[_i] ^ 0x80000000U); ctx->v[7] = _r; }
    { auto _e = ctx->v[1].f32[0]; A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.f32[_i] = ctx->v[17].f32[_i] * _e; ctx->v[22] = _r; }
    { auto _e = ctx->v[6].f32[0]; A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.f32[_i] = ctx->v[7].f32[_i] * _e; ctx->v[19] = _r; }
    { A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.u32[_i] = (ctx->v[18].u32[_i] ^ 0x80000000U); ctx->v[7] = _r; }
    { auto _e = ctx->v[0].f32[0]; for (int _i = 0; _i < 4; _i++) ctx->v[22].f32[_i] = std::fma(ctx->v[16].f32[_i], _e, ctx->v[22].f32[_i]); }
    { auto _e = ctx->v[5].f32[0]; for (int _i = 0; _i < 4; _i++) ctx->v[19].f32[_i] = std::fma(ctx->v[18].f32[_i], _e, ctx->v[19].f32[_i]); }
    { auto _e = ctx->v[2].f32[0]; for (int _i = 0; _i < 4; _i++) ctx->v[22].f32[_i] = std::fma(ctx->v[18].f32[_i], _e, ctx->v[22].f32[_i]); }
    { auto _e = ctx->v[3].f32[0]; A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.f32[_i] = ctx->v[7].f32[_i] * _e; ctx->v[20] = _r; }
    { A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.u32[_i] = (ctx->v[16].u32[_i] ^ 0x80000000U); ctx->v[7] = _r; }
    { auto _e = ctx->v[6].f32[0]; for (int _i = 0; _i < 4; _i++) ctx->v[20].f32[_i] = std::fma(ctx->v[16].f32[_i], _e, ctx->v[20].f32[_i]); }
    { auto _e = ctx->v[5].f32[0]; A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.f32[_i] = ctx->v[7].f32[_i] * _e; ctx->v[21] = _r; }
    { auto _e = ctx->v[3].f32[0]; for (int _i = 0; _i < 4; _i++) ctx->v[21].f32[_i] = std::fma(ctx->v[17].f32[_i], _e, ctx->v[21].f32[_i]); }
    { uint64_t _a = r12; a64_st_struct(ctx->v, 19, 3, 4, 4, _a, true); }
    { uint64_t _a = (r3 + (0LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); ctx->v[7] = _v1; ctx->v[16] = _v2; }
    { auto _e = ctx->v[7].f32[0]; for (int _i = 0; _i < 4; _i++) ctx->v[19].f32[_i] = std::fma(ctx->v[22].f32[_i], _e, ctx->v[19].f32[_i]); }
    { uint64_t _a = (r3 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); ctx->v[7] = _v; }
    { auto _e = ctx->v[16].f32[0]; for (int _i = 0; _i < 4; _i++) ctx->v[20].f32[_i] = std::fma(ctx->v[22].f32[_i], _e, ctx->v[20].f32[_i]); }
    { auto _e = ctx->v[7].f32[0]; for (int _i = 0; _i < 4; _i++) ctx->v[21].f32[_i] = std::fma(ctx->v[22].f32[_i], _e, ctx->v[21].f32[_i]); }
    { uint64_t _a = r12; a64_st_struct(ctx->v, 19, 3, 4, 4, _a, true); }
    { uint64_t _a = r1; a64_ld_struct(ctx->v, 16, 3, 4, 4, _a, true); r1 = (r1 + 48ULL); }
    { auto _e = ctx->v[4].f32[0]; for (int _i = 0; _i < 4; _i++) ctx->v[19].f32[_i] = std::fma(ctx->v[16].f32[_i], _e, ctx->v[19].f32[_i]); }
    { auto _e = ctx->v[4].f32[0]; for (int _i = 0; _i < 4; _i++) ctx->v[20].f32[_i] = std::fma(ctx->v[17].f32[_i], _e, ctx->v[20].f32[_i]); }
    { auto _e = ctx->v[4].f32[0]; for (int _i = 0; _i < 4; _i++) ctx->v[21].f32[_i] = std::fma(ctx->v[18].f32[_i], _e, ctx->v[21].f32[_i]); }
    { uint64_t _a = r12; a64_st_struct(ctx->v, 19, 3, 4, 4, _a, true); r12 = (r12 + 48ULL); }
    if (fl.cond(1)) goto L_78a960;
    if (((uint64_t)(r10) != (uint64_t)(r11))) goto L_78a874;
    goto L_78a904;
}

// _Z13RtQuatModulusP6RtQuat @ 0x78a9d8 (28 bytes)
A64_RECOMP_FN void recomp_g_78a9d8(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0];
    A64VReg v0, v1, v2;
    { uint64_t _a = (r0 + (0LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v1 = _v1; v0 = _v2; }
    { float _r = (v0.f32[0] * v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = std::fma(v1.f32[0], v1.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r0 + (8LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v2 = _v1; v1 = _v2; }
    { float _r = std::fma(v2.f32[0], v2.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = std::fma(v1.f32[0], v1.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; recomp_g_762ab8(ctx); return;
}

// _Z13RtSlerpCreatei @ 0x78a9f4 (204 bytes)
A64_RECOMP_FN void recomp_g_78a9f4(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8, r9, r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0x40ULL));
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x20ULL); a64_st_raw<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x10ULL));
    r21 = (r_tp);
    r9 = (g_recomp_game_base + 0x837000ULL);
    r20 = (uint64_t)(uint32_t)((uint32_t)r0);
    { uint64_t _a = (r21 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r9 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    r0 = (uint64_t)(uint32_t)(0x30U);
    { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint64_t>(_a, r8); }
    { uint64_t _a = (r9 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x248ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1];
    r19 = (r0);
    if (r0 == 0) goto L_78aa58;
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r20); }
    if (((r20 >> 0) & 1ULL)) goto L_78aa80;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_75f984(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    { uint64_t _a = (r19 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r20 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r19 + 0x8ULL); a64_st<uint64_t>(_a, r0); }
    if (!(((r20 >> 1) & 1ULL))) goto L_78aa8c;
L_78aa50:
    { uint64_t _a = (r19 + 0x10ULL); a64_st<uint64_t>(_a, 0ULL); }
    goto L_78aa94;
L_78aa58:
    r0 = (uint64_t)(uint32_t)(0x13U);
    r8 = (uint64_t)(uint32_t)(0x1U);
    r1 = (uint64_t)(uint32_t)(0x30U);
    r0 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xffffU) | 0x80000000U);
    { uint64_t _a = (r_sp + 0x0ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_75d750(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    { uint64_t _a = (r_sp + 0x4ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r0); }
    r0 = ((r_sp + 0x0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_75d6b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    goto L_78aa94;
L_78aa80:
    r0 = (0ULL);
    { uint64_t _a = (r19 + 0x8ULL); a64_st<uint64_t>(_a, r0); }
    if (((r20 >> 1) & 1ULL)) goto L_78aa50;
L_78aa8c:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_75f984(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
    { uint64_t _a = (r19 + 0x10ULL); a64_st<uint64_t>(_a, r0); }
L_78aa94:
    { uint64_t _a = (r21 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_78aabc;
    r0 = (r19);
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x20ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x40ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_78aabc:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _Z17RtSlerpInitializeP7RtSlerpP11RwMatrixTagS2_ @ 0x78aac0 (272 bytes)
A64_RECOMP_FN void recomp_g_78aac0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r8, r9, r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0, v1, v2 = ctx->v[2], v3 = ctx->v[3];
    r_sp = ((r_sp - 0x80ULL));
    { uint64_t _a = (r_sp + (96LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (112LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x60ULL));
    r20 = (r_tp);
    r8 = (g_recomp_game_base + 0x23d000ULL);
    r19 = (r0);
    { uint64_t _a = (r20 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r8 + 0x720ULL); A64VReg _v = a64_ld_v64_raw(_a); v0 = _v; }
    r8 = (g_recomp_game_base + 0x23d000ULL);
    { uint64_t _a = (r8 + 0x728ULL); A64VReg _v = a64_ld_v64_raw(_a); v1 = _v; }
    r8 = (uint64_t)(uint32_t)(0x3f800000U);
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r9); }
    { uint64_t _a = (r_sp + 0x18ULL); a64_st_raw<uint64_t>(_a, v0.u64[0]); }
    v0.u64[0] = 0x0000000000000000ULL; v0.u64[1] = 0ULL;
    { uint64_t _a = (r_sp + 0x30ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    r8 = ((0ULL | 0xffffffff00000000ULL));
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r8); }
    { uint64_t _a = (r0 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint64_t>(_a, v1.u64[0]); }
    { uint64_t _a = (r_sp + 0x28ULL); a64_st_raw<uint64_t>(_a, v0.u64[0]); }
    { uint64_t _a = (r_sp + 0x20ULL); a64_st_raw<uint32_t>(_a, 0U); }
    { uint64_t _a = (r_sp + 0x40ULL); a64_st_raw<uint32_t>(_a, 0U); }
    { uint64_t _a = (r_sp + 0x38ULL); a64_st_raw<uint64_t>(_a, v0.u64[0]); }
    if (((r8 >> 0) & 1ULL)) goto L_78ab48;
    { uint64_t _a = (r1 + (32LL)); A64VReg _v1 = a64_ld_v128(_a); A64VReg _v2 = a64_ld_v128(_a + 16); v1 = _v1; v0 = _v2; }
    { uint64_t _a = (r19 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r1 + (0LL)); A64VReg _v1 = a64_ld_v128(_a); A64VReg _v2 = a64_ld_v128(_a + 16); v2 = _v1; v3 = _v2; }
    { uint64_t _a = (r8 + (32LL)); a64_st<__uint128_t>(_a, v1.u128); a64_st<__uint128_t>(_a + 16, v0.u128); }
    { uint64_t _a = (r8 + (0LL)); a64_st<__uint128_t>(_a, v2.u128); a64_st<__uint128_t>(_a + 16, v3.u128); }
    { uint64_t _a = (r19 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (!(((r8 >> 1) & 1ULL))) goto L_78ab50;
L_78ab40:
    { uint64_t _a = (r19 + 0x10ULL); a64_st<uint64_t>(_a, r2); }
    goto L_78ab64;
L_78ab48:
    { uint64_t _a = (r19 + 0x8ULL); a64_st<uint64_t>(_a, r1); }
    if (((r8 >> 1) & 1ULL)) goto L_78ab40;
L_78ab50:
    { uint64_t _a = (r2 + (32LL)); A64VReg _v1 = a64_ld_v128(_a); A64VReg _v2 = a64_ld_v128(_a + 16); v1 = _v1; v0 = _v2; }
    { uint64_t _a = (r19 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r2 + (0LL)); A64VReg _v1 = a64_ld_v128(_a); A64VReg _v2 = a64_ld_v128(_a + 16); v2 = _v1; v3 = _v2; }
    { uint64_t _a = (r8 + (32LL)); a64_st<__uint128_t>(_a, v1.u128); a64_st<__uint128_t>(_a + 16, v0.u128); }
    { uint64_t _a = (r8 + (0LL)); a64_st<__uint128_t>(_a, v2.u128); a64_st<__uint128_t>(_a + 16, v3.u128); }
L_78ab64:
    { uint64_t _a = (r19 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    r0 = ((r_sp + 0x8ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_75ee3c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    { uint64_t _a = (r19 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    r0 = ((r_sp + 0x8ULL));
    r2 = (uint64_t)(uint32_t)(0x2U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_75f4bc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    r0 = ((r_sp + 0x8ULL));
    r1 = ((r19 + 0x18ULL));
    r2 = ((r19 + 0x24ULL));
    r3 = ((r29 - 0x14ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_75f5f0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    v0.u128 = 0; v0.u32[0] = 0x40000000U;
    { uint64_t _a = (r19 + 0x24ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    r8 = (uint64_t)(uint32_t)(!((v1.f32[0]) < (v0.f32[0])) ? (0U) : ((0U + 1U)));
    { uint64_t _a = (r19 + 0x28ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    { uint64_t _a = (r20 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_78abcc;
    r0 = (r19);
    { uint64_t _a = (r_sp + (112LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (96LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0x80ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; return;
L_78abcc:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3;
}

// _Z14RtSlerpDestroyP7RtSlerp @ 0x78abd0 (80 bytes)
A64_RECOMP_FN void recomp_g_78abd0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r8 = ctx->x[8], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
L_78abd0:
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
L_78abd4:
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
L_78abd8:
    r29 = ((r_sp + 0x0ULL));
L_78abdc:
    { uint64_t _a = (r0 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
L_78abe0:
    r19 = (r0);
L_78abe4:
    if (((r8 >> 0) & 1ULL)) goto L_78abf4;
L_78abe8:
    { uint64_t _a = (r19 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
L_78abec:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_75f948(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
L_78abf0:
    { uint64_t _a = (r19 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
L_78abf4:
    if (((r8 >> 1) & 1ULL)) goto L_78ac00;
L_78abf8:
    { uint64_t _a = (r19 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
L_78abfc:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; recomp_g_75f948(ctx); r0 = ctx->x[0]; r1 = ctx->x[1];
L_78ac00:
    r8 = (g_recomp_game_base + 0x837000ULL);
L_78ac04:
    { uint64_t _a = (r8 + 0x3b0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_78ac08:
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_78ac0c:
    { uint64_t _a = (r8 + 0x250ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
L_78ac10:
    r0 = (r19);
L_78ac14:
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
L_78ac18:
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
L_78ac1c:
    { uint64_t _tgt = r1;
      if (_tgt >= g_recomp_game_base + 0x78abd0ULL && _tgt < g_recomp_game_base + 0x78ac20ULL) {
          switch (_tgt - (g_recomp_game_base + 0x78abd0ULL)) {
              case 0x0: goto L_78abd0;
              case 0x4: goto L_78abd4;
              case 0x8: goto L_78abd8;
              case 0xc: goto L_78abdc;
              case 0x10: goto L_78abe0;
              case 0x14: goto L_78abe4;
              case 0x18: goto L_78abe8;
              case 0x1c: goto L_78abec;
              case 0x20: goto L_78abf0;
              case 0x24: goto L_78abf4;
              case 0x28: goto L_78abf8;
              case 0x2c: goto L_78abfc;
              case 0x30: goto L_78ac00;
              case 0x34: goto L_78ac04;
              case 0x38: goto L_78ac08;
              case 0x3c: goto L_78ac0c;
              case 0x40: goto L_78ac10;
              case 0x44: goto L_78ac14;
              case 0x48: goto L_78ac18;
              case 0x4c: goto L_78ac1c;
              default: break;
          }
      }
      ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[8] = r8; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; recomp_dispatch(ctx, _tgt); return; }
}

// _Z16RtSlerpGetMatrixP7RtSlerpP11RwMatrixTagf @ 0x78ac20 (648 bytes)
A64_RECOMP_FN void recomp_g_78ac20(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8 = ctx->x[8], r9 = ctx->x[9], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1], v2 = ctx->v[2], v3 = ctx->v[3], v4 = ctx->v[4], v5 = ctx->v[5], v6 = ctx->v[6], v7 = ctx->v[7], v8 = ctx->v[8], v9 = ctx->v[9], v10 = ctx->v[10], v11 = ctx->v[11], v16 = ctx->v[16], v17 = ctx->v[17], v18 = ctx->v[18], v19 = ctx->v[19], v20 = ctx->v[20], v21 = ctx->v[21], v22 = ctx->v[22], v23 = ctx->v[23], v24 = ctx->v[24], v25 = ctx->v[25], v26 = ctx->v[26], v27 = ctx->v[27], v28 = ctx->v[28], v29 = ctx->v[29], v30 = ctx->v[30];
    r_sp = ((r_sp - 0x60ULL));
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, v11.u64[0]); a64_st_raw<uint64_t>(_a + 8, v10.u64[0]); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, v9.u64[0]); a64_st_raw<uint64_t>(_a + 8, v8.u64[0]); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x40ULL); a64_st_raw<uint64_t>(_a, r21); }
    { uint64_t _a = (r_sp + (80LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x30ULL));
    { bool _fc = ((v0.f32[0]) <= (0.0f)); r19 = (r1); if (_fc) goto L_78adec; }
    { uint32_t _u = v0.u32[0]; v30.u128 = 0; v30.u32[0] = _u; }
    v0.u128 = 0; v0.u32[0] = 0x3f800000U;
    if (((v30.f32[0]) >= (v0.f32[0]))) goto L_78adfc;
    { uint64_t _a = (r0 + 0x28ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if ((uint32_t)r8 == 0) goto L_78ae38;
    { uint64_t _a = (r0 + (8LL)); uint64_t _v1 = a64_ld<uint64_t>(_a); uint64_t _v2 = a64_ld<uint64_t>(_a + 8); r9 = (_v1); r8 = (_v2); }
    r20 = (r19);
    r21 = (r19);
    r1 = (r19);
    { uint64_t _a = (r9 + (0LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v0 = _v1; v3 = _v2; }
    { uint64_t _a = (r9 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v4 = _v; }
    { uint64_t _a = (r8 + (0LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v1 = _v1; v2 = _v2; }
    { uint64_t _a = (r8 + 0x18ULL); A64VReg _v = a64_ld_v32(_a); v17 = _v; }
    { uint64_t _a = (r8 + (16LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v5 = _v1; v6 = _v2; }
    { uint64_t _a = (r9 + 0x18ULL); A64VReg _v = a64_ld_v32(_a); v18 = _v; }
    { uint64_t _a = (r9 + (16LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v7 = _v1; v16 = _v2; }
    { uint64_t _a = (r8 + 0x28ULL); A64VReg _v = a64_ld_v32(_a); v22 = _v; }
    { float _r = (v1.f32[0] - v0.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { float _r = (v2.f32[0] - v3.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    { uint64_t _a = (r8 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v3 = _v; }
    { uint64_t _a = (r9 + (32LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v20 = _v1; v21 = _v2; }
    { uint64_t _a = (r9 + 0x28ULL); A64VReg _v = a64_ld_v32(_a); v23 = _v; }
    { uint64_t _a = (r8 + (48LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v24 = _v1; v25 = _v2; }
    { uint64_t _a = (r8 + 0x38ULL); A64VReg _v = a64_ld_v32(_a); v28 = _v; }
    { uint64_t _a = (r9 + (48LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v26 = _v1; v27 = _v2; }
    { uint64_t _a = (r9 + 0x38ULL); A64VReg _v = a64_ld_v32(_a); v29 = _v; }
    { float _r = (v30.f32[0] * v1.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { float _r = (v0.f32[0] + v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r8 + (32LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v1 = _v1; v19 = _v2; }
    { float _r = (v1.f32[0] - v20.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    { float _r = (v30.f32[0] * v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r0 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = (v0.f32[0] + v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v3.f32[0] - v4.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    { uint64_t _a = (r19 + 0x4ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    { float _r = (v30.f32[0] * v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r0 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = (v0.f32[0] + v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v5.f32[0] - v7.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    { uint64_t _a = (r19 + 0x8ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    { float _r = (v30.f32[0] * v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r0 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x10ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = (v0.f32[0] + v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v6.f32[0] - v16.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    { uint64_t _a = (r20 + (16LL)); a64_st<uint32_t>(_a, v0.u32[0]); r20 = (r20 + (16LL)); }
    { float _r = (v30.f32[0] * v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r0 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x14ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = (v0.f32[0] + v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v17.f32[0] - v18.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    { uint64_t _a = (r19 + 0x14ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    { float _r = (v30.f32[0] * v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r0 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x18ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = (v0.f32[0] + v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r19 + 0x18ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    { float _r = (v30.f32[0] * v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r0 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x20ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = (v0.f32[0] + v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v19.f32[0] - v21.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { uint64_t _a = (r21 + (32LL)); a64_st<uint32_t>(_a, v0.u32[0]); r21 = (r21 + (32LL)); }
    { float _r = (v30.f32[0] * v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r0 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x24ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = (v0.f32[0] + v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v22.f32[0] - v23.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { uint64_t _a = (r19 + 0x24ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    { float _r = (v30.f32[0] * v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r0 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x28ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = (v0.f32[0] + v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v24.f32[0] - v26.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { uint64_t _a = (r19 + 0x28ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    { float _r = (v30.f32[0] * v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r0 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x30ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = (v0.f32[0] + v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v25.f32[0] - v27.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { uint64_t _a = (r19 + 0x30ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    { float _r = (v30.f32[0] * v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r0 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x34ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = (v0.f32[0] + v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v28.f32[0] - v29.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { uint64_t _a = (r19 + 0x34ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    { float _r = (v30.f32[0] * v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r0 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = (r19);
    { uint64_t _a = (r8 + 0x38ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = (v0.f32[0] + v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r19 + 0x38ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; recomp_g_76296c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5]; v6 = ctx->v[6]; v7 = ctx->v[7];
    r0 = (r20);
    r1 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; recomp_g_76296c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5]; v6 = ctx->v[6]; v7 = ctx->v[7];
    r0 = (r21);
    r1 = (r21);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; recomp_g_76296c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5]; v6 = ctx->v[6]; v7 = ctx->v[7];
    goto L_78ae18;
L_78adec:
    { uint64_t _a = (r0 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    if (((uint64_t)(r19) != (uint64_t)(r8))) goto L_78ae08;
    goto L_78ae18;
L_78adfc:
    { uint64_t _a = (r0 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    if (((uint64_t)(r19) == (uint64_t)(r8))) goto L_78ae18;
L_78ae08:
    { uint64_t _a = (r8 + (32LL)); A64VReg _v1 = a64_ld_v128(_a); A64VReg _v2 = a64_ld_v128(_a + 16); v1 = _v1; v0 = _v2; }
    { uint64_t _a = (r8 + (0LL)); A64VReg _v1 = a64_ld_v128(_a); A64VReg _v2 = a64_ld_v128(_a + 16); v2 = _v1; v3 = _v2; }
    { uint64_t _a = (r19 + (32LL)); a64_st<__uint128_t>(_a, v1.u128); a64_st<__uint128_t>(_a + 16, v0.u128); }
    { uint64_t _a = (r19 + (0LL)); a64_st<__uint128_t>(_a, v2.u128); a64_st<__uint128_t>(_a + 16, v3.u128); }
L_78ae18:
    r0 = (r19);
    { uint64_t _a = (r_sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x40ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r21 = (_v); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); A64VReg _v1 = a64_ld_v64_raw(_a); A64VReg _v2 = a64_ld_v64_raw(_a + 8); v9 = _v1; v8 = _v2; }
    { uint64_t _a = (r_sp + (16LL)); A64VReg _v1 = a64_ld_v64_raw(_a); A64VReg _v2 = a64_ld_v64_raw(_a + 8); v11 = _v1; v10 = _v2; }
    r_sp = ((r_sp + 0x60ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; ctx->v[8] = v8; ctx->v[9] = v9; ctx->v[10] = v10; ctx->v[11] = v11; return;
L_78ae38:
    { uint64_t _a = (r0 + (8LL)); uint64_t _v1 = a64_ld<uint64_t>(_a); uint64_t _v2 = a64_ld<uint64_t>(_a + 8); r8 = (_v1); r9 = (_v2); }
    r1 = ((r0 + 0x18ULL));
    r2 = (uint64_t)(uint32_t)(0x2U);
    { uint64_t _a = (r_sp + 0x0ULL); a64_st_raw<__uint128_t>(_a, v30.u128); }
    { uint64_t _a = (r8 + 0x38ULL); A64VReg _v = a64_ld_v32(_a); v8 = _v; }
    { uint64_t _a = (r9 + 0x38ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    { uint64_t _a = (r8 + 0x30ULL); A64VReg _v = a64_ld_v64(_a); v9 = _v; }
    { uint64_t _a = (r8 + (32LL)); A64VReg _v1 = a64_ld_v128(_a); A64VReg _v2 = a64_ld_v128(_a + 16); v2 = _v1; v1 = _v2; }
    { uint64_t _a = (r9 + 0x30ULL); A64VReg _v = a64_ld_v64(_a); v10 = _v; }
    { uint64_t _a = (r8 + (0LL)); A64VReg _v1 = a64_ld_v128(_a); A64VReg _v2 = a64_ld_v128(_a + 16); v3 = _v1; v4 = _v2; }
    { float _r = (v0.f32[0] - v8.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r19 + (32LL)); a64_st<__uint128_t>(_a, v2.u128); a64_st<__uint128_t>(_a + 16, v1.u128); }
    { uint64_t _a = (r19 + (0LL)); a64_st<__uint128_t>(_a, v3.u128); a64_st<__uint128_t>(_a + 16, v4.u128); }
    { uint64_t _a = (r19 + 0x30ULL); a64_st<uint64_t>(_a, 0ULL); }
    { float _r = (v30.f32[0] * v0.f32[0]); v11.u128 = 0; v11.f32[0] = _r; }
    { uint64_t _a = (r19 + 0x38ULL); a64_st<uint32_t>(_a, 0U); }
    { uint64_t _a = (r0 + 0x24ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    r0 = (r19);
    { float _r = (v30.f32[0] * v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; recomp_g_75ed70(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5]; v6 = ctx->v[6]; v7 = ctx->v[7];
    { A64VReg _r{}; for (int _i = 0; _i < 2; _i++) _r.f32[_i] = v10.f32[_i] - v9.f32[_i]; v0 = _r; }
    { uint64_t _a = (r_sp + 0x0ULL); A64VReg _v = a64_ld_v128_raw(_a); v1 = _v; }
    { auto _e = v1.f32[0]; A64VReg _r{}; for (int _i = 0; _i < 2; _i++) _r.f32[_i] = v0.f32[_i] * _e; v0 = _r; }
    { float _r = (v8.f32[0] + v11.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { A64VReg _r{}; for (int _i = 0; _i < 2; _i++) _r.f32[_i] = v9.f32[_i] + v0.f32[_i]; v0 = _r; }
    { uint64_t _a = (r19 + 0x38ULL); a64_st<uint32_t>(_a, v1.u32[0]); }
    { uint64_t _a = (r19 + 0x30ULL); a64_st<uint64_t>(_a, v0.u64[0]); }
    goto L_78ae18;
}

// _Z14RtSlerpSetLerpP7RtSlerpi @ 0x78aea8 (8 bytes)
A64_RECOMP_FN void recomp_g_78aea8(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1];
    { uint64_t _a = (r0 + 0x28ULL); a64_st<uint32_t>(_a, (uint32_t)r1); }
    return;
}

// _Z21RtQuatSetupSlerpCacheP6RtQuatS0_P16RtQuatSlerpCache @ 0x78aeb0 (1116 bytes)
A64_RECOMP_FN void recomp_g_78aeb0(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8 = ctx->x[8], r9 = ctx->x[9], r10 = ctx->x[10], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0, v1, v2, v3, v4, v5 = ctx->v[5], v6 = ctx->v[6], v7 = ctx->v[7], v8 = ctx->v[8], v9 = ctx->v[9], v10 = ctx->v[10];
    { uint64_t _a = (r_sp + (-48LL)); a64_st_raw<uint64_t>(_a, v10.u64[0]); r_sp = (r_sp + (-48LL)); }
    { uint64_t _a = (r_sp + (8LL)); a64_st_raw<uint64_t>(_a, v9.u64[0]); a64_st_raw<uint64_t>(_a + 8, v8.u64[0]); }
    { uint64_t _a = (r_sp + (24LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x28ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x18ULL));
    { uint64_t _a = (r0 + 0x0ULL); A64VReg _v = a64_ld_v128(_a); v0 = _v; }
    { uint64_t _a = (r2 + 0x0ULL); a64_st<__uint128_t>(_a, v0.u128); }
    { uint64_t _a = (r0 + (4LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v0 = _v1; v3 = _v2; }
    { uint64_t _a = (r0 + 0xcULL); A64VReg _v = a64_ld_v32(_a); v4 = _v; }
    { uint64_t _a = (r1 + (0LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v2 = _v1; v1 = _v2; }
    { float _r = (v0.f32[0] * v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r0 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = std::fma(v1.f32[0], v2.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r1 + (8LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v2 = _v1; v1 = _v2; }
    { float _r = std::fma(v3.f32[0], v2.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = std::fma(v4.f32[0], v1.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    if (!((v0.f32[0]) < (0.0f))) goto L_78af3c;
    { uint32_t _u = v1.u32[0] ^ 0x80000000U; v1.u128 = 0; v1.u32[0] = _u; }
    v2.u128 = 0; v2.u32[0] = 0xbf800000U;
    fl.fcmp32(v0.f32[0], v2.f32[0]);
    { uint64_t _a = (r2 + 0x1cULL); a64_st<uint32_t>(_a, v1.u32[0]); }
    { uint64_t _a = (r1 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint32_t _u = v1.u32[0] ^ 0x80000000U; v1.u128 = 0; v1.u32[0] = _u; }
    { uint64_t _a = (r2 + 0x10ULL); a64_st<uint32_t>(_a, v1.u32[0]); }
    { uint64_t _a = (r1 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint32_t _u = v1.u32[0] ^ 0x80000000U; v1.u128 = 0; v1.u32[0] = _u; }
    { uint64_t _a = (r2 + 0x14ULL); a64_st<uint32_t>(_a, v1.u32[0]); }
    { uint32_t _u = v0.u32[0] ^ 0x80000000U; v1.u128 = 0; v1.u32[0] = _u; }
    v0.u128 = 0; v0.u32[0] = 0x3f800000U;
    { uint64_t _a = (r1 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v3 = _v; }
    { uint32_t _u = v3.u32[0] ^ 0x80000000U; v2.u128 = 0; v2.u32[0] = _u; }
    { uint32_t _u = fl.cond(4) ? v0.u32[0] : v1.u32[0]; v9.u128 = 0; v9.u32[0] = _u; }
    { uint64_t _a = (r2 + 0x18ULL); a64_st<uint32_t>(_a, v2.u32[0]); }
    goto L_78af50;
L_78af3c:
    v1.u128 = 0; v1.u32[0] = 0x3f800000U;
    { uint32_t _u = ((v0.f32[0]) > (v1.f32[0])) ? v1.u32[0] : v0.u32[0]; v9.u128 = 0; v9.u32[0] = _u; }
    { uint64_t _a = (r1 + 0x0ULL); A64VReg _v = a64_ld_v128(_a); v0 = _v; }
    { uint64_t _a = (r2 + 0x10ULL); a64_st<__uint128_t>(_a, v0.u128); }
L_78af50:
    r8 = (uint64_t)(uint32_t)(v9.u32[0]);
    r9 = (uint64_t)(uint32_t)((a64_ror32((uint32_t)r8, 23) & 0xffU));
    if (((uint32_t)((uint32_t)r9) < (uint32_t)(0x7fU))) goto L_78af74;
    if (((int32_t)((uint32_t)r8) < (int32_t)(0x1U))) goto L_78b088;
    v0.u64[0] = 0x0000000000000000ULL; v0.u64[1] = 0ULL;
    { uint64_t _a = (r2 + 0x20ULL); a64_st<uint32_t>(_a, 0U); }
    goto L_78b25c;
L_78af74:
    r9 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0x7fffffffU));
    r10 = (uint64_t)(uint32_t)(((uint32_t)r9 >> 24));
    if (((uint32_t)((uint32_t)r10) > (uint32_t)(0x3eU))) goto L_78af9c;
    r8 = (uint64_t)(uint32_t)(0x23000000U);
    if (((uint32_t)((uint32_t)r9) > (uint32_t)((uint32_t)r8))) goto L_78b09c;
    r8 = (uint64_t)(uint32_t)(0xfdbU);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x3fc90000U);
    goto L_78b090;
L_78af9c:
    r19 = (r2);
    if (((r8 >> 31) & 1ULL)) goto L_78b174;
    v10.u128 = 0; v10.u32[0] = 0x3f800000U;
    v1.u128 = 0; v1.u32[0] = 0x3f000000U;
    { float _r = (v10.f32[0] - v9.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v0.f32[0] * v1.f32[0]); v8.u128 = 0; v8.f32[0] = _r; }
    { uint32_t _u = v8.u32[0]; v0.u128 = 0; v0.u32[0] = _u; }
    ctx->sp = r_sp; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; recomp_g_762ab8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5]; v6 = ctx->v[6]; v7 = ctx->v[7];
    r8 = (uint64_t)(uint32_t)(0x7f04U);
    r9 = (uint64_t)(uint32_t)(0xef08U);
    r10 = (uint64_t)(uint32_t)(0xc62eU);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x3a4f0000U);
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 & 0xffffU) | 0x38110000U);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0x3d9d0000U);
    v1.u128 = 0; v1.u32[0] = (uint32_t)r8;
    v2.u128 = 0; v2.u32[0] = (uint32_t)r9;
    r8 = (uint64_t)(uint32_t)(0x1146U);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0xbd240000U);
    r9 = (uint64_t)(uint32_t)(0xaa8U);
    v4.u128 = 0; v4.u32[0] = (uint32_t)r10;
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 & 0xffffU) | 0x3e4e0000U);
    { float _r = std::fma(v8.f32[0], v2.f32[0], v1.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    v2.u128 = 0; v2.u32[0] = (uint32_t)r8;
    r8 = (uint64_t)(uint32_t)(v0.u32[0]);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xfffff000U));
    { float _r = std::fma(v8.f32[0], v1.f32[0], v2.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    v2.u128 = 0; v2.u32[0] = (uint32_t)r9;
    r9 = (uint64_t)(uint32_t)(0x3361U);
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 & 0xffffU) | 0xbf300000U);
    v5.u128 = 0; v5.u32[0] = (uint32_t)r8;
    r8 = (uint64_t)(uint32_t)(0xb090U);
    v3.u128 = 0; v3.u32[0] = (uint32_t)r9;
    r9 = (uint64_t)(uint32_t)(0x572dU);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0xbea60000U);
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 & 0xffffU) | 0x40010000U);
    v6.u128 = 0; v6.u32[0] = (uint32_t)r8;
    r8 = (uint64_t)(uint32_t)(0xaaabU);
    { float _r = std::fma(v8.f32[0], v1.f32[0], v2.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    v7.u128 = 0; v7.u32[0] = (uint32_t)r9;
    r9 = (uint64_t)(uint32_t)(0xd139U);
    { float _r = std::fma(v8.f32[0], v4.f32[0], v3.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    { float _r = std::fma(-(v5.f32[0]), v5.f32[0], v8.f32[0]); v3.u128 = 0; v3.f32[0] = _r; }
    { float _r = (v0.f32[0] + v5.f32[0]); v4.u128 = 0; v4.f32[0] = _r; }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x3e2a0000U);
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 & 0xffffU) | 0xc0190000U);
    { float _r = std::fma(v8.f32[0], v1.f32[0], v6.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    v6.u128 = 0; v6.u32[0] = (uint32_t)r9;
    { float _r = std::fma(v8.f32[0], v2.f32[0], v7.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    { float _r = (v3.f32[0] / v4.f32[0]); v3.u128 = 0; v3.f32[0] = _r; }
    v4.u128 = 0; v4.u32[0] = (uint32_t)r8;
    { float _r = std::fma(v8.f32[0], v1.f32[0], v4.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { float _r = std::fma(v8.f32[0], v2.f32[0], v6.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    { float _r = (v8.f32[0] * v1.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { float _r = std::fma(v8.f32[0], v2.f32[0], v10.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    { float _r = (v1.f32[0] / v2.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { float _r = std::fma(v1.f32[0], v0.f32[0], v3.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v0.f32[0] + v5.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v0.f32[0] + v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    goto L_78b254;
L_78b088:
    r8 = (uint64_t)(uint32_t)(0xfdbU);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x40490000U);
L_78b090:
    { uint64_t _a = (r2 + 0x20ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    v0.u128 = 0; v0.u32[0] = (uint32_t)r8;
    goto L_78b25c;
L_78b09c:
    r8 = (uint64_t)(uint32_t)(0x7f04U);
    r9 = (uint64_t)(uint32_t)(0xef08U);
    { float _r = (v9.f32[0] * v9.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x3a4f0000U);
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 & 0xffffU) | 0x38110000U);
    r10 = (uint64_t)(uint32_t)(0xc62eU);
    v1.u128 = 0; v1.u32[0] = (uint32_t)r8;
    v2.u128 = 0; v2.u32[0] = (uint32_t)r9;
    r8 = (uint64_t)(uint32_t)(0x1146U);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0xbd240000U);
    r9 = (uint64_t)(uint32_t)(0x3361U);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0x3d9d0000U);
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 & 0xffffU) | 0xbf300000U);
    v4.u128 = 0; v4.u32[0] = (uint32_t)r10;
    { float _r = std::fma(v0.f32[0], v2.f32[0], v1.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    v2.u128 = 0; v2.u32[0] = (uint32_t)r8;
    r8 = (uint64_t)(uint32_t)(0xaa8U);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x3e4e0000U);
    v3.u128 = 0; v3.u32[0] = (uint32_t)r9;
    r9 = (uint64_t)(uint32_t)(0x572dU);
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 & 0xffffU) | 0x40010000U);
    { float _r = std::fma(v0.f32[0], v1.f32[0], v2.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    v2.u128 = 0; v2.u32[0] = (uint32_t)r8;
    r8 = (uint64_t)(uint32_t)(0xb090U);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0xbea60000U);
    { float _r = std::fma(v0.f32[0], v1.f32[0], v2.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { float _r = std::fma(v0.f32[0], v4.f32[0], v3.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    v3.u128 = 0; v3.u32[0] = (uint32_t)r8;
    v4.u128 = 0; v4.u32[0] = (uint32_t)r9;
    r8 = (uint64_t)(uint32_t)(0xaaabU);
    r9 = (uint64_t)(uint32_t)(0xd139U);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x3e2a0000U);
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 & 0xffffU) | 0xc0190000U);
    { float _r = std::fma(v0.f32[0], v1.f32[0], v3.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { float _r = std::fma(v0.f32[0], v2.f32[0], v4.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    v3.u128 = 0; v3.u32[0] = (uint32_t)r8;
    v4.u128 = 0; v4.u32[0] = (uint32_t)r9;
    r8 = (uint64_t)(uint32_t)(0x2168U);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x33a20000U);
    { float _r = std::fma(v0.f32[0], v1.f32[0], v3.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { float _r = std::fma(v0.f32[0], v2.f32[0], v4.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    v3.u128 = 0; v3.u32[0] = 0x3f800000U;
    { float _r = (v0.f32[0] * v1.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { float _r = std::fma(v0.f32[0], v2.f32[0], v3.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v1.f32[0] / v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    v1.u128 = 0; v1.u32[0] = (uint32_t)r8;
    r8 = (uint64_t)(uint32_t)(0xfdaU);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x3fc90000U);
    { float _r = std::fma(-(v9.f32[0]), v0.f32[0], v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    v1.u128 = 0; v1.u32[0] = (uint32_t)r8;
    { float _r = (v0.f32[0] - v9.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v0.f32[0] + v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r2 + 0x20ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    goto L_78b25c;
L_78b174:
    v1.u128 = 0; v1.u32[0] = 0x3f800000U;
    v2.u128 = 0; v2.u32[0] = 0x3f000000U;
    r8 = (uint64_t)(uint32_t)(0x7f04U);
    r9 = (uint64_t)(uint32_t)(0xef08U);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x3a4f0000U);
    r10 = (uint64_t)(uint32_t)(0xc62eU);
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 & 0xffffU) | 0x38110000U);
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 & 0xffffU) | 0x3d9d0000U);
    { float _r = (v9.f32[0] + v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    v3.u128 = 0; v3.u32[0] = (uint32_t)r9;
    r9 = (uint64_t)(uint32_t)(0x3361U);
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 & 0xffffU) | 0xbf300000U);
    v5.u128 = 0; v5.u32[0] = (uint32_t)r10;
    v4.u128 = 0; v4.u32[0] = (uint32_t)r9;
    r9 = (uint64_t)(uint32_t)(0x572dU);
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 & 0xffffU) | 0x40010000U);
    { float _r = (v0.f32[0] * v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    v2.u128 = 0; v2.u32[0] = (uint32_t)r8;
    r8 = (uint64_t)(uint32_t)(0x1146U);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0xbd240000U);
    { float _r = std::fma(v0.f32[0], v3.f32[0], v2.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    v3.u128 = 0; v3.u32[0] = (uint32_t)r8;
    r8 = (uint64_t)(uint32_t)(0xaa8U);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x3e4e0000U);
    { float _r = std::fma(v0.f32[0], v2.f32[0], v3.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    v3.u128 = 0; v3.u32[0] = (uint32_t)r8;
    r8 = (uint64_t)(uint32_t)(0xb090U);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0xbea60000U);
    { float _r = std::fma(v0.f32[0], v2.f32[0], v3.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    { float _r = std::fma(v0.f32[0], v5.f32[0], v4.f32[0]); v3.u128 = 0; v3.f32[0] = _r; }
    v4.u128 = 0; v4.u32[0] = (uint32_t)r8;
    v5.u128 = 0; v5.u32[0] = (uint32_t)r9;
    r8 = (uint64_t)(uint32_t)(0xaaabU);
    r9 = (uint64_t)(uint32_t)(0xd139U);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x3e2a0000U);
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 & 0xffffU) | 0xc0190000U);
    { float _r = std::fma(v0.f32[0], v2.f32[0], v4.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    { float _r = std::fma(v0.f32[0], v3.f32[0], v5.f32[0]); v3.u128 = 0; v3.f32[0] = _r; }
    v4.u128 = 0; v4.u32[0] = (uint32_t)r8;
    v5.u128 = 0; v5.u32[0] = (uint32_t)r9;
    { float _r = std::fma(v0.f32[0], v2.f32[0], v4.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    { float _r = std::fma(v0.f32[0], v3.f32[0], v5.f32[0]); v3.u128 = 0; v3.f32[0] = _r; }
    { float _r = (v0.f32[0] * v2.f32[0]); v8.u128 = 0; v8.f32[0] = _r; }
    { float _r = std::fma(v0.f32[0], v3.f32[0], v1.f32[0]); v10.u128 = 0; v10.f32[0] = _r; }
    ctx->sp = r_sp; ctx->x[2] = r2; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; recomp_g_762ab8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5]; v6 = ctx->v[6]; v7 = ctx->v[7];
    { float _r = (v8.f32[0] / v10.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    r8 = (uint64_t)(uint32_t)(0x2168U);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0xb3a20000U);
    v2.u128 = 0; v2.u32[0] = (uint32_t)r8;
    r8 = (uint64_t)(uint32_t)(0xfdaU);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x40490000U);
    { float _r = std::fma(v1.f32[0], v0.f32[0], v2.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    v2.u128 = 0; v2.u32[0] = (uint32_t)r8;
    { float _r = (v0.f32[0] + v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    v1.u128 = 0; v1.u32[0] = 0xc0000000U;
    { float _r = std::fma(v0.f32[0], v1.f32[0], v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
L_78b254:
    r2 = (r19);
    { uint64_t _a = (r19 + 0x20ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
L_78b25c:
    r8 = (uint64_t)(uint32_t)(0xff58U);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x3f7f0000U);
    v1.u128 = 0; v1.u32[0] = (uint32_t)r8;
    fl.fcmp32(v9.f32[0], v1.f32[0]);
    r8 = (uint64_t)(uint32_t)(fl.cond(11) ? (0U) : ((0U + 1U)));
    { uint64_t _a = (r2 + 0x24ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    if (fl.cond(10)) goto L_78b2f8;
    r8 = (uint64_t)(uint32_t)(0x2f34U);
    r9 = (uint64_t)(uint32_t)(0xc9d3U);
    { float _r = (v0.f32[0] * v0.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0xb2d70000U);
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 & 0xffffU) | 0x2f2e0000U);
    v2.u128 = 0; v2.u32[0] = (uint32_t)r8;
    v3.u128 = 0; v3.u32[0] = (uint32_t)r9;
    r8 = (uint64_t)(uint32_t)(0xef1bU);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x36380000U);
    { float _r = (v0.f32[0] * v1.f32[0]); v4.u128 = 0; v4.f32[0] = _r; }
    { float _r = std::fma(v1.f32[0], v3.f32[0], v2.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    v3.u128 = 0; v3.u32[0] = (uint32_t)r8;
    r8 = (uint64_t)(uint32_t)(0xd01U);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0xb9500000U);
    { float _r = std::fma(v1.f32[0], v2.f32[0], v3.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    v3.u128 = 0; v3.u32[0] = (uint32_t)r8;
    r8 = (uint64_t)(uint32_t)(0x8889U);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0x3c080000U);
    { float _r = std::fma(v1.f32[0], v2.f32[0], v3.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    v3.u128 = 0; v3.u32[0] = (uint32_t)r8;
    r8 = (uint64_t)(uint32_t)(0xaaabU);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 & 0xffffU) | 0xbe2a0000U);
    { float _r = std::fma(v1.f32[0], v2.f32[0], v3.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    v3.u128 = 0; v3.u32[0] = (uint32_t)r8;
    { float _r = std::fma(v1.f32[0], v2.f32[0], v3.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { float _r = std::fma(v4.f32[0], v1.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    v1.u128 = 0; v1.u32[0] = 0x3f800000U;
    { float _r = (v1.f32[0] / v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r2 + (0LL)); A64VReg _v1 = a64_ld_v128(_a); A64VReg _v2 = a64_ld_v128(_a + 16); v1 = _v1; v2 = _v2; }
    { auto _e = v0.f32[0]; A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.f32[_i] = v1.f32[_i] * _e; v1 = _r; }
    { auto _e = v0.f32[0]; A64VReg _r{}; for (int _i = 0; _i < 4; _i++) _r.f32[_i] = v2.f32[_i] * _e; v0 = _r; }
    { uint64_t _a = (r2 + (0LL)); a64_st<__uint128_t>(_a, v1.u128); a64_st<__uint128_t>(_a + 16, v0.u128); }
L_78b2f8:
    { uint64_t _a = (r_sp + (24LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    { uint64_t _a = (r_sp + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = (r_sp + (8LL)); A64VReg _v1 = a64_ld_v64_raw(_a); A64VReg _v2 = a64_ld_v64_raw(_a + 8); v9 = _v1; v8 = _v2; }
    { uint64_t _a = r_sp; A64VReg _v = a64_ld_v64_raw(_a); r_sp = (r_sp + (48LL)); v10 = _v; }
    ctx->sp = r_sp; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[6] = v6; ctx->v[7] = v7; ctx->v[8] = v8; ctx->v[9] = v9; ctx->v[10] = v10; return;
}

// _Z27RtQuatSetupSlerpArgandCacheP6RtQuatS0_P22RtQuatSlerpArgandCache @ 0x78b30c (288 bytes)
A64_RECOMP_FN void recomp_g_78b30c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0, v1, v2, v3 = ctx->v[3], v8 = ctx->v[8], v9 = ctx->v[9], v10 = ctx->v[10], v11 = ctx->v[11], v12 = ctx->v[12], v13 = ctx->v[13];
    { uint64_t _a = (r_sp + (-80LL)); a64_st_raw<uint64_t>(_a, v13.u64[0]); a64_st_raw<uint64_t>(_a + 8, v12.u64[0]); r_sp = (r_sp + (-80LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, v11.u64[0]); a64_st_raw<uint64_t>(_a + 8, v10.u64[0]); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, v9.u64[0]); a64_st_raw<uint64_t>(_a + 8, v8.u64[0]); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x30ULL));
    { uint64_t _a = (r0 + (0LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v1 = _v1; v0 = _v2; }
    r20 = (r0);
    { uint64_t _a = (r1 + (0LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v12 = _v1; v10 = _v2; }
    r19 = (r2);
    { uint64_t _a = (r1 + (8LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v11 = _v1; v8 = _v2; }
    { float _r = (v0.f32[0] * v10.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = std::fma(v1.f32[0], v12.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r0 + (8LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v1 = _v1; v2 = _v2; }
    { float _r = std::fma(v1.f32[0], v11.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = std::fma(v2.f32[0], v8.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    if (!((v0.f32[0]) < (0.0f))) goto L_78b364;
    { uint32_t _u = v8.u32[0] ^ 0x80000000U; v8.u128 = 0; v8.u32[0] = _u; }
    { uint32_t _u = v12.u32[0] ^ 0x80000000U; v12.u128 = 0; v12.u32[0] = _u; }
    { uint32_t _u = v10.u32[0] ^ 0x80000000U; v10.u128 = 0; v10.u32[0] = _u; }
    { uint32_t _u = v11.u32[0] ^ 0x80000000U; v11.u128 = 0; v11.u32[0] = _u; }
L_78b364:
    { float _r = (v10.f32[0] * v10.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = std::fma(v12.f32[0], v12.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = std::fma(v11.f32[0], v11.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    ctx->sp = r_sp; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_762ab8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    { uint32_t _u = v8.u32[0]; v1.u128 = 0; v1.u32[0] = _u; }
    { uint32_t _u = v0.u32[0]; v9.u128 = 0; v9.u32[0] = _u; }
    { float _r = atan2f(v0.f32[0], v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v0.f32[0] / v9.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    v13.u64[0] = 0x0000000000000000ULL; v13.u64[1] = 0ULL;
    { bool _fc = ((v9.f32[0]) > (0.0f)); { uint64_t _a = (r19 + 0xcULL); a64_st<uint32_t>(_a, 0U); } { uint32_t _u = _fc ? v0.u32[0] : v13.u32[0]; v0.u128 = 0; v0.u32[0] = _u; } }
    { float _r = (v12.f32[0] * v0.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { float _r = (v10.f32[0] * v0.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    { float _r = (v11.f32[0] * v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r19 + (0LL)); a64_st<uint32_t>(_a, v1.u32[0]); a64_st<uint32_t>(_a + 4, v2.u32[0]); }
    { uint64_t _a = (r19 + 0x8ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    { uint64_t _a = (r20 + (0LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v1 = _v1; v0 = _v2; }
    { float _r = (v0.f32[0] * v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = std::fma(v1.f32[0], v1.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r20 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { float _r = std::fma(v1.f32[0], v1.f32[0], v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    ctx->sp = r_sp; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; recomp_g_762ab8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3];
    { uint64_t _a = (r20 + 0xcULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; }
    { uint32_t _u = v0.u32[0]; v8.u128 = 0; v8.u32[0] = _u; }
    { float _r = atan2f(v0.f32[0], v1.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v0.f32[0] / v8.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { bool _fc = ((v8.f32[0]) > (0.0f)); { uint64_t _a = (r20 + 0x0ULL); A64VReg _v = a64_ld_v32(_a); v1 = _v; } { uint32_t _u = _fc ? v0.u32[0] : v13.u32[0]; v0.u128 = 0; v0.u32[0] = _u; } }
    { float _r = (v1.f32[0] * v0.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { uint64_t _a = (r19 + 0x10ULL); a64_st<uint32_t>(_a, v1.u32[0]); }
    { uint64_t _a = (r20 + 0x4ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = (v2.f32[0] * v0.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    { uint64_t _a = (r19 + 0x14ULL); a64_st<uint32_t>(_a, v2.u32[0]); }
    v1.u32[1] = v2.u32[0];
    { uint64_t _a = (r19 + 0x0ULL); A64VReg _v = a64_ld_v64(_a); v2 = _v; }
    { uint64_t _a = (r20 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v3 = _v; }
    { float _r = (v0.f32[0] * v3.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { A64VReg _r{}; for (int _i = 0; _i < 2; _i++) _r.f32[_i] = v2.f32[_i] - v1.f32[_i]; v1 = _r; }
    { uint64_t _a = (r19 + (8LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v3 = _v1; v2 = _v2; }
    { float _r = (v3.f32[0] - v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r19 + 0x10ULL); a64_st<uint64_t>(_a, v1.u64[0]); }
    { uint64_t _a = (r19 + (24LL)); a64_st<uint32_t>(_a, v0.u32[0]); a64_st<uint32_t>(_a + 4, v2.u32[0]); }
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    { uint64_t _a = (r_sp + (32LL)); A64VReg _v1 = a64_ld_v64_raw(_a); A64VReg _v2 = a64_ld_v64_raw(_a + 8); v9 = _v1; v8 = _v2; }
    { uint64_t _a = (r_sp + (16LL)); A64VReg _v1 = a64_ld_v64_raw(_a); A64VReg _v2 = a64_ld_v64_raw(_a + 8); v11 = _v1; v10 = _v2; }
    { uint64_t _a = r_sp; A64VReg _v1 = a64_ld_v64_raw(_a); A64VReg _v2 = a64_ld_v64_raw(_a + 8); r_sp = (r_sp + (80LL)); v13 = _v1; v12 = _v2; }
    ctx->sp = r_sp; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[8] = v8; ctx->v[9] = v9; ctx->v[10] = v10; ctx->v[11] = v11; ctx->v[12] = v12; ctx->v[13] = v13; return;
}

// _Z12RtTileRenderP8RwCameraiiiiPFS0_S0_iiPvEPFP7RwImageS5_iiS1_ES1_ @ 0x78b42c (1368 bytes)
A64_RECOMP_FN void recomp_g_78b42c(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r5 = ctx->x[5], r6 = ctx->x[6], r7 = ctx->x[7], r8 = ctx->x[8], r9, r10 = ctx->x[10], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r26 = ctx->x[26], r27 = ctx->x[27], r28 = ctx->x[28], r29 = ctx->x[29], r30 = ctx->x[30];
    A64VReg v0 = ctx->v[0], v1 = ctx->v[1], v2 = ctx->v[2], v3 = ctx->v[3], v4 = ctx->v[4], v5 = ctx->v[5], v8 = ctx->v[8], v9 = ctx->v[9], v10 = ctx->v[10], v11 = ctx->v[11], v12 = ctx->v[12], v13 = ctx->v[13], v14 = ctx->v[14], v15 = ctx->v[15];
    r_sp = ((r_sp - 0x170ULL));
    { uint64_t _a = (r_sp + (208LL)); a64_st_raw<uint64_t>(_a, v15.u64[0]); a64_st_raw<uint64_t>(_a + 8, v14.u64[0]); }
    { uint64_t _a = (r_sp + (224LL)); a64_st_raw<uint64_t>(_a, v13.u64[0]); a64_st_raw<uint64_t>(_a + 8, v12.u64[0]); }
    { uint64_t _a = (r_sp + (240LL)); a64_st_raw<uint64_t>(_a, v11.u64[0]); a64_st_raw<uint64_t>(_a + 8, v10.u64[0]); }
    { uint64_t _a = (r_sp + (256LL)); a64_st_raw<uint64_t>(_a, v9.u64[0]); a64_st_raw<uint64_t>(_a + 8, v8.u64[0]); }
    { uint64_t _a = (r_sp + (272LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (288LL)); a64_st_raw<uint64_t>(_a, r28); a64_st_raw<uint64_t>(_a + 8, r27); }
    { uint64_t _a = (r_sp + (304LL)); a64_st_raw<uint64_t>(_a, r26); a64_st_raw<uint64_t>(_a + 8, r25); }
    { uint64_t _a = (r_sp + (320LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (336LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (352LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x110ULL));
    r28 = (r_tp);
    r24 = (r0);
    r0 = (0ULL);
    { uint64_t _a = (r28 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { bool _fc = ((int32_t)((uint32_t)r1) < (int32_t)((uint32_t)r3)); { uint64_t _a = (r29 + (-80LL)); a64_st_raw<uint64_t>(_a, r9); } if (_fc) goto L_78b4c4; }
    if (((int32_t)((uint32_t)r1) < (int32_t)(0x1U))) goto L_78b4c4;
    if (((int32_t)((uint32_t)r2) < (int32_t)(0x1U))) goto L_78b4c4;
    if (((int32_t)((uint32_t)r3) < (int32_t)(0x1U))) goto L_78b4c4;
    if (((int32_t)((uint32_t)r4) < (int32_t)(0x1U))) goto L_78b4c4;
    r0 = (0ULL);
    if (r24 == 0) goto L_78b4c4;
    if (((uint32_t)((uint32_t)r2) < (uint32_t)((uint32_t)r4))) goto L_78b4c4;
    r22 = (uint64_t)(uint32_t)(a64_udiv32((uint32_t)r1, (uint32_t)r3));
    r9 = (uint64_t)(uint32_t)(((uint32_t)r1 - ((uint32_t)r22 * (uint32_t)r3)));
    if ((uint32_t)r9 != 0) goto L_78b4c0;
    r21 = (uint64_t)(uint32_t)(a64_udiv32((uint32_t)r2, (uint32_t)r4));
    r9 = (uint64_t)(uint32_t)(((uint32_t)r2 - ((uint32_t)r21 * (uint32_t)r4)));
    if ((uint32_t)r9 == 0) goto L_78b504;
L_78b4c0:
    r0 = (0ULL);
L_78b4c4:
    { uint64_t _a = (r28 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-80LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_78b980;
    { uint64_t _a = (r_sp + (352LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (336LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (320LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (304LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r26 = (_v1); r25 = (_v2); }
    { uint64_t _a = (r_sp + (288LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r28 = (_v1); r27 = (_v2); }
    { uint64_t _a = (r_sp + (272LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    { uint64_t _a = (r_sp + (256LL)); A64VReg _v1 = a64_ld_v64_raw(_a); A64VReg _v2 = a64_ld_v64_raw(_a + 8); v9 = _v1; v8 = _v2; }
    { uint64_t _a = (r_sp + (240LL)); A64VReg _v1 = a64_ld_v64_raw(_a); A64VReg _v2 = a64_ld_v64_raw(_a + 8); v11 = _v1; v10 = _v2; }
    { uint64_t _a = (r_sp + (224LL)); A64VReg _v1 = a64_ld_v64_raw(_a); A64VReg _v2 = a64_ld_v64_raw(_a + 8); v13 = _v1; v12 = _v2; }
    { uint64_t _a = (r_sp + (208LL)); A64VReg _v1 = a64_ld_v64_raw(_a); A64VReg _v2 = a64_ld_v64_raw(_a + 8); v15 = _v1; v14 = _v2; }
    r_sp = ((r_sp + 0x170ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[27] = r27; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[8] = v8; ctx->v[9] = v9; ctx->v[10] = v10; ctx->v[11] = v11; ctx->v[12] = v12; ctx->v[13] = v13; ctx->v[14] = v14; ctx->v[15] = v15; return;
L_78b504:
    r9 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r_sp + (24LL)); a64_st_raw<uint32_t>(_a, (uint32_t)r1); a64_st_raw<uint32_t>(_a + 4, (uint32_t)r2); }
    r20 = (uint64_t)(uint32_t)((uint32_t)r3);
    { uint64_t _a = (r_sp + 0x40ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r4); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r5); a64_st_raw<uint64_t>(_a + 8, r7); }
    { uint64_t _a = (r_sp + 0x50ULL); a64_st_raw<uint64_t>(_a, r6); }
    { uint64_t _a = (r_sp + 0x60ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r_sp + 0x70ULL); a64_st_raw<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r_sp + 0xa0ULL); a64_st_raw<uint64_t>(_a, 0ULL); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_765b90(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint64_t _a = (r24 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r24 + (128LL)); uint64_t _v1 = a64_ld<uint64_t>(_a); uint64_t _v2 = a64_ld<uint64_t>(_a + 8); r26 = (_v1); r25 = (_v2); }
    { uint64_t _a = (r24 + 0x28ULL); uint32_t _v = a64_ld<uint32_t>(_a); r27 = (uint64_t)(uint32_t)(_v); }
    r19 = (r0);
    r0 = (r8);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_768858(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint64_t _a = (r24 + 0x30ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r24 + (160LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v8 = _v1; v9 = _v2; }
    { uint64_t _a = (r24 + (144LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v15 = _v1; v11 = _v2; }
    r23 = (r0);
    { uint64_t _a = (r19 + 0x30ULL); a64_st<uint64_t>(_a, r8); }
    r0 = (r19);
    { uint64_t _a = (r24 + 0x38ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r19 + 0x38ULL); a64_st<uint64_t>(_a, r8); }
    { uint64_t _a = (r24 + 0xa8ULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_7656b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint64_t _a = (r24 + 0xacULL); A64VReg _v = a64_ld_v32(_a); v0 = _v; }
    r0 = (r19);
    { uint64_t _a = (r_sp + 0x20ULL); a64_st_raw<uint64_t>(_a, r24); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_765764(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)((uint32_t)r27);
    { uint64_t _a = (r_sp + 0x2cULL); a64_st_raw<uint32_t>(_a, (uint32_t)r27); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_765980(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint64_t _a = (r26 + 0x18ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r9) < (int32_t)((uint32_t)r20))) goto L_78b5a8;
    { uint64_t _a = (r26 + 0x1cULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r_sp + 0x40ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r10) >= (int32_t)((uint32_t)r9))) goto L_78b600;
L_78b5a8:
    r0 = (0ULL);
L_78b5ac:
    r20 = (r0);
    if (r19 == 0) goto L_78b5c0;
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_765b34(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = (r20);
L_78b5c0:
    { uint64_t _a = (r_sp + 0x70ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    if (r8 == 0) goto L_78b5d8;
    r0 = (r8);
    r1 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_7617d0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = (r20);
L_78b5d8:
    { uint64_t _a = (r_sp + 0xa0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    if (r8 == 0) goto L_78b4c4;
    r9 = (g_recomp_game_base + 0x837000ULL);
    r0 = (r8);
    { uint64_t _a = (r9 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r9 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r9 + 0x250ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_dispatch(ctx, r9); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = (r20);
    goto L_78b4c4;
L_78b600:
    r0 = (uint64_t)(uint32_t)(0U);
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0U);
    r3 = (uint64_t)(uint32_t)(0x2U);
    { uint64_t _a = (r29 + (-104LL)); a64_st_raw<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r29 + (-96LL)); a64_st_raw<uint32_t>(_a, (uint32_t)r20); a64_st_raw<uint32_t>(_a + 4, (uint32_t)r9); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_76baa0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    if (r0 == 0) goto L_78b6d0;
    r2 = ((r29 - 0x68ULL));
    r1 = (r26);
    r24 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_76ba10(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = (uint64_t)(uint32_t)(0U);
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0U);
    r3 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r19 + 0x80ULL); a64_st<uint64_t>(_a, r24); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_76baa0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r2 = ((r29 - 0x68ULL));
    r1 = (r25);
    r27 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_76ba10(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint64_t _a = (r_sp + 0x40ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r1 = (uint64_t)(uint32_t)(_v); }
    r0 = (uint64_t)(uint32_t)((uint32_t)r20);
    r2 = (uint64_t)(uint32_t)(0x20U);
    { uint64_t _a = (r19 + 0x88ULL); a64_st<uint64_t>(_a, r27); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_769430(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    if (r0 == 0) goto L_78b6f4;
    r25 = (r0);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_76956c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    if (r0 == 0) goto L_78b6ec;
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_7683e4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    if (r0 == 0) goto L_78b6ec;
    { uint64_t _a = (r23 + (32LL)); A64VReg _v1 = a64_ld_v128(_a); A64VReg _v2 = a64_ld_v128(_a + 16); v1 = _v1; v0 = _v2; }
    r26 = (r0);
    { uint64_t _a = (r23 + (0LL)); A64VReg _v1 = a64_ld_v128(_a); A64VReg _v2 = a64_ld_v128(_a + 16); v2 = _v1; v3 = _v2; }
    r1 = (r26);
    { uint64_t _a = (r0 + (64LL)); a64_st<__uint128_t>(_a, v1.u128); a64_st<__uint128_t>(_a + 16, v0.u128); }
    { uint64_t _a = (r0 + (32LL)); a64_st<__uint128_t>(_a, v2.u128); a64_st<__uint128_t>(_a + 16, v3.u128); }
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_76e828(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint64_t _a = (r_sp + (24LL)); uint32_t _v1 = a64_ld_raw<uint32_t>(_a); uint32_t _v2 = a64_ld_raw<uint32_t>(_a + 4); r8 = (uint64_t)(uint32_t)(_v1); r9 = (uint64_t)(uint32_t)(_v2); }
    if (((uint32_t)((uint32_t)r8) <= (uint32_t)((uint32_t)r9))) goto L_78b6fc;
    { float _r = (float)((uint32_t)r21); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r_sp + 0x40ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    { float _r = (float)((uint32_t)r10); v2.u128 = 0; v2.f32[0] = _r; }
    { float _r = (v11.f32[0] / v0.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { float _r = (float)((uint32_t)r20); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v1.f32[0] * v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v0.f32[0] / v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    goto L_78b718;
L_78b6d0:
    r1 = (uint64_t)(uint32_t)(0U);
    r2 = (uint64_t)(uint32_t)(0U);
    r3 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_76baa0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r27 = (r0);
    r0 = (0ULL);
    goto L_78b968;
L_78b6ec:
    { uint64_t _a = (r_sp + 0x20ULL); a64_st_raw<uint64_t>(_a, 0ULL); }
    goto L_78b954;
L_78b6f4:
    { uint64_t _a = (r_sp + 0x20ULL); a64_st_raw<uint64_t>(_a, 0ULL); }
    goto L_78b95c;
L_78b6fc:
    { float _r = (float)((uint32_t)r22); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r_sp + 0x40ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    { float _r = (float)((uint32_t)r20); v2.u128 = 0; v2.f32[0] = _r; }
    { float _r = (float)((uint32_t)r10); v1.u128 = 0; v1.f32[0] = _r; }
    { float _r = (v15.f32[0] / v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v0.f32[0] * v1.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { float _r = (v1.f32[0] / v2.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
L_78b718:
    { float _r = (float)((uint32_t)r9); v3.u128 = 0; v3.f32[0] = _r; }
    { float _r = (float)((uint32_t)r8); v4.u128 = 0; v4.f32[0] = _r; }
    { float _r = (v11.f32[0] / v15.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    { uint64_t _a = (r29 + (-88LL)); a64_st_raw<uint32_t>(_a, v0.u32[0]); a64_st_raw<uint32_t>(_a + 4, v1.u32[0]); }
    { float _r = (v3.f32[0] / v4.f32[0]); v5.u128 = 0; v5.f32[0] = _r; }
    if (!((v2.f32[0]) > (v5.f32[0]))) goto L_78b744;
    { float _r = (v5.f32[0] / v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v0.f32[0] * v4.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    r8 = (uint64_t)(uint32_t)(a64_fcvts_i32_f32(v0.f32[0]));
    goto L_78b750;
L_78b744:
    { float _r = (v2.f32[0] / v5.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v0.f32[0] * v3.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    r9 = (uint64_t)(uint32_t)(a64_fcvts_i32_f32(v0.f32[0]));
L_78b750:
    r1 = ((r29 - 0x58ULL));
    r0 = (r19);
    { uint64_t _a = (r_sp + (148LL)); a64_st_raw<uint32_t>(_a, (uint32_t)r8); a64_st_raw<uint32_t>(_a + 4, (uint32_t)r9); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_765a90(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint64_t _a = (r29 + (-88LL)); A64VReg _v = a64_ld_v64_raw(_a); v0 = _v; }
    r9 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r9 + 0x810ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    { uint64_t _a = (r_sp + 0x50ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-84LL)); A64VReg _v = a64_ld_v32_raw(_a); v12 = _v; }
    { A64VReg _r{}; for (int _i = 0; _i < 2; _i++) _r.f32[_i] = v0.f32[_i] + v0.f32[_i]; v0 = _r; }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r24); }
    { bool _fc = ((uint64_t)(r8) != (uint64_t)(r9)); { uint64_t _a = (r_sp + 0x0ULL); a64_st_raw<uint64_t>(_a, r27); } { auto _v = v0.u32[1]; v1.u128 = 0; v1.u32[0] = _v; } { uint64_t _a = (r29 + (-88LL)); a64_st_raw<uint64_t>(_a, v0.u64[0]); } if (_fc) goto L_78b7c4; }
    { uint64_t _a = (r_sp + 0x38ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint64_t>(_a, r8); }
    if (r8 == 0) goto L_78b7cc;
    { uint64_t _a = (r_sp + (24LL)); uint32_t _v1 = a64_ld_raw<uint32_t>(_a); uint32_t _v2 = a64_ld_raw<uint32_t>(_a + 4); r1 = (uint64_t)(uint32_t)(_v1); r2 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r_sp + 0x40ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r4 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r_sp + 0x38ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r5 = (_v); }
    r0 = ((r_sp + 0x60ULL));
    r3 = (uint64_t)(uint32_t)((uint32_t)r20);
    r8 = ((r_sp + 0x60ULL));
    { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint64_t>(_a, r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_78badc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint64_t _a = (r29 + (-88LL)); A64VReg _v1 = a64_ld_v32_raw(_a); A64VReg _v2 = a64_ld_v32_raw(_a + 4); v0 = _v1; v1 = _v2; }
    goto L_78b7cc;
L_78b7c4:
    { uint64_t _a = (r_sp + 0x38ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint64_t>(_a, r8); }
L_78b7cc:
    v2.u128 = 0; v2.u32[0] = 0xbf000000U;
    v13.u128 = 0; v13.u32[0] = 0x3f000000U;
    r20 = (uint64_t)(uint32_t)(0U);
    { float _r = std::fma(-(v1.f32[0]), v2.f32[0], -(v11.f32[0])); v3.u128 = 0; v3.f32[0] = _r; }
L_78b7dc:
    { float _r = std::fma(-(v0.f32[0]), v13.f32[0], v15.f32[0]); v14.u128 = 0; v14.f32[0] = _r; }
    { float _r = (v0.f32[0] * v13.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { float _r = (v9.f32[0] + v3.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint32_t _u = v15.u32[0]; v10.u128 = 0; v10.u32[0] = _u; }
    r24 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = (r_sp + 0x40ULL); a64_st_raw<__uint128_t>(_a, v3.u128); }
    { uint64_t _a = (r_sp + 0x1cULL); a64_st_raw<uint32_t>(_a, v0.u32[0]); }
L_78b7f8:
    { bool _fc = !((v1.f32[0]) > (0.0f)); r27 = (uint64_t)(uint32_t)((uint32_t)r22); if (_fc) goto L_78b8c8; }
    { bool _fc = !((v12.f32[0]) > (0.0f)); r27 = (uint64_t)(uint32_t)((uint32_t)r22); if (_fc) goto L_78b8c8; }
    { uint64_t _a = (r23 + (0LL)); A64VReg _v1 = a64_ld_v32(_a); A64VReg _v2 = a64_ld_v32(_a + 4); v0 = _v1; v1 = _v2; }
    r0 = ((r26 + 0x20ULL));
    { uint64_t _a = (r23 + 0x30ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { uint64_t _a = (r_sp + 0x40ULL); A64VReg _v = a64_ld_v128_raw(_a); v5 = _v; }
    r1 = (0ULL);
    { float _r = (v14.f32[0] * v0.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { float _r = (v14.f32[0] * v1.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { float _r = (v0.f32[0] + v2.f32[0]); v0.u128 = 0; v0.f32[0] = _r; }
    { uint64_t _a = (r23 + 0x8ULL); A64VReg _v = a64_ld_v32(_a); v2 = _v; }
    { float _r = (v14.f32[0] * v2.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    { uint64_t _a = (r26 + 0x50ULL); a64_st<uint32_t>(_a, v0.u32[0]); }
    { uint64_t _a = (r23 + 0x34ULL); A64VReg _v = a64_ld_v32(_a); v3 = _v; }
    { float _r = (v1.f32[0] + v3.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { uint64_t _a = (r26 + 0x54ULL); a64_st<uint32_t>(_a, v1.u32[0]); }
    v0.u32[1] = v1.u32[0];
    { uint64_t _a = (r23 + 0x38ULL); A64VReg _v = a64_ld_v32(_a); v3 = _v; }
    { float _r = (v2.f32[0] + v3.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    { uint64_t _a = (r26 + 0x58ULL); a64_st<uint32_t>(_a, v2.u32[0]); }
    { uint64_t _a = (r23 + 0x10ULL); A64VReg _v = a64_ld_v64(_a); v3 = _v; }
    { uint64_t _a = (r23 + 0x18ULL); A64VReg _v = a64_ld_v32(_a); v4 = _v; }
    { auto _e = v5.f32[0]; A64VReg _r{}; for (int _i = 0; _i < 2; _i++) _r.f32[_i] = v3.f32[_i] * _e; v1 = _r; }
    { float _r = (v5.f32[0] * v4.f32[0]); v3.u128 = 0; v3.f32[0] = _r; }
    { A64VReg _r{}; for (int _i = 0; _i < 2; _i++) _r.f32[_i] = v0.f32[_i] - v1.f32[_i]; v0 = _r; }
    { float _r = (v2.f32[0] - v3.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { uint64_t _a = (r26 + 0x50ULL); a64_st<uint64_t>(_a, v0.u64[0]); }
    { uint64_t _a = (r26 + 0x58ULL); a64_st<uint32_t>(_a, v1.u32[0]); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_75e624(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint64_t _a = (r_sp + 0x2cULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x1U))) goto L_78b8a0;
    { float _r = (v8.f32[0] + v14.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { uint64_t _a = (r_sp + 0x1cULL); A64VReg _v = a64_ld_v32_raw(_a); v0 = _v; }
    r1 = ((r_sp + 0x58ULL));
    r0 = (r19);
    { uint64_t _a = (r_sp + (88LL)); a64_st_raw<uint32_t>(_a, v1.u32[0]); a64_st_raw<uint32_t>(_a + 4, v0.u32[0]); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_765680(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
L_78b8a0:
    r0 = (r26);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_7681b0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r8 = (_v1); r3 = (_v2); }
    r0 = (r19);
    r1 = (uint64_t)(uint32_t)((uint32_t)r24);
    r2 = (uint64_t)(uint32_t)((uint32_t)r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { bool _fc = ((uint64_t)(r0) != (uint64_t)(r19)); r27 = (uint64_t)(uint32_t)((uint32_t)r24); if (_fc) goto L_78b940; }
L_78b8c8:
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r1 = (_v); }
    r0 = (r25);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_76b108(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint64_t _a = (r_sp + 0x8ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r3 = (_v); }
    { uint64_t _a = (r_sp + 0x50ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r0 = (r25);
    r1 = (uint64_t)(uint32_t)((uint32_t)r27);
    r2 = (uint64_t)(uint32_t)((uint32_t)r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    if (r0 == 0) goto L_78b940;
    { uint64_t _a = (r29 + (-88LL)); A64VReg _v = a64_ld_v32_raw(_a); v0 = _v; }
    r24 = (uint64_t)(uint32_t)(((uint32_t)r27 + 0x1U));
    { float _r = std::fma(-(v0.f32[0]), v13.f32[0], v10.f32[0]); v10.u128 = 0; v10.f32[0] = _r; }
    { float _r = (v0.f32[0] * v13.f32[0]); v1.u128 = 0; v1.f32[0] = _r; }
    { float _r = (v14.f32[0] - v0.f32[0]); v14.u128 = 0; v14.f32[0] = _r; }
    { uint32_t _u = ((v10.f32[0]) > (v1.f32[0])) ? v1.u32[0] : v10.u32[0]; v1.u128 = 0; v1.u32[0] = _u; }
    if (((int32_t)((uint32_t)r24) < (int32_t)((uint32_t)r22))) goto L_78b7f8;
    { uint64_t _a = (r29 + (-84LL)); A64VReg _v = a64_ld_v32_raw(_a); v1 = _v; }
    { uint64_t _a = (r_sp + 0x40ULL); A64VReg _v = a64_ld_v128_raw(_a); v3 = _v; }
    r20 = (uint64_t)(uint32_t)(((uint32_t)r20 + 0x1U));
    { float _r = std::fma(-(v1.f32[0]), v13.f32[0], v11.f32[0]); v11.u128 = 0; v11.f32[0] = _r; }
    { float _r = (v1.f32[0] * v13.f32[0]); v2.u128 = 0; v2.f32[0] = _r; }
    { float _r = (v3.f32[0] + v1.f32[0]); v3.u128 = 0; v3.f32[0] = _r; }
    { uint32_t _u = ((v11.f32[0]) > (v2.f32[0])) ? v2.u32[0] : v11.u32[0]; v12.u128 = 0; v12.u32[0] = _u; }
    if (((int32_t)((uint32_t)r20) < (int32_t)((uint32_t)r21))) goto L_78b7dc;
    goto L_78b944;
L_78b940:
    { uint64_t _a = (r_sp + 0x20ULL); a64_st_raw<uint64_t>(_a, 0ULL); }
L_78b944:
    r0 = (r26);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_768758(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r24 = (_v); }
    { uint64_t _a = (r_sp + 0x0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r27 = (_v); }
L_78b954:
    r0 = (r25);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_7694a8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
L_78b95c:
    r0 = (r24);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_76b764(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    { uint64_t _a = (r_sp + 0x20ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
L_78b968:
    if (r27 == 0) goto L_78b5ac;
    r20 = (r0);
    r0 = (r27);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_g_76b764(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    r0 = (r20);
    goto L_78b5ac;
L_78b980:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7]; v0 = ctx->v[0]; v1 = ctx->v[1]; v2 = ctx->v[2]; v3 = ctx->v[3]; v4 = ctx->v[4]; v5 = ctx->v[5];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[27] = r27; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30; ctx->v[0] = v0; ctx->v[1] = v1; ctx->v[2] = v2; ctx->v[3] = v3; ctx->v[4] = v4; ctx->v[5] = v5; ctx->v[8] = v8; ctx->v[9] = v9; ctx->v[10] = v10; ctx->v[11] = v11; ctx->v[12] = v12; ctx->v[13] = v13; ctx->v[14] = v14; ctx->v[15] = v15;
}

// _Z20RtTileDefaultArchiveP7RwImageiiPv @ 0x78b984 (344 bytes)
A64_RECOMP_FN void recomp_g_78b984(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r5 = ctx->x[5], r8 = ctx->x[8], r9 = ctx->x[9], r10 = ctx->x[10], r11 = ctx->x[11], r12 = ctx->x[12], r13 = ctx->x[13], r14 = ctx->x[14], r15 = ctx->x[15], r16 = ctx->x[16], r17 = ctx->x[17], r19 = ctx->x[19], r20 = ctx->x[20], r29 = ctx->x[29], r30 = ctx->x[30];
    if (r3 == 0) goto L_78bad8;
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + (16LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    { uint64_t _a = (r3 + 0x28ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r1) >= (int32_t)((uint32_t)r8))) goto L_78ba94;
    { uint64_t _a = (r3 + 0x24ULL); uint32_t _v = a64_ld<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r9) < (int32_t)(0x1U))) goto L_78ba94;
    { uint64_t _a = (r3 + 0x20ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r3 + 0x18ULL); uint32_t _v = a64_ld<uint32_t>(_a); r10 = (uint64_t)(uint32_t)(_v); }
    r9 = (uint64_t)(uint32_t)((0U + ((uint32_t)r9 * (uint32_t)r2)));
    { uint64_t _a = (r3 + 0x40ULL); uint64_t _v = a64_ld<uint64_t>(_a); r11 = (_v); }
    r13 = (uint64_t)(uint32_t)(0U);
    r8 = (uint64_t)(uint32_t)((0U + ((uint32_t)r1 * (uint32_t)r8)));
    r10 = (uint64_t)(uint32_t)(((uint32_t)r10 + ((uint32_t)((uint32_t)r10) << 1)));
    r12 = (uint64_t)(uint32_t)(((uint32_t)r8 + ((uint32_t)((uint32_t)r8) << 1)));
    r8 = ((uint64_t)(int64_t)(int32_t)r10);
    r10 = ((r11 + (uint64_t)(int64_t)(int32_t)(uint32_t)r12));
    { uint64_t _a = (r0 + 0x10ULL); int64_t _v = a64_ld<int32_t>(_a); r11 = ((uint64_t)_v); }
    { uint64_t _a = (r0 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r12 = (_v); }
    goto L_78ba00;
L_78b9e0:
    { uint64_t _a = (r3 + 0x38ULL); uint32_t _v = a64_ld<uint32_t>(_a); r14 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r9) > (int32_t)((uint32_t)r14))) goto L_78ba90;
L_78b9ec:
    { uint64_t _a = (r3 + 0x24ULL); uint32_t _v = a64_ld<uint32_t>(_a); r14 = (uint64_t)(uint32_t)(_v); }
    r13 = (uint64_t)(uint32_t)(((uint32_t)r13 + 0x1U));
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x1U));
    if (((int32_t)((uint32_t)r13) >= (int32_t)((uint32_t)r14))) goto L_78ba90;
L_78ba00:
    { uint64_t _a = (r3 + 0x20ULL); uint32_t _v = a64_ld<uint32_t>(_a); r15 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r15) <= (int32_t)(0x0U))) goto L_78ba78;
    r15 = (uint64_t)(uint32_t)((0U + ((uint32_t)r15 * (uint32_t)r1)));
    r14 = (uint64_t)(uint32_t)(0U);
    r16 = ((r12 + 0x2ULL));
    r2 = (r10);
    goto L_78ba38;
L_78ba20:
    { uint64_t _a = (r3 + 0x20ULL); uint32_t _v = a64_ld<uint32_t>(_a); r4 = (uint64_t)(uint32_t)(_v); }
    r14 = (uint64_t)(uint32_t)(((uint32_t)r14 + 0x1U));
    r16 = ((r16 + 0x4ULL));
    r2 = ((r2 + 0x3ULL));
    if (((int32_t)((uint32_t)r14) >= (int32_t)((uint32_t)r4))) goto L_78ba7c;
L_78ba38:
    { uint64_t _a = (r16 + 0x0ULL); uint32_t _v = a64_ld<uint8_t>(_a); r17 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r2 + 0x0ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r17); }
    { uint64_t _a = (r16 + (-1LL)); uint32_t _v = a64_ld<uint8_t>(_a); r17 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r2 + 0x1ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r17); }
    { uint64_t _a = (r16 + (-2LL)); uint32_t _v = a64_ld<uint8_t>(_a); r17 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r2 + 0x2ULL); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r17); }
    { uint64_t _a = (r3 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r17 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r17) != (uint32_t)(0x1U))) goto L_78ba20;
    { uint64_t _a = (r3 + 0x34ULL); uint32_t _v = a64_ld<uint32_t>(_a); r4 = (uint64_t)(uint32_t)(_v); }
    r5 = (uint64_t)(uint32_t)(((uint32_t)r15 + (uint32_t)r14));
    if (((int32_t)((uint32_t)r5) <= (int32_t)((uint32_t)r4))) goto L_78ba20;
    r10 = ((r10 + r8));
    r12 = ((r12 + r11));
    goto L_78b9e0;
L_78ba78:
    { uint64_t _a = (r3 + 0x0ULL); uint32_t _v = a64_ld<uint32_t>(_a); r17 = (uint64_t)(uint32_t)(_v); }
L_78ba7c:
    { bool _fc = ((uint32_t)((uint32_t)r17) == (uint32_t)(0x1U)); r10 = ((r10 + r8)); r12 = ((r12 + r11)); if (_fc) goto L_78b9e0; }
    goto L_78b9ec;
L_78ba90:
    { uint64_t _a = (r3 + 0x28ULL); uint32_t _v = a64_ld<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
L_78ba94:
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 - 0x1U));
    if (((int32_t)((uint32_t)r1) < (int32_t)((uint32_t)r8))) goto L_78bad0;
    { uint64_t _a = (r3 + 0x10ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r3 + 0x40ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    r19 = (r0);
    { uint64_t _a = (r3 + 0x30ULL); uint32_t _v = a64_ld<uint32_t>(_a); r2 = (uint64_t)(uint32_t)(_v); }
    r20 = (r3);
    r0 = (r8);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[8] = r8; ctx->x[16] = r16; ctx->x[17] = r17; recomp_g_7614b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5];
    { uint64_t _a = (r20 + 0x40ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r20 + 0x30ULL); int64_t _v = a64_ld<int32_t>(_a); r2 = ((uint64_t)_v); }
    r1 = (uint64_t)(uint32_t)(0U);
    a64_raw_memset(r0, r1, r2);
    r0 = (r19);
L_78bad0:
    { uint64_t _a = (r_sp + (16LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
L_78bad8:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _Z15RtPNGImageWriteP7RwImagePKc @ 0x78bc10 (988 bytes)
A64_RECOMP_FN void recomp_g_78bc10(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r5 = ctx->x[5], r6 = ctx->x[6], r7 = ctx->x[7], r8, r9 = ctx->x[9], r10 = ctx->x[10], r11 = ctx->x[11], r12 = ctx->x[12], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r26 = ctx->x[26], r27 = ctx->x[27], r28 = ctx->x[28], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0xa0ULL));
    { uint64_t _a = (r_sp + (64LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + (80LL)); a64_st_raw<uint64_t>(_a, r28); a64_st_raw<uint64_t>(_a + 8, r27); }
    { uint64_t _a = (r_sp + (96LL)); a64_st_raw<uint64_t>(_a, r26); a64_st_raw<uint64_t>(_a + 8, r25); }
    { uint64_t _a = (r_sp + (112LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (128LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (144LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x40ULL));
    r24 = (r_tp);
    { uint64_t _a = (r24 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); }
    if (r0 == 0) goto L_78bfb8;
    r2 = (r1);
    if (r1 == 0) goto L_78bfb8;
    r25 = (r0);
    r0 = (uint64_t)(uint32_t)(0x2U);
    r1 = (uint64_t)(uint32_t)(0x2U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7618fc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    if (r0 == 0) goto L_78bfb8;
    r1 = (0ULL);
    r19 = (r0);
    r0 = (g_recomp_game_base + 0x257000ULL);
    r0 = ((r0 + 0x18ULL));
    /* sys/hint */
    r5 = (g_recomp_game_base + 0x78bfecULL);
    /* sys/hint */
    r6 = (g_recomp_game_base + 0x78c004ULL);
    r2 = (0ULL);
    r3 = (0ULL);
    r4 = (0ULL);
    { uint64_t _a = (r29 + (-28LL)); a64_st_raw<uint32_t>(_a, 0U); }
    { uint64_t _a = (r_sp + 0x20ULL); a64_st_raw<uint32_t>(_a, 0U); }
    { uint64_t _a = (r_sp + 0x18ULL); a64_st_raw<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r29 + (-16LL)); a64_st_raw<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r29 + (-24LL)); a64_st_raw<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r_sp + 0xcULL); a64_st_raw<uint32_t>(_a, 0U); }
    { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint32_t>(_a, 0U); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7b69c8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    { uint64_t _a = (r29 + (-24LL)); a64_st_raw<uint64_t>(_a, r0); }
    { uint64_t _a = (r29 + (-24LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    if (r8 == 0) goto L_78bfa8;
    { uint64_t _a = (r29 + (-24LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_79c4dc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    { uint64_t _a = (r29 + (-16LL)); a64_st_raw<uint64_t>(_a, r0); }
    { uint64_t _a = (r29 + (-16LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    if (r8 == 0) goto L_78bcec;
    r1 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r29 + (-24LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    r8 = (uint64_t)(uint32_t)(0x100U);
    { uint64_t _a = (r1 + 0x818ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r1 = (_v); }
    r2 = (uint64_t)(uint32_t)((uint32_t)r8);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7a1fd4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84e6a8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    if ((uint32_t)r0 == 0) goto L_78bd08;
L_78bcec:
    r0 = (r19);
    r1 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7617d0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    r0 = ((r29 - 0x18ULL));
    r1 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7b6f0c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    goto L_78bfb4;
L_78bd08:
    { uint64_t _a = (r29 + (-24LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    /* sys/hint */
    r2 = (g_recomp_game_base + 0x78c01cULL);
    /* sys/hint */
    r3 = (g_recomp_game_base + 0x78c03cULL);
    r1 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7b61b0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    { uint64_t _a = (r25 + (4LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r10 = (uint64_t)(uint32_t)(_v1); r9 = (uint64_t)(uint32_t)(_v2); }
    { uint64_t _a = (r25 + 0xcULL); uint32_t _v = a64_ld<uint32_t>(_a); r27 = (uint64_t)(uint32_t)(_v); }
    r8 = (r25);
    { bool _fc = ((uint32_t)((uint32_t)r27) == (uint32_t)(0x4U)); { uint64_t _a = (r_sp + 0xcULL); a64_st_raw<uint32_t>(_a, (uint32_t)r10); } { uint64_t _a = (r_sp + 0x8ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r9); } if (_fc) goto L_78bd70; }
    if (((uint32_t)((uint32_t)r27) == (uint32_t)(0x8U))) goto L_78bd68;
    if (((uint32_t)((uint32_t)r27) != (uint32_t)(0x20U))) goto L_78bd88;
    r8 = (uint64_t)(uint32_t)(0x8U);
    { uint64_t _a = (r29 + (-28LL)); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    r8 = (uint64_t)(uint32_t)(0x6U);
    { uint64_t _a = (r_sp + 0x20ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    r8 = (0ULL);
    goto L_78bd84;
L_78bd68:
    r9 = (uint64_t)(uint32_t)(0x8U);
    goto L_78bd74;
L_78bd70:
    r9 = (uint64_t)(uint32_t)(0x4U);
L_78bd74:
    r10 = (uint64_t)(uint32_t)(0x3U);
    { uint64_t _a = (r29 + (-28LL)); a64_st_raw<uint32_t>(_a, (uint32_t)r9); }
    { uint64_t _a = (r_sp + 0x20ULL); a64_st_raw<uint32_t>(_a, (uint32_t)r10); }
    { uint64_t _a = (r8 + 0x20ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
L_78bd84:
    { uint64_t _a = (r_sp + 0x18ULL); a64_st_raw<uint64_t>(_a, r8); }
L_78bd88:
    { uint64_t _a = (r29 + (-24LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r29 + (-16LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r1 = (_v); }
    r8 = ((r_sp + 0x0ULL));
    { uint64_t _a = (r_sp + 0xcULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r2 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r_sp + 0x8ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r3 = (uint64_t)(uint32_t)(_v); }
    r6 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = (r29 + (-28LL)); uint32_t _v = a64_ld_raw<uint32_t>(_a); r4 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r_sp + 0x20ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r5 = (uint64_t)(uint32_t)(_v); }
    r7 = (uint64_t)(uint32_t)(0U);
    { uint64_t _a = (r8 + 0x0ULL); a64_st_raw<uint32_t>(_a, 0U); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7b3bf8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    { uint64_t _a = (r_sp + 0x20ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    r26 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r26 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r26 = (_v); }
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x3U))) goto L_78beac;
    r8 = (uint64_t)(uint32_t)(0x1U);
    r28 = (uint64_t)(uint32_t)(((uint32_t)r8 << ((uint32_t)r27 & 31U)));
    { uint64_t _a = (r29 + (-24LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r8 = (uint64_t)(uint32_t)((uint32_t)r28);
    r20 = (uint64_t)(uint32_t)((uint32_t)r28);
    r22 = ((uint64_t)(int64_t)(int32_t)r8);
    { uint64_t _a = (r26 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = ((r22 + ((uint64_t)(int64_t)(int32_t)(uint32_t)r28 << 1)));
    { uint64_t _a = (r8 + 0x248ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    { uint64_t _a = (r29 + (-24LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r23 = (r0);
    r21 = (r0);
    { uint64_t _a = (r26 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r0 = (r22);
    { uint64_t _a = (r8 + 0x248ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    r22 = (r0);
    if (((uint32_t)((uint32_t)r27) == (uint32_t)(0x1fU))) goto L_78be78;
    { bool _fc = ((int32_t)((uint32_t)r28) > (int32_t)(0x1U)); r10 = ((r23 + 0x2ULL)); r9 = (r22); r8 = (uint64_t)(uint32_t)(_fc ? ((uint32_t)r28) : ((0U + 1U))); }
    r11 = (0ULL);
    r8 = ((a64_ror64(r8, 62) & 0x3fffffffcULL));
L_78be30:
    { uint64_t _a = (r_sp + 0x18ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r12 = (_v); }
    { uint64_t _a = (r12 + r11); uint32_t _v = a64_ld<uint8_t>(_a); r12 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r10 + (-2LL)); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r12); }
    { uint64_t _a = (r_sp + 0x18ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r12 = (_v); }
    r12 = ((r12 + r11));
    { uint64_t _a = (r12 + 0x1ULL); uint32_t _v = a64_ld<uint8_t>(_a); r12 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r10 + (-1LL)); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r12); }
    { uint64_t _a = (r_sp + 0x18ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r12 = (_v); }
    r12 = ((r12 + r11));
    { uint64_t _a = (r12 + 0x2ULL); uint32_t _v = a64_ld<uint8_t>(_a); r12 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = r10; a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r12); r10 = (r10 + (3LL)); }
    { uint64_t _a = (r_sp + 0x18ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r12 = (_v); }
    r12 = ((r12 + r11));
    r11 = ((r11 + 0x4ULL));
    { uint64_t _a = (r12 + 0x3ULL); uint32_t _v = a64_ld<uint8_t>(_a); r12 = (uint64_t)(uint32_t)(_v); }
    { bool _fc = ((uint64_t)(r8) != (uint64_t)(r11)); { uint64_t _a = r9; a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r12); r9 = (r9 + (1LL)); } if (_fc) goto L_78be30; }
L_78be78:
    { uint64_t _a = (r29 + (-24LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r29 + (-16LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r1 = (_v); }
    r2 = (r21);
    r3 = (uint64_t)(uint32_t)((uint32_t)r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7b42fc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    { uint64_t _a = (r29 + (-24LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r29 + (-16LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r1 = (_v); }
    r4 = (0ULL);
    r2 = (r22);
    r3 = (uint64_t)(uint32_t)((uint32_t)r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7b49c0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    r20 = (r22);
    goto L_78beb4;
L_78beac:
    r20 = (0ULL);
    r21 = (0ULL);
L_78beb4:
    { uint64_t _a = (r29 + (-24LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r29 + (-16LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r1 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7b6410(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    { uint64_t _a = (r29 + (-24LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7b54c4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    { uint64_t _a = (r25 + 0x18ULL); uint64_t _v = a64_ld<uint64_t>(_a); r22 = (_v); }
    { uint64_t _a = (r25 + 0x10ULL); uint32_t _v = a64_ld<uint32_t>(_a); r23 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r_sp + 0x8ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r26 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 << 3));
    r0 = ((uint64_t)(int64_t)(int32_t)r8);
    { uint64_t _a = (r9 + 0x248ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r0); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    if (r8 == 0) goto L_78bf9c;
    { uint64_t _a = (r_sp + 0x8ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r8) < (int32_t)(0x1U))) goto L_78bf28;
    r9 = (uint64_t)(uint32_t)(0U);
    r8 = (0ULL);
L_78bf08:
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    r11 = ((r22 + (uint64_t)(uint32_t)r9));
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 + (uint32_t)r23));
    { uint64_t _a = (r10 + (r8 << 3)); a64_st<uint64_t>(_a, r11); }
    r8 = ((r8 + 0x1ULL));
    { uint64_t _a = (r_sp + 0x8ULL); int64_t _v = a64_ld_raw<int32_t>(_a); r10 = ((uint64_t)_v); }
    if (((int64_t)(r8) < (int64_t)(r10))) goto L_78bf08;
L_78bf28:
    { uint64_t _a = (r29 + (-24LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r1 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7b6e2c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    { uint64_t _a = (r29 + (-24LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r29 + (-16LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r1 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7b6708(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    if (r21 == 0) goto L_78bf6c;
    { uint64_t _a = (r29 + (-24LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r0 = (r21);
    { uint64_t _a = (r26 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x250ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    { uint64_t _a = (r29 + (-24LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    r0 = (r20);
    { uint64_t _a = (r26 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x250ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
L_78bf6c:
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r26 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x250ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    r0 = ((r29 - 0x18ULL));
    r1 = ((r29 - 0x10ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7b6f0c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    r1 = (0ULL);
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7617d0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    r0 = (r25);
    goto L_78bfb8;
L_78bf9c:
    r0 = ((r29 - 0x18ULL));
    r1 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7b6f0c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
L_78bfa8:
    r0 = (r19);
    r1 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7617d0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
L_78bfb4:
    r0 = (0ULL);
L_78bfb8:
    { uint64_t _a = (r24 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_78bfe8;
    { uint64_t _a = (r_sp + (144LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + (128LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (112LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (96LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r26 = (_v1); r25 = (_v2); }
    { uint64_t _a = (r_sp + (80LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r28 = (_v1); r27 = (_v2); }
    { uint64_t _a = (r_sp + (64LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0xa0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[27] = r27; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_78bfe8:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[26] = r26; ctx->x[27] = r27; ctx->x[28] = r28; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _Z14RtPNGImageReadPKc @ 0x78c040 (1204 bytes)
A64_RECOMP_FN void recomp_g_78c040(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r_tp = ctx->tpidr_el0;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r3 = ctx->x[3], r4 = ctx->x[4], r5 = ctx->x[5], r6 = ctx->x[6], r7 = ctx->x[7], r8, r9 = ctx->x[9], r10 = ctx->x[10], r11 = ctx->x[11], r12 = ctx->x[12], r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r24 = ctx->x[24], r25 = ctx->x[25], r29 = ctx->x[29], r30 = ctx->x[30];
    r_sp = ((r_sp - 0xb0ULL));
    { uint64_t _a = (r_sp + (96LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); }
    { uint64_t _a = (r_sp + 0x70ULL); a64_st_raw<uint64_t>(_a, r25); }
    { uint64_t _a = (r_sp + (128LL)); a64_st_raw<uint64_t>(_a, r24); a64_st_raw<uint64_t>(_a + 8, r23); }
    { uint64_t _a = (r_sp + (144LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (160LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x60ULL));
    r22 = (r_tp);
    { uint64_t _a = (r22 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); a64_st_raw<uint64_t>(_a, r8); }
    if (r0 == 0) goto L_78c158;
    r2 = (r0);
    r0 = (uint64_t)(uint32_t)(0x2U);
    r1 = (uint64_t)(uint32_t)(0x1U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7618fc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    if (r0 == 0) goto L_78c4c4;
    r1 = (0ULL);
    r19 = (r0);
    r0 = (g_recomp_game_base + 0x257000ULL);
    r0 = ((r0 + 0x18ULL));
    /* sys/hint */
    r5 = (g_recomp_game_base + 0x78bfecULL);
    /* sys/hint */
    r6 = (g_recomp_game_base + 0x78c004ULL);
    r2 = (0ULL);
    r3 = (0ULL);
    r4 = (0ULL);
    { uint64_t _a = (r29 + (-32LL)); a64_st_raw<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r29 + (-40LL)); a64_st_raw<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r_sp + 0x30ULL); a64_st_raw<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r_sp + 0xcULL); a64_st_raw<uint32_t>(_a, 0U); }
    { uint64_t _a = (r_sp + 0x2cULL); a64_st_raw<uint32_t>(_a, 0U); }
    { uint64_t _a = (r_sp + 0x28ULL); a64_st_raw<uint32_t>(_a, 0U); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7a386c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    { uint64_t _a = (r_sp + 0x30ULL); a64_st_raw<uint64_t>(_a, r0); }
    { uint64_t _a = (r_sp + 0x30ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    if (r8 == 0) goto L_78c4b4;
    { uint64_t _a = (r_sp + 0x30ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_79c4dc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    { uint64_t _a = (r29 + (-40LL)); a64_st_raw<uint64_t>(_a, r0); }
    { uint64_t _a = (r29 + (-40LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    if (r8 == 0) goto L_78c17c;
    r1 = (g_recomp_game_base + 0x83e000ULL);
    { uint64_t _a = (r_sp + 0x30ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    r8 = (uint64_t)(uint32_t)(0x100U);
    { uint64_t _a = (r1 + 0x818ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r1 = (_v); }
    r2 = (uint64_t)(uint32_t)((uint32_t)r8);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7a1fd4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x84e6a8ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    if ((uint32_t)r0 == 0) goto L_78c19c;
    { uint64_t _a = (r29 + (-32LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    if (r8 == 0) goto L_78c12c;
    r8 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r8 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-32LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r8 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x250ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    { uint64_t _a = (r29 + (-32LL)); a64_st_raw<uint64_t>(_a, 0ULL); }
L_78c12c:
    r0 = (r19);
    r1 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7617d0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    r0 = ((r_sp + 0x30ULL));
    r1 = ((r29 - 0x28ULL));
    r2 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7a48e0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    { uint64_t _a = (r_sp + 0x30ULL); a64_st_raw<uint64_t>(_a, 0ULL); }
    r0 = (0ULL);
    { uint64_t _a = (r29 + (-40LL)); a64_st_raw<uint64_t>(_a, 0ULL); }
    goto L_78c4c4;
L_78c158:
    r0 = (uint64_t)(uint32_t)(0x16U);
    r8 = (uint64_t)(uint32_t)(0x1U);
    r0 = (uint64_t)(uint32_t)(((uint32_t)r0 & 0xffffU) | 0x80000000U);
    { uint64_t _a = (r29 + (-32LL)); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_75d750(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    { uint64_t _a = (r29 + (-28LL)); a64_st_raw<uint32_t>(_a, (uint32_t)r0); }
    r0 = ((r29 - 0x20ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_75d6b8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    goto L_78c4c0;
L_78c17c:
    r0 = (r19);
    r1 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7617d0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    r0 = ((r_sp + 0x30ULL));
    r1 = (0ULL);
    r2 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7a48e0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    goto L_78c4c0;
L_78c19c:
    { uint64_t _a = (r_sp + 0x30ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    /* sys/hint */
    r2 = (g_recomp_game_base + 0x78c4f4ULL);
    r1 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7a8388(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    { uint64_t _a = (r_sp + 0x30ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r29 + (-40LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r1 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7a38bc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    { uint64_t _a = (r_sp + 0x30ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r29 + (-40LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r1 = (_v); }
    r8 = ((r_sp + 0x0ULL));
    r7 = (0ULL);
    r2 = ((r_sp + 0x2cULL));
    r3 = ((r_sp + 0x28ULL));
    r4 = ((r29 - 0xcULL));
    r5 = ((r29 - 0x10ULL));
    r6 = ((r29 - 0x14ULL));
    { uint64_t _a = (r8 + 0x0ULL); a64_st_raw<uint64_t>(_a, 0ULL); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7a2f2c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    { uint64_t _a = (r_sp + 0x30ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7a8684(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    { uint64_t _a = (r29 + (-16LL)); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r8) <= (int32_t)(0x2U))) goto L_78c238;
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x6U))) goto L_78c260;
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x4U))) goto L_78c26c;
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x3U))) goto L_78c29c;
    r8 = (uint64_t)(uint32_t)(0x8U);
    { uint64_t _a = (r_sp + 0xcULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    { uint64_t _a = (r29 + (-12LL)); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r8) > (int32_t)(0x7U))) goto L_78c29c;
    { uint64_t _a = (r_sp + 0x30ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7b54c4(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    r8 = (uint64_t)(uint32_t)(0x4U);
    goto L_78c264;
L_78c238:
    if ((uint32_t)r8 == 0) goto L_78c280;
    if (((uint32_t)((uint32_t)r8) != (uint32_t)(0x2U))) goto L_78c29c;
    r8 = (uint64_t)(uint32_t)(0x20U);
    r1 = (uint64_t)(uint32_t)(0xffU);
    r2 = (uint64_t)(uint32_t)(0x1U);
    { uint64_t _a = (r_sp + 0xcULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    { uint64_t _a = (r_sp + 0x30ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7b555c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    goto L_78c29c;
L_78c260:
    r8 = (uint64_t)(uint32_t)(0x20U);
L_78c264:
    { uint64_t _a = (r_sp + 0xcULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    goto L_78c29c;
L_78c26c:
    r8 = (uint64_t)(uint32_t)(0x20U);
    { uint64_t _a = (r_sp + 0xcULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    { uint64_t _a = (r_sp + 0x30ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7a94d8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    goto L_78c29c;
L_78c280:
    r8 = (uint64_t)(uint32_t)(0x8U);
    { uint64_t _a = (r_sp + 0xcULL); a64_st_raw<uint32_t>(_a, (uint32_t)r8); }
    { uint64_t _a = (r29 + (-12LL)); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r8) > (int32_t)(0x7U))) goto L_78c29c;
    { uint64_t _a = (r_sp + 0x30ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7a9438(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
L_78c29c:
    { uint64_t _a = (r_sp + 0x2cULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r_sp + 0x28ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r1 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r_sp + 0xcULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r2 = (uint64_t)(uint32_t)(_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_769430(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    r20 = (r0);
    if (r0 == 0) goto L_78c490;
    r0 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_76956c(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    if (r0 == 0) goto L_78c4ac;
    r23 = (g_recomp_game_base + 0x837000ULL);
    { uint64_t _a = (r20 + (24LL)); uint64_t _v1 = a64_ld<uint64_t>(_a); uint64_t _v2 = a64_ld<uint64_t>(_a + 8); r24 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r20 + 0x10ULL); uint32_t _v = a64_ld<uint32_t>(_a); r25 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r_sp + 0x28ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { uint64_t _a = (r23 + 0x3b0ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r23 = (_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r8 << 3));
    { uint64_t _a = (r23 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r9 = (_v); }
    r0 = ((uint64_t)(int64_t)(int32_t)r8);
    { uint64_t _a = (r9 + 0x248ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    { uint64_t _a = (r29 + (-32LL)); a64_st_raw<uint64_t>(_a, r0); }
    { uint64_t _a = (r29 + (-32LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    if (r8 == 0) goto L_78c4a4;
    { uint64_t _a = (r_sp + 0x28ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r8) < (int32_t)(0x1U))) goto L_78c328;
    r9 = (uint64_t)(uint32_t)(0U);
    r8 = (0ULL);
L_78c308:
    { uint64_t _a = (r29 + (-32LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r10 = (_v); }
    r11 = ((r24 + (uint64_t)(uint32_t)r9));
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 + (uint32_t)r25));
    { uint64_t _a = (r10 + (r8 << 3)); a64_st<uint64_t>(_a, r11); }
    r8 = ((r8 + 0x1ULL));
    { uint64_t _a = (r_sp + 0x28ULL); int64_t _v = a64_ld_raw<int32_t>(_a); r10 = ((uint64_t)_v); }
    if (((int64_t)(r8) < (int64_t)(r10))) goto L_78c308;
L_78c328:
    { uint64_t _a = (r_sp + 0xcULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    { bool _fc = ((uint32_t)((uint32_t)r8) == (uint32_t)(0x4U)); r8 = (r21); if (_fc) goto L_78c344; }
    { uint64_t _a = (r_sp + 0xcULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r9 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r9) != (uint32_t)(0x8U))) goto L_78c44c;
L_78c344:
    if (r8 == 0) goto L_78c44c;
    { uint64_t _a = (r_sp + 0xcULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((uint32_t)((uint32_t)r8) == (uint32_t)(0x1fU))) goto L_78c38c;
    r10 = ((r21 + 0x3ULL));
    r8 = (uint64_t)(uint32_t)(0xffU);
    r9 = (uint64_t)(uint32_t)(0x1U);
    r11 = (0ULL);
L_78c364:
    { uint64_t _a = (r10 + (-1LL)); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r11); }
    { uint64_t _a = (r10 + (-2LL)); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r11); }
    { uint64_t _a = (r10 + (-3LL)); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r11); }
    r11 = ((r11 + 0x1ULL));
    { uint64_t _a = r10; a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r8); r10 = (r10 + (4LL)); }
    { uint64_t _a = (r_sp + 0xcULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r12 = (uint64_t)(uint32_t)(_v); }
    r0 = (uint64_t)(uint32_t)((uint32_t)r12);
    r12 = (uint64_t)(uint32_t)(((uint32_t)r9 << ((uint32_t)r0 & 31U)));
    if (((int64_t)(r11) < (int64_t)((uint64_t)(int64_t)(int32_t)(uint32_t)r12))) goto L_78c364;
L_78c38c:
    { uint64_t _a = (r_sp + 0x30ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r29 + (-40LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r1 = (_v); }
    r2 = (uint64_t)(uint32_t)(0x8U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7a2380(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    if ((uint32_t)r0 == 0) goto L_78c3f4;
    { uint64_t _a = (r_sp + 0x30ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r29 + (-40LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r1 = (_v); }
    r2 = ((r_sp + 0x20ULL));
    r3 = ((r_sp + 0x10ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7a3228(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    { uint64_t _a = (r_sp + 0x10ULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r8) < (int32_t)(0x1U))) goto L_78c3f4;
    { uint64_t _a = (r_sp + 0x20ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    r10 = (0ULL);
    r11 = ((r9 + 0x2ULL));
    r9 = ((r21 + 0x2ULL));
L_78c3d0:
    { uint64_t _a = (r11 + (-2LL)); uint32_t _v = a64_ld<uint8_t>(_a); r12 = (uint64_t)(uint32_t)(_v); }
    r10 = ((r10 + 0x1ULL));
    { bool _fc = ((uint64_t)(r10) < (uint64_t)(r8)); { uint64_t _a = (r9 + (-2LL)); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r12); } { uint64_t _a = (r11 + (-1LL)); uint32_t _v = a64_ld<uint8_t>(_a); r12 = (uint64_t)(uint32_t)(_v); } { uint64_t _a = (r9 + (-1LL)); a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r12); } { uint64_t _a = r11; uint32_t _v = a64_ld<uint8_t>(_a); r11 = (r11 + (3LL)); r12 = (uint64_t)(uint32_t)(_v); } { uint64_t _a = r9; a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r12); r9 = (r9 + (4LL)); } if (_fc) goto L_78c3d0; }
L_78c3f4:
    { uint64_t _a = (r_sp + 0x30ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r29 + (-40LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r1 = (_v); }
    r2 = (uint64_t)(uint32_t)(0x10U);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7a2380(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    if ((uint32_t)r0 == 0) goto L_78c44c;
    { uint64_t _a = (r_sp + 0x30ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r29 + (-40LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r1 = (_v); }
    r2 = ((r_sp + 0x20ULL));
    r3 = ((r_sp + 0x1cULL));
    r4 = ((r_sp + 0x10ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7a3304(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    { uint64_t _a = (r_sp + 0x1cULL); uint32_t _v = a64_ld_raw<uint32_t>(_a); r8 = (uint64_t)(uint32_t)(_v); }
    if (((int32_t)((uint32_t)r8) < (int32_t)(0x1U))) goto L_78c44c;
    { uint64_t _a = (r_sp + 0x20ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    r10 = ((r21 + 0x3ULL));
    r11 = (0ULL);
L_78c438:
    { uint64_t _a = (r9 + r11); uint32_t _v = a64_ld<uint8_t>(_a); r12 = (uint64_t)(uint32_t)(_v); }
    r11 = ((r11 + 0x1ULL));
    { bool _fc = ((uint64_t)(r11) < (uint64_t)(r8)); { uint64_t _a = r10; a64_st<uint8_t>(_a, (uint8_t)(uint32_t)r12); r10 = (r10 + (4LL)); } if (_fc) goto L_78c438; }
L_78c44c:
    { uint64_t _a = (r_sp + 0x30ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r29 + (-32LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r1 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7a42d8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    { uint64_t _a = (r_sp + 0x30ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r29 + (-40LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r1 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7a43dc(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    r0 = ((r_sp + 0x30ULL));
    r1 = ((r29 - 0x28ULL));
    r2 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7a48e0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    { uint64_t _a = (r_sp + 0x30ULL); a64_st_raw<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r29 + (-40LL)); a64_st_raw<uint64_t>(_a, 0ULL); }
    { uint64_t _a = (r29 + (-32LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r23 + 0x0ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r8 + 0x250ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_dispatch(ctx, r8); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    { uint64_t _a = (r29 + (-32LL)); a64_st_raw<uint64_t>(_a, 0ULL); }
L_78c490:
    r1 = (0ULL);
    r0 = (r19);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7617d0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    r0 = (r20);
    goto L_78c4c4;
L_78c4a4:
    r0 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_769524(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
L_78c4ac:
    r0 = (r20);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7694a8(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
L_78c4b4:
    r0 = (r19);
    r1 = (0ULL);
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_g_7617d0(ctx); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
L_78c4c0:
    r0 = (0ULL);
L_78c4c4:
    { uint64_t _a = (r22 + 0x28ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r8 = (_v); }
    { uint64_t _a = (r29 + (-8LL)); uint64_t _v = a64_ld_raw<uint64_t>(_a); r9 = (_v); }
    if (((uint64_t)(r8) != (uint64_t)(r9))) goto L_78c4f0;
    { uint64_t _a = (r_sp + (160LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x70ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r25 = (_v); }
    { uint64_t _a = (r_sp + (144LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = (r_sp + (128LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r24 = (_v1); r23 = (_v2); }
    { uint64_t _a = (r_sp + (96LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r29 = (_v1); r30 = (_v2); }
    r_sp = ((r_sp + 0xb0ULL));
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[29] = r29; ctx->x[30] = r30; return;
L_78c4f0:
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[8] = r8; recomp_call_got(ctx, g_recomp_game_base, 0x83ee18ULL); r0 = ctx->x[0]; r1 = ctx->x[1]; r2 = ctx->x[2]; r3 = ctx->x[3]; r4 = ctx->x[4]; r5 = ctx->x[5]; r6 = ctx->x[6]; r7 = ctx->x[7];
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[3] = r3; ctx->x[4] = r4; ctx->x[5] = r5; ctx->x[6] = r6; ctx->x[7] = r7; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[24] = r24; ctx->x[25] = r25; ctx->x[29] = r29; ctx->x[30] = r30;
}

// _ZN8TDBArrayIP9RwTextureED2Ev @ 0x7955b0 (52 bytes)
A64_RECOMP_FN void recomp_g_7955b0(A64Ctx * __restrict ctx) {
    (void)ctx;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r19 = ctx->x[19], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-32LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-32LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r19); }
    r29 = ((r_sp + 0x0ULL));
    r19 = (r0);
    { uint64_t _a = (r0 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    { uint64_t _a = (r19 + 0x4ULL); a64_st<uint32_t>(_a, 0U); }
    if (r0 == 0) goto L_7955d4;
    a64_raw_free(r0);
    { uint64_t _a = (r19 + 0x8ULL); a64_st<uint64_t>(_a, 0ULL); }
L_7955d4:
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint32_t>(_a, 0U); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r19 = (_v); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (32LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[19] = r19; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

// _ZN8TDBArrayIP9RwTextureE9AddZeroedEj @ 0x797d80 (164 bytes)
A64_RECOMP_FN void recomp_g_797d80(A64Ctx * __restrict ctx) {
    (void)ctx;
    A64Flags fl;
    (void)fl;
    uint64_t r_sp = ctx->sp;
    uint64_t r0 = ctx->x[0], r1 = ctx->x[1], r2 = ctx->x[2], r8, r9, r10, r19 = ctx->x[19], r20 = ctx->x[20], r21 = ctx->x[21], r22 = ctx->x[22], r23 = ctx->x[23], r29 = ctx->x[29], r30 = ctx->x[30];
    { uint64_t _a = (r_sp + (-64LL)); a64_st_raw<uint64_t>(_a, r29); a64_st_raw<uint64_t>(_a + 8, r30); r_sp = (r_sp + (-64LL)); }
    { uint64_t _a = (r_sp + 0x10ULL); a64_st_raw<uint64_t>(_a, r23); }
    { uint64_t _a = (r_sp + (32LL)); a64_st_raw<uint64_t>(_a, r22); a64_st_raw<uint64_t>(_a + 8, r21); }
    { uint64_t _a = (r_sp + (48LL)); a64_st_raw<uint64_t>(_a, r20); a64_st_raw<uint64_t>(_a + 8, r19); }
    r29 = ((r_sp + 0x0ULL));
    { uint64_t _a = (r0 + (0LL)); uint32_t _v1 = a64_ld<uint32_t>(_a); uint32_t _v2 = a64_ld<uint32_t>(_a + 4); r10 = (uint64_t)(uint32_t)(_v1); r22 = (uint64_t)(uint32_t)(_v2); }
    r20 = (uint64_t)(uint32_t)((uint32_t)r1);
    r19 = (r0);
    r8 = (uint64_t)(uint32_t)(((uint32_t)r22 + (uint32_t)r1));
    r9 = (uint64_t)(uint32_t)(((uint32_t)r8 + ((uint32_t)((uint32_t)r8) << 1)));
    (void)(fl.subs32((uint32_t)r10, (uint32_t)r8));
    r9 = (uint64_t)(uint32_t)(((uint32_t)r9 >> 1));
    r23 = (uint64_t)(uint32_t)(((uint32_t)r9 + 0x3U));
    if (fl.cond(3)) { fl.subs32((uint32_t)r23, (uint32_t)r10); } else { fl.set_nzcv4(4); }
    if (fl.cond(0)) goto L_797df0;
    r0 = (uint64_t)(uint32_t)(((uint32_t)r23 << 3));
    r0 = a64_raw_malloc(r0);
    { uint64_t _a = (r19 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r1 = (_v); }
    r21 = (r0);
    if (r1 == 0) goto L_797de8;
    r2 = ((r22 << 3));
    r0 = (r21);
    a64_raw_memmove(r0, r1, r2);
    { uint64_t _a = (r19 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r0 = (_v); }
    a64_raw_free(r0);
    { uint64_t _a = (r19 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r22 = (uint64_t)(uint32_t)(_v); }
L_797de8:
    { uint64_t _a = (r19 + 0x0ULL); a64_st<uint32_t>(_a, (uint32_t)r23); }
    { uint64_t _a = (r19 + 0x8ULL); a64_st<uint64_t>(_a, r21); }
L_797df0:
    { uint64_t _a = (r19 + 0x8ULL); uint64_t _v = a64_ld<uint64_t>(_a); r8 = (_v); }
    r2 = ((a64_ror64(r20, 61) & 0x7fffffff8ULL));
    r1 = (uint64_t)(uint32_t)(0U);
    r0 = ((r8 + ((uint64_t)(uint32_t)r22 << 3)));
    a64_raw_memset(r0, r1, r2);
    { uint64_t _a = (r19 + 0x4ULL); uint32_t _v = a64_ld<uint32_t>(_a); r0 = (uint64_t)(uint32_t)(_v); }
    r8 = (uint64_t)(uint32_t)(((uint32_t)r0 + (uint32_t)r20));
    { uint64_t _a = (r19 + 0x4ULL); a64_st<uint32_t>(_a, (uint32_t)r8); }
    { uint64_t _a = (r_sp + (48LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r20 = (_v1); r19 = (_v2); }
    { uint64_t _a = (r_sp + 0x10ULL); uint64_t _v = a64_ld_raw<uint64_t>(_a); r23 = (_v); }
    { uint64_t _a = (r_sp + (32LL)); uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r22 = (_v1); r21 = (_v2); }
    { uint64_t _a = r_sp; uint64_t _v1 = a64_ld_raw<uint64_t>(_a); uint64_t _v2 = a64_ld_raw<uint64_t>(_a + 8); r_sp = (r_sp + (64LL)); r29 = (_v1); r30 = (_v2); }
    ctx->sp = r_sp; ctx->x[0] = r0; ctx->x[1] = r1; ctx->x[2] = r2; ctx->x[19] = r19; ctx->x[20] = r20; ctx->x[21] = r21; ctx->x[22] = r22; ctx->x[23] = r23; ctx->x[29] = r29; ctx->x[30] = r30; return;
}

