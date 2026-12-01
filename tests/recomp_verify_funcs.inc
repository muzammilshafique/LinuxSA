// Auto-generated differential verification fixtures from libGame.so
#include "game/recomp/a64_runtime.h"

// GLTypeToRQ(unsigned int) @ 0x738338 (24 bytes)
void verify_fn_738338(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[0] >> 2));
    ctx->x[8] = (uint64_t)(uint32_t)(0xffffec01U);
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[0] + (uint32_t)ctx->x[8]));
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x500U));
    ctx->x[0] = (uint64_t)(uint32_t)(fl.cond(0) ? ((uint32_t)ctx->x[8]) : (0U));
    return;
}
static const uint32_t verify_code_738338[] = { 0x53027c09U, 0x12827fc8U, 0x0b080008U, 0x7114013fU, 0x1a9f0100U, 0xd65f03c0U };

// GLWOFromRQ(RQWindingOrder) @ 0x792ccc (16 bytes)
void verify_fn_792ccc(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (uint64_t)(uint32_t)(0x900U);
    (void)(fl.subs32((uint32_t)ctx->x[0], 0x1U));
    ctx->x[0] = (uint64_t)(uint32_t)(fl.cond(0) ? ((uint32_t)ctx->x[8]) : (((uint32_t)ctx->x[8] + 1U)));
    return;
}
static const uint32_t verify_code_792ccc[] = { 0x52812008U, 0x7100041fU, 0x1a880500U, 0xd65f03c0U };

// VectorInBox(CVector2D, CVector2D, CVector2D) @ 0x7096f8 (40 bytes)
void verify_fn_7096f8(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    fl.fcmp32(ctx->v[0].f32[0], ctx->v[2].f32[0]);
    ctx->x[0] = (uint64_t)(uint32_t)(0U);
    if (fl.cond(11)) goto L_70971c;
    fl.fcmp32(ctx->v[0].f32[0], ctx->v[4].f32[0]);
    if (fl.cond(8)) goto L_70971c;
    fl.fcmp32(ctx->v[1].f32[0], ctx->v[5].f32[0]);
    ctx->x[8] = (uint64_t)(uint32_t)(fl.cond(8) ? (0U) : ((0U + 1U)));
    fl.fcmp32(ctx->v[1].f32[0], ctx->v[3].f32[0]);
    ctx->x[0] = (uint64_t)(uint32_t)(fl.cond(11) ? (0U) : ((uint32_t)ctx->x[8]));
L_70971c:
    return;
}
static const uint32_t verify_code_7096f8[] = { 0x1e222000U, 0x2a1f03e0U, 0x540000ebU, 0x1e242000U, 0x540000a8U, 0x1e252020U, 0x1a9f87e8U, 0x1e232020U, 0x1a88b3e0U, 0xd65f03c0U };

// d3dhasAlpha(unsigned int, unsigned char) @ 0x77bd84 (60 bytes)
void verify_fn_77bd84(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[0] - 0x15U));
    ctx->x[8] = (uint64_t)(uint32_t)((uint32_t)ctx->x[0]);
    ctx->x[0] = (uint64_t)(uint32_t)(0x1U);
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x2U));
    if (fl.cond(3)) goto L_77bdbc;
    ctx->x[9] = (uint64_t)(uint32_t)(0x5844U);
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[9] & 0xffffU) | 0x33540000U);
    (void)(fl.subs32((uint32_t)ctx->x[8], (uint32_t)ctx->x[9]));
    if (fl.cond(0)) goto L_77bdbc;
    ctx->x[9] = (uint64_t)(uint32_t)(0x5844U);
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[9] & 0xffffU) | 0x35540000U);
    (void)(fl.subs32((uint32_t)ctx->x[8], (uint32_t)ctx->x[9]));
    if (fl.cond(0)) goto L_77bdbc;
    ctx->x[0] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[1] & 0x1U));
L_77bdbc:
    return;
}
static const uint32_t verify_code_77bd84[] = { 0x51005409U, 0x2a0003e8U, 0x52800020U, 0x7100093fU, 0x54000143U, 0x528b0889U, 0x72a66a89U, 0x6b09011fU, 0x540000c0U, 0x528b0889U, 0x72a6aa89U, 0x6b09011fU, 0x54000040U, 0x12000020U, 0xd65f03c0U };

// GetNumLevels(unsigned int, unsigned int) @ 0x77b6ac (80 bytes)
void verify_fn_77b6ac(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    (void)(fl.subs32((uint32_t)ctx->x[0], 0x1U));
    if (fl.cond(1)) goto L_77b6c4;
    (void)(fl.subs32((uint32_t)ctx->x[1], 0x1U));
    if (fl.cond(1)) goto L_77b6c4;
    ctx->x[0] = (uint64_t)(uint32_t)(0x1U);
    return;
L_77b6c4:
    ctx->x[8] = (uint64_t)(uint32_t)(0x1U);
    ctx->x[9] = (uint64_t)(uint32_t)(0x2U);
L_77b6cc:
    (void)(fl.subs32((uint32_t)ctx->x[0], 0x2U));
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] + 0x1U));
    ctx->x[10] = (uint64_t)(uint32_t)(fl.cond(8) ? ((uint32_t)ctx->x[0]) : ((uint32_t)ctx->x[9]));
    (void)(fl.subs32((uint32_t)ctx->x[1], 0x2U));
    ctx->x[0] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[10] >> 1));
    ctx->x[10] = (uint64_t)(uint32_t)(fl.cond(8) ? ((uint32_t)ctx->x[1]) : ((uint32_t)ctx->x[9]));
    ctx->x[1] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[10] >> 1));
    (void)(fl.subs32((uint32_t)ctx->x[0], 0x1U));
    if (fl.cond(0)) { fl.subs32((uint32_t)ctx->x[1], 1U); } else { fl.set_nzcv4(0); }
    if (fl.cond(1)) goto L_77b6cc;
    ctx->x[0] = (uint64_t)(uint32_t)((uint32_t)ctx->x[8]);
    return;
}
static const uint32_t verify_code_77b6ac[] = { 0x7100041fU, 0x540000a1U, 0x7100043fU, 0x54000061U, 0x52800020U, 0xd65f03c0U, 0x52800028U, 0x52800049U, 0x7100081fU, 0x11000508U, 0x1a89800aU, 0x7100083fU, 0x53017d40U, 0x1a89802aU, 0x53017d41U, 0x7100041fU, 0x7a410820U, 0x54fffee1U, 0x2a0803e0U, 0xd65f03c0U };

// GetNumPixels(unsigned int, unsigned int) @ 0x77b6fc (72 bytes)
void verify_fn_77b6fc(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (uint64_t)(uint32_t)((uint32_t)ctx->x[0]);
    ctx->x[0] = (uint64_t)(uint32_t)((0U + ((uint32_t)ctx->x[1] * (uint32_t)ctx->x[0])));
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x1U));
    if (fl.cond(1)) goto L_77b714;
    (void)(fl.subs32((uint32_t)ctx->x[1], 0x1U));
    if (fl.cond(0)) goto L_77b740;
L_77b714:
    ctx->x[9] = (uint64_t)(uint32_t)(0x2U);
L_77b718:
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x2U));
    ctx->x[8] = (uint64_t)(uint32_t)(fl.cond(8) ? ((uint32_t)ctx->x[8]) : ((uint32_t)ctx->x[9]));
    (void)(fl.subs32((uint32_t)ctx->x[1], 0x2U));
    ctx->x[10] = (uint64_t)(uint32_t)(fl.cond(8) ? ((uint32_t)ctx->x[1]) : ((uint32_t)ctx->x[9]));
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] >> 1));
    ctx->x[1] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[10] >> 1));
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x1U));
    ctx->x[0] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[0] + ((uint32_t)ctx->x[1] * (uint32_t)ctx->x[8])));
    if (fl.cond(0)) { fl.subs32((uint32_t)ctx->x[1], 1U); } else { fl.set_nzcv4(0); }
    if (fl.cond(1)) goto L_77b718;
L_77b740:
    return;
}
static const uint32_t verify_code_77b6fc[] = { 0x2a0003e8U, 0x1b007c20U, 0x7100051fU, 0x54000061U, 0x7100043fU, 0x54000180U, 0x52800049U, 0x7100091fU, 0x1a898108U, 0x7100083fU, 0x1a89802aU, 0x53017d08U, 0x53017d41U, 0x7100051fU, 0x1b080020U, 0x7a410820U, 0x54fffee1U, 0xd65f03c0U };

// d3dShouldSwap(unsigned int) @ 0x77be18 (16 bytes)
void verify_fn_77be18(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[0] - 0x15U));
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x2U));
    ctx->x[0] = (uint64_t)(uint32_t)(fl.cond(2) ? (0U) : ((0U + 1U)));
    return;
}
static const uint32_t verify_code_77be18[] = { 0x51005408U, 0x7100091fU, 0x1a9f27e0U, 0xd65f03c0U };

// IsRemovedTrack(int) @ 0x38b844 (288 bytes)
void verify_fn_38b844(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (uint64_t)(uint32_t)((uint32_t)ctx->x[0]);
    (void)(fl.subs32((uint32_t)ctx->x[0], 0x514U));
    ctx->x[0] = (uint64_t)(uint32_t)(0x1U);
    if (fl.cond(13)) goto L_38b8a4;
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x6a9U));
    if (fl.cond(13)) goto L_38b90c;
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] - 0x6aaU));
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x3dU));
    if (fl.cond(8)) goto L_38b884;
    ctx->x[10] = (uint64_t)(uint32_t)(0x1U);
    ctx->x[9] = ((ctx->x[10] << (ctx->x[9] & 63U)));
    ctx->x[10] = (0x7fULL);
    ctx->x[10] = ((ctx->x[10] & 0xffff0000ffffffffULL) | 0x3f800000000ULL);
    ctx->x[10] = ((ctx->x[10] & 0xffffffffffffULL) | 0x3fff000000000000ULL);
    (void)(fl.logic64((ctx->x[9] & ctx->x[10])));
    if (fl.cond(1)) goto L_38b960;
L_38b884:
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] - 0x6f6U));
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x1fU));
    if (fl.cond(8)) goto L_38b924;
    ctx->x[9] = (uint64_t)(uint32_t)(0x1U);
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[9] << ((uint32_t)ctx->x[8] & 31U)));
    (void)(fl.logic32(((uint32_t)ctx->x[8] & 0xf800001fU)));
    if (fl.cond(1)) goto L_38b960;
    goto L_38b924;
L_38b8a4:
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x34fU));
    if (fl.cond(13)) goto L_38b8e4;
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] - 0x373U));
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x37U));
    if (fl.cond(9)) goto L_38b92c;
L_38b8b8:
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] - 0x45eU));
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x27U));
    if (fl.cond(8)) goto L_38b8dc;
    ctx->x[10] = (uint64_t)(uint32_t)(0x1U);
    ctx->x[9] = ((ctx->x[10] << (ctx->x[9] & 63U)));
    ctx->x[10] = (0x7fULL);
    ctx->x[10] = ((ctx->x[10] & 0xffff0000ffffffffULL) | 0xfc00000000ULL);
    (void)(fl.logic64((ctx->x[9] & ctx->x[10])));
    if (fl.cond(1)) goto L_38b960;
L_38b8dc:
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] - 0x350U));
    goto L_38b900;
L_38b8e4:
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] - 0x201U));
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x14U));
    if (fl.cond(9)) goto L_38b948;
L_38b8f0:
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] - 0x126U));
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x7U));
    if (fl.cond(3)) goto L_38b960;
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] - 0x17bU));
L_38b900:
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x7U));
    if (fl.cond(3)) goto L_38b960;
    goto L_38b924;
L_38b90c:
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] - 0x515U));
    (void)(fl.subs32((uint32_t)ctx->x[9], 0xeU));
    if (fl.cond(3)) goto L_38b960;
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] - 0x614U));
    (void)(fl.subs32((uint32_t)ctx->x[8], 0xeU));
    if (fl.cond(3)) goto L_38b960;
L_38b924:
    ctx->x[0] = (uint64_t)(uint32_t)(0U);
    return;
L_38b92c:
    ctx->x[10] = (uint64_t)(uint32_t)(0x1U);
    ctx->x[9] = ((ctx->x[10] << (ctx->x[9] & 63U)));
    ctx->x[10] = (0x7fULL);
    ctx->x[10] = ((ctx->x[10] & 0xffffffffffffULL) | 0xfe000000000000ULL);
    (void)(fl.logic64((ctx->x[9] & ctx->x[10])));
    if (fl.cond(1)) goto L_38b960;
    goto L_38b8b8;
L_38b948:
    ctx->x[10] = (uint64_t)(uint32_t)(0x1U);
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[10] << ((uint32_t)ctx->x[9] & 31U)));
    ctx->x[10] = (uint64_t)(uint32_t)(0xc07fU);
    ctx->x[10] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[10] & 0xffffU) | 0x1f0000U);
    (void)(fl.logic32(((uint32_t)ctx->x[9] & (uint32_t)ctx->x[10])));
    if (fl.cond(0)) goto L_38b8f0;
L_38b960:
    return;
}
static const uint32_t verify_code_38b844[] = { 0x2a0003e8U, 0x7114501fU, 0x52800020U, 0x540002adU, 0x711aa51fU, 0x540005adU, 0x511aa909U, 0x7100f53fU, 0x54000108U, 0x5280002aU, 0x9ac92149U, 0xd2800feaU, 0xf2c07f0aU, 0xf2e7ffeaU, 0xea0a013fU, 0x54000701U, 0x511bd908U, 0x71007d1fU, 0x540004c8U, 0x52800029U, 0x1ac82128U, 0x7205251fU, 0x54000621U, 0x14000021U, 0x710d3d1fU, 0x540001edU, 0x510dcd09U, 0x7100dd3fU, 0x540003c9U, 0x51117909U, 0x71009d3fU, 0x540000e8U, 0x5280002aU, 0x9ac92149U, 0xd2800feaU, 0xf2c01f8aU, 0xea0a013fU, 0x54000441U, 0x510d4108U, 0x14000008U, 0x51080509U, 0x7100513fU, 0x540002e9U, 0x51049909U, 0x71001d3fU, 0x54000343U, 0x5105ed08U, 0x71001d1fU, 0x540002e3U, 0x14000007U, 0x51145509U, 0x7100393fU, 0x54000263U, 0x51185108U, 0x7100391fU, 0x54000203U, 0x2a1f03e0U, 0xd65f03c0U, 0x5280002aU, 0x9ac92149U, 0xd2800feaU, 0xf2e01fcaU, 0xea0a013fU, 0x54000101U, 0x17ffffddU, 0x5280002aU, 0x1ac92149U, 0x52980feaU, 0x72a003eaU, 0x6a0a013fU, 0x54fffca0U, 0xd65f03c0U };

// TaskIsFighting(int) @ 0x609e80 (64 bytes)
void verify_fn_609e80(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[0] - 0x3fcU));
    ctx->x[8] = (uint64_t)(uint32_t)((uint32_t)ctx->x[0]);
    ctx->x[0] = (uint64_t)(uint32_t)(0x1U);
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x9U));
    if (fl.cond(8)) goto L_609ea8;
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[0] << ((uint32_t)ctx->x[9] & 31U)));
    ctx->x[10] = (uint64_t)(uint32_t)(0x35dU);
    (void)(fl.logic32(((uint32_t)ctx->x[9] & (uint32_t)ctx->x[10])));
    if (fl.cond(0)) goto L_609ea8;
L_609ea4:
    return;
L_609ea8:
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x44dU));
    if (fl.cond(0)) goto L_609ea4;
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x5deU));
    if (fl.cond(0)) goto L_609ea4;
    ctx->x[0] = (uint64_t)(uint32_t)(0U);
    return;
}
static const uint32_t verify_code_609e80[] = { 0x510ff009U, 0x2a0003e8U, 0x52800020U, 0x7100253fU, 0x540000c8U, 0x1ac92009U, 0x52806baaU, 0x6a0a013fU, 0x54000040U, 0xd65f03c0U, 0x7111351fU, 0x54ffffc0U, 0x7117791fU, 0x54ffff80U, 0x2a1f03e0U, 0xd65f03c0U };

// CountCompsInRule(int) @ 0x535344 (44 bytes)
void verify_fn_535344(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    if ((uint32_t)ctx->x[0] == 0) goto L_53536c;
    ctx->x[8] = (uint64_t)(uint32_t)((uint32_t)ctx->x[0]);
    ctx->x[0] = (uint64_t)(uint32_t)(0U);
    ctx->x[9] = (uint64_t)(uint32_t)(0xfU);
L_535354:
    ctx->x[10] = (uint64_t)(uint32_t)((uint32_t)((int32_t)(uint32_t)ctx->x[8] >> 4));
    (void)(fl.logic32(((uint32_t)ctx->x[9] & (~((uint32_t)ctx->x[8])))));
    ctx->x[0] = (uint64_t)(uint32_t)(fl.cond(0) ? ((uint32_t)ctx->x[0]) : (((uint32_t)ctx->x[0] + 1U)));
    (void)(fl.subs32((uint32_t)ctx->x[8], 0xfU));
    ctx->x[8] = (uint64_t)(uint32_t)((uint32_t)ctx->x[10]);
    if (fl.cond(8)) goto L_535354;
L_53536c:
    return;
}
static const uint32_t verify_code_535344[] = { 0x34000140U, 0x2a0003e8U, 0x2a1f03e0U, 0x528001e9U, 0x13047d0aU, 0x6a28013fU, 0x1a800400U, 0x71003d1fU, 0x2a0a03e8U, 0x54ffff68U, 0xd65f03c0U };

// GLDepthFuncFromRQ(RQDepthFunc) @ 0x792cb8 (20 bytes)
void verify_fn_792cb8(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (uint64_t)(uint32_t)(0x7U);
    (void)(fl.subs32((uint32_t)ctx->x[0], 0x7U));
    ctx->x[8] = (uint64_t)(uint32_t)(fl.cond(3) ? ((uint32_t)ctx->x[0]) : ((uint32_t)ctx->x[8]));
    ctx->x[0] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] | 0x200U));
    return;
}
static const uint32_t verify_code_792cb8[] = { 0x528000e8U, 0x71001c1fU, 0x1a883008U, 0x32170100U, 0xd65f03c0U };

// IsPointInsideLine(float, float, float, float, float, float, float) @ 0x5db6b0 (28 bytes)
void verify_fn_5db6b0(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    { float _r = (ctx->v[5].f32[0] - ctx->v[1].f32[0]); ctx->v[1].u128 = 0; ctx->v[1].f32[0] = _r; }
    { float _r = (ctx->v[4].f32[0] - ctx->v[0].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    { float _r = (-(ctx->v[2].f32[0] * ctx->v[1].f32[0])); ctx->v[1].u128 = 0; ctx->v[1].f32[0] = _r; }
    { float _r = std::fma(ctx->v[0].f32[0], ctx->v[3].f32[0], ctx->v[1].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    fl.fcmp32(ctx->v[0].f32[0], ctx->v[6].f32[0]);
    ctx->x[0] = (uint64_t)(uint32_t)(fl.cond(4) ? (0U) : ((0U + 1U)));
    return;
}
static const uint32_t verify_code_5db6b0[] = { 0x1e2138a1U, 0x1e203880U, 0x1e218841U, 0x1f030400U, 0x1e262000U, 0x1a9f47e0U, 0xd65f03c0U };

// OS_PointerGetType(int) @ 0x7d32fc (16 bytes)
void verify_fn_7d32fc(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (uint64_t)(uint32_t)(0x2U);
    (void)(fl.subs32((uint32_t)ctx->x[0], 0x4U));
    ctx->x[0] = (uint64_t)(uint32_t)(fl.cond(3) ? ((uint32_t)ctx->x[8]) : ((~0U)));
    return;
}
static const uint32_t verify_code_7d32fc[] = { 0x52800048U, 0x7100101fU, 0x5a9f3100U, 0xd65f03c0U };

// _rwOpenGLNextPowerOf2(unsigned int) @ 0x775758 (32 bytes)
void verify_fn_775758(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[0] - 0x1U));
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] | ((uint32_t)((uint32_t)ctx->x[8]) >> 16)));
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] | ((uint32_t)((uint32_t)ctx->x[8]) >> 8)));
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] | ((uint32_t)((uint32_t)ctx->x[8]) >> 4)));
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] | ((uint32_t)((uint32_t)ctx->x[8]) >> 2)));
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] | ((uint32_t)((uint32_t)ctx->x[8]) >> 1)));
    ctx->x[0] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] + 0x1U));
    return;
}
static const uint32_t verify_code_775758[] = { 0x51000408U, 0x2a484108U, 0x2a482108U, 0x2a481108U, 0x2a480908U, 0x2a480508U, 0x11000500U, 0xd65f03c0U };

// DoesLineSegmentIntersect(float, float, float, float, float, float, float, float) @ 0x451224 (116 bytes)
void verify_fn_451224(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    { float _r = (ctx->v[3].f32[0] - ctx->v[1].f32[0]); ctx->v[16].u128 = 0; ctx->v[16].f32[0] = _r; }
    { float _r = (ctx->v[4].f32[0] - ctx->v[0].f32[0]); ctx->v[17].u128 = 0; ctx->v[17].f32[0] = _r; }
    { float _r = (ctx->v[6].f32[0] - ctx->v[0].f32[0]); ctx->v[18].u128 = 0; ctx->v[18].f32[0] = _r; }
    { float _r = (ctx->v[2].f32[0] - ctx->v[0].f32[0]); ctx->v[19].u128 = 0; ctx->v[19].f32[0] = _r; }
    { float _r = (ctx->v[5].f32[0] - ctx->v[1].f32[0]); ctx->v[20].u128 = 0; ctx->v[20].f32[0] = _r; }
    { float _r = (-(ctx->v[17].f32[0] * ctx->v[16].f32[0])); ctx->v[17].u128 = 0; ctx->v[17].f32[0] = _r; }
    { float _r = (-(ctx->v[18].f32[0] * ctx->v[16].f32[0])); ctx->v[16].u128 = 0; ctx->v[16].f32[0] = _r; }
    { float _r = (ctx->v[7].f32[0] - ctx->v[1].f32[0]); ctx->v[18].u128 = 0; ctx->v[18].f32[0] = _r; }
    { float _r = std::fma(ctx->v[19].f32[0], ctx->v[20].f32[0], ctx->v[17].f32[0]); ctx->v[17].u128 = 0; ctx->v[17].f32[0] = _r; }
    { float _r = std::fma(ctx->v[19].f32[0], ctx->v[18].f32[0], ctx->v[16].f32[0]); ctx->v[16].u128 = 0; ctx->v[16].f32[0] = _r; }
    { float _r = (ctx->v[17].f32[0] * ctx->v[16].f32[0]); ctx->v[16].u128 = 0; ctx->v[16].f32[0] = _r; }
    fl.fcmp32(ctx->v[16].f32[0], 0.0f);
    if (fl.cond(13)) goto L_451260;
    ctx->x[0] = (uint64_t)(uint32_t)(0U);
    return;
L_451260:
    { float _r = (ctx->v[7].f32[0] - ctx->v[5].f32[0]); ctx->v[7].u128 = 0; ctx->v[7].f32[0] = _r; }
    { float _r = (ctx->v[0].f32[0] - ctx->v[4].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    { float _r = (ctx->v[2].f32[0] - ctx->v[4].f32[0]); ctx->v[2].u128 = 0; ctx->v[2].f32[0] = _r; }
    { float _r = (ctx->v[6].f32[0] - ctx->v[4].f32[0]); ctx->v[4].u128 = 0; ctx->v[4].f32[0] = _r; }
    { float _r = (ctx->v[1].f32[0] - ctx->v[5].f32[0]); ctx->v[1].u128 = 0; ctx->v[1].f32[0] = _r; }
    { float _r = (ctx->v[3].f32[0] - ctx->v[5].f32[0]); ctx->v[3].u128 = 0; ctx->v[3].f32[0] = _r; }
    { float _r = (-(ctx->v[0].f32[0] * ctx->v[7].f32[0])); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    { float _r = (-(ctx->v[2].f32[0] * ctx->v[7].f32[0])); ctx->v[2].u128 = 0; ctx->v[2].f32[0] = _r; }
    { float _r = std::fma(ctx->v[4].f32[0], ctx->v[1].f32[0], ctx->v[0].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    { float _r = std::fma(ctx->v[4].f32[0], ctx->v[3].f32[0], ctx->v[2].f32[0]); ctx->v[1].u128 = 0; ctx->v[1].f32[0] = _r; }
    { float _r = (ctx->v[0].f32[0] * ctx->v[1].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    fl.fcmp32(ctx->v[0].f32[0], 0.0f);
    ctx->x[0] = (uint64_t)(uint32_t)(fl.cond(12) ? (0U) : ((0U + 1U)));
    return;
}
static const uint32_t verify_code_451224[] = { 0x1e213870U, 0x1e203891U, 0x1e2038d2U, 0x1e203853U, 0x1e2138b4U, 0x1e308a31U, 0x1e308a50U, 0x1e2138f2U, 0x1f144671U, 0x1f124270U, 0x1e300a30U, 0x1e202208U, 0x5400006dU, 0x2a1f03e0U, 0xd65f03c0U, 0x1e2538e7U, 0x1e243800U, 0x1e243842U, 0x1e2438c4U, 0x1e253821U, 0x1e253863U, 0x1e278800U, 0x1e278842U, 0x1f010080U, 0x1f030881U, 0x1e210800U, 0x1e202008U, 0x1a9fc7e0U, 0xd65f03c0U };

// IsPointWithinArbitraryArea(float, float, float, float, float, float, float, float, float, float) @ 0x5fea58 (164 bytes)
void verify_fn_5fea58(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    { float _r = (ctx->v[1].f32[0] - ctx->v[3].f32[0]); ctx->v[16].u128 = 0; ctx->v[16].f32[0] = _r; }
    { float _r = (ctx->v[4].f32[0] - ctx->v[2].f32[0]); ctx->v[17].u128 = 0; ctx->v[17].f32[0] = _r; }
    { float _r = (ctx->v[0].f32[0] - ctx->v[2].f32[0]); ctx->v[18].u128 = 0; ctx->v[18].f32[0] = _r; }
    { float _r = (ctx->v[5].f32[0] - ctx->v[3].f32[0]); ctx->v[19].u128 = 0; ctx->v[19].f32[0] = _r; }
    { float _r = (-(ctx->v[17].f32[0] * ctx->v[16].f32[0])); ctx->v[16].u128 = 0; ctx->v[16].f32[0] = _r; }
    { float _r = std::fma(ctx->v[18].f32[0], ctx->v[19].f32[0], ctx->v[16].f32[0]); ctx->v[16].u128 = 0; ctx->v[16].f32[0] = _r; }
    fl.fcmp32(ctx->v[16].f32[0], 0.0f);
    if (fl.cond(5)) goto L_5fea80;
    ctx->x[0] = (uint64_t)(uint32_t)(0U);
    return;
L_5fea80:
    { float _r = (ctx->v[1].f32[0] - ctx->v[5].f32[0]); ctx->v[16].u128 = 0; ctx->v[16].f32[0] = _r; }
    { float _r = (ctx->v[6].f32[0] - ctx->v[4].f32[0]); ctx->v[17].u128 = 0; ctx->v[17].f32[0] = _r; }
    { float _r = (ctx->v[0].f32[0] - ctx->v[4].f32[0]); ctx->v[4].u128 = 0; ctx->v[4].f32[0] = _r; }
    { float _r = (ctx->v[7].f32[0] - ctx->v[5].f32[0]); ctx->v[5].u128 = 0; ctx->v[5].f32[0] = _r; }
    { float _r = (-(ctx->v[17].f32[0] * ctx->v[16].f32[0])); ctx->v[16].u128 = 0; ctx->v[16].f32[0] = _r; }
    { float _r = std::fma(ctx->v[4].f32[0], ctx->v[5].f32[0], ctx->v[16].f32[0]); ctx->v[4].u128 = 0; ctx->v[4].f32[0] = _r; }
    fl.fcmp32(ctx->v[4].f32[0], 0.0f);
    if (fl.cond(5)) goto L_5feaa8;
    ctx->x[0] = (uint64_t)(uint32_t)(0U);
    return;
L_5feaa8:
    { uint64_t _a = (ctx->sp + 0x0ULL); A64VReg _v = a64_ld_v32(_a); ctx->v[4] = _v; }
    { float _r = (ctx->v[1].f32[0] - ctx->v[7].f32[0]); ctx->v[16].u128 = 0; ctx->v[16].f32[0] = _r; }
    { uint64_t _a = (ctx->sp + 0x8ULL); A64VReg _v = a64_ld_v32(_a); ctx->v[5] = _v; }
    { float _r = (ctx->v[4].f32[0] - ctx->v[6].f32[0]); ctx->v[17].u128 = 0; ctx->v[17].f32[0] = _r; }
    { float _r = (ctx->v[0].f32[0] - ctx->v[6].f32[0]); ctx->v[6].u128 = 0; ctx->v[6].f32[0] = _r; }
    { float _r = (ctx->v[5].f32[0] - ctx->v[7].f32[0]); ctx->v[7].u128 = 0; ctx->v[7].f32[0] = _r; }
    { float _r = (-(ctx->v[17].f32[0] * ctx->v[16].f32[0])); ctx->v[16].u128 = 0; ctx->v[16].f32[0] = _r; }
    { float _r = std::fma(ctx->v[6].f32[0], ctx->v[7].f32[0], ctx->v[16].f32[0]); ctx->v[6].u128 = 0; ctx->v[6].f32[0] = _r; }
    fl.fcmp32(ctx->v[6].f32[0], 0.0f);
    if (fl.cond(5)) goto L_5fead8;
    ctx->x[0] = (uint64_t)(uint32_t)(0U);
    return;
L_5fead8:
    { float _r = (ctx->v[1].f32[0] - ctx->v[5].f32[0]); ctx->v[1].u128 = 0; ctx->v[1].f32[0] = _r; }
    { float _r = (ctx->v[2].f32[0] - ctx->v[4].f32[0]); ctx->v[2].u128 = 0; ctx->v[2].f32[0] = _r; }
    { float _r = (ctx->v[0].f32[0] - ctx->v[4].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    { float _r = (ctx->v[3].f32[0] - ctx->v[5].f32[0]); ctx->v[3].u128 = 0; ctx->v[3].f32[0] = _r; }
    { float _r = (-(ctx->v[2].f32[0] * ctx->v[1].f32[0])); ctx->v[1].u128 = 0; ctx->v[1].f32[0] = _r; }
    { float _r = std::fma(ctx->v[0].f32[0], ctx->v[3].f32[0], ctx->v[1].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    fl.fcmp32(ctx->v[0].f32[0], 0.0f);
    ctx->x[0] = (uint64_t)(uint32_t)(fl.cond(4) ? (0U) : ((0U + 1U)));
    return;
}
static const uint32_t verify_code_5fea58[] = { 0x1e233830U, 0x1e223891U, 0x1e223812U, 0x1e2338b3U, 0x1e308a30U, 0x1f134250U, 0x1e202208U, 0x54000065U, 0x2a1f03e0U, 0xd65f03c0U, 0x1e253830U, 0x1e2438d1U, 0x1e243804U, 0x1e2538e5U, 0x1e308a30U, 0x1f054084U, 0x1e202088U, 0x54000065U, 0x2a1f03e0U, 0xd65f03c0U, 0xbd4003e4U, 0x1e273830U, 0xbd400be5U, 0x1e263891U, 0x1e263806U, 0x1e2738a7U, 0x1e308a30U, 0x1f0740c6U, 0x1e2020c8U, 0x54000065U, 0x2a1f03e0U, 0xd65f03c0U, 0x1e253821U, 0x1e243842U, 0x1e243800U, 0x1e253863U, 0x1e218841U, 0x1f030400U, 0x1e202008U, 0x1a9f47e0U, 0xd65f03c0U };

// _rwOpenGLDetermineMaxMipLevel(int, int) @ 0x778258 (32 bytes)
void verify_fn_778258(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (uint64_t)(uint32_t)((uint32_t)ctx->x[0]);
    ctx->x[0] = (uint64_t)(uint32_t)(0xffffffffU);
L_778260:
    ctx->x[0] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[0] + 0x1U));
    ctx->x[9] = (uint64_t)(uint32_t)((uint32_t)((int32_t)(uint32_t)ctx->x[8] >> ((uint32_t)ctx->x[0] & 31U)));
    ctx->x[10] = (uint64_t)(uint32_t)((uint32_t)((int32_t)(uint32_t)ctx->x[1] >> ((uint32_t)ctx->x[0] & 31U)));
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[9] | (uint32_t)ctx->x[10]));
    if ((uint32_t)ctx->x[9] != 0) goto L_778260;
    return;
}
static const uint32_t verify_code_778258[] = { 0x2a0003e8U, 0x12800000U, 0x11000400U, 0x1ac02909U, 0x1ac0282aU, 0x2a0a0129U, 0x35ffff89U, 0xd65f03c0U };

// DoesInfiniteLineCrossFiniteLine(float, float, float, float, float, float, float, float) @ 0x5db258 (48 bytes)
void verify_fn_5db258(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    { float _r = (ctx->v[1].f32[0] - ctx->v[5].f32[0]); ctx->v[1].u128 = 0; ctx->v[1].f32[0] = _r; }
    { float _r = (ctx->v[3].f32[0] - ctx->v[5].f32[0]); ctx->v[3].u128 = 0; ctx->v[3].f32[0] = _r; }
    { float _r = (ctx->v[0].f32[0] - ctx->v[4].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    { float _r = (ctx->v[2].f32[0] - ctx->v[4].f32[0]); ctx->v[2].u128 = 0; ctx->v[2].f32[0] = _r; }
    { float _r = (-(ctx->v[6].f32[0] * ctx->v[1].f32[0])); ctx->v[1].u128 = 0; ctx->v[1].f32[0] = _r; }
    { float _r = (-(ctx->v[6].f32[0] * ctx->v[3].f32[0])); ctx->v[3].u128 = 0; ctx->v[3].f32[0] = _r; }
    { float _r = std::fma(ctx->v[0].f32[0], ctx->v[7].f32[0], ctx->v[1].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    { float _r = std::fma(ctx->v[2].f32[0], ctx->v[7].f32[0], ctx->v[3].f32[0]); ctx->v[1].u128 = 0; ctx->v[1].f32[0] = _r; }
    { float _r = (ctx->v[0].f32[0] * ctx->v[1].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    fl.fcmp32(ctx->v[0].f32[0], 0.0f);
    ctx->x[0] = (uint64_t)(uint32_t)(fl.cond(5) ? (0U) : ((0U + 1U)));
    return;
}
static const uint32_t verify_code_5db258[] = { 0x1e253821U, 0x1e253863U, 0x1e243800U, 0x1e243842U, 0x1e2188c1U, 0x1e2388c3U, 0x1f070400U, 0x1f070c41U, 0x1e210800U, 0x1e202008U, 0x1a9f57e0U, 0xd65f03c0U };

// _rpGeometryNativeCompressNormal(float) @ 0x73fe58 (68 bytes)
void verify_fn_73fe58(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->v[1].u64[0] = 0x4300000043000000ULL; ctx->v[1].u64[1] = 0ULL;
    ctx->v[2].u128 = 0; ctx->v[2].u32[0] = 0x3f000000U;
    ctx->x[8] = (uint64_t)(uint32_t)(0x42fe0000U);
    ctx->v[3].u128 = 0; ctx->v[3].u32[0] = (uint32_t)ctx->x[8];
    ctx->x[10] = (uint64_t)(uint32_t)(0xffffff80U);
    { float _r = std::fma(ctx->v[0].f32[0], ctx->v[1].f32[0], ctx->v[2].f32[0]); ctx->v[1].u128 = 0; ctx->v[1].f32[0] = _r; }
    { float _r = std::fma(ctx->v[0].f32[0], ctx->v[3].f32[0], ctx->v[2].f32[0]); ctx->v[2].u128 = 0; ctx->v[2].f32[0] = _r; }
    ctx->x[8] = (uint64_t)(uint32_t)(a64_fcvts_i32((double)ctx->v[1].f32[0]));
    ctx->x[9] = (uint64_t)(uint32_t)(a64_fcvts_i32((double)ctx->v[2].f32[0]));
    (void)(fl.adds32((uint32_t)ctx->x[8], 0x80U));
    ctx->x[8] = (uint64_t)(uint32_t)(fl.cond(12) ? ((uint32_t)ctx->x[8]) : ((uint32_t)ctx->x[10]));
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x7fU));
    ctx->x[10] = (uint64_t)(uint32_t)(0x7fU);
    ctx->x[9] = (uint64_t)(uint32_t)(fl.cond(11) ? ((uint32_t)ctx->x[9]) : ((uint32_t)ctx->x[10]));
    fl.fcmp32(ctx->v[0].f32[0], 0.0f);
    ctx->x[0] = (uint64_t)(uint32_t)(fl.cond(11) ? ((uint32_t)ctx->x[8]) : ((uint32_t)ctx->x[9]));
    return;
}
static const uint32_t verify_code_73fe58[] = { 0x0f026461U, 0x1e2c1002U, 0x52a85fc8U, 0x1e270103U, 0x12800feaU, 0x1f010801U, 0x1f030802U, 0x1e380028U, 0x1e380049U, 0x3102011fU, 0x1a8ac108U, 0x7101fd3fU, 0x52800feaU, 0x1a8ab129U, 0x1e202008U, 0x1a89b100U, 0xd65f03c0U };

// _rpGeometryNativeCompressTexCoord(float) @ 0x73fe9c (32 bytes)
void verify_fn_73fe9c(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (uint64_t)(uint32_t)(a64_fcvts_i32(std::ldexp((double)ctx->v[0].f32[0], 9)));
    ctx->x[9] = (uint64_t)(uint32_t)(0x7fffU);
    (void)(fl.subs32((uint32_t)ctx->x[8], (uint32_t)ctx->x[9]));
    ctx->x[8] = (uint64_t)(uint32_t)(fl.cond(11) ? ((uint32_t)ctx->x[8]) : ((uint32_t)ctx->x[9]));
    ctx->x[9] = (uint64_t)(uint32_t)(0xffff8000U);
    (void)(fl.adds32((uint32_t)ctx->x[8], 0x8000U));
    ctx->x[0] = (uint64_t)(uint32_t)(fl.cond(12) ? ((uint32_t)ctx->x[8]) : ((uint32_t)ctx->x[9]));
    return;
}
static const uint32_t verify_code_73fe9c[] = { 0x1e18dc08U, 0x528fffe9U, 0x6b09011fU, 0x1a89b108U, 0x128fffe9U, 0x3140211fU, 0x1a89c100U, 0xd65f03c0U };

// d3dToRQ(unsigned int, unsigned char) @ 0x77bdc0 (88 bytes)
void verify_fn_77bdc0(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (uint64_t)(uint32_t)(0x5844U);
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU) | 0x35540000U);
    (void)(fl.subs32((uint32_t)ctx->x[0], (uint32_t)ctx->x[8]));
    if (fl.cond(0)) goto L_77be08;
    ctx->x[8] = (uint64_t)(uint32_t)(0x5844U);
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU) | 0x33540000U);
    (void)(fl.subs32((uint32_t)ctx->x[0], (uint32_t)ctx->x[8]));
    if (fl.cond(0)) goto L_77be00;
    ctx->x[8] = (uint64_t)(uint32_t)(0x5844U);
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU) | 0x31540000U);
    (void)(fl.subs32((uint32_t)ctx->x[0], (uint32_t)ctx->x[8]));
    if (fl.cond(1)) goto L_77be10;
    (void)(fl.logic32(((uint32_t)ctx->x[1] & 0x1U)));
    ctx->x[8] = (uint64_t)(uint32_t)(0x7U);
    ctx->x[0] = (uint64_t)(uint32_t)(fl.cond(0) ? ((uint32_t)ctx->x[8]) : (((uint32_t)ctx->x[8] + 1U)));
    return;
L_77be00:
    ctx->x[0] = (uint64_t)(uint32_t)(0x9U);
    return;
L_77be08:
    ctx->x[0] = (uint64_t)(uint32_t)(0xaU);
    return;
L_77be10:
    ctx->x[0] = (uint64_t)(uint32_t)(0U);
    return;
}
static const uint32_t verify_code_77bdc0[] = { 0x528b0888U, 0x72a6aa88U, 0x6b08001fU, 0x540001e0U, 0x528b0888U, 0x72a66a88U, 0x6b08001fU, 0x54000120U, 0x528b0888U, 0x72a62a88U, 0x6b08001fU, 0x54000121U, 0x7200003fU, 0x528000e8U, 0x1a880500U, 0xd65f03c0U, 0x52800120U, 0xd65f03c0U, 0x52800140U, 0xd65f03c0U, 0x2a1f03e0U, 0xd65f03c0U };

// _rwerror(int, ...) @ 0x75d750 (44 bytes)
void verify_fn_75d750(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->sp = ((ctx->sp - 0xc0ULL));
    { uint64_t _a = (ctx->sp + (136LL)); a64_st<uint64_t>(_a, ctx->x[1]); a64_st<uint64_t>(_a + 8, ctx->x[2]); }
    { uint64_t _a = (ctx->sp + (152LL)); a64_st<uint64_t>(_a, ctx->x[3]); a64_st<uint64_t>(_a + 8, ctx->x[4]); }
    { uint64_t _a = (ctx->sp + (168LL)); a64_st<uint64_t>(_a, ctx->x[5]); a64_st<uint64_t>(_a + 8, ctx->x[6]); }
    { uint64_t _a = (ctx->sp + 0xb8ULL); a64_st<uint64_t>(_a, ctx->x[7]); }
    { uint64_t _a = (ctx->sp + (0LL)); a64_st<__uint128_t>(_a, ctx->v[0].u128); a64_st<__uint128_t>(_a + 16, ctx->v[1].u128); }
    { uint64_t _a = (ctx->sp + (32LL)); a64_st<__uint128_t>(_a, ctx->v[2].u128); a64_st<__uint128_t>(_a + 16, ctx->v[3].u128); }
    { uint64_t _a = (ctx->sp + (64LL)); a64_st<__uint128_t>(_a, ctx->v[4].u128); a64_st<__uint128_t>(_a + 16, ctx->v[5].u128); }
    { uint64_t _a = (ctx->sp + (96LL)); a64_st<__uint128_t>(_a, ctx->v[6].u128); a64_st<__uint128_t>(_a + 16, ctx->v[7].u128); }
    ctx->sp = ((ctx->sp + 0xc0ULL));
    return;
}
static const uint32_t verify_code_75d750[] = { 0xd10303ffU, 0xa9088be1U, 0xa90993e3U, 0xa90a9be5U, 0xf9005fe7U, 0xad0007e0U, 0xad010fe2U, 0xad0217e4U, 0xad031fe6U, 0x910303ffU, 0xd65f03c0U };

// CCollision::DistAlongLine2D(float, float, float, float, float, float) @ 0x3b9cec (20 bytes)
void verify_fn_3b9cec(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    { float _r = (ctx->v[5].f32[0] - ctx->v[1].f32[0]); ctx->v[1].u128 = 0; ctx->v[1].f32[0] = _r; }
    { float _r = (ctx->v[4].f32[0] - ctx->v[0].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    { float _r = (ctx->v[3].f32[0] * ctx->v[1].f32[0]); ctx->v[1].u128 = 0; ctx->v[1].f32[0] = _r; }
    { float _r = std::fma(ctx->v[0].f32[0], ctx->v[2].f32[0], ctx->v[1].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    return;
}
static const uint32_t verify_code_3b9cec[] = { 0x1e2138a1U, 0x1e203880U, 0x1e210861U, 0x1f020400U, 0xd65f03c0U };

// CCollision::Test2DLineAgainst2DLine(float, float, float, float, float, float, float, float) @ 0x3ba558 (100 bytes)
void verify_fn_3ba558(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    { float _r = (ctx->v[5].f32[0] - ctx->v[1].f32[0]); ctx->v[16].u128 = 0; ctx->v[16].f32[0] = _r; }
    { float _r = (ctx->v[4].f32[0] - ctx->v[0].f32[0]); ctx->v[17].u128 = 0; ctx->v[17].f32[0] = _r; }
    { float _r = (ctx->v[16].f32[0] + ctx->v[7].f32[0]); ctx->v[18].u128 = 0; ctx->v[18].f32[0] = _r; }
    { float _r = (-(ctx->v[2].f32[0] * ctx->v[16].f32[0])); ctx->v[16].u128 = 0; ctx->v[16].f32[0] = _r; }
    { float _r = (ctx->v[17].f32[0] + ctx->v[6].f32[0]); ctx->v[19].u128 = 0; ctx->v[19].f32[0] = _r; }
    { float _r = (-(ctx->v[2].f32[0] * ctx->v[18].f32[0])); ctx->v[18].u128 = 0; ctx->v[18].f32[0] = _r; }
    { float _r = std::fma(ctx->v[17].f32[0], ctx->v[3].f32[0], ctx->v[16].f32[0]); ctx->v[16].u128 = 0; ctx->v[16].f32[0] = _r; }
    { float _r = std::fma(ctx->v[19].f32[0], ctx->v[3].f32[0], ctx->v[18].f32[0]); ctx->v[17].u128 = 0; ctx->v[17].f32[0] = _r; }
    { float _r = (ctx->v[16].f32[0] * ctx->v[17].f32[0]); ctx->v[16].u128 = 0; ctx->v[16].f32[0] = _r; }
    fl.fcmp32(ctx->v[16].f32[0], 0.0f);
    if (fl.cond(13)) goto L_3ba58c;
    ctx->x[0] = (uint64_t)(uint32_t)(0U);
    return;
L_3ba58c:
    { float _r = (ctx->v[1].f32[0] - ctx->v[5].f32[0]); ctx->v[1].u128 = 0; ctx->v[1].f32[0] = _r; }
    { float _r = (ctx->v[0].f32[0] - ctx->v[4].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    { float _r = (ctx->v[3].f32[0] + ctx->v[1].f32[0]); ctx->v[3].u128 = 0; ctx->v[3].f32[0] = _r; }
    { float _r = (-(ctx->v[6].f32[0] * ctx->v[1].f32[0])); ctx->v[1].u128 = 0; ctx->v[1].f32[0] = _r; }
    { float _r = (ctx->v[2].f32[0] + ctx->v[0].f32[0]); ctx->v[2].u128 = 0; ctx->v[2].f32[0] = _r; }
    { float _r = (-(ctx->v[6].f32[0] * ctx->v[3].f32[0])); ctx->v[3].u128 = 0; ctx->v[3].f32[0] = _r; }
    { float _r = std::fma(ctx->v[0].f32[0], ctx->v[7].f32[0], ctx->v[1].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    { float _r = std::fma(ctx->v[2].f32[0], ctx->v[7].f32[0], ctx->v[3].f32[0]); ctx->v[1].u128 = 0; ctx->v[1].f32[0] = _r; }
    { float _r = (ctx->v[0].f32[0] * ctx->v[1].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    fl.fcmp32(ctx->v[0].f32[0], 0.0f);
    ctx->x[0] = (uint64_t)(uint32_t)(fl.cond(12) ? (0U) : ((0U + 1U)));
    return;
}
static const uint32_t verify_code_3ba558[] = { 0x1e2138b0U, 0x1e203891U, 0x1e272a12U, 0x1e308850U, 0x1e262a33U, 0x1e328852U, 0x1f034230U, 0x1f034a71U, 0x1e310a10U, 0x1e202208U, 0x5400006dU, 0x2a1f03e0U, 0xd65f03c0U, 0x1e253821U, 0x1e243800U, 0x1e212863U, 0x1e2188c1U, 0x1e202842U, 0x1e2388c3U, 0x1f070400U, 0x1f070c41U, 0x1e210800U, 0x1e202008U, 0x1a9fc7e0U, 0xd65f03c0U };

// CCollision::DistToMathematicalLine2D(float, float, float, float, float, float) @ 0x3b9cbc (48 bytes)
void verify_fn_3b9cbc(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    { float _r = (ctx->v[5].f32[0] - ctx->v[1].f32[0]); ctx->v[1].u128 = 0; ctx->v[1].f32[0] = _r; }
    { float _r = (ctx->v[4].f32[0] - ctx->v[0].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    { float _r = (ctx->v[3].f32[0] * ctx->v[1].f32[0]); ctx->v[3].u128 = 0; ctx->v[3].f32[0] = _r; }
    { float _r = (ctx->v[1].f32[0] * ctx->v[1].f32[0]); ctx->v[1].u128 = 0; ctx->v[1].f32[0] = _r; }
    { float _r = std::fma(ctx->v[0].f32[0], ctx->v[2].f32[0], ctx->v[3].f32[0]); ctx->v[2].u128 = 0; ctx->v[2].f32[0] = _r; }
    { float _r = std::fma(ctx->v[0].f32[0], ctx->v[0].f32[0], ctx->v[1].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    { float _r = std::fma(-(ctx->v[2].f32[0]), ctx->v[2].f32[0], ctx->v[0].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    ctx->v[2].u64[0] = 0x0000000000000000ULL; ctx->v[2].u64[1] = 0ULL;
    { float _r = std::sqrt(ctx->v[0].f32[0]); ctx->v[1].u128 = 0; ctx->v[1].f32[0] = _r; }
    fl.fcmp32(ctx->v[0].f32[0], 0.0f);
    { uint32_t _u = fl.cond(8) ? ctx->v[1].u32[0] : ctx->v[2].u32[0]; ctx->v[0].u128 = 0; ctx->v[0].u32[0] = _u; }
    return;
}
static const uint32_t verify_code_3b9cbc[] = { 0x1e2138a1U, 0x1e203880U, 0x1e210863U, 0x1e210821U, 0x1f020c02U, 0x1f000400U, 0x1f028040U, 0x2f00e402U, 0x1e21c001U, 0x1e202008U, 0x1e228c20U, 0xd65f03c0U };

// CWeaponInfo::GetSkillStatIndex(eWeaponType) @ 0x703498 (32 bytes)
void verify_fn_703498(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (uint64_t)(uint32_t)(0x4bU);
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[0] - 0x21U));
    ctx->x[10] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[0] + 0x2fU));
    (void)(fl.subs32((uint32_t)ctx->x[0], 0x1fU));
    ctx->x[8] = (uint64_t)(uint32_t)(fl.cond(8) ? ((uint32_t)ctx->x[8]) : ((uint32_t)ctx->x[10]));
    (void)(fl.adds32((uint32_t)ctx->x[9], 0xbU));
    ctx->x[0] = (uint64_t)(uint32_t)(fl.cond(2) ? ((uint32_t)ctx->x[8]) : ((~0U)));
    return;
}
static const uint32_t verify_code_703498[] = { 0x52800968U, 0x51008409U, 0x1100bc0aU, 0x71007c1fU, 0x1a8a8108U, 0x31002d3fU, 0x5a9f2100U, 0xd65f03c0U };

// CFireManager::GetScriptFireCoords(short) @ 0x495538 (20 bytes)
void verify_fn_495538(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = ((uint64_t)(int64_t)(int16_t)ctx->x[1]);
    ctx->x[9] = (uint64_t)(uint32_t)(0x38U);
    ctx->x[8] = ((ctx->x[0] + (uint64_t)((int64_t)(int32_t)(uint32_t)ctx->x[8] * (int64_t)(int32_t)(uint32_t)ctx->x[9])));
    ctx->x[0] = ((ctx->x[8] + 0x4ULL));
    return;
}
static const uint32_t verify_code_495538[] = { 0x93403c28U, 0x52800709U, 0x9b290108U, 0x91001100U, 0xd65f03c0U };

// SelectScreen::MenuSelection::GetTextPercent() @ 0x715748 (16 bytes)
void verify_fn_715748(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (uint64_t)(uint32_t)(0x999aU);
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU) | 0x3f190000U);
    ctx->v[0].u128 = 0; ctx->v[0].u32[0] = (uint32_t)ctx->x[8];
    return;
}
static const uint32_t verify_code_715748[] = { 0x52933348U, 0x72a7e328U, 0x1e270100U, 0xd65f03c0U };

// SelectScreen::GetScissorRect() @ 0x711bac (20 bytes)
void verify_fn_711bac(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->v[0].u64[0] = 0x0000000000000000ULL; ctx->v[0].u64[1] = 0ULL;
    ctx->v[1].u64[0] = 0x0000000000000000ULL; ctx->v[1].u64[1] = 0ULL;
    ctx->v[2].u64[0] = 0x0000000000000000ULL; ctx->v[2].u64[1] = 0ULL;
    ctx->v[3].u64[0] = 0x0000000000000000ULL; ctx->v[3].u64[1] = 0ULL;
    return;
}
static const uint32_t verify_code_711bac[] = { 0x2f00e400U, 0x2f00e401U, 0x2f00e402U, 0x2f00e403U, 0xd65f03c0U };

// CRunningScript::ThisIsAValidRandomCop(unsigned int, int, int, int, int, int) @ 0x424110 (116 bytes)
void verify_fn_424110(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    (void)(fl.subs32((uint32_t)ctx->x[1], 0x11bU));
    if (fl.cond(13)) goto L_42413c;
    (void)(fl.subs32((uint32_t)ctx->x[1], 0x11dU));
    if (fl.cond(12)) goto L_424154;
    (void)(fl.subs32((uint32_t)ctx->x[1], 0x11cU));
    if (fl.cond(0)) goto L_424148;
    (void)(fl.subs32((uint32_t)ctx->x[1], 0x11dU));
    if (fl.cond(1)) goto L_42417c;
    if ((uint32_t)ctx->x[3] == 0) goto L_42417c;
    ctx->x[0] = (uint64_t)(uint32_t)(0x1U);
    return;
L_42413c:
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[1] - 0x118U));
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x3U));
    if (fl.cond(2)) goto L_42417c;
L_424148:
    if ((uint32_t)ctx->x[2] == 0) goto L_42417c;
    ctx->x[0] = (uint64_t)(uint32_t)(0x1U);
    return;
L_424154:
    (void)(fl.subs32((uint32_t)ctx->x[1], 0x11eU));
    if (fl.cond(0)) goto L_424170;
    (void)(fl.subs32((uint32_t)ctx->x[1], 0x11fU));
    if (fl.cond(1)) goto L_42417c;
    if ((uint32_t)ctx->x[5] == 0) goto L_42417c;
    ctx->x[0] = (uint64_t)(uint32_t)(0x1U);
    return;
L_424170:
    if ((uint32_t)ctx->x[4] == 0) goto L_42417c;
    ctx->x[0] = (uint64_t)(uint32_t)(0x1U);
    return;
L_42417c:
    ctx->x[0] = (uint64_t)(uint32_t)(0U);
    return;
}
static const uint32_t verify_code_424110[] = { 0x71046c3fU, 0x5400014dU, 0x7104743fU, 0x540001ccU, 0x7104703fU, 0x54000120U, 0x7104743fU, 0x54000281U, 0x34000263U, 0x52800020U, 0xd65f03c0U, 0x51046028U, 0x71000d1fU, 0x540001c2U, 0x340001a2U, 0x52800020U, 0xd65f03c0U, 0x7104783fU, 0x540000c0U, 0x71047c3fU, 0x540000e1U, 0x340000c5U, 0x52800020U, 0xd65f03c0U, 0x34000064U, 0x52800020U, 0xd65f03c0U, 0x2a1f03e0U, 0xd65f03c0U };

// CRunningScript::ThisIsAValidRandomPed(unsigned int, int, int, int) @ 0x424184 (96 bytes)
void verify_fn_424184(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    (void)(fl.subs32((uint32_t)ctx->x[1], 0x16U));
    if (fl.cond(8)) goto L_4241dc;
    ctx->x[8] = (uint64_t)(uint32_t)(0x1U);
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] << ((uint32_t)ctx->x[1] & 31U)));
    (void)(fl.logic32(((uint32_t)ctx->x[8] & 0xff80U)));
    if (fl.cond(0)) goto L_4241a8;
    if ((uint32_t)ctx->x[3] == 0) goto L_4241dc;
    ctx->x[0] = (uint64_t)(uint32_t)(0x1U);
    return;
L_4241a8:
    (void)(fl.logic32(((uint32_t)ctx->x[8] & 0x30U)));
    if (fl.cond(1)) goto L_4241d0;
    ctx->x[8] = (uint64_t)(uint32_t)(0x1U);
    ctx->x[9] = (uint64_t)(uint32_t)(0x500000U);
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] << ((uint32_t)ctx->x[1] & 31U)));
    (void)(fl.logic32(((uint32_t)ctx->x[8] & (uint32_t)ctx->x[9])));
    if (fl.cond(0)) goto L_4241dc;
    if ((uint32_t)ctx->x[4] == 0) goto L_4241dc;
    ctx->x[0] = (uint64_t)(uint32_t)(0x1U);
    return;
L_4241d0:
    if ((uint32_t)ctx->x[2] == 0) goto L_4241dc;
    ctx->x[0] = (uint64_t)(uint32_t)(0x1U);
    return;
L_4241dc:
    ctx->x[0] = (uint64_t)(uint32_t)(0U);
    return;
}
static const uint32_t verify_code_424184[] = { 0x7100583fU, 0x540002a8U, 0x52800028U, 0x1ac12108U, 0x7219211fU, 0x54000080U, 0x34000203U, 0x52800020U, 0xd65f03c0U, 0x721c051fU, 0x54000121U, 0x52800028U, 0x52a00a09U, 0x1ac12108U, 0x6a09011fU, 0x540000e0U, 0x340000c4U, 0x52800020U, 0xd65f03c0U, 0x34000062U, 0x52800020U, 0xd65f03c0U, 0x2a1f03e0U, 0xd65f03c0U };

// CTrafficLights::FindTrafficLightTypeFromOrientation(float) @ 0x452690 (76 bytes)
void verify_fn_452690(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (uint64_t)(uint32_t)(0x43160000U);
    ctx->x[9] = (uint64_t)(uint32_t)(0x43700000U);
    ctx->v[1].u128 = 0; ctx->v[1].u32[0] = (uint32_t)ctx->x[8];
    ctx->x[8] = (uint64_t)(uint32_t)(0x42700000U);
    fl.fcmp32(ctx->v[0].f32[0], ctx->v[1].f32[0]);
    ctx->v[1].u128 = 0; ctx->v[1].u32[0] = (uint32_t)ctx->x[8];
    ctx->x[8] = (uint64_t)(uint32_t)(0x43a50000U);
    if (fl.cond(4)) { fl.fcmp32(ctx->v[0].f32[0], ctx->v[1].f32[0]); } else { fl.set_nzcv4(4); }
    ctx->v[1].u128 = 0; ctx->v[1].u32[0] = (uint32_t)ctx->x[8];
    ctx->x[8] = (uint64_t)(uint32_t)(fl.cond(13) ? (0U) : ((0U + 1U)));
    fl.fcmp32(ctx->v[0].f32[0], ctx->v[1].f32[0]);
    ctx->v[1].u128 = 0; ctx->v[1].u32[0] = (uint32_t)ctx->x[9];
    if (fl.cond(4)) { fl.fcmp32(ctx->v[0].f32[0], ctx->v[1].f32[0]); } else { fl.set_nzcv4(4); }
    ctx->x[9] = (uint64_t)(uint32_t)(fl.cond(13) ? (0U) : ((0U + 1U)));
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] | (uint32_t)ctx->x[9]));
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x0U));
    ctx->x[8] = (uint64_t)(uint32_t)(0x1U);
    ctx->x[0] = (uint64_t)(uint32_t)(fl.cond(1) ? ((uint32_t)ctx->x[8]) : (((uint32_t)ctx->x[8] + 1U)));
    return;
}
static const uint32_t verify_code_452690[] = { 0x52a862c8U, 0x52a86e09U, 0x1e270101U, 0x52a84e08U, 0x1e212000U, 0x1e270101U, 0x52a874a8U, 0x1e214404U, 0x1e270101U, 0x1a9fd7e8U, 0x1e212000U, 0x1e270121U, 0x1e214404U, 0x1a9fd7e9U, 0x2a090108U, 0x7100011fU, 0x52800028U, 0x1a881500U, 0xd65f03c0U };

// CAEAudioUtility::ConvertFromBytesToMS(unsigned int, unsigned int, unsigned short) @ 0x379768 (44 bytes)
void verify_fn_379768(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[2] & 0xffffU));
    { float _r = (float)((uint32_t)ctx->x[0]); ctx->v[2].u128 = 0; ctx->v[2].f32[0] = _r; }
    ctx->x[8] = (uint64_t)(uint32_t)((0U + ((uint32_t)ctx->x[1] * (uint32_t)ctx->x[8])));
    { float _r = (float)((uint32_t)ctx->x[8]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    ctx->x[8] = (uint64_t)(uint32_t)(0x126fU);
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU) | 0x3b030000U);
    ctx->v[1].u128 = 0; ctx->v[1].u32[0] = (uint32_t)ctx->x[8];
    { float _r = (ctx->v[0].f32[0] * ctx->v[1].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    { float _r = (ctx->v[2].f32[0] / ctx->v[0].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    ctx->x[0] = (uint64_t)(uint32_t)(a64_fcvts_i32(std::floor((double)ctx->v[0].f32[0])));
    return;
}
static const uint32_t verify_code_379768[] = { 0x12003c48U, 0x1e230002U, 0x1b087c28U, 0x1e230100U, 0x52824de8U, 0x72a76068U, 0x1e270101U, 0x1e210800U, 0x1e201840U, 0x1e300000U, 0xd65f03c0U };

// CAEAudioUtility::ConvertFromMSToBytes(unsigned int, unsigned int, unsigned short) @ 0x379794 (60 bytes)
void verify_fn_379794(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[2] & 0xffffU));
    ctx->x[9] = (uint64_t)(uint32_t)((0U + ((uint32_t)ctx->x[1] * (uint32_t)ctx->x[8])));
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] << 1));
    { float _r = (float)((uint32_t)ctx->x[9]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    ctx->x[9] = (uint64_t)(uint32_t)(0x126fU);
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[9] & 0xffffU) | 0x3b030000U);
    ctx->v[1].u128 = 0; ctx->v[1].u32[0] = (uint32_t)ctx->x[9];
    { float _r = (ctx->v[0].f32[0] * ctx->v[1].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    { float _r = (float)((uint32_t)ctx->x[0]); ctx->v[1].u128 = 0; ctx->v[1].f32[0] = _r; }
    { float _r = (ctx->v[0].f32[0] * ctx->v[1].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    ctx->x[9] = (uint64_t)(uint32_t)(a64_fcvts_i32(std::floor((double)ctx->v[0].f32[0])));
    ctx->x[10] = (uint64_t)(uint32_t)(a64_sdiv32((int32_t)(uint32_t)ctx->x[9], (int32_t)(uint32_t)ctx->x[8]));
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[9] - ((uint32_t)ctx->x[10] * (uint32_t)ctx->x[8])));
    ctx->x[0] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] + (uint32_t)ctx->x[9]));
    return;
}
static const uint32_t verify_code_379794[] = { 0x12003c48U, 0x1b087c29U, 0x531f7908U, 0x1e230120U, 0x52824de9U, 0x72a76069U, 0x1e270121U, 0x1e210800U, 0x1e230001U, 0x1e210800U, 0x1e300009U, 0x1ac80d2aU, 0x1b08a548U, 0x0b090100U, 0xd65f03c0U };

// CStreamedScripts::GetStreamedScriptFilename(unsigned short) @ 0x43d444 (20 bytes)
void verify_fn_43d444(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (uint64_t)(uint32_t)(0x28U);
    ctx->x[9] = ((ctx->x[1] & 0xffffULL));
    ctx->x[8] = ((ctx->x[0] + ((uint64_t)(uint32_t)ctx->x[9] * (uint64_t)(uint32_t)ctx->x[8])));
    ctx->x[0] = ((ctx->x[8] + 0xcULL));
    return;
}
static const uint32_t verify_code_43d444[] = { 0x52800508U, 0x92403c29U, 0x9ba80128U, 0x91003100U, 0xd65f03c0U };

// CTaskSimpleFight::GetHitSound(int) @ 0x56174c (24 bytes)
void verify_fn_56174c(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[0] - 0x1U));
    ctx->x[8] = (uint64_t)(uint32_t)(0x3eU);
    ctx->x[10] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[0] + 0x3cU));
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x8U));
    ctx->x[0] = (uint64_t)(uint32_t)(fl.cond(3) ? ((uint32_t)ctx->x[10]) : ((uint32_t)ctx->x[8]));
    return;
}
static const uint32_t verify_code_56174c[] = { 0x51000409U, 0x528007c8U, 0x1100f00aU, 0x7100213fU, 0x1a883140U, 0xd65f03c0U };

// cHandlingDataMgr::GetBoatPointer(unsigned char) @ 0x6c77b0 (44 bytes)
void verify_fn_6c77b0(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[1] & 0xffU));
    ctx->x[8] = (uint64_t)(uint32_t)(0x3cU);
    ctx->x[10] = (uint64_t)(uint32_t)(0xc354U);
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[9] - 0xafU));
    ctx->x[11] = (uint64_t)(uint32_t)(0xc354U);
    ctx->x[10] = ((ctx->x[0] + ctx->x[10]));
    ctx->x[8] = ((ctx->x[0] + ((uint64_t)(uint32_t)ctx->x[9] * (uint64_t)(uint32_t)ctx->x[8])));
    (void)(fl.subs32((uint32_t)ctx->x[9], 0xbU));
    ctx->x[8] = ((ctx->x[8] + ctx->x[11]));
    ctx->x[0] = (fl.cond(8) ? (ctx->x[10]) : (ctx->x[8]));
    return;
}
static const uint32_t verify_code_6c77b0[] = { 0x12001c29U, 0x52800788U, 0x52986a8aU, 0x5102bd29U, 0x52986a8bU, 0x8b0a000aU, 0x9ba80128U, 0x71002d3fU, 0x8b0b0108U, 0x9a888140U, 0xd65f03c0U };

// cHandlingDataMgr::GetFlyingPointer(unsigned char) @ 0x6c7784 (44 bytes)
void verify_fn_6c7784(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[1] & 0xffU));
    ctx->x[8] = (uint64_t)(uint32_t)(0x58U);
    ctx->x[10] = (uint64_t)(uint32_t)(0xbb14U);
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[9] - 0xbaU));
    ctx->x[11] = (uint64_t)(uint32_t)(0xbb14U);
    ctx->x[10] = ((ctx->x[0] + ctx->x[10]));
    ctx->x[8] = ((ctx->x[0] + ((uint64_t)(uint32_t)ctx->x[9] * (uint64_t)(uint32_t)ctx->x[8])));
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x17U));
    ctx->x[8] = ((ctx->x[8] + ctx->x[11]));
    ctx->x[0] = (fl.cond(8) ? (ctx->x[10]) : (ctx->x[8]));
    return;
}
static const uint32_t verify_code_6c7784[] = { 0x12001c29U, 0x52800b08U, 0x5297628aU, 0x5102e929U, 0x5297628bU, 0x8b0a000aU, 0x9ba80128U, 0x71005d3fU, 0x8b0b0108U, 0x9a888140U, 0xd65f03c0U };

// CAEVehicleAudioEntity::GetVehicleDriveWheelSkidValue(CVehicle*, int, float, cTransmission*, float) @ 0x39f478 (184 bytes)
void verify_fn_39f478(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    (void)(fl.subs32((uint32_t)ctx->x[2], 0x3U));
    if (fl.cond(0)) goto L_39f4ec;
    (void)(fl.subs32((uint32_t)ctx->x[2], 0x2U));
    if (fl.cond(0)) goto L_39f4d8;
    { uint32_t _u = ctx->v[0].u32[0]; ctx->v[2].u128 = 0; ctx->v[2].u32[0] = _u; }
    ctx->v[0].u64[0] = 0x0000000000000000ULL; ctx->v[0].u64[1] = 0ULL;
    (void)(fl.subs32((uint32_t)ctx->x[2], 0x1U));
    if (fl.cond(1)) goto L_39f52c;
    ctx->x[8] = (uint64_t)(uint32_t)(0xcccdU);
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU) | 0x3ecc0000U);
    ctx->v[1].u128 = 0; ctx->v[1].u32[0] = (uint32_t)ctx->x[8];
    fl.fcmp32(ctx->v[2].f32[0], ctx->v[1].f32[0]);
    if (fl.cond(13)) goto L_39f52c;
    ctx->x[8] = (uint64_t)(uint32_t)(0xcccdU);
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU) | 0xbecc0000U);
    ctx->v[0].u128 = 0; ctx->v[0].u32[0] = (uint32_t)ctx->x[8];
    ctx->x[8] = (uint64_t)(uint32_t)(0x999aU);
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU) | 0x3f190000U);
    ctx->v[1].u128 = 0; ctx->v[1].u32[0] = (uint32_t)ctx->x[8];
    { float _r = (ctx->v[2].f32[0] + ctx->v[0].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    { float _r = (ctx->v[0].f32[0] / ctx->v[1].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    ctx->v[1].u128 = 0; ctx->v[1].u32[0] = 0x3f400000U;
    { float _r = (ctx->v[0].f32[0] * ctx->v[1].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    return;
L_39f4d8:
    { uint32_t _u = ctx->v[1].u32[0] & 0x7fffffffU; ctx->v[0].u128 = 0; ctx->v[0].u32[0] = _u; }
    ctx->v[1].u128 = 0; ctx->v[1].u32[0] = 0x3f400000U;
    ctx->v[2].u128 = 0; ctx->v[2].u32[0] = 0x3f800000U;
    { float _r = (ctx->v[0].f32[0] * ctx->v[1].f32[0]); ctx->v[3].u128 = 0; ctx->v[3].f32[0] = _r; }
    goto L_39f524;
L_39f4ec:
    { uint32_t _u = ctx->v[1].u32[0] & 0x7fffffffU; ctx->v[0].u128 = 0; ctx->v[0].u32[0] = _u; }
    ctx->v[1].u128 = 0; ctx->v[1].u32[0] = 0x40a00000U;
    ctx->x[8] = (uint64_t)(uint32_t)(0x999aU);
    ctx->v[2].u128 = 0; ctx->v[2].u32[0] = 0x3f800000U;
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU) | 0x3f990000U);
    ctx->v[3].u64[0] = 0x0000000000000000ULL; ctx->v[3].u64[1] = 0ULL;
    { float _r = (ctx->v[0].f32[0] * ctx->v[1].f32[0]); ctx->v[1].u128 = 0; ctx->v[1].f32[0] = _r; }
    fl.fcmp32(ctx->v[1].f32[0], ctx->v[2].f32[0]);
    { uint32_t _u = fl.cond(12) ? ctx->v[2].u32[0] : ctx->v[1].u32[0]; ctx->v[1].u128 = 0; ctx->v[1].u32[0] = _u; }
    ctx->v[2].u128 = 0; ctx->v[2].u32[0] = (uint32_t)ctx->x[8];
    ctx->x[8] = (uint64_t)(uint32_t)(0xd70aU);
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU) | 0x3d230000U);
    { float _r = (ctx->v[1].f32[0] * ctx->v[2].f32[0]); ctx->v[1].u128 = 0; ctx->v[1].f32[0] = _r; }
    ctx->v[2].u128 = 0; ctx->v[2].u32[0] = (uint32_t)ctx->x[8];
L_39f524:
    fl.fcmp32(ctx->v[0].f32[0], ctx->v[2].f32[0]);
    { uint32_t _u = fl.cond(12) ? ctx->v[1].u32[0] : ctx->v[3].u32[0]; ctx->v[0].u128 = 0; ctx->v[0].u32[0] = _u; }
L_39f52c:
    return;
}
static const uint32_t verify_code_39f478[] = { 0x71000c5fU, 0x54000380U, 0x7100085fU, 0x540002a0U, 0x1e204002U, 0x2f00e400U, 0x7100045fU, 0x540004c1U, 0x529999a8U, 0x72a7d988U, 0x1e270101U, 0x1e212040U, 0x5400042dU, 0x529999a8U, 0x72b7d988U, 0x1e270100U, 0x52933348U, 0x72a7e328U, 0x1e270101U, 0x1e202840U, 0x1e211800U, 0x1e2d1001U, 0x1e210800U, 0xd65f03c0U, 0x1e20c020U, 0x1e2d1001U, 0x1e2e1002U, 0x1e210803U, 0x1400000fU, 0x1e20c020U, 0x1e229001U, 0x52933348U, 0x1e2e1002U, 0x72a7f328U, 0x2f00e403U, 0x1e210801U, 0x1e222020U, 0x1e21cc41U, 0x1e270102U, 0x529ae148U, 0x72a7a468U, 0x1e220821U, 0x1e270102U, 0x1e222000U, 0x1e23cc20U, 0xd65f03c0U };

// CAEPedSpeechAudioEntity::IsGlobalContextPain(short) @ 0x381cb0 (20 bytes)
void verify_fn_381cb0(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[1] & 0xffffU));
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] - 0x154U));
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x13U));
    ctx->x[0] = (uint64_t)(uint32_t)(fl.cond(2) ? (0U) : ((0U + 1U)));
    return;
}
static const uint32_t verify_code_381cb0[] = { 0x12003c28U, 0x51055108U, 0x71004d1fU, 0x1a9f27e0U, 0xd65f03c0U };

// CAEPedSpeechAudioEntity::IsGlobalContextImportantForInterupting(short) @ 0x381cc4 (44 bytes)
void verify_fn_381cc4(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[1] & 0xffffU));
    ctx->x[0] = (uint64_t)(uint32_t)(0x1U);
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] - 0x7dU));
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x3U));
    if (fl.cond(3)) goto L_381cec;
    (void)(fl.subs32((uint32_t)ctx->x[8], 0xdU));
    if (fl.cond(0)) goto L_381cec;
    (void)(fl.subs32((uint32_t)ctx->x[8], 0xfU));
    if (fl.cond(0)) goto L_381cec;
    ctx->x[0] = (uint64_t)(uint32_t)(0U);
L_381cec:
    return;
}
static const uint32_t verify_code_381cc4[] = { 0x12003c28U, 0x52800020U, 0x5101f509U, 0x71000d3fU, 0x540000c3U, 0x7100351fU, 0x54000080U, 0x71003d1fU, 0x54000040U, 0x2a1f03e0U, 0xd65f03c0U };

// CControllerConfigManager::GetIsKeyBlank(int, eControllerType) @ 0x4859a8 (68 bytes)
void verify_fn_4859a8(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    (void)(fl.subs32((uint32_t)ctx->x[2], 0x2U));
    if (fl.cond(3)) goto L_4859c8;
    if (fl.cond(0)) goto L_4859d8;
    (void)(fl.subs32((uint32_t)ctx->x[2], 0x3U));
    if (fl.cond(1)) goto L_4859e4;
    if ((uint32_t)ctx->x[1] == 0) goto L_4859e4;
    ctx->x[0] = (uint64_t)(uint32_t)(0U);
    return;
L_4859c8:
    (void)(fl.subs32((uint32_t)ctx->x[1], 0x420U));
    if (fl.cond(0)) goto L_4859e4;
    ctx->x[0] = (uint64_t)(uint32_t)(0U);
    return;
L_4859d8:
    if ((uint32_t)ctx->x[1] == 0) goto L_4859e4;
    ctx->x[0] = (uint64_t)(uint32_t)(0U);
    return;
L_4859e4:
    ctx->x[0] = (uint64_t)(uint32_t)(0x1U);
    return;
}
static const uint32_t verify_code_4859a8[] = { 0x7100085fU, 0x540000e3U, 0x54000140U, 0x71000c5fU, 0x54000161U, 0x34000141U, 0x2a1f03e0U, 0xd65f03c0U, 0x7110803fU, 0x540000c0U, 0x2a1f03e0U, 0xd65f03c0U, 0x34000061U, 0x2a1f03e0U, 0xd65f03c0U, 0x52800020U, 0xd65f03c0U };

// CCustomCarEnvMapPipeline::pluginEnvMatStreamGetSizeCB(void const*, int, int) @ 0x36373c (16 bytes)
void verify_fn_36373c(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    (void)(fl.subs64(ctx->x[0], 0x0ULL));
    ctx->x[8] = (uint64_t)(uint32_t)(fl.cond(0) ? (0U) : ((0U + 1U)));
    ctx->x[0] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] << 5));
    return;
}
static const uint32_t verify_code_36373c[] = { 0xf100001fU, 0x1a9f07e8U, 0x531b6900U, 0xd65f03c0U };

// SC::httpIsSuccess(int) @ 0x7dfcdc (16 bytes)
void verify_fn_7dfcdc(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[0] - 0xc8U));
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x64U));
    ctx->x[0] = (uint64_t)(uint32_t)(fl.cond(2) ? (0U) : ((0U + 1U)));
    return;
}
static const uint32_t verify_code_7dfcdc[] = { 0x51032008U, 0x7101911fU, 0x1a9f27e0U, 0xd65f03c0U };

// SC::utilBase64CodeToVal(char) @ 0x7e574c (88 bytes)
void verify_fn_7e574c(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[0] & 0xffU));
    ctx->x[0] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] - 0x41U));
    (void)(fl.subs32((uint32_t)ctx->x[0], 0x19U));
    if (fl.cond(8)) goto L_7e5760;
    return;
L_7e5760:
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] - 0x61U));
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x19U));
    if (fl.cond(8)) goto L_7e5774;
    ctx->x[0] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] - 0x47U));
    return;
L_7e5774:
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] - 0x30U));
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x9U));
    if (fl.cond(8)) goto L_7e5788;
    ctx->x[0] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] + 0x4U));
    return;
L_7e5788:
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x2fU));
    ctx->x[9] = (uint64_t)(uint32_t)(0x3fU);
    ctx->x[9] = (uint64_t)(uint32_t)(fl.cond(0) ? ((uint32_t)ctx->x[9]) : ((~0U)));
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x2bU));
    ctx->x[8] = (uint64_t)(uint32_t)(0x3eU);
    ctx->x[0] = (uint64_t)(uint32_t)(fl.cond(0) ? ((uint32_t)ctx->x[8]) : ((uint32_t)ctx->x[9]));
    return;
}
static const uint32_t verify_code_7e574c[] = { 0x12001c08U, 0x51010500U, 0x7100641fU, 0x54000048U, 0xd65f03c0U, 0x51018509U, 0x7100653fU, 0x54000068U, 0x51011d00U, 0xd65f03c0U, 0x5100c109U, 0x7100253fU, 0x54000068U, 0x11001100U, 0xd65f03c0U, 0x7100bd1fU, 0x528007e9U, 0x5a9f0129U, 0x7100ad1fU, 0x528007c8U, 0x1a890100U, 0xd65f03c0U };

// SC::utilBase64GetMaxEncodedSize(int) @ 0x7e5478 (36 bytes)
void verify_fn_7e5478(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (uint64_t)(uint32_t)(0x5556U);
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[0] + 0x2U));
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU) | 0x55550000U);
    ctx->x[8] = ((0ULL + (uint64_t)((int64_t)(int32_t)(uint32_t)ctx->x[9] * (int64_t)(int32_t)(uint32_t)ctx->x[8])));
    ctx->x[9] = ((ctx->x[8] >> 63));
    ctx->x[8] = ((ctx->x[8] >> 32));
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] + (uint32_t)ctx->x[9]));
    ctx->x[0] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] << 2));
    return;
}
static const uint32_t verify_code_7e5478[] = { 0x528aaac8U, 0x11000809U, 0x72aaaaa8U, 0x9b287d28U, 0xd37ffd09U, 0xd360fd08U, 0x0b090108U, 0x531e7500U, 0xd65f03c0U };

// CTaskSimpleCarWaitForDoorNotToBeInUse::IsValidTargetDoor(int) @ 0x645d6c (28 bytes)
void verify_fn_645d6c(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (uint64_t)(uint32_t)(0xf00U);
    (void)(fl.subs32((uint32_t)ctx->x[0], 0x13U));
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU) | 0x40000U);
    ctx->x[9] = (uint64_t)(uint32_t)(fl.cond(2) ? (0U) : ((0U + 1U)));
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] >> ((uint32_t)ctx->x[0] & 31U)));
    ctx->x[0] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[9] & (uint32_t)ctx->x[8]));
    return;
}
static const uint32_t verify_code_645d6c[] = { 0x5281e008U, 0x71004c1fU, 0x72a00088U, 0x1a9f27e9U, 0x1ac02508U, 0x0a080120U, 0xd65f03c0U };

// CBmx::FindWheelWidth(bool) @ 0x6c0634 (16 bytes)
void verify_fn_6c0634(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (uint64_t)(uint32_t)(0x5c29U);
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU) | 0x3d8f0000U);
    ctx->v[0].u128 = 0; ctx->v[0].u32[0] = (uint32_t)ctx->x[8];
    return;
}
static const uint32_t verify_code_6c0634[] = { 0x528b8528U, 0x72a7b1e8U, 0x1e270100U, 0xd65f03c0U };

// CCam::DoAverageOnVector(CVector const&) @ 0x476fa4 (16 bytes)
void verify_fn_476fa4(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->v[0].u64[0] = 0x0000000000000000ULL; ctx->v[0].u64[1] = 0ULL;
    ctx->v[1].u64[0] = 0x0000000000000000ULL; ctx->v[1].u64[1] = 0ULL;
    ctx->v[2].u64[0] = 0x0000000000000000ULL; ctx->v[2].u64[1] = 0ULL;
    return;
}
static const uint32_t verify_code_476fa4[] = { 0x2f00e400U, 0x2f00e401U, 0x2f00e402U, 0xd65f03c0U };

// CBike::FindWheelWidth(bool) @ 0x6bdef8 (16 bytes)
void verify_fn_6bdef8(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (uint64_t)(uint32_t)(0x999aU);
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU) | 0x3e190000U);
    ctx->v[0].u128 = 0; ctx->v[0].u32[0] = (uint32_t)ctx->x[8];
    return;
}
static const uint32_t verify_code_6bdef8[] = { 0x52933348U, 0x72a7c328U, 0x1e270100U, 0xd65f03c0U };

// CFont::ComputeHeight(float) @ 0x5d6570 (28 bytes)
void verify_fn_5d6570(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->v[1].u64[0] = 0x4200000042000000ULL; ctx->v[1].u64[1] = 0ULL;
    ctx->v[2].u128 = 0; ctx->v[2].u32[0] = 0x3f000000U;
    { float _r = (ctx->v[0].f32[0] * ctx->v[1].f32[0]); ctx->v[1].u128 = 0; ctx->v[1].f32[0] = _r; }
    { float _r = (ctx->v[1].f32[0] * ctx->v[2].f32[0]); ctx->v[1].u128 = 0; ctx->v[1].f32[0] = _r; }
    ctx->v[2].u128 = 0; ctx->v[2].u32[0] = 0x40000000U;
    { float _r = std::fma(ctx->v[0].f32[0], ctx->v[2].f32[0], ctx->v[1].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    return;
}
static const uint32_t verify_code_5d6570[] = { 0x0f026441U, 0x1e2c1002U, 0x1e210801U, 0x1e220821U, 0x1e201002U, 0x1f020400U, 0xd65f03c0U };

// CFont::FindSubFontCharacter(short, unsigned char) @ 0x5d54fc (396 bytes)
void verify_fn_5d54fc(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[1] & 0xffU));
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x1U));
    if (fl.cond(1)) goto L_5d551c;
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[0] & 0xffffU));
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x1aU));
    if (fl.cond(1)) goto L_5d5540;
    ctx->x[0] = (uint64_t)(uint32_t)(0x9aU);
    return;
L_5d551c:
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[0] & 0xffffU));
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x3dU));
    if (fl.cond(12)) goto L_5d5558;
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x6U));
    if (fl.cond(0)) goto L_5d55cc;
L_5d5530:
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x1fU));
    if (fl.cond(1)) goto L_5d55e4;
    ctx->x[0] = (uint64_t)(uint32_t)(0x5bU);
    return;
L_5d5540:
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[0] & 0xfffeU));
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x8U));
    if (fl.cond(1)) goto L_5d5570;
    ctx->x[8] = (uint64_t)(uint32_t)(0x56U);
    ctx->x[0] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[0] | (uint32_t)ctx->x[8]));
    return;
L_5d5558:
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x3eU));
    if (fl.cond(0)) goto L_5d5684;
L_5d5560:
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x8fU));
    if (fl.cond(1)) goto L_5d55e4;
    ctx->x[0] = (uint64_t)(uint32_t)(0xcdU);
    return;
L_5d5570:
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[0] & 0xffffU));
    (void)(fl.subs32((uint32_t)ctx->x[8], 0xdU));
    if (fl.cond(12)) goto L_5d559c;
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x5U));
    if (fl.cond(12)) goto L_5d55b4;
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x1U));
    if (fl.cond(0)) goto L_5d5654;
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x4U));
    if (fl.cond(1)) goto L_5d55e4;
    ctx->x[0] = (uint64_t)(uint32_t)(0x5dU);
    return;
L_5d559c:
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x3dU));
    if (fl.cond(12)) goto L_5d5614;
    (void)(fl.subs32((uint32_t)ctx->x[8], 0xeU));
    if (fl.cond(1)) goto L_5d5530;
    ctx->x[0] = (uint64_t)(uint32_t)(0xcfU);
    return;
L_5d55b4:
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x6U));
    if (fl.cond(0)) goto L_5d55cc;
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x7U));
    if (fl.cond(1)) goto L_5d55e4;
    ctx->x[0] = (uint64_t)(uint32_t)(0xceU);
    return;
L_5d55cc:
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[1] & 0xffU));
    ctx->x[9] = (uint64_t)(uint32_t)(0xceU);
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x2U));
    ctx->x[8] = (uint64_t)(uint32_t)(0xaU);
    ctx->x[0] = (uint64_t)(uint32_t)(fl.cond(0) ? ((uint32_t)ctx->x[9]) : ((uint32_t)ctx->x[8]));
    return;
L_5d55e4:
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[0] - 0x10U));
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU));
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x9U));
    if (fl.cond(8)) goto L_5d55fc;
    ctx->x[0] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[0] | 0x80U));
    return;
L_5d55fc:
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[0] - 0x21U));
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU));
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x19U));
    if (fl.cond(8)) goto L_5d5624;
    ctx->x[0] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[0] + 0x7aU));
    return;
L_5d5614:
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x3eU));
    if (fl.cond(1)) goto L_5d5560;
    ctx->x[0] = (uint64_t)(uint32_t)(0x20U);
    return;
L_5d5624:
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[0] - 0x41U));
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU));
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x19U));
    if (fl.cond(8)) goto L_5d563c;
    ctx->x[0] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[0] + 0x5aU));
    return;
L_5d563c:
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[0] - 0x60U));
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU));
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x16U));
    if (fl.cond(8)) goto L_5d565c;
    ctx->x[0] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[0] + 0x55U));
    return;
L_5d5654:
    ctx->x[0] = (uint64_t)(uint32_t)(0xd0U);
    return;
L_5d565c:
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[0] - 0x77U));
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU));
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x15U));
    if (fl.cond(8)) goto L_5d5674;
    ctx->x[0] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[0] + 0x3eU));
    return;
L_5d5674:
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[0] - 0x8dU));
    (void)(fl.logic32(((uint32_t)ctx->x[8] & 0xfffeU)));
    ctx->x[8] = (uint64_t)(uint32_t)(0xccU);
    ctx->x[0] = (uint64_t)(uint32_t)(fl.cond(0) ? ((uint32_t)ctx->x[8]) : ((uint32_t)ctx->x[0]));
L_5d5684:
    return;
}
static const uint32_t verify_code_5d54fc[] = { 0x12001c28U, 0x7100051fU, 0x540000c1U, 0x12003c08U, 0x7100691fU, 0x54000181U, 0x52801340U, 0xd65f03c0U, 0x12003c08U, 0x7100f51fU, 0x540001acU, 0x7100191fU, 0x54000500U, 0x71007d1fU, 0x54000581U, 0x52800b60U, 0xd65f03c0U, 0x121f3808U, 0x7100211fU, 0x54000141U, 0x52800ac8U, 0x2a080000U, 0xd65f03c0U, 0x7100f91fU, 0x54000940U, 0x71023d1fU, 0x54000401U, 0x528019a0U, 0xd65f03c0U, 0x12003c08U, 0x7100351fU, 0x5400012cU, 0x7100151fU, 0x540001acU, 0x7100051fU, 0x54000660U, 0x7100111fU, 0x540002a1U, 0x52800ba0U, 0xd65f03c0U, 0x7100f51fU, 0x540003acU, 0x7100391fU, 0x54fffc41U, 0x528019e0U, 0xd65f03c0U, 0x7100191fU, 0x540000a0U, 0x71001d1fU, 0x54000121U, 0x528019c0U, 0xd65f03c0U, 0x12001c28U, 0x528019c9U, 0x7100091fU, 0x52800148U, 0x1a880120U, 0xd65f03c0U, 0x51004008U, 0x12003d08U, 0x7100251fU, 0x54000068U, 0x32190000U, 0xd65f03c0U, 0x51008408U, 0x12003d08U, 0x7100651fU, 0x540000e8U, 0x1101e800U, 0xd65f03c0U, 0x7100f91fU, 0x54fffa41U, 0x52800400U, 0xd65f03c0U, 0x51010408U, 0x12003d08U, 0x7100651fU, 0x54000068U, 0x11016800U, 0xd65f03c0U, 0x51018008U, 0x12003d08U, 0x7100591fU, 0x540000a8U, 0x11015400U, 0xd65f03c0U, 0x52801a00U, 0xd65f03c0U, 0x5101dc08U, 0x12003d08U, 0x7100551fU, 0x54000068U, 0x1100f800U, 0xd65f03c0U, 0x51023408U, 0x721f391fU, 0x52801988U, 0x1a800100U, 0xd65f03c0U };

// CFont::RemapCharacterWithoutGraphic(short) @ 0x5d5688 (32 bytes)
void verify_fn_5d5688(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[9] = (uint64_t)(uint32_t)((uint32_t)(int32_t)(int16_t)(uint32_t)ctx->x[0]);
    ctx->x[10] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[0] & 0xffffU));
    ctx->x[8] = (uint64_t)(uint32_t)(0x40U);
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x9bU));
    ctx->x[9] = (uint64_t)(uint32_t)(fl.cond(12) ? (0U) : ((uint32_t)ctx->x[0]));
    (void)(fl.subs32((uint32_t)ctx->x[10], 0x91U));
    ctx->x[0] = (uint64_t)(uint32_t)(fl.cond(0) ? ((uint32_t)ctx->x[8]) : ((uint32_t)ctx->x[9]));
    return;
}
static const uint32_t verify_code_5d5688[] = { 0x13003c09U, 0x12003c0aU, 0x52800808U, 0x71026d3fU, 0x1a80c3e9U, 0x7102455fU, 0x1a890100U, 0xd65f03c0U };

// CStats::GetStatType(unsigned short) @ 0x4baea0 (16 bytes)
void verify_fn_4baea0(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[0] & 0xffffU));
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x52U));
    ctx->x[0] = (uint64_t)(uint32_t)(fl.cond(2) ? (0U) : ((0U + 1U)));
    return;
}
static const uint32_t verify_code_4baea0[] = { 0x12003c08U, 0x7101491fU, 0x1a9f27e0U, 0xd65f03c0U };

// CStats::ConvertToMins(int) @ 0x4bdfd4 (52 bytes)
void verify_fn_4bdfd4(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    (void)(fl.subs32((uint32_t)ctx->x[0], 0x3cU));
    if (fl.cond(11)) goto L_4be000;
    ctx->x[8] = (uint64_t)(uint32_t)(fl.subs32((uint32_t)ctx->x[0], 0x77U));
    ctx->x[9] = (uint64_t)(uint32_t)(0x8889U);
    ctx->x[8] = (uint64_t)(uint32_t)(fl.cond(3) ? (0U) : ((uint32_t)ctx->x[8]));
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[9] & 0xffffU) | 0x88880000U);
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] + 0x3bU));
    ctx->x[8] = ((0ULL + ((uint64_t)(uint32_t)ctx->x[8] * (uint64_t)(uint32_t)ctx->x[9])));
    ctx->x[8] = ((ctx->x[8] >> 37));
    ctx->x[0] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] + 0x1U));
    return;
L_4be000:
    ctx->x[0] = (uint64_t)(uint32_t)(0U);
    return;
}
static const uint32_t verify_code_4bdfd4[] = { 0x7100f01fU, 0x5400014bU, 0x7101dc08U, 0x52911129U, 0x1a8833e8U, 0x72b11109U, 0x1100ed08U, 0x9ba97d08U, 0xd365fd08U, 0x11000500U, 0xd65f03c0U, 0x2a1f03e0U, 0xd65f03c0U };

// CStats::ConvertToSecs(int) @ 0x4be008 (52 bytes)
void verify_fn_4be008(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (uint64_t)(uint32_t)(0x3bU);
    (void)(fl.subs32((uint32_t)ctx->x[0], 0x3bU));
    ctx->x[9] = (uint64_t)(uint32_t)(0x8889U);
    ctx->x[8] = (uint64_t)(uint32_t)(fl.cond(12) ? ((uint32_t)ctx->x[0]) : ((uint32_t)ctx->x[8]));
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[9] & 0xffffU) | 0x88880000U);
    ctx->x[10] = (uint64_t)(uint32_t)(0x3cU);
    ctx->x[9] = ((0ULL + ((uint64_t)(uint32_t)ctx->x[8] * (uint64_t)(uint32_t)ctx->x[9])));
    ctx->x[9] = ((ctx->x[9] >> 37));
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] - ((uint32_t)ctx->x[9] * (uint32_t)ctx->x[10])));
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[9] - (uint32_t)ctx->x[8]));
    ctx->x[8] = (uint64_t)(uint32_t)(fl.adds32((uint32_t)ctx->x[8], (uint32_t)ctx->x[0]));
    ctx->x[0] = (uint64_t)(uint32_t)(fl.cond(5) ? ((uint32_t)ctx->x[8]) : ((0U - (uint32_t)ctx->x[8])));
    return;
}
static const uint32_t verify_code_4be008[] = { 0x52800768U, 0x7100ec1fU, 0x52911129U, 0x1a88c008U, 0x72b11109U, 0x5280078aU, 0x9ba97d09U, 0xd365fd29U, 0x1b0aa129U, 0x4b080128U, 0x2b000108U, 0x5a885500U, 0xd65f03c0U };

// CCurves::DistForLineToCrossOtherLine(float, float, float, float, float, float, float, float) @ 0x3e5b78 (68 bytes)
void verify_fn_3e5b78(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    { float _r = (-(ctx->v[6].f32[0] * ctx->v[3].f32[0])); ctx->v[3].u128 = 0; ctx->v[3].f32[0] = _r; }
    ctx->x[8] = (uint64_t)(uint32_t)(0xc5acU);
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU) | 0x37270000U);
    ctx->v[16].u128 = 0; ctx->v[16].u32[0] = (uint32_t)ctx->x[8];
    { float _r = std::fma(ctx->v[2].f32[0], ctx->v[7].f32[0], ctx->v[3].f32[0]); ctx->v[3].u128 = 0; ctx->v[3].f32[0] = _r; }
    { uint32_t _u = ctx->v[3].u32[0] & 0x7fffffffU; ctx->v[2].u128 = 0; ctx->v[2].u32[0] = _u; }
    fl.fcmp32(ctx->v[2].f32[0], ctx->v[16].f32[0]);
    ctx->v[2].u128 = 0; ctx->v[2].u32[0] = 0xbf800000U;
    if (fl.cond(9)) goto L_3e5bb4;
    { uint32_t _u = ctx->v[6].u32[0] ^ 0x80000000U; ctx->v[2].u128 = 0; ctx->v[2].u32[0] = _u; }
    { float _r = (ctx->v[1].f32[0] - ctx->v[5].f32[0]); ctx->v[1].u128 = 0; ctx->v[1].f32[0] = _r; }
    { float _r = (ctx->v[0].f32[0] - ctx->v[4].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    { float _r = (ctx->v[1].f32[0] * ctx->v[2].f32[0]); ctx->v[1].u128 = 0; ctx->v[1].f32[0] = _r; }
    { float _r = std::fma(-(ctx->v[0].f32[0]), ctx->v[7].f32[0], -(ctx->v[1].f32[0])); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    { float _r = (ctx->v[0].f32[0] / ctx->v[3].f32[0]); ctx->v[2].u128 = 0; ctx->v[2].f32[0] = _r; }
L_3e5bb4:
    { uint32_t _u = ctx->v[2].u32[0]; ctx->v[0].u128 = 0; ctx->v[0].u32[0] = _u; }
    return;
}
static const uint32_t verify_code_3e5b78[] = { 0x1e2388c3U, 0x5298b588U, 0x72a6e4e8U, 0x1e270110U, 0x1f070c43U, 0x1e20c062U, 0x1e302040U, 0x1e3e1002U, 0x540000e9U, 0x1e2140c2U, 0x1e253821U, 0x1e243800U, 0x1e220821U, 0x1f270400U, 0x1e231802U, 0x1e204040U, 0xd65f03c0U };

// CDarkel::CheckDamagedWeaponType(int, int) @ 0x3e7250 (88 bytes)
void verify_fn_3e7250(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    (void)(fl.adds32((uint32_t)ctx->x[0], 0x1U));
    if (fl.cond(0)) goto L_3e729c;
    (void)(fl.subs32((uint32_t)ctx->x[1], 0x39U));
    if (fl.cond(0)) goto L_3e7280;
    (void)(fl.subs32((uint32_t)ctx->x[1], 0x38U));
    if (fl.cond(1)) goto L_3e729c;
    (void)(fl.subs32((uint32_t)ctx->x[0], 0x3bU));
    if (fl.cond(2)) goto L_3e729c;
    ctx->x[8] = (uint64_t)(uint32_t)(0xffffU);
    ctx->x[8] = ((ctx->x[8] >> (ctx->x[0] & 63U)));
    ctx->x[0] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0x1U));
    return;
L_3e7280:
    (void)(fl.subs32((uint32_t)ctx->x[0], 0x3bU));
    if (fl.cond(2)) goto L_3e729c;
    ctx->x[8] = (0xffff3fffffffffffULL);
    ctx->x[8] = ((ctx->x[8] & 0xffffffffffffULL) | 0x18000000000000ULL);
    ctx->x[8] = ((ctx->x[8] >> (ctx->x[0] & 63U)));
    ctx->x[0] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0x1U));
    return;
L_3e729c:
    ctx->x[8] = (uint64_t)(uint32_t)(0U);
    ctx->x[0] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0x1U));
    return;
}
static const uint32_t verify_code_3e7250[] = { 0x3100041fU, 0x54000240U, 0x7100e43fU, 0x54000120U, 0x7100e03fU, 0x540001c1U, 0x7100ec1fU, 0x54000182U, 0x529fffe8U, 0x9ac02508U, 0x12000100U, 0xd65f03c0U, 0x7100ec1fU, 0x540000c2U, 0x92d80008U, 0xf2e00308U, 0x9ac02508U, 0x12000100U, 0xd65f03c0U, 0x2a1f03e8U, 0x12000100U, 0xd65f03c0U };

// CDarkel::CalcFade(unsigned int, unsigned int, unsigned int) @ 0x3e7b00 (112 bytes)
void verify_fn_3e7b00(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (uint64_t)(uint32_t)((uint32_t)ctx->x[0]);
    ctx->x[9] = (uint64_t)(uint32_t)(fl.subs32((uint32_t)ctx->x[0], (uint32_t)ctx->x[1]));
    ctx->x[0] = (uint64_t)(uint32_t)(0U);
    if (fl.cond(3)) goto L_3e7b64;
    ctx->x[10] = (uint64_t)(uint32_t)(fl.subs32((uint32_t)ctx->x[2], (uint32_t)ctx->x[8]));
    if (fl.cond(3)) goto L_3e7b64;
    ctx->x[11] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[1] + 0x1f4U));
    (void)(fl.subs32((uint32_t)ctx->x[8], (uint32_t)ctx->x[11]));
    if (fl.cond(2)) goto L_3e7b40;
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[9] << 8));
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] - (uint32_t)ctx->x[9]));
    ctx->x[9] = (uint64_t)(uint32_t)(0x4dd3U);
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[9] & 0xffffU) | 0x10620000U);
    ctx->x[8] = ((0ULL + ((uint64_t)(uint32_t)ctx->x[8] * (uint64_t)(uint32_t)ctx->x[9])));
    ctx->x[0] = ((ctx->x[8] >> 37));
    return;
L_3e7b40:
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[2] - 0x1f4U));
    (void)(fl.subs32((uint32_t)ctx->x[8], (uint32_t)ctx->x[9]));
    if (fl.cond(9)) goto L_3e7b68;
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[10] << 8));
    ctx->x[9] = (uint64_t)(uint32_t)(0x4dd3U);
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[9] & 0xffffU) | 0x10620000U);
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] - (uint32_t)ctx->x[10]));
    ctx->x[8] = ((0ULL + ((uint64_t)(uint32_t)ctx->x[8] * (uint64_t)(uint32_t)ctx->x[9])));
    ctx->x[0] = ((ctx->x[8] >> 37));
L_3e7b64:
    return;
L_3e7b68:
    ctx->x[0] = (uint64_t)(uint32_t)(0xffU);
    return;
}
static const uint32_t verify_code_3e7b00[] = { 0x2a0003e8U, 0x6b010009U, 0x2a1f03e0U, 0x540002c3U, 0x6b08004aU, 0x54000283U, 0x1107d02bU, 0x6b0b011fU, 0x54000102U, 0x53185d28U, 0x4b090108U, 0x5289ba69U, 0x72a20c49U, 0x9ba97d08U, 0xd365fd00U, 0xd65f03c0U, 0x5107d049U, 0x6b09011fU, 0x54000109U, 0x53185d48U, 0x5289ba69U, 0x72a20c49U, 0x4b0a0108U, 0x9ba97d08U, 0xd365fd00U, 0xd65f03c0U, 0x52801fe0U, 0xd65f03c0U };

// CWeapon::CanBeUsedFor2Player(eWeaponType) @ 0x701670 (36 bytes)
void verify_fn_701670(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (0xfdffULL);
    (void)(fl.subs32((uint32_t)ctx->x[0], 0x2eU));
    ctx->x[8] = ((ctx->x[8] & 0xffffffff0000ffffULL) | 0xffe70000ULL);
    ctx->x[9] = (uint64_t)(uint32_t)(fl.cond(9) ? (0U) : ((0U + 1U)));
    ctx->x[8] = ((ctx->x[8] & 0xffff0000ffffffffULL) | 0x3fe100000000ULL);
    ctx->x[8] = ((ctx->x[8] >> (ctx->x[0] & 63U)));
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[9] | (uint32_t)ctx->x[8]));
    ctx->x[0] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0x1U));
    return;
}
static const uint32_t verify_code_701670[] = { 0xd29fbfe8U, 0x7100b81fU, 0xf2bffce8U, 0x1a9f97e9U, 0xf2c7fc28U, 0x9ac02508U, 0x2a080128U, 0x12000100U, 0xd65f03c0U };

// CWidget::IsInsideRect(CVector2D, CRect) @ 0x505458 (40 bytes)
void verify_fn_505458(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    fl.fcmp32(ctx->v[0].f32[0], ctx->v[2].f32[0]);
    ctx->x[0] = (uint64_t)(uint32_t)(0U);
    if (fl.cond(13)) goto L_50547c;
    fl.fcmp32(ctx->v[0].f32[0], ctx->v[4].f32[0]);
    if (fl.cond(5)) goto L_50547c;
    fl.fcmp32(ctx->v[1].f32[0], ctx->v[3].f32[0]);
    ctx->x[8] = (uint64_t)(uint32_t)(fl.cond(5) ? (0U) : ((0U + 1U)));
    fl.fcmp32(ctx->v[1].f32[0], ctx->v[5].f32[0]);
    ctx->x[0] = (uint64_t)(uint32_t)(fl.cond(13) ? (0U) : ((uint32_t)ctx->x[8]));
L_50547c:
    return;
}
static const uint32_t verify_code_505458[] = { 0x1e222000U, 0x2a1f03e0U, 0x540000edU, 0x1e242000U, 0x540000a5U, 0x1e232020U, 0x1a9f57e8U, 0x1e252020U, 0x1a88d3e0U, 0xd65f03c0U };

// CWidget::IsInsideCircle(CVector2D, CRect) @ 0x505480 (60 bytes)
void verify_fn_505480(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    { float _r = (ctx->v[3].f32[0] + ctx->v[5].f32[0]); ctx->v[3].u128 = 0; ctx->v[3].f32[0] = _r; }
    ctx->v[5].u128 = 0; ctx->v[5].u32[0] = 0x3f000000U;
    { float _r = (ctx->v[2].f32[0] + ctx->v[4].f32[0]); ctx->v[6].u128 = 0; ctx->v[6].f32[0] = _r; }
    { float _r = (ctx->v[3].f32[0] * ctx->v[5].f32[0]); ctx->v[3].u128 = 0; ctx->v[3].f32[0] = _r; }
    { float _r = (ctx->v[6].f32[0] * ctx->v[5].f32[0]); ctx->v[6].u128 = 0; ctx->v[6].f32[0] = _r; }
    { float _r = (ctx->v[1].f32[0] - ctx->v[3].f32[0]); ctx->v[1].u128 = 0; ctx->v[1].f32[0] = _r; }
    { float _r = (ctx->v[0].f32[0] - ctx->v[6].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    { float _r = (ctx->v[1].f32[0] * ctx->v[1].f32[0]); ctx->v[1].u128 = 0; ctx->v[1].f32[0] = _r; }
    { float _r = std::fma(ctx->v[0].f32[0], ctx->v[0].f32[0], ctx->v[1].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    { float _r = std::fabs(ctx->v[4].f32[0] - ctx->v[2].f32[0]); ctx->v[1].u128 = 0; ctx->v[1].f32[0] = _r; }
    { float _r = std::sqrt(ctx->v[0].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    { float _r = (ctx->v[1].f32[0] * ctx->v[5].f32[0]); ctx->v[1].u128 = 0; ctx->v[1].f32[0] = _r; }
    fl.fcmp32(ctx->v[0].f32[0], ctx->v[1].f32[0]);
    ctx->x[0] = (uint64_t)(uint32_t)(fl.cond(5) ? (0U) : ((0U + 1U)));
    return;
}
static const uint32_t verify_code_505480[] = { 0x1e252863U, 0x1e2c1005U, 0x1e242846U, 0x1e250863U, 0x1e2508c6U, 0x1e233821U, 0x1e263800U, 0x1e210821U, 0x1f000400U, 0x7ea2d481U, 0x1e21c000U, 0x1e250821U, 0x1e212000U, 0x1a9f57e0U, 0xd65f03c0U };

// CCarCtrl::BoatWithTallMast(unsigned int) @ 0x3de17c (20 bytes)
void verify_fn_3de17c(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (uint64_t)(uint32_t)(0x1e4U);
    (void)(fl.subs32((uint32_t)ctx->x[0], 0x1c6U));
    if (fl.cond(1)) { fl.subs32((uint32_t)ctx->x[0], (uint32_t)ctx->x[8]); } else { fl.set_nzcv4(4); }
    ctx->x[0] = (uint64_t)(uint32_t)(fl.cond(1) ? (0U) : ((0U + 1U)));
    return;
}
static const uint32_t verify_code_3de17c[] = { 0x52803c88U, 0x7107181fU, 0x7a481004U, 0x1a9f17e0U, 0xd65f03c0U };

// CCarCtrl::FindSpeedMultiplier(float, float, float, float) @ 0x3d3b60 (176 bytes)
void verify_fn_3d3b60(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (uint64_t)(uint32_t)(0xfdbU);
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU) | 0xc0490000U);
    ctx->v[4].u128 = 0; ctx->v[4].u32[0] = (uint32_t)ctx->x[8];
    fl.fcmp32(ctx->v[0].f32[0], ctx->v[4].f32[0]);
    if (fl.cond(5)) goto L_3d3b98;
    ctx->x[8] = (uint64_t)(uint32_t)(0xfdbU);
    ctx->x[9] = (uint64_t)(uint32_t)(0xfdbU);
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU) | 0x40c90000U);
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[9] & 0xffffU) | 0xc0490000U);
    ctx->v[4].u128 = 0; ctx->v[4].u32[0] = (uint32_t)ctx->x[8];
    ctx->v[5].u128 = 0; ctx->v[5].u32[0] = (uint32_t)ctx->x[9];
L_3d3b8c:
    { float _r = (ctx->v[0].f32[0] + ctx->v[4].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    fl.fcmp32(ctx->v[0].f32[0], ctx->v[5].f32[0]);
    if (fl.cond(4)) goto L_3d3b8c;
L_3d3b98:
    ctx->x[8] = (uint64_t)(uint32_t)(0xfdbU);
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU) | 0x40490000U);
    ctx->v[4].u128 = 0; ctx->v[4].u32[0] = (uint32_t)ctx->x[8];
    fl.fcmp32(ctx->v[0].f32[0], ctx->v[4].f32[0]);
    if (fl.cond(13)) goto L_3d3bd0;
    ctx->x[8] = (uint64_t)(uint32_t)(0xfdbU);
    ctx->x[9] = (uint64_t)(uint32_t)(0xfdbU);
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU) | 0xc0c90000U);
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[9] & 0xffffU) | 0x40490000U);
    ctx->v[4].u128 = 0; ctx->v[4].u32[0] = (uint32_t)ctx->x[8];
    ctx->v[5].u128 = 0; ctx->v[5].u32[0] = (uint32_t)ctx->x[9];
L_3d3bc4:
    { float _r = (ctx->v[0].f32[0] + ctx->v[4].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    fl.fcmp32(ctx->v[0].f32[0], ctx->v[5].f32[0]);
    if (fl.cond(12)) goto L_3d3bc4;
L_3d3bd0:
    { uint32_t _u = ctx->v[0].u32[0] ^ 0x80000000U; ctx->v[4].u128 = 0; ctx->v[4].u32[0] = _u; }
    fl.fcmp32(ctx->v[0].f32[0], 0.0f);
    { uint32_t _u = fl.cond(4) ? ctx->v[4].u32[0] : ctx->v[0].u32[0]; ctx->v[0].u128 = 0; ctx->v[0].u32[0] = _u; }
    ctx->v[4].u64[0] = 0x0000000000000000ULL; ctx->v[4].u64[1] = 0ULL;
    { float _r = (ctx->v[0].f32[0] - ctx->v[1].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    { float _r = (ctx->v[2].f32[0] - ctx->v[1].f32[0]); ctx->v[1].u128 = 0; ctx->v[1].f32[0] = _r; }
    fl.fcmp32(ctx->v[0].f32[0], 0.0f);
    { uint32_t _u = fl.cond(4) ? ctx->v[4].u32[0] : ctx->v[0].u32[0]; ctx->v[0].u128 = 0; ctx->v[0].u32[0] = _u; }
    ctx->v[4].u128 = 0; ctx->v[4].u32[0] = 0x3f800000U;
    { uint32_t _u = ctx->v[0].u32[0] ^ 0x80000000U; ctx->v[2].u128 = 0; ctx->v[2].u32[0] = _u; }
    { float _r = (ctx->v[4].f32[0] - ctx->v[3].f32[0]); ctx->v[5].u128 = 0; ctx->v[5].f32[0] = _r; }
    fl.fcmp32(ctx->v[0].f32[0], ctx->v[1].f32[0]);
    { float _r = (ctx->v[2].f32[0] / ctx->v[1].f32[0]); ctx->v[2].u128 = 0; ctx->v[2].f32[0] = _r; }
    { float _r = std::fma(ctx->v[2].f32[0], ctx->v[5].f32[0], ctx->v[4].f32[0]); ctx->v[2].u128 = 0; ctx->v[2].f32[0] = _r; }
    { uint32_t _u = fl.cond(12) ? ctx->v[3].u32[0] : ctx->v[2].u32[0]; ctx->v[0].u128 = 0; ctx->v[0].u32[0] = _u; }
    return;
}
static const uint32_t verify_code_3d3b60[] = { 0x5281fb68U, 0x72b80928U, 0x1e270104U, 0x1e242000U, 0x54000145U, 0x5281fb68U, 0x5281fb69U, 0x72a81928U, 0x72b80929U, 0x1e270104U, 0x1e270125U, 0x1e242800U, 0x1e252000U, 0x54ffffc4U, 0x5281fb68U, 0x72a80928U, 0x1e270104U, 0x1e242000U, 0x5400014dU, 0x5281fb68U, 0x5281fb69U, 0x72b81928U, 0x72a80929U, 0x1e270104U, 0x1e270125U, 0x1e242800U, 0x1e252000U, 0x54ffffccU, 0x1e214004U, 0x1e202008U, 0x1e204c80U, 0x2f00e404U, 0x1e213800U, 0x1e213841U, 0x1e202008U, 0x1e204c80U, 0x1e2e1004U, 0x1e214002U, 0x1e233885U, 0x1e212000U, 0x1e211842U, 0x1f051042U, 0x1e22cc60U, 0xd65f03c0U };

// CGeneral::LimitAngle(float) @ 0x496c60 (92 bytes)
void verify_fn_496c60(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (uint64_t)(uint32_t)(0x43340000U);
    ctx->v[1].u128 = 0; ctx->v[1].u32[0] = (uint32_t)ctx->x[8];
    fl.fcmp32(ctx->v[0].f32[0], ctx->v[1].f32[0]);
    if (fl.cond(11)) goto L_496c8c;
    ctx->x[8] = (uint64_t)(uint32_t)(0xc3b40000U);
    ctx->x[9] = (uint64_t)(uint32_t)(0x43340000U);
    ctx->v[1].u128 = 0; ctx->v[1].u32[0] = (uint32_t)ctx->x[8];
    ctx->v[2].u128 = 0; ctx->v[2].u32[0] = (uint32_t)ctx->x[9];
L_496c80:
    { float _r = (ctx->v[0].f32[0] + ctx->v[1].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    fl.fcmp32(ctx->v[0].f32[0], ctx->v[2].f32[0]);
    if (fl.cond(10)) goto L_496c80;
L_496c8c:
    ctx->x[8] = (uint64_t)(uint32_t)(0xc3340000U);
    ctx->v[1].u128 = 0; ctx->v[1].u32[0] = (uint32_t)ctx->x[8];
    fl.fcmp32(ctx->v[0].f32[0], ctx->v[1].f32[0]);
    if (fl.cond(5)) goto L_496cb8;
    ctx->x[8] = (uint64_t)(uint32_t)(0x43b40000U);
    ctx->x[9] = (uint64_t)(uint32_t)(0xc3340000U);
    ctx->v[1].u128 = 0; ctx->v[1].u32[0] = (uint32_t)ctx->x[8];
    ctx->v[2].u128 = 0; ctx->v[2].u32[0] = (uint32_t)ctx->x[9];
L_496cac:
    { float _r = (ctx->v[0].f32[0] + ctx->v[1].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    fl.fcmp32(ctx->v[0].f32[0], ctx->v[2].f32[0]);
    if (fl.cond(4)) goto L_496cac;
L_496cb8:
    return;
}
static const uint32_t verify_code_496c60[] = { 0x52a86688U, 0x1e270101U, 0x1e212000U, 0x5400010bU, 0x52b87688U, 0x52a86689U, 0x1e270101U, 0x1e270122U, 0x1e212800U, 0x1e222000U, 0x54ffffcaU, 0x52b86688U, 0x1e270101U, 0x1e212000U, 0x54000105U, 0x52a87688U, 0x52b86689U, 0x1e270101U, 0x1e270122U, 0x1e212800U, 0x1e222000U, 0x54ffffc4U, 0xd65f03c0U };

// CGeneral::LimitRadianAngle(float) @ 0x496cbc (140 bytes)
void verify_fn_496cbc(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->v[1].u128 = 0; ctx->v[1].u32[0] = 0xc1c80000U;
    ctx->x[8] = (uint64_t)(uint32_t)(0xfdbU);
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU) | 0x40490000U);
    fl.fcmp32(ctx->v[0].f32[0], ctx->v[1].f32[0]);
    { uint32_t _u = fl.cond(4) ? ctx->v[1].u32[0] : ctx->v[0].u32[0]; ctx->v[0].u128 = 0; ctx->v[0].u32[0] = _u; }
    ctx->v[1].u128 = 0; ctx->v[1].u32[0] = 0x41c80000U;
    fl.fcmp32(ctx->v[0].f32[0], ctx->v[1].f32[0]);
    { uint32_t _u = fl.cond(12) ? ctx->v[1].u32[0] : ctx->v[0].u32[0]; ctx->v[0].u128 = 0; ctx->v[0].u32[0] = _u; }
    ctx->v[1].u128 = 0; ctx->v[1].u32[0] = (uint32_t)ctx->x[8];
    fl.fcmp32(ctx->v[0].f32[0], ctx->v[1].f32[0]);
    if (fl.cond(11)) goto L_496d0c;
    ctx->x[8] = (uint64_t)(uint32_t)(0xfdbU);
    ctx->x[9] = (uint64_t)(uint32_t)(0xfdbU);
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU) | 0xc0c90000U);
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[9] & 0xffffU) | 0x40490000U);
    ctx->v[1].u128 = 0; ctx->v[1].u32[0] = (uint32_t)ctx->x[8];
    ctx->v[2].u128 = 0; ctx->v[2].u32[0] = (uint32_t)ctx->x[9];
L_496d00:
    { float _r = (ctx->v[0].f32[0] + ctx->v[1].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    fl.fcmp32(ctx->v[0].f32[0], ctx->v[2].f32[0]);
    if (fl.cond(10)) goto L_496d00;
L_496d0c:
    ctx->x[8] = (uint64_t)(uint32_t)(0xfdbU);
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU) | 0xc0490000U);
    ctx->v[1].u128 = 0; ctx->v[1].u32[0] = (uint32_t)ctx->x[8];
    fl.fcmp32(ctx->v[0].f32[0], ctx->v[1].f32[0]);
    if (fl.cond(5)) goto L_496d44;
    ctx->x[8] = (uint64_t)(uint32_t)(0xfdbU);
    ctx->x[9] = (uint64_t)(uint32_t)(0xfdbU);
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU) | 0x40c90000U);
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[9] & 0xffffU) | 0xc0490000U);
    ctx->v[1].u128 = 0; ctx->v[1].u32[0] = (uint32_t)ctx->x[8];
    ctx->v[2].u128 = 0; ctx->v[2].u32[0] = (uint32_t)ctx->x[9];
L_496d38:
    { float _r = (ctx->v[0].f32[0] + ctx->v[1].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    fl.fcmp32(ctx->v[0].f32[0], ctx->v[2].f32[0]);
    if (fl.cond(4)) goto L_496d38;
L_496d44:
    return;
}
static const uint32_t verify_code_496cbc[] = { 0x1e373001U, 0x5281fb68U, 0x72a80928U, 0x1e212000U, 0x1e204c20U, 0x1e273001U, 0x1e212000U, 0x1e20cc20U, 0x1e270101U, 0x1e212000U, 0x5400014bU, 0x5281fb68U, 0x5281fb69U, 0x72b81928U, 0x72a80929U, 0x1e270101U, 0x1e270122U, 0x1e212800U, 0x1e222000U, 0x54ffffcaU, 0x5281fb68U, 0x72b80928U, 0x1e270101U, 0x1e212000U, 0x54000145U, 0x5281fb68U, 0x5281fb69U, 0x72a81928U, 0x72b80929U, 0x1e270101U, 0x1e270122U, 0x1e212800U, 0x1e222000U, 0x54ffffc4U, 0xd65f03c0U };

// CPedType::GetPedFlag(int) @ 0x5b512c (20 bytes)
void verify_fn_5b512c(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (uint64_t)(uint32_t)(0x1U);
    (void)(fl.subs32((uint32_t)ctx->x[0], 0x20U));
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] << ((uint32_t)ctx->x[0] & 31U)));
    ctx->x[0] = (uint64_t)(uint32_t)(fl.cond(11) ? ((uint32_t)ctx->x[8]) : (0U));
    return;
}
static const uint32_t verify_code_5b512c[] = { 0x52800028U, 0x7100801fU, 0x1ac02108U, 0x1a9fb100U, 0xd65f03c0U };

// CPedType::PoliceDontCareAboutCrimesAgainstPedType(int) @ 0x5b54cc (20 bytes)
void verify_fn_5b54cc(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[0] - 0x7U));
    (void)(fl.subs32((uint32_t)ctx->x[0], 0x14U));
    if (fl.cond(1)) { fl.subs32((uint32_t)ctx->x[8], 11U); } else { fl.set_nzcv4(0); }
    ctx->x[0] = (uint64_t)(uint32_t)(fl.cond(2) ? (0U) : ((0U + 1U)));
    return;
}
static const uint32_t verify_code_5b54cc[] = { 0x51001c08U, 0x7100501fU, 0x7a4b1900U, 0x1a9f27e0U, 0xd65f03c0U };

// CVehicle::HeightAboveCeiling(float, eFlightModel) @ 0x6dd304 (140 bytes)
void verify_fn_6dd304(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[1] - 0x1U));
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x1U));
    if (fl.cond(8)) goto L_6dd340;
    ctx->x[8] = (uint64_t)(uint32_t)(0x43fa0000U);
    ctx->v[1].u128 = 0; ctx->v[1].u32[0] = (uint32_t)ctx->x[8];
    fl.fcmp32(ctx->v[0].f32[0], ctx->v[1].f32[0]);
    ctx->v[1].u128 = 0; ctx->v[1].u32[0] = 0xbf800000U;
    if (fl.cond(4)) goto L_6dd360;
    ctx->x[8] = (uint64_t)(uint32_t)(0x8000U);
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU) | 0x446d0000U);
    ctx->v[2].u128 = 0; ctx->v[2].u32[0] = (uint32_t)ctx->x[8];
    fl.fcmp32(ctx->v[0].f32[0], ctx->v[2].f32[0]);
    if (fl.cond(5)) goto L_6dd368;
    ctx->x[8] = (uint64_t)(uint32_t)(0xc3fa0000U);
    goto L_6dd358;
L_6dd340:
    ctx->x[8] = (uint64_t)(uint32_t)(0x44480000U);
    ctx->v[1].u128 = 0; ctx->v[1].u32[0] = (uint32_t)ctx->x[8];
    fl.fcmp32(ctx->v[0].f32[0], ctx->v[1].f32[0]);
    ctx->v[1].u128 = 0; ctx->v[1].u32[0] = 0xbf800000U;
    if (fl.cond(4)) goto L_6dd360;
    ctx->x[8] = (uint64_t)(uint32_t)(0xc4480000U);
L_6dd358:
    ctx->v[1].u128 = 0; ctx->v[1].u32[0] = (uint32_t)ctx->x[8];
    { float _r = (ctx->v[0].f32[0] + ctx->v[1].f32[0]); ctx->v[1].u128 = 0; ctx->v[1].f32[0] = _r; }
L_6dd360:
    { uint32_t _u = ctx->v[1].u32[0]; ctx->v[0].u128 = 0; ctx->v[0].u32[0] = _u; }
    return;
L_6dd368:
    ctx->x[8] = (uint64_t)(uint32_t)(0x8000U);
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU) | 0x44bb0000U);
    ctx->v[2].u128 = 0; ctx->v[2].u32[0] = (uint32_t)ctx->x[8];
    fl.fcmp32(ctx->v[0].f32[0], ctx->v[2].f32[0]);
    if (fl.cond(4)) goto L_6dd360;
    ctx->x[8] = (uint64_t)(uint32_t)(0xc47a0000U);
    ctx->v[1].u128 = 0; ctx->v[1].u32[0] = (uint32_t)ctx->x[8];
    ctx->x[8] = (uint64_t)(uint32_t)(0x43fa0000U);
    { float _r = (ctx->v[0].f32[0] + ctx->v[1].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    goto L_6dd358;
}
static const uint32_t verify_code_6dd304[] = { 0x51000428U, 0x7100051fU, 0x540001a8U, 0x52a87f48U, 0x1e270101U, 0x1e212000U, 0x1e3e1001U, 0x54000204U, 0x52900008U, 0x72a88da8U, 0x1e270102U, 0x1e222000U, 0x540001a5U, 0x52b87f48U, 0x14000007U, 0x52a88908U, 0x1e270101U, 0x1e212000U, 0x1e3e1001U, 0x54000084U, 0x52b88908U, 0x1e270101U, 0x1e212801U, 0x1e204020U, 0xd65f03c0U, 0x52900008U, 0x72a89768U, 0x1e270102U, 0x1e222000U, 0x54ffff44U, 0x52b88f48U, 0x1e270101U, 0x52a87f48U, 0x1e212800U, 0x17fffff3U };

// CVehicle::AddMovingCollisionSpeed(CVector&) @ 0x6bdf6c (16 bytes)
void verify_fn_6bdf6c(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->v[0].u64[0] = 0x0000000000000000ULL; ctx->v[0].u64[1] = 0ULL;
    ctx->v[1].u64[0] = 0x0000000000000000ULL; ctx->v[1].u64[1] = 0ULL;
    ctx->v[2].u64[0] = 0x0000000000000000ULL; ctx->v[2].u64[1] = 0ULL;
    return;
}
static const uint32_t verify_code_6bdf6c[] = { 0x2f00e400U, 0x2f00e401U, 0x2f00e402U, 0xd65f03c0U };

// C2dEffect::Roadsign_GetNumLinesFromFlags(CRoadsignAttrFlags) @ 0x5c942c (28 bytes)
void verify_fn_5c942c(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[9] = (0x4ULL);
    ctx->x[8] = ((a64_ror64(ctx->x[0], 60) & 0x30ULL));
    ctx->x[9] = ((ctx->x[9] & 0xffffffff0000ffffULL) | 0x10000ULL);
    ctx->x[9] = ((ctx->x[9] & 0xffff0000ffffffffULL) | 0x200000000ULL);
    ctx->x[9] = ((ctx->x[9] & 0xffffffffffffULL) | 0x3000000000000ULL);
    ctx->x[0] = ((ctx->x[9] >> (ctx->x[8] & 63U)));
    return;
}
static const uint32_t verify_code_5c942c[] = { 0xd2800089U, 0xd37c0408U, 0xf2a00029U, 0xf2c00049U, 0xf2e00069U, 0x9ac82520U, 0xd65f03c0U };

// C2dEffect::Roadsign_GetNumLettersFromFlags(CRoadsignAttrFlags) @ 0x5c9448 (32 bytes)
void verify_fn_5c9448(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (0x10ULL);
    ctx->x[9] = ((ctx->x[0] << 2));
    ctx->x[8] = ((ctx->x[8] & 0xffffffff0000ffffULL) | 0x20000ULL);
    ctx->x[8] = ((ctx->x[8] & 0xffff0000ffffffffULL) | 0x400000000ULL);
    ctx->x[9] = ((ctx->x[9] & 0x30ULL));
    ctx->x[8] = ((ctx->x[8] & 0xffffffffffffULL) | 0x8000000000000ULL);
    ctx->x[0] = ((ctx->x[8] >> (ctx->x[9] & 63U)));
    return;
}
static const uint32_t verify_code_5c9448[] = { 0xd2800208U, 0xd37ef409U, 0xf2a00048U, 0xf2c00088U, 0x927c0529U, 0xf2e00108U, 0x9ac92500U, 0xd65f03c0U };

// CPathFind::FindRegionForCoors(float, float) @ 0x3fb250 (84 bytes)
void verify_fn_3fb250(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (uint64_t)(uint32_t)(0x8000U);
    ctx->x[10] = (uint64_t)(uint32_t)(0x7U);
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU) | 0x453b0000U);
    ctx->v[2].u128 = 0; ctx->v[2].u32[0] = (uint32_t)ctx->x[8];
    ctx->x[8] = (uint64_t)(uint32_t)(0x8000U);
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU) | 0x443b0000U);
    ctx->v[3].u128 = 0; ctx->v[3].u32[0] = (uint32_t)ctx->x[8];
    { float _r = (ctx->v[0].f32[0] + ctx->v[2].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    { float _r = (ctx->v[1].f32[0] + ctx->v[2].f32[0]); ctx->v[1].u128 = 0; ctx->v[1].f32[0] = _r; }
    { float _r = (ctx->v[0].f32[0] / ctx->v[3].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    { float _r = (ctx->v[1].f32[0] / ctx->v[3].f32[0]); ctx->v[1].u128 = 0; ctx->v[1].f32[0] = _r; }
    ctx->x[8] = (uint64_t)(uint32_t)(a64_fcvts_i32((double)ctx->v[0].f32[0]));
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & (~((uint32_t)((int32_t)((uint32_t)ctx->x[8]) >> 31)))));
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x7U));
    ctx->x[8] = (uint64_t)(uint32_t)(fl.cond(11) ? ((uint32_t)ctx->x[8]) : ((uint32_t)ctx->x[10]));
    ctx->x[9] = (uint64_t)(uint32_t)(a64_fcvts_i32((double)ctx->v[1].f32[0]));
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[9] & (~((uint32_t)((int32_t)((uint32_t)ctx->x[9]) >> 31)))));
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x7U));
    ctx->x[9] = (uint64_t)(uint32_t)(fl.cond(11) ? ((uint32_t)ctx->x[9]) : ((uint32_t)ctx->x[10]));
    ctx->x[0] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] | ((uint32_t)((uint32_t)ctx->x[9]) << 3)));
    return;
}
static const uint32_t verify_code_3fb250[] = { 0x52900008U, 0x528000eaU, 0x72a8a768U, 0x1e270102U, 0x52900008U, 0x72a88768U, 0x1e270103U, 0x1e222800U, 0x1e222821U, 0x1e231800U, 0x1e231821U, 0x1e380008U, 0x0aa87d08U, 0x71001d1fU, 0x1a8ab108U, 0x1e380029U, 0x0aa97d29U, 0x71001d3fU, 0x1a8ab129U, 0x2a090d00U, 0xd65f03c0U };

// CPathFind::FindXCoorsForRegion(int) @ 0x3fbb04 (36 bytes)
void verify_fn_3fbb04(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (uint64_t)(uint32_t)(0x8000U);
    ctx->x[9] = (uint64_t)(uint32_t)(0x8000U);
    { float _r = (float)((int32_t)(uint32_t)ctx->x[1]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU) | 0xc53b0000U);
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[9] & 0xffffU) | 0x443b0000U);
    ctx->v[1].u128 = 0; ctx->v[1].u32[0] = (uint32_t)ctx->x[8];
    ctx->v[2].u128 = 0; ctx->v[2].u32[0] = (uint32_t)ctx->x[9];
    { float _r = std::fma(ctx->v[0].f32[0], ctx->v[2].f32[0], ctx->v[1].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    return;
}
static const uint32_t verify_code_3fbb04[] = { 0x52900008U, 0x52900009U, 0x1e220020U, 0x72b8a768U, 0x72a88769U, 0x1e270101U, 0x1e270122U, 0x1f020400U, 0xd65f03c0U };

// CPathFind::FindXRegionForCoors(float) @ 0x3fba94 (56 bytes)
void verify_fn_3fba94(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (uint64_t)(uint32_t)(0x8000U);
    ctx->x[9] = (uint64_t)(uint32_t)(0x7U);
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU) | 0x453b0000U);
    ctx->v[1].u128 = 0; ctx->v[1].u32[0] = (uint32_t)ctx->x[8];
    ctx->x[8] = (uint64_t)(uint32_t)(0x8000U);
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU) | 0x443b0000U);
    { float _r = (ctx->v[0].f32[0] + ctx->v[1].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    ctx->v[1].u128 = 0; ctx->v[1].u32[0] = (uint32_t)ctx->x[8];
    { float _r = (ctx->v[0].f32[0] / ctx->v[1].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    ctx->x[8] = (uint64_t)(uint32_t)(a64_fcvts_i32((double)ctx->v[0].f32[0]));
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & (~((uint32_t)((int32_t)((uint32_t)ctx->x[8]) >> 31)))));
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x7U));
    ctx->x[0] = (uint64_t)(uint32_t)(fl.cond(11) ? ((uint32_t)ctx->x[8]) : ((uint32_t)ctx->x[9]));
    return;
}
static const uint32_t verify_code_3fba94[] = { 0x52900008U, 0x528000e9U, 0x72a8a768U, 0x1e270101U, 0x52900008U, 0x72a88768U, 0x1e212800U, 0x1e270101U, 0x1e211800U, 0x1e380008U, 0x0aa87d08U, 0x71001d1fU, 0x1a89b100U, 0xd65f03c0U };

// CPathFind::FindYCoorsForRegion(int) @ 0x3fbb28 (36 bytes)
void verify_fn_3fbb28(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (uint64_t)(uint32_t)(0x8000U);
    ctx->x[9] = (uint64_t)(uint32_t)(0x8000U);
    { float _r = (float)((int32_t)(uint32_t)ctx->x[1]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU) | 0xc53b0000U);
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[9] & 0xffffU) | 0x443b0000U);
    ctx->v[1].u128 = 0; ctx->v[1].u32[0] = (uint32_t)ctx->x[8];
    ctx->v[2].u128 = 0; ctx->v[2].u32[0] = (uint32_t)ctx->x[9];
    { float _r = std::fma(ctx->v[0].f32[0], ctx->v[2].f32[0], ctx->v[1].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    return;
}
static const uint32_t verify_code_3fbb28[] = { 0x52900008U, 0x52900009U, 0x1e220020U, 0x72b8a768U, 0x72a88769U, 0x1e270101U, 0x1e270122U, 0x1f020400U, 0xd65f03c0U };

// CPathFind::FindYRegionForCoors(float) @ 0x3fbacc (56 bytes)
void verify_fn_3fbacc(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (uint64_t)(uint32_t)(0x8000U);
    ctx->x[9] = (uint64_t)(uint32_t)(0x7U);
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU) | 0x453b0000U);
    ctx->v[1].u128 = 0; ctx->v[1].u32[0] = (uint32_t)ctx->x[8];
    ctx->x[8] = (uint64_t)(uint32_t)(0x8000U);
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU) | 0x443b0000U);
    { float _r = (ctx->v[0].f32[0] + ctx->v[1].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    ctx->v[1].u128 = 0; ctx->v[1].u32[0] = (uint32_t)ctx->x[8];
    { float _r = (ctx->v[0].f32[0] / ctx->v[1].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }
    ctx->x[8] = (uint64_t)(uint32_t)(a64_fcvts_i32((double)ctx->v[0].f32[0]));
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & (~((uint32_t)((int32_t)((uint32_t)ctx->x[8]) >> 31)))));
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x7U));
    ctx->x[0] = (uint64_t)(uint32_t)(fl.cond(11) ? ((uint32_t)ctx->x[8]) : ((uint32_t)ctx->x[9]));
    return;
}
static const uint32_t verify_code_3fbacc[] = { 0x52900008U, 0x528000e9U, 0x72a8a768U, 0x1e270101U, 0x52900008U, 0x72a88768U, 0x1e212800U, 0x1e270101U, 0x1e211800U, 0x1e380008U, 0x0aa87d08U, 0x71001d1fU, 0x1a89b100U, 0xd65f03c0U };

// RQTexture::GetMipOffset(unsigned int, unsigned int, RQTextureFormat, unsigned int) @ 0x78ec50 (404 bytes)
void verify_fn_78ec50(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (uint64_t)(uint32_t)((0U + ((uint32_t)ctx->x[1] * (uint32_t)ctx->x[0])));
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x2U));
    ctx->x[8] = (uint64_t)(uint32_t)(0U);
    if (fl.cond(10)) { fl.subs32((uint32_t)ctx->x[3], 0U); } else { fl.set_nzcv4(4); }
    if (fl.cond(1)) goto L_78ec6c;
L_78ec64:
    ctx->x[0] = (uint64_t)(uint32_t)((uint32_t)ctx->x[8]);
    return;
L_78ec6c:
    ctx->x[9] = (uint64_t)(uint32_t)(0x1U);
    ctx->x[10] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[2] - 0x2U));
    ctx->x[11] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[2] - 0x7U));
    ctx->x[12] = (uint64_t)(uint32_t)(0x4U);
    ctx->x[13] = (uint64_t)(uint32_t)(0x8U);
L_78ec80:
    ctx->x[14] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[9] - 0x1U));
    ctx->x[16] = (uint64_t)(uint32_t)(0U);
    ctx->x[4] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[0] >> ((uint32_t)ctx->x[14] & 31U)));
    ctx->x[17] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[1] >> ((uint32_t)ctx->x[14] & 31U)));
    (void)(fl.subs32((uint32_t)ctx->x[4], 0x1U));
    ctx->x[14] = (uint64_t)(uint32_t)(fl.cond(12) ? ((uint32_t)ctx->x[4]) : ((0U + 1U)));
    (void)(fl.subs32((uint32_t)ctx->x[17], 0x1U));
    ctx->x[15] = (uint64_t)(uint32_t)(fl.cond(12) ? ((uint32_t)ctx->x[17]) : ((0U + 1U)));
    (void)(fl.subs32((uint32_t)ctx->x[2], 0x8U));
    if (fl.cond(13)) goto L_78ece0;
    (void)(fl.subs32((uint32_t)ctx->x[2], 0xdU));
    if (fl.cond(12)) goto L_78ed08;
    ctx->x[5] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[2] - 0x9U));
    (void)(fl.subs32((uint32_t)ctx->x[5], 0x2U));
    if (fl.cond(3)) goto L_78ecc8;
    ctx->x[5] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[2] - 0xcU));
    (void)(fl.subs32((uint32_t)ctx->x[5], 0x2U));
    if (fl.cond(2)) goto L_78ed84;
L_78ecc8:
    (void)(fl.subs32((uint32_t)ctx->x[4], 0x4U));
    ctx->x[16] = (uint64_t)(uint32_t)(fl.cond(12) ? ((uint32_t)ctx->x[4]) : ((uint32_t)ctx->x[12]));
    (void)(fl.subs32((uint32_t)ctx->x[17], 0x4U));
    ctx->x[17] = (uint64_t)(uint32_t)(fl.cond(12) ? ((uint32_t)ctx->x[17]) : ((uint32_t)ctx->x[12]));
    ctx->x[16] = (uint64_t)(uint32_t)((0U + ((uint32_t)ctx->x[17] * (uint32_t)ctx->x[16])));
    goto L_78edb0;
L_78ece0:
    (void)(fl.subs32((uint32_t)ctx->x[2], 0x4U));
    if (fl.cond(12)) goto L_78ed3c;
    (void)(fl.subs32((uint32_t)ctx->x[10], 0x3U));
    if (fl.cond(3)) goto L_78ed54;
    if ((uint32_t)ctx->x[2] == 0) goto L_78edd8;
    (void)(fl.subs32((uint32_t)ctx->x[2], 0x1U));
    if (fl.cond(1)) goto L_78edb0;
    ctx->x[16] = (uint64_t)(uint32_t)((0U + ((uint32_t)ctx->x[15] * (uint32_t)ctx->x[14])));
    ctx->x[16] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[16] + ((uint32_t)((uint32_t)ctx->x[16]) << 1)));
    goto L_78edb0;
L_78ed08:
    ctx->x[5] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[2] - 0xeU));
    (void)(fl.subs32((uint32_t)ctx->x[5], 0x2U));
    if (fl.cond(3)) goto L_78ed60;
    ctx->x[5] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[2] - 0x10U));
    (void)(fl.subs32((uint32_t)ctx->x[5], 0x2U));
    if (fl.cond(2)) goto L_78ed90;
    (void)(fl.subs32((uint32_t)ctx->x[4], 0x8U));
    ctx->x[16] = (uint64_t)(uint32_t)(fl.cond(12) ? ((uint32_t)ctx->x[4]) : ((uint32_t)ctx->x[13]));
    (void)(fl.subs32((uint32_t)ctx->x[17], 0x8U));
    ctx->x[17] = (uint64_t)(uint32_t)(fl.cond(12) ? ((uint32_t)ctx->x[17]) : ((uint32_t)ctx->x[13]));
    ctx->x[16] = (uint64_t)(uint32_t)((0U + ((uint32_t)ctx->x[16] * (uint32_t)ctx->x[17])));
    ctx->x[16] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[16] << 2));
    goto L_78ed78;
L_78ed3c:
    (void)(fl.subs32((uint32_t)ctx->x[11], 0x2U));
    if (fl.cond(3)) goto L_78ed98;
    (void)(fl.subs32((uint32_t)ctx->x[2], 0x5U));
    if (fl.cond(0)) goto L_78edd0;
    (void)(fl.subs32((uint32_t)ctx->x[2], 0x6U));
    if (fl.cond(1)) goto L_78edb0;
L_78ed54:
    ctx->x[16] = (uint64_t)(uint32_t)((0U + ((uint32_t)ctx->x[15] * (uint32_t)ctx->x[14])));
    ctx->x[16] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[16] << 1));
    goto L_78edb0;
L_78ed60:
    (void)(fl.subs32((uint32_t)ctx->x[4], 0x8U));
    ctx->x[16] = (uint64_t)(uint32_t)(fl.cond(12) ? ((uint32_t)ctx->x[4]) : ((uint32_t)ctx->x[13]));
    (void)(fl.subs32((uint32_t)ctx->x[17], 0x8U));
    ctx->x[17] = (uint64_t)(uint32_t)(fl.cond(12) ? ((uint32_t)ctx->x[17]) : ((uint32_t)ctx->x[13]));
    ctx->x[16] = (uint64_t)(uint32_t)((0U + ((uint32_t)ctx->x[16] * (uint32_t)ctx->x[17])));
    ctx->x[16] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[16] << 1));
L_78ed78:
    ctx->x[16] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[16] + 0x7U));
    ctx->x[16] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[16] >> 3));
    goto L_78edb0;
L_78ed84:
    (void)(fl.subs32((uint32_t)ctx->x[2], 0xbU));
    if (fl.cond(0)) goto L_78ed98;
    goto L_78edb0;
L_78ed90:
    (void)(fl.subs32((uint32_t)ctx->x[2], 0x12U));
    if (fl.cond(1)) goto L_78edb0;
L_78ed98:
    (void)(fl.subs32((uint32_t)ctx->x[4], 0x4U));
    ctx->x[16] = (uint64_t)(uint32_t)(fl.cond(12) ? ((uint32_t)ctx->x[4]) : ((uint32_t)ctx->x[12]));
    (void)(fl.subs32((uint32_t)ctx->x[17], 0x4U));
    ctx->x[17] = (uint64_t)(uint32_t)(fl.cond(12) ? ((uint32_t)ctx->x[17]) : ((uint32_t)ctx->x[12]));
    ctx->x[16] = (uint64_t)(uint32_t)((0U + ((uint32_t)ctx->x[17] * (uint32_t)ctx->x[16])));
    ctx->x[16] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[16] >> 1));
L_78edb0:
    ctx->x[14] = (uint64_t)(uint32_t)((0U + ((uint32_t)ctx->x[15] * (uint32_t)ctx->x[14])));
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[16] + (uint32_t)ctx->x[8]));
    (void)(fl.subs32((uint32_t)ctx->x[14], 0x2U));
    if (fl.cond(11)) goto L_78ec64;
    (void)(fl.subs32((uint32_t)ctx->x[9], (uint32_t)ctx->x[3]));
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[9] + 0x1U));
    if (fl.cond(3)) goto L_78ec80;
    goto L_78ec64;
L_78edd0:
    ctx->x[16] = (uint64_t)(uint32_t)((0U + ((uint32_t)ctx->x[15] * (uint32_t)ctx->x[14])));
    goto L_78edb0;
L_78edd8:
    ctx->x[16] = (uint64_t)(uint32_t)((0U + ((uint32_t)ctx->x[15] * (uint32_t)ctx->x[14])));
    ctx->x[16] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[16] << 2));
    goto L_78edb0;
}
static const uint32_t verify_code_78ec50[] = { 0x1b007c28U, 0x7100091fU, 0x2a1f03e8U, 0x7a40a864U, 0x54000061U, 0x2a0803e0U, 0xd65f03c0U, 0x52800029U, 0x5100084aU, 0x51001c4bU, 0x5280008cU, 0x5280010dU, 0x5100052eU, 0x2a1f03f0U, 0x1ace2404U, 0x1ace2431U, 0x7100049fU, 0x1a9fc48eU, 0x7100063fU, 0x1a9fc62fU, 0x7100205fU, 0x540001edU, 0x7100345fU, 0x540002ecU, 0x51002445U, 0x710008bfU, 0x54000083U, 0x51003045U, 0x710008bfU, 0x54000602U, 0x7100109fU, 0x1a8cc090U, 0x7100123fU, 0x1a8cc231U, 0x1b107e30U, 0x14000035U, 0x7100105fU, 0x540002ccU, 0x71000d5fU, 0x54000343U, 0x34000742U, 0x7100045fU, 0x540005c1U, 0x1b0e7df0U, 0x0b100610U, 0x1400002bU, 0x51003845U, 0x710008bfU, 0x54000283U, 0x51004045U, 0x710008bfU, 0x540003a2U, 0x7100209fU, 0x1a8dc090U, 0x7100223fU, 0x1a8dc231U, 0x1b117e10U, 0x531e7610U, 0x14000010U, 0x7100097fU, 0x540002c3U, 0x7100145fU, 0x54000440U, 0x7100185fU, 0x54000301U, 0x1b0e7df0U, 0x531f7a10U, 0x14000015U, 0x7100209fU, 0x1a8dc090U, 0x7100223fU, 0x1a8dc231U, 0x1b117e10U, 0x531f7a10U, 0x11001e10U, 0x53037e10U, 0x1400000cU, 0x71002c5fU, 0x54000080U, 0x14000009U, 0x7100485fU, 0x540000e1U, 0x7100109fU, 0x1a8cc090U, 0x7100123fU, 0x1a8cc231U, 0x1b107e30U, 0x53017e10U, 0x1b0e7deeU, 0x0b080208U, 0x710009dfU, 0x54fff54bU, 0x6b03013fU, 0x11000529U, 0x54fff5c3U, 0x17ffffa6U, 0x1b0e7df0U, 0x17fffff7U, 0x1b0e7df0U, 0x531e7610U, 0x17fffff4U };

// RQTexture::GetTextureSize(unsigned int, unsigned int, RQTextureFormat) @ 0x78eb08 (328 bytes)
void verify_fn_78eb08(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = (uint64_t)(uint32_t)((uint32_t)ctx->x[0]);
    (void)(fl.subs32((uint32_t)ctx->x[2], 0x8U));
    ctx->x[0] = (uint64_t)(uint32_t)(0U);
    if (fl.cond(13)) goto L_78eb54;
    (void)(fl.subs32((uint32_t)ctx->x[2], 0xdU));
    if (fl.cond(12)) goto L_78eb80;
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[2] - 0x9U));
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x2U));
    if (fl.cond(3)) goto L_78eb38;
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[2] - 0xcU));
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x2U));
    if (fl.cond(2)) goto L_78ec08;
L_78eb38:
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x4U));
    ctx->x[9] = (uint64_t)(uint32_t)(0x4U);
    ctx->x[8] = (uint64_t)(uint32_t)(fl.cond(8) ? ((uint32_t)ctx->x[8]) : ((uint32_t)ctx->x[9]));
    (void)(fl.subs32((uint32_t)ctx->x[1], 0x4U));
    ctx->x[9] = (uint64_t)(uint32_t)(fl.cond(8) ? ((uint32_t)ctx->x[1]) : ((uint32_t)ctx->x[9]));
    ctx->x[0] = (uint64_t)(uint32_t)((0U + ((uint32_t)ctx->x[9] * (uint32_t)ctx->x[8])));
    return;
L_78eb54:
    (void)(fl.subs32((uint32_t)ctx->x[2], 0x4U));
    if (fl.cond(12)) goto L_78ebb8;
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[2] - 0x2U));
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x3U));
    if (fl.cond(3)) goto L_78ebd4;
    if ((uint32_t)ctx->x[2] == 0) goto L_78ec44;
    (void)(fl.subs32((uint32_t)ctx->x[2], 0x1U));
    if (fl.cond(1)) goto L_78ec04;
    ctx->x[8] = (uint64_t)(uint32_t)((0U + ((uint32_t)ctx->x[1] * (uint32_t)ctx->x[8])));
    ctx->x[0] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] + ((uint32_t)((uint32_t)ctx->x[8]) << 1)));
    return;
L_78eb80:
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[2] - 0xeU));
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x2U));
    if (fl.cond(3)) goto L_78ebe0;
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[2] - 0x10U));
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x2U));
    if (fl.cond(2)) goto L_78ec14;
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x8U));
    ctx->x[9] = (uint64_t)(uint32_t)(0x8U);
    ctx->x[8] = (uint64_t)(uint32_t)(fl.cond(12) ? ((uint32_t)ctx->x[8]) : ((uint32_t)ctx->x[9]));
    (void)(fl.subs32((uint32_t)ctx->x[1], 0x8U));
    ctx->x[9] = (uint64_t)(uint32_t)(fl.cond(12) ? ((uint32_t)ctx->x[1]) : ((uint32_t)ctx->x[9]));
    ctx->x[8] = (uint64_t)(uint32_t)((0U + ((uint32_t)ctx->x[8] * (uint32_t)ctx->x[9])));
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] << 2));
    goto L_78ebfc;
L_78ebb8:
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[2] - 0x7U));
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x2U));
    if (fl.cond(3)) goto L_78ec1c;
    (void)(fl.subs32((uint32_t)ctx->x[2], 0x5U));
    if (fl.cond(0)) goto L_78ec3c;
    (void)(fl.subs32((uint32_t)ctx->x[2], 0x6U));
    if (fl.cond(1)) goto L_78ec04;
L_78ebd4:
    ctx->x[8] = (uint64_t)(uint32_t)((0U + ((uint32_t)ctx->x[1] * (uint32_t)ctx->x[8])));
    ctx->x[0] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] << 1));
    return;
L_78ebe0:
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x8U));
    ctx->x[9] = (uint64_t)(uint32_t)(0x8U);
    ctx->x[8] = (uint64_t)(uint32_t)(fl.cond(12) ? ((uint32_t)ctx->x[8]) : ((uint32_t)ctx->x[9]));
    (void)(fl.subs32((uint32_t)ctx->x[1], 0x8U));
    ctx->x[9] = (uint64_t)(uint32_t)(fl.cond(12) ? ((uint32_t)ctx->x[1]) : ((uint32_t)ctx->x[9]));
    ctx->x[8] = (uint64_t)(uint32_t)((0U + ((uint32_t)ctx->x[8] * (uint32_t)ctx->x[9])));
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] << 1));
L_78ebfc:
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] + 0x7U));
    ctx->x[0] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] >> 3));
L_78ec04:
    return;
L_78ec08:
    (void)(fl.subs32((uint32_t)ctx->x[2], 0xbU));
    if (fl.cond(0)) goto L_78ec1c;
    goto L_78ec04;
L_78ec14:
    (void)(fl.subs32((uint32_t)ctx->x[2], 0x12U));
    if (fl.cond(1)) goto L_78ec04;
L_78ec1c:
    (void)(fl.subs32((uint32_t)ctx->x[8], 0x4U));
    ctx->x[9] = (uint64_t)(uint32_t)(0x4U);
    ctx->x[8] = (uint64_t)(uint32_t)(fl.cond(8) ? ((uint32_t)ctx->x[8]) : ((uint32_t)ctx->x[9]));
    (void)(fl.subs32((uint32_t)ctx->x[1], 0x4U));
    ctx->x[9] = (uint64_t)(uint32_t)(fl.cond(8) ? ((uint32_t)ctx->x[1]) : ((uint32_t)ctx->x[9]));
    ctx->x[8] = (uint64_t)(uint32_t)((0U + ((uint32_t)ctx->x[9] * (uint32_t)ctx->x[8])));
    ctx->x[0] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] >> 1));
    return;
L_78ec3c:
    ctx->x[0] = (uint64_t)(uint32_t)((0U + ((uint32_t)ctx->x[1] * (uint32_t)ctx->x[8])));
    return;
L_78ec44:
    ctx->x[8] = (uint64_t)(uint32_t)((0U + ((uint32_t)ctx->x[1] * (uint32_t)ctx->x[8])));
    ctx->x[0] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] << 2));
    return;
}
static const uint32_t verify_code_78eb08[] = { 0x2a0003e8U, 0x7100205fU, 0x2a1f03e0U, 0x5400020dU, 0x7100345fU, 0x5400032cU, 0x51002449U, 0x7100093fU, 0x54000083U, 0x51003049U, 0x7100093fU, 0x540006a2U, 0x7100111fU, 0x52800089U, 0x1a898108U, 0x7100103fU, 0x1a898029U, 0x1b087d20U, 0xd65f03c0U, 0x7100105fU, 0x5400030cU, 0x51000849U, 0x71000d3fU, 0x54000383U, 0x340006e2U, 0x7100045fU, 0x540004a1U, 0x1b087c28U, 0x0b080500U, 0xd65f03c0U, 0x51003849U, 0x7100093fU, 0x540002c3U, 0x51004049U, 0x7100093fU, 0x54000402U, 0x7100211fU, 0x52800109U, 0x1a89c108U, 0x7100203fU, 0x1a89c029U, 0x1b097d08U, 0x531e7508U, 0x14000012U, 0x51001c49U, 0x7100093fU, 0x540002e3U, 0x7100145fU, 0x540003a0U, 0x7100185fU, 0x540001a1U, 0x1b087c28U, 0x531f7900U, 0xd65f03c0U, 0x7100211fU, 0x52800109U, 0x1a89c108U, 0x7100203fU, 0x1a89c029U, 0x1b097d08U, 0x531f7908U, 0x11001d08U, 0x53037d00U, 0xd65f03c0U, 0x71002c5fU, 0x54000080U, 0x17fffffdU, 0x7100485fU, 0x54ffff61U, 0x7100111fU, 0x52800089U, 0x1a898108U, 0x7100103fU, 0x1a898029U, 0x1b087d28U, 0x53017d00U, 0xd65f03c0U, 0x1b087c20U, 0xd65f03c0U, 0x1b087c28U, 0x531e7500U, 0xd65f03c0U };

// adler32_combine @ 0x7e6c34 (196 bytes)
void verify_fn_7e6c34(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    if (((ctx->x[2] >> 63) & 1ULL)) goto L_7e6cf0;
    ctx->x[8] = (0xc5cdULL);
    ctx->x[10] = ((ctx->x[0] & 0xffffULL));
    ctx->x[12] = (uint64_t)(uint32_t)(0x8071U);
    ctx->x[8] = ((ctx->x[8] & 0xffffffff0000ffffULL) | 0xd2f0000ULL);
    ctx->x[12] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[12] & 0xffffU) | 0x80070000U);
    ctx->x[13] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[0] >> 16));
    ctx->x[8] = ((ctx->x[8] & 0xffff0000ffffffffULL) | 0xe100000000ULL);
    ctx->x[14] = ((ctx->x[1] >> 16));
    ctx->x[8] = ((ctx->x[8] & 0xffffffffffffULL) | 0xf000000000000ULL);
    ctx->x[8] = (a64_umulh(ctx->x[2], ctx->x[8]));
    ctx->x[13] = ((ctx->x[13] + (uint64_t)(uint16_t)(uint32_t)ctx->x[14]));
    ctx->x[9] = ((ctx->x[2] - ctx->x[8]));
    ctx->x[8] = ((ctx->x[8] + ((uint64_t)(ctx->x[9]) >> 1)));
    ctx->x[9] = (uint64_t)(uint32_t)(0xfff1U);
    ctx->x[8] = ((ctx->x[8] >> 15));
    ctx->x[8] = ((ctx->x[2] - (ctx->x[8] * ctx->x[9])));
    ctx->x[11] = ((0ULL + (ctx->x[8] * ctx->x[10])));
    ctx->x[10] = ((ctx->x[10] + (uint64_t)(uint16_t)(uint32_t)ctx->x[1]));
    ctx->x[8] = ((ctx->x[13] - ctx->x[8]));
    ctx->x[12] = ((0ULL + (ctx->x[11] * ctx->x[12])));
    ctx->x[12] = ((ctx->x[12] >> 47));
    ctx->x[11] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[11] - ((uint32_t)ctx->x[12] * (uint32_t)ctx->x[9])));
    ctx->x[12] = (uint64_t)(uint32_t)(0xfff0U);
    ctx->x[14] = ((ctx->x[10] + ctx->x[12]));
    ctx->x[10] = ((ctx->x[10] - 0x1ULL));
    (void)(fl.subs64(ctx->x[14], ctx->x[12]));
    ctx->x[14] = (uint64_t)(uint32_t)(0xffe1U);
    ctx->x[8] = ((ctx->x[8] + ctx->x[11]));
    ctx->x[11] = (0xffffffffffff000fULL);
    ctx->x[10] = (fl.cond(8) ? (ctx->x[10]) : (ctx->x[12]));
    ctx->x[9] = ((ctx->x[8] + ctx->x[9]));
    ctx->x[13] = ((ctx->x[10] + ctx->x[11]));
    (void)(fl.subs64(ctx->x[10], ctx->x[12]));
    ctx->x[14] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[14] & 0xffffU) | 0x10000U);
    ctx->x[10] = (fl.cond(8) ? (ctx->x[13]) : (ctx->x[10]));
    ctx->x[8] = ((ctx->x[8] + ctx->x[11]));
    (void)(fl.subs64(ctx->x[9], ctx->x[14]));
    ctx->x[11] = (0xffffffffffff0000ULL);
    ctx->x[8] = (fl.cond(8) ? (ctx->x[8]) : (ctx->x[9]));
    ctx->x[11] = ((ctx->x[11] & 0xffffffff0000ffffULL) | 0xf0000ULL);
    ctx->x[9] = ((ctx->x[8] << 16));
    (void)(fl.subs64(ctx->x[8], ctx->x[12]));
    ctx->x[11] = ((ctx->x[9] + ctx->x[11]));
    ctx->x[8] = (fl.cond(8) ? (ctx->x[11]) : (ctx->x[9]));
    ctx->x[0] = ((ctx->x[8] | ctx->x[10]));
    return;
L_7e6cf0:
    ctx->x[0] = (uint64_t)(uint32_t)(0xffffffffU);
    return;
}
static const uint32_t verify_code_7e6c34[] = { 0xb7f805e2U, 0xd298b9a8U, 0x92403c0aU, 0x52900e2cU, 0xf2a1a5e8U, 0x72b000ecU, 0x53107c0dU, 0xf2c01c28U, 0xd350fc2eU, 0xf2e001e8U, 0x9bc87c48U, 0x8b2e21adU, 0xcb080049U, 0x8b490508U, 0x529ffe29U, 0xd34ffd08U, 0x9b098908U, 0x9b0a7d0bU, 0x8b21214aU, 0xcb0801a8U, 0x9b0c7d6cU, 0xd36ffd8cU, 0x1b09ad8bU, 0x529ffe0cU, 0x8b0c014eU, 0xd100054aU, 0xeb0c01dfU, 0x529ffc2eU, 0x8b0b0108U, 0x929ffe0bU, 0x9a8c814aU, 0x8b090109U, 0x8b0b014dU, 0xeb0c015fU, 0x72a0002eU, 0x9a8a81aaU, 0x8b0b0108U, 0xeb0e013fU, 0x929fffebU, 0x9a898108U, 0xf2a001ebU, 0xd370bd09U, 0xeb0c011fU, 0x8b0b012bU, 0x9a898168U, 0xaa0a0100U, 0xd65f03c0U, 0x12800000U, 0xd65f03c0U };

// adler32_combine64 @ 0x7e6cf8 (196 bytes)
void verify_fn_7e6cf8(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    if (((ctx->x[2] >> 63) & 1ULL)) goto L_7e6db4;
    ctx->x[8] = (0xc5cdULL);
    ctx->x[10] = ((ctx->x[0] & 0xffffULL));
    ctx->x[12] = (uint64_t)(uint32_t)(0x8071U);
    ctx->x[8] = ((ctx->x[8] & 0xffffffff0000ffffULL) | 0xd2f0000ULL);
    ctx->x[12] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[12] & 0xffffU) | 0x80070000U);
    ctx->x[13] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[0] >> 16));
    ctx->x[8] = ((ctx->x[8] & 0xffff0000ffffffffULL) | 0xe100000000ULL);
    ctx->x[14] = ((ctx->x[1] >> 16));
    ctx->x[8] = ((ctx->x[8] & 0xffffffffffffULL) | 0xf000000000000ULL);
    ctx->x[8] = (a64_umulh(ctx->x[2], ctx->x[8]));
    ctx->x[13] = ((ctx->x[13] + (uint64_t)(uint16_t)(uint32_t)ctx->x[14]));
    ctx->x[9] = ((ctx->x[2] - ctx->x[8]));
    ctx->x[8] = ((ctx->x[8] + ((uint64_t)(ctx->x[9]) >> 1)));
    ctx->x[9] = (uint64_t)(uint32_t)(0xfff1U);
    ctx->x[8] = ((ctx->x[8] >> 15));
    ctx->x[8] = ((ctx->x[2] - (ctx->x[8] * ctx->x[9])));
    ctx->x[11] = ((0ULL + (ctx->x[8] * ctx->x[10])));
    ctx->x[10] = ((ctx->x[10] + (uint64_t)(uint16_t)(uint32_t)ctx->x[1]));
    ctx->x[8] = ((ctx->x[13] - ctx->x[8]));
    ctx->x[12] = ((0ULL + (ctx->x[11] * ctx->x[12])));
    ctx->x[12] = ((ctx->x[12] >> 47));
    ctx->x[11] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[11] - ((uint32_t)ctx->x[12] * (uint32_t)ctx->x[9])));
    ctx->x[12] = (uint64_t)(uint32_t)(0xfff0U);
    ctx->x[14] = ((ctx->x[10] + ctx->x[12]));
    ctx->x[10] = ((ctx->x[10] - 0x1ULL));
    (void)(fl.subs64(ctx->x[14], ctx->x[12]));
    ctx->x[14] = (uint64_t)(uint32_t)(0xffe1U);
    ctx->x[8] = ((ctx->x[8] + ctx->x[11]));
    ctx->x[11] = (0xffffffffffff000fULL);
    ctx->x[10] = (fl.cond(8) ? (ctx->x[10]) : (ctx->x[12]));
    ctx->x[9] = ((ctx->x[8] + ctx->x[9]));
    ctx->x[13] = ((ctx->x[10] + ctx->x[11]));
    (void)(fl.subs64(ctx->x[10], ctx->x[12]));
    ctx->x[14] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[14] & 0xffffU) | 0x10000U);
    ctx->x[10] = (fl.cond(8) ? (ctx->x[13]) : (ctx->x[10]));
    ctx->x[8] = ((ctx->x[8] + ctx->x[11]));
    (void)(fl.subs64(ctx->x[9], ctx->x[14]));
    ctx->x[11] = (0xffffffffffff0000ULL);
    ctx->x[8] = (fl.cond(8) ? (ctx->x[8]) : (ctx->x[9]));
    ctx->x[11] = ((ctx->x[11] & 0xffffffff0000ffffULL) | 0xf0000ULL);
    ctx->x[9] = ((ctx->x[8] << 16));
    (void)(fl.subs64(ctx->x[8], ctx->x[12]));
    ctx->x[11] = ((ctx->x[9] + ctx->x[11]));
    ctx->x[8] = (fl.cond(8) ? (ctx->x[11]) : (ctx->x[9]));
    ctx->x[0] = ((ctx->x[8] | ctx->x[10]));
    return;
L_7e6db4:
    ctx->x[0] = (uint64_t)(uint32_t)(0xffffffffU);
    return;
}
static const uint32_t verify_code_7e6cf8[] = { 0xb7f805e2U, 0xd298b9a8U, 0x92403c0aU, 0x52900e2cU, 0xf2a1a5e8U, 0x72b000ecU, 0x53107c0dU, 0xf2c01c28U, 0xd350fc2eU, 0xf2e001e8U, 0x9bc87c48U, 0x8b2e21adU, 0xcb080049U, 0x8b490508U, 0x529ffe29U, 0xd34ffd08U, 0x9b098908U, 0x9b0a7d0bU, 0x8b21214aU, 0xcb0801a8U, 0x9b0c7d6cU, 0xd36ffd8cU, 0x1b09ad8bU, 0x529ffe0cU, 0x8b0c014eU, 0xd100054aU, 0xeb0c01dfU, 0x529ffc2eU, 0x8b0b0108U, 0x929ffe0bU, 0x9a8c814aU, 0x8b090109U, 0x8b0b014dU, 0xeb0c015fU, 0x72a0002eU, 0x9a8a81aaU, 0x8b0b0108U, 0xeb0e013fU, 0x929fffebU, 0x9a898108U, 0xf2a001ebU, 0xd370bd09U, 0xeb0c011fU, 0x8b0b012bU, 0x9a898168U, 0xaa0a0100U, 0xd65f03c0U, 0x12800000U, 0xd65f03c0U };

// jdiv_round_up @ 0x7cea90 (16 bytes)
void verify_fn_7cea90(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = ((ctx->x[0] + ctx->x[1]));
    ctx->x[8] = ((ctx->x[8] - 0x1ULL));
    ctx->x[0] = (a64_sdiv64((int64_t)ctx->x[8], (int64_t)ctx->x[1]));
    return;
}
static const uint32_t verify_code_7cea90[] = { 0x8b010008U, 0xd1000508U, 0x9ac10d00U, 0xd65f03c0U };

// jpeg_quality_scaling @ 0x7c4f38 (56 bytes)
void verify_fn_7c4f38(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    (void)(fl.subs32((uint32_t)ctx->x[0], 0x1U));
    ctx->x[8] = (uint64_t)(uint32_t)(0x64U);
    ctx->x[9] = (uint64_t)(uint32_t)(fl.cond(12) ? ((uint32_t)ctx->x[0]) : ((0U + 1U)));
    (void)(fl.subs32((uint32_t)ctx->x[9], 0x64U));
    ctx->x[8] = (uint64_t)(uint32_t)(fl.cond(11) ? ((uint32_t)ctx->x[9]) : ((uint32_t)ctx->x[8]));
    (void)(fl.subs32((uint32_t)ctx->x[0], 0x31U));
    if (fl.cond(12)) goto L_7c4f64;
    ctx->x[8] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] & 0xffffU));
    ctx->x[9] = (uint64_t)(uint32_t)(0x1388U);
    ctx->x[0] = (uint64_t)(uint32_t)(a64_udiv32((uint32_t)ctx->x[9], (uint32_t)ctx->x[8]));
    return;
L_7c4f64:
    ctx->x[9] = (uint64_t)(uint32_t)(0xc8U);
    ctx->x[0] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[9] - ((uint32_t)((uint32_t)ctx->x[8]) << 1)));
    return;
}
static const uint32_t verify_code_7c4f38[] = { 0x7100041fU, 0x52800c88U, 0x1a9fc409U, 0x7101913fU, 0x1a88b128U, 0x7100c41fU, 0x540000acU, 0x12003d08U, 0x52827109U, 0x1ac80920U, 0xd65f03c0U, 0x52801909U, 0x4b080520U, 0xd65f03c0U };

// jround_up @ 0x7ceaa0 (20 bytes)
void verify_fn_7ceaa0(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[8] = ((ctx->x[0] + ctx->x[1]));
    ctx->x[8] = ((ctx->x[8] - 0x1ULL));
    ctx->x[8] = (a64_sdiv64((int64_t)ctx->x[8], (int64_t)ctx->x[1]));
    ctx->x[0] = ((0ULL + (ctx->x[8] * ctx->x[1])));
    return;
}
static const uint32_t verify_code_7ceaa0[] = { 0x8b010008U, 0xd1000508U, 0x9ac10d08U, 0x9b017d00U, 0xd65f03c0U };

// png_gamma_significant @ 0x79fe08 (24 bytes)
void verify_fn_79fe08(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[0] - 0x19000U));
    ctx->x[8] = (uint64_t)(uint32_t)(0xffffd8efU);
    ctx->x[9] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[9] - 0xa29U));
    (void)(fl.subs32((uint32_t)ctx->x[9], (uint32_t)ctx->x[8]));
    ctx->x[0] = (uint64_t)(uint32_t)(fl.cond(2) ? (0U) : ((0U + 1U)));
    return;
}
static const uint32_t verify_code_79fe08[] = { 0x51406409U, 0x1284e208U, 0x5128a529U, 0x6b08013fU, 0x1a9f27e0U, 0xd65f03c0U };

// png_get_signature @ 0x7a2a08 (20 bytes)
void verify_fn_7a2a08(A64Ctx * __restrict ctx) {
    A64Flags fl;
    (void)fl;
    (void)(fl.subs64(ctx->x[1], 0x0ULL));
    ctx->x[8] = ((ctx->x[1] + 0x2cULL));
    if (fl.cond(1)) { fl.subs64(ctx->x[0], 0ULL); } else { fl.set_nzcv4(4); }
    ctx->x[0] = (fl.cond(1) ? (ctx->x[8]) : (0ULL));
    return;
}
static const uint32_t verify_code_7a2a08[] = { 0xf100003fU, 0x9100b028U, 0xfa401804U, 0x9a9f1100U, 0xd65f03c0U };

struct VerifyCase { uint32_t vaddr; uint32_t size; const char *name; const uint32_t *code; A64RecompFn fn; };
static const VerifyCase g_verify_cases[] = {
    { 0x738338U, 24U, "GLTypeToRQ(unsigned int)", verify_code_738338, verify_fn_738338 },
    { 0x792cccU, 16U, "GLWOFromRQ(RQWindingOrder)", verify_code_792ccc, verify_fn_792ccc },
    { 0x7096f8U, 40U, "VectorInBox(CVector2D, CVector2D, CVector2D)", verify_code_7096f8, verify_fn_7096f8 },
    { 0x77bd84U, 60U, "d3dhasAlpha(unsigned int, unsigned char)", verify_code_77bd84, verify_fn_77bd84 },
    { 0x77b6acU, 80U, "GetNumLevels(unsigned int, unsigned int)", verify_code_77b6ac, verify_fn_77b6ac },
    { 0x77b6fcU, 72U, "GetNumPixels(unsigned int, unsigned int)", verify_code_77b6fc, verify_fn_77b6fc },
    { 0x77be18U, 16U, "d3dShouldSwap(unsigned int)", verify_code_77be18, verify_fn_77be18 },
    { 0x38b844U, 288U, "IsRemovedTrack(int)", verify_code_38b844, verify_fn_38b844 },
    { 0x609e80U, 64U, "TaskIsFighting(int)", verify_code_609e80, verify_fn_609e80 },
    { 0x535344U, 44U, "CountCompsInRule(int)", verify_code_535344, verify_fn_535344 },
    { 0x792cb8U, 20U, "GLDepthFuncFromRQ(RQDepthFunc)", verify_code_792cb8, verify_fn_792cb8 },
    { 0x5db6b0U, 28U, "IsPointInsideLine(float, float, float, float, float, float, float)", verify_code_5db6b0, verify_fn_5db6b0 },
    { 0x7d32fcU, 16U, "OS_PointerGetType(int)", verify_code_7d32fc, verify_fn_7d32fc },
    { 0x775758U, 32U, "_rwOpenGLNextPowerOf2(unsigned int)", verify_code_775758, verify_fn_775758 },
    { 0x451224U, 116U, "DoesLineSegmentIntersect(float, float, float, float, float, float, float, float)", verify_code_451224, verify_fn_451224 },
    { 0x5fea58U, 164U, "IsPointWithinArbitraryArea(float, float, float, float, float, float, float, float, float, float)", verify_code_5fea58, verify_fn_5fea58 },
    { 0x778258U, 32U, "_rwOpenGLDetermineMaxMipLevel(int, int)", verify_code_778258, verify_fn_778258 },
    { 0x5db258U, 48U, "DoesInfiniteLineCrossFiniteLine(float, float, float, float, float, float, float, float)", verify_code_5db258, verify_fn_5db258 },
    { 0x73fe58U, 68U, "_rpGeometryNativeCompressNormal(float)", verify_code_73fe58, verify_fn_73fe58 },
    { 0x73fe9cU, 32U, "_rpGeometryNativeCompressTexCoord(float)", verify_code_73fe9c, verify_fn_73fe9c },
    { 0x77bdc0U, 88U, "d3dToRQ(unsigned int, unsigned char)", verify_code_77bdc0, verify_fn_77bdc0 },
    { 0x75d750U, 44U, "_rwerror(int, ...)", verify_code_75d750, verify_fn_75d750 },
    { 0x3b9cecU, 20U, "CCollision::DistAlongLine2D(float, float, float, float, float, float)", verify_code_3b9cec, verify_fn_3b9cec },
    { 0x3ba558U, 100U, "CCollision::Test2DLineAgainst2DLine(float, float, float, float, float, float, float, float)", verify_code_3ba558, verify_fn_3ba558 },
    { 0x3b9cbcU, 48U, "CCollision::DistToMathematicalLine2D(float, float, float, float, float, float)", verify_code_3b9cbc, verify_fn_3b9cbc },
    { 0x703498U, 32U, "CWeaponInfo::GetSkillStatIndex(eWeaponType)", verify_code_703498, verify_fn_703498 },
    { 0x495538U, 20U, "CFireManager::GetScriptFireCoords(short)", verify_code_495538, verify_fn_495538 },
    { 0x715748U, 16U, "SelectScreen::MenuSelection::GetTextPercent()", verify_code_715748, verify_fn_715748 },
    { 0x711bacU, 20U, "SelectScreen::GetScissorRect()", verify_code_711bac, verify_fn_711bac },
    { 0x424110U, 116U, "CRunningScript::ThisIsAValidRandomCop(unsigned int, int, int, int, int, int)", verify_code_424110, verify_fn_424110 },
    { 0x424184U, 96U, "CRunningScript::ThisIsAValidRandomPed(unsigned int, int, int, int)", verify_code_424184, verify_fn_424184 },
    { 0x452690U, 76U, "CTrafficLights::FindTrafficLightTypeFromOrientation(float)", verify_code_452690, verify_fn_452690 },
    { 0x379768U, 44U, "CAEAudioUtility::ConvertFromBytesToMS(unsigned int, unsigned int, unsigned short)", verify_code_379768, verify_fn_379768 },
    { 0x379794U, 60U, "CAEAudioUtility::ConvertFromMSToBytes(unsigned int, unsigned int, unsigned short)", verify_code_379794, verify_fn_379794 },
    { 0x43d444U, 20U, "CStreamedScripts::GetStreamedScriptFilename(unsigned short)", verify_code_43d444, verify_fn_43d444 },
    { 0x56174cU, 24U, "CTaskSimpleFight::GetHitSound(int)", verify_code_56174c, verify_fn_56174c },
    { 0x6c77b0U, 44U, "cHandlingDataMgr::GetBoatPointer(unsigned char)", verify_code_6c77b0, verify_fn_6c77b0 },
    { 0x6c7784U, 44U, "cHandlingDataMgr::GetFlyingPointer(unsigned char)", verify_code_6c7784, verify_fn_6c7784 },
    { 0x39f478U, 184U, "CAEVehicleAudioEntity::GetVehicleDriveWheelSkidValue(CVehicle*, int, float, cTransmission*, float)", verify_code_39f478, verify_fn_39f478 },
    { 0x381cb0U, 20U, "CAEPedSpeechAudioEntity::IsGlobalContextPain(short)", verify_code_381cb0, verify_fn_381cb0 },
    { 0x381cc4U, 44U, "CAEPedSpeechAudioEntity::IsGlobalContextImportantForInterupting(short)", verify_code_381cc4, verify_fn_381cc4 },
    { 0x4859a8U, 68U, "CControllerConfigManager::GetIsKeyBlank(int, eControllerType)", verify_code_4859a8, verify_fn_4859a8 },
    { 0x36373cU, 16U, "CCustomCarEnvMapPipeline::pluginEnvMatStreamGetSizeCB(void const*, int, int)", verify_code_36373c, verify_fn_36373c },
    { 0x7dfcdcU, 16U, "SC::httpIsSuccess(int)", verify_code_7dfcdc, verify_fn_7dfcdc },
    { 0x7e574cU, 88U, "SC::utilBase64CodeToVal(char)", verify_code_7e574c, verify_fn_7e574c },
    { 0x7e5478U, 36U, "SC::utilBase64GetMaxEncodedSize(int)", verify_code_7e5478, verify_fn_7e5478 },
    { 0x645d6cU, 28U, "CTaskSimpleCarWaitForDoorNotToBeInUse::IsValidTargetDoor(int)", verify_code_645d6c, verify_fn_645d6c },
    { 0x6c0634U, 16U, "CBmx::FindWheelWidth(bool)", verify_code_6c0634, verify_fn_6c0634 },
    { 0x476fa4U, 16U, "CCam::DoAverageOnVector(CVector const&)", verify_code_476fa4, verify_fn_476fa4 },
    { 0x6bdef8U, 16U, "CBike::FindWheelWidth(bool)", verify_code_6bdef8, verify_fn_6bdef8 },
    { 0x5d6570U, 28U, "CFont::ComputeHeight(float)", verify_code_5d6570, verify_fn_5d6570 },
    { 0x5d54fcU, 396U, "CFont::FindSubFontCharacter(short, unsigned char)", verify_code_5d54fc, verify_fn_5d54fc },
    { 0x5d5688U, 32U, "CFont::RemapCharacterWithoutGraphic(short)", verify_code_5d5688, verify_fn_5d5688 },
    { 0x4baea0U, 16U, "CStats::GetStatType(unsigned short)", verify_code_4baea0, verify_fn_4baea0 },
    { 0x4bdfd4U, 52U, "CStats::ConvertToMins(int)", verify_code_4bdfd4, verify_fn_4bdfd4 },
    { 0x4be008U, 52U, "CStats::ConvertToSecs(int)", verify_code_4be008, verify_fn_4be008 },
    { 0x3e5b78U, 68U, "CCurves::DistForLineToCrossOtherLine(float, float, float, float, float, float, float, float)", verify_code_3e5b78, verify_fn_3e5b78 },
    { 0x3e7250U, 88U, "CDarkel::CheckDamagedWeaponType(int, int)", verify_code_3e7250, verify_fn_3e7250 },
    { 0x3e7b00U, 112U, "CDarkel::CalcFade(unsigned int, unsigned int, unsigned int)", verify_code_3e7b00, verify_fn_3e7b00 },
    { 0x701670U, 36U, "CWeapon::CanBeUsedFor2Player(eWeaponType)", verify_code_701670, verify_fn_701670 },
    { 0x505458U, 40U, "CWidget::IsInsideRect(CVector2D, CRect)", verify_code_505458, verify_fn_505458 },
    { 0x505480U, 60U, "CWidget::IsInsideCircle(CVector2D, CRect)", verify_code_505480, verify_fn_505480 },
    { 0x3de17cU, 20U, "CCarCtrl::BoatWithTallMast(unsigned int)", verify_code_3de17c, verify_fn_3de17c },
    { 0x3d3b60U, 176U, "CCarCtrl::FindSpeedMultiplier(float, float, float, float)", verify_code_3d3b60, verify_fn_3d3b60 },
    { 0x496c60U, 92U, "CGeneral::LimitAngle(float)", verify_code_496c60, verify_fn_496c60 },
    { 0x496cbcU, 140U, "CGeneral::LimitRadianAngle(float)", verify_code_496cbc, verify_fn_496cbc },
    { 0x5b512cU, 20U, "CPedType::GetPedFlag(int)", verify_code_5b512c, verify_fn_5b512c },
    { 0x5b54ccU, 20U, "CPedType::PoliceDontCareAboutCrimesAgainstPedType(int)", verify_code_5b54cc, verify_fn_5b54cc },
    { 0x6dd304U, 140U, "CVehicle::HeightAboveCeiling(float, eFlightModel)", verify_code_6dd304, verify_fn_6dd304 },
    { 0x6bdf6cU, 16U, "CVehicle::AddMovingCollisionSpeed(CVector&)", verify_code_6bdf6c, verify_fn_6bdf6c },
    { 0x5c942cU, 28U, "C2dEffect::Roadsign_GetNumLinesFromFlags(CRoadsignAttrFlags)", verify_code_5c942c, verify_fn_5c942c },
    { 0x5c9448U, 32U, "C2dEffect::Roadsign_GetNumLettersFromFlags(CRoadsignAttrFlags)", verify_code_5c9448, verify_fn_5c9448 },
    { 0x3fb250U, 84U, "CPathFind::FindRegionForCoors(float, float)", verify_code_3fb250, verify_fn_3fb250 },
    { 0x3fbb04U, 36U, "CPathFind::FindXCoorsForRegion(int)", verify_code_3fbb04, verify_fn_3fbb04 },
    { 0x3fba94U, 56U, "CPathFind::FindXRegionForCoors(float)", verify_code_3fba94, verify_fn_3fba94 },
    { 0x3fbb28U, 36U, "CPathFind::FindYCoorsForRegion(int)", verify_code_3fbb28, verify_fn_3fbb28 },
    { 0x3fbaccU, 56U, "CPathFind::FindYRegionForCoors(float)", verify_code_3fbacc, verify_fn_3fbacc },
    { 0x78ec50U, 404U, "RQTexture::GetMipOffset(unsigned int, unsigned int, RQTextureFormat, unsigned int)", verify_code_78ec50, verify_fn_78ec50 },
    { 0x78eb08U, 328U, "RQTexture::GetTextureSize(unsigned int, unsigned int, RQTextureFormat)", verify_code_78eb08, verify_fn_78eb08 },
    { 0x7e6c34U, 196U, "adler32_combine", verify_code_7e6c34, verify_fn_7e6c34 },
    { 0x7e6cf8U, 196U, "adler32_combine64", verify_code_7e6cf8, verify_fn_7e6cf8 },
    { 0x7cea90U, 16U, "jdiv_round_up", verify_code_7cea90, verify_fn_7cea90 },
    { 0x7c4f38U, 56U, "jpeg_quality_scaling", verify_code_7c4f38, verify_fn_7c4f38 },
    { 0x7ceaa0U, 20U, "jround_up", verify_code_7ceaa0, verify_fn_7ceaa0 },
    { 0x79fe08U, 24U, "png_gamma_significant", verify_code_79fe08, verify_fn_79fe08 },
    { 0x7a2a08U, 20U, "png_get_signature", verify_code_7a2a08, verify_fn_7a2a08 },
};
