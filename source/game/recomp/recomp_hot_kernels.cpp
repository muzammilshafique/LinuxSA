/* recomp_hot_kernels.cpp -- Verified native x86-64-v3 (SSE/AVX2/FMA) hot-kernel overrides
 *
 * Replaces high-frequency RenderWare math, CMatrix sync, RenderQueue staging, and
 * ES2Shader::Select lifted functions with bit-exact native C++ implementations.
 * Keeps the exact recomp_g_<addr>(A64Ctx * __restrict ctx) symbol and section so both
 * direct cross-shard calls (inlinable under Clang ThinLTO!) and indirect dispatch hit
 * native AVX2/FMA code with zero recomp_dispatch / guest-stack / ctx->v overhead.
 *
 * All guest-memory accesses use __builtin_memcpy / may_alias so cross-TU ThinLTO
 * inlining is 100% strict-aliasing (TBAA) safe against any caller type.
 */

#include "a64_runtime.h"

#include <cmath>
#include <cstring>
#include <limits>
#include <pthread.h>
#include <time.h>
#include <unistd.h>
#if defined(__x86_64__)
#include <immintrin.h>
#endif

/* OS / RenderQueue helper declarations called by native overrides */
A64_RECOMP_FN void recomp_g_7d5260(A64Ctx * __restrict ctx); /* OS_SemaphoreWait */
A64_RECOMP_FN void recomp_g_7d525c(A64Ctx * __restrict ctx); /* OS_SemaphorePost */
A64_RECOMP_FN void recomp_g_7d5090(A64Ctx * __restrict ctx); /* OS_ThreadSetValue */
A64_RECOMP_FN void recomp_g_7ced2c(A64Ctx * __restrict ctx); /* OS_CanGameRender */
A64_RECOMP_FN void recomp_g_7cec8c(A64Ctx * __restrict ctx); /* AND_RenderThread_CheckContext */
A64_RECOMP_FN void recomp_g_7cecd4(A64Ctx * __restrict ctx); /* AND_RenderThread_ReleaseContext */
A64_RECOMP_FN void recomp_g_790028(A64Ctx * __restrict ctx); /* RQIndexBuffer::SetSafe */
A64_RECOMP_FN void recomp_g_78fd04(A64Ctx * __restrict ctx); /* RQVertexBuffer::SetSafe */
A64_RECOMP_FN void recomp_g_78ede4(A64Ctx * __restrict ctx); /* RQTexture::GetMipSize */
A64_RECOMP_FN void recomp_g_5e7bf4(A64Ctx * __restrict ctx); /* CShadows::StoreRealTimeShadow */
A64_RECOMP_FN void recomp_g_5e56e8(A64Ctx * __restrict ctx); /* CRealTimeShadow::Update */

namespace {

struct RwV3dRaw {
    float x, y, z;
};

struct RwMatrixRaw {
    RwV3dRaw right; uint32_t flags;
    RwV3dRaw up;    uint32_t pad1;
    RwV3dRaw at;    uint32_t pad2;
    RwV3dRaw pos;   uint32_t pad3;
};
static_assert(sizeof(RwMatrixRaw) == 64, "RwMatrixRaw must be 64 bytes");

static inline bool ptr_valid(uint64_t addr) {
    return __builtin_expect(addr >= 0x10000ULL, 1);
}

template <typename T>
static inline T guest_rd(uint64_t addr) {
    T v;
    __builtin_memcpy(&v, reinterpret_cast<const void *>(static_cast<uintptr_t>(addr)), sizeof(T));
    return v;
}

template <typename T>
static inline void guest_wr(uint64_t addr, const T &v) {
    __builtin_memcpy(reinterpret_cast<void *>(static_cast<uintptr_t>(addr)), &v, sizeof(T));
}

#if defined(__x86_64__) && defined(__FMA__)
static inline __m128 load_m128_guest(uint64_t addr) {
    float tmp[4];
    __builtin_memcpy(tmp, reinterpret_cast<const void *>(static_cast<uintptr_t>(addr)), 16);
    return _mm_loadu_ps(tmp);
}

static inline void store_v3d_sse(uint64_t dst_addr, __m128 v) {
    float tmp[4];
    _mm_storeu_ps(tmp, v);
    __builtin_memcpy(reinterpret_cast<void *>(static_cast<uintptr_t>(dst_addr)), tmp, 12);
}
#endif

static inline void copy_matrix_4x3(uint64_t dst_addr, uint64_t src_addr) {
    auto *d = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(dst_addr));
    const auto *s = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(src_addr));
    __builtin_memcpy(d + 0x00, s + 0x00, 12);
    __builtin_memcpy(d + 0x10, s + 0x10, 12);
    __builtin_memcpy(d + 0x20, s + 0x20, 12);
    __builtin_memcpy(d + 0x30, s + 0x30, 12);
}

static inline void rw_matrix_multiply_impl(uint64_t dst_addr, uint64_t m1_addr, uint64_t m2_addr) {
    const RwMatrixRaw a = guest_rd<RwMatrixRaw>(m1_addr);
#if defined(__x86_64__) && defined(__FMA__)
    const __m128 b0 = load_m128_guest(m2_addr + 0x00ULL);
    const __m128 b1 = load_m128_guest(m2_addr + 0x10ULL);
    const __m128 b2 = load_m128_guest(m2_addr + 0x20ULL);
    const __m128 b3 = load_m128_guest(m2_addr + 0x30ULL);

    const __m128 r0 = _mm_fmadd_ps(_mm_set1_ps(a.right.z), b2,
                      _mm_fmadd_ps(_mm_set1_ps(a.right.x), b0,
                                   _mm_mul_ps(_mm_set1_ps(a.right.y), b1)));
    const __m128 r1 = _mm_fmadd_ps(_mm_set1_ps(a.up.z), b2,
                      _mm_fmadd_ps(_mm_set1_ps(a.up.x), b0,
                                   _mm_mul_ps(_mm_set1_ps(a.up.y), b1)));
    const __m128 r2 = _mm_fmadd_ps(_mm_set1_ps(a.at.z), b2,
                      _mm_fmadd_ps(_mm_set1_ps(a.at.x), b0,
                                   _mm_mul_ps(_mm_set1_ps(a.at.y), b1)));
    const __m128 r3 = _mm_add_ps(
                      _mm_fmadd_ps(_mm_set1_ps(a.pos.z), b2,
                      _mm_fmadd_ps(_mm_set1_ps(a.pos.x), b0,
                                   _mm_mul_ps(_mm_set1_ps(a.pos.y), b1))),
                      b3);

    store_v3d_sse(dst_addr + 0x00ULL, r0);
    store_v3d_sse(dst_addr + 0x10ULL, r1);
    store_v3d_sse(dst_addr + 0x20ULL, r2);
    store_v3d_sse(dst_addr + 0x30ULL, r3);
#else
    const RwMatrixRaw b = guest_rd<RwMatrixRaw>(m2_addr);
    RwV3dRaw r0 = {
        std::fma(a.right.z, b.at.x, std::fma(a.right.x, b.right.x, a.right.y * b.up.x)),
        std::fma(a.right.z, b.at.y, std::fma(a.right.x, b.right.y, a.right.y * b.up.y)),
        std::fma(a.right.z, b.at.z, std::fma(a.right.x, b.right.z, a.right.y * b.up.z))
    };
    RwV3dRaw r1 = {
        std::fma(a.up.z, b.at.x, std::fma(a.up.x, b.right.x, a.up.y * b.up.x)),
        std::fma(a.up.z, b.at.y, std::fma(a.up.x, b.right.y, a.up.y * b.up.y)),
        std::fma(a.up.z, b.at.z, std::fma(a.up.x, b.right.z, a.up.y * b.up.z))
    };
    RwV3dRaw r2 = {
        std::fma(a.at.z, b.at.x, std::fma(a.at.x, b.right.x, a.at.y * b.up.x)),
        std::fma(a.at.z, b.at.y, std::fma(a.at.x, b.right.y, a.at.y * b.up.y)),
        std::fma(a.at.z, b.at.z, std::fma(a.at.x, b.right.z, a.at.y * b.up.z))
    };
    RwV3dRaw r3 = {
        std::fma(a.pos.z, b.at.x, std::fma(a.pos.x, b.right.x, a.pos.y * b.up.x)) + b.pos.x,
        std::fma(a.pos.z, b.at.y, std::fma(a.pos.x, b.right.y, a.pos.y * b.up.y)) + b.pos.y,
        std::fma(a.pos.z, b.at.z, std::fma(a.pos.x, b.right.z, a.pos.y * b.up.z)) + b.pos.z
    };
    guest_wr(dst_addr + 0x00ULL, r0);
    guest_wr(dst_addr + 0x10ULL, r1);
    guest_wr(dst_addr + 0x20ULL, r2);
    guest_wr(dst_addr + 0x30ULL, r3);
#endif
}

static inline void rw_matrix_invert_general_impl(uint64_t dst_addr, uint64_t src_addr) {
    const RwMatrixRaw s = guest_rd<RwMatrixRaw>(src_addr);
    const float rx = s.right.x, ry = s.right.y, rz = s.right.z;
    const float ux = s.up.x,    uy = s.up.y,    uz = s.up.z;
    const float ax = s.at.x,    ay = s.at.y,    az = s.at.z;
    const float px = s.pos.x,   py = s.pos.y,   pz = s.pos.z;

    const float c00 = std::fma(uy, az, -(ay * uz));
    const float c01 = std::fma(ry, az, -(ay * rz));
    const float c02 = std::fma(ry, uz, -(uy * rz));

    const float det = std::fma(c02, ax, std::fma(c00, rx, -(c01 * ux)));
    uint32_t det_bits;
    __builtin_memcpy(&det_bits, &det, 4);
    const float inv_det = (det_bits == 0U) ? 1.0f : (1.0f / det);

    const float o00 = c00 * inv_det;
    const float o01 = -(c01 * inv_det);
    const float o02 = c02 * inv_det;

    const float o10 = -(std::fma(ux, az, -(ax * uz)) * inv_det);
    const float o11 =  (std::fma(rx, az, -(ax * rz)) * inv_det);
    const float o12 = -(std::fma(rx, uz, -(ux * rz)) * inv_det);

    const float o20 =  (std::fma(ux, ay, -(ax * uy)) * inv_det);
    const float o21 = -(std::fma(rx, ay, -(ax * ry)) * inv_det);
    const float o22 =  (std::fma(rx, uy, -(ux * ry)) * inv_det);

    const RwV3dRaw r0 = { o00, o01, o02 };
    const RwV3dRaw r1 = { o10, o11, o12 };
    const RwV3dRaw r2 = { o20, o21, o22 };
    const RwV3dRaw r3 = {
        -std::fma(pz, o20, std::fma(px, o00, py * o10)),
        -std::fma(pz, o21, std::fma(px, o01, py * o11)),
        -std::fma(pz, o22, std::fma(px, o02, py * o12))
    };
    const uint32_t zero_flags = 0U;
    guest_wr(dst_addr + 0x00ULL, r0);
    guest_wr(dst_addr + 0x0cULL, zero_flags);
    guest_wr(dst_addr + 0x10ULL, r1);
    guest_wr(dst_addr + 0x20ULL, r2);
    guest_wr(dst_addr + 0x30ULL, r3);
}

static inline void rw_transform_points_impl(uint64_t out_addr, uint64_t in_addr, int32_t n, uint64_t mat_addr) {
    if (n <= 0) return;
#if defined(__x86_64__) && defined(__FMA__)
    const __m128 m0 = load_m128_guest(mat_addr + 0x00ULL);
    const __m128 m1 = load_m128_guest(mat_addr + 0x10ULL);
    const __m128 m2 = load_m128_guest(mat_addr + 0x20ULL);
    const __m128 m3 = load_m128_guest(mat_addr + 0x30ULL);
    for (int32_t i = 0; i < n; i++) {
        const RwV3dRaw v = guest_rd<RwV3dRaw>(in_addr + static_cast<uint64_t>(i) * 12ULL);
        __m128 r = _mm_fmadd_ps(_mm_set1_ps(v.z), m2,
                   _mm_fmadd_ps(_mm_set1_ps(v.y), m1,
                   _mm_fmadd_ps(_mm_set1_ps(v.x), m0, m3)));
        store_v3d_sse(out_addr + static_cast<uint64_t>(i) * 12ULL, r);
    }
#else
    const RwMatrixRaw m = guest_rd<RwMatrixRaw>(mat_addr);
    for (int32_t i = 0; i < n; i++) {
        const RwV3dRaw v = guest_rd<RwV3dRaw>(in_addr + static_cast<uint64_t>(i) * 12ULL);
        const RwV3dRaw r = {
            std::fma(v.z, m.at.x, std::fma(v.y, m.up.x, v.x * m.right.x)) + m.pos.x,
            std::fma(v.z, m.at.y, std::fma(v.y, m.up.y, v.x * m.right.y)) + m.pos.y,
            std::fma(v.z, m.at.z, std::fma(v.y, m.up.z, v.x * m.right.z)) + m.pos.z
        };
        guest_wr(out_addr + static_cast<uint64_t>(i) * 12ULL, r);
    }
#endif
}

static inline void rw_transform_vectors_impl(uint64_t out_addr, uint64_t in_addr, int32_t n, uint64_t mat_addr) {
    if (n <= 0) return;
#if defined(__x86_64__) && defined(__FMA__)
    const __m128 m0 = load_m128_guest(mat_addr + 0x00ULL);
    const __m128 m1 = load_m128_guest(mat_addr + 0x10ULL);
    const __m128 m2 = load_m128_guest(mat_addr + 0x20ULL);
    for (int32_t i = 0; i < n; i++) {
        const RwV3dRaw v = guest_rd<RwV3dRaw>(in_addr + static_cast<uint64_t>(i) * 12ULL);
        __m128 r = _mm_fmadd_ps(_mm_set1_ps(v.z), m2,
                   _mm_fmadd_ps(_mm_set1_ps(v.y), m1,
                                _mm_mul_ps(_mm_set1_ps(v.x), m0)));
        store_v3d_sse(out_addr + static_cast<uint64_t>(i) * 12ULL, r);
    }
#else
    const RwMatrixRaw m = guest_rd<RwMatrixRaw>(mat_addr);
    for (int32_t i = 0; i < n; i++) {
        const RwV3dRaw v = guest_rd<RwV3dRaw>(in_addr + static_cast<uint64_t>(i) * 12ULL);
        const RwV3dRaw r = {
            std::fma(v.z, m.at.x, std::fma(v.y, m.up.x, v.x * m.right.x)),
            std::fma(v.z, m.at.y, std::fma(v.y, m.up.y, v.x * m.right.y)),
            std::fma(v.z, m.at.z, std::fma(v.y, m.up.z, v.x * m.right.z))
        };
        guest_wr(out_addr + static_cast<uint64_t>(i) * 12ULL, r);
    }
#endif
}

} // namespace

/* --------------------------------------------------------------------------
 * 1. RenderWare Matrix Kernels (eliminates indirect recomp_dispatch + scalar loads)
 * -------------------------------------------------------------------------- */

// _Z16RwMatrixMultiplyP11RwMatrixTagPKS_S2_ @ 0x75e784
A64_RECOMP_FN void recomp_g_75e784(A64Ctx * __restrict ctx) {
    const uint64_t a0 = ctx->x[0], a1 = ctx->x[1], a2 = ctx->x[2];
    if (!ptr_valid(a0) || !ptr_valid(a1) || !ptr_valid(a2)) return;
    const uint32_t flags = guest_rd<uint32_t>(a1 + 0x0cULL) & guest_rd<uint32_t>(a2 + 0x0cULL);
    rw_matrix_multiply_impl(a0, a1, a2);
    guest_wr(a0 + 0x0cULL, flags);
    ctx->x[0] = a0;
}

// _rwMatrixDefaultMultiply (sub_75e0ec) @ 0x75e0ec
A64_RECOMP_FN void recomp_g_75e0ec(A64Ctx * __restrict ctx) {
    const uint64_t a0 = ctx->x[0], a1 = ctx->x[1], a2 = ctx->x[2];
    if (!ptr_valid(a0) || !ptr_valid(a1) || !ptr_valid(a2)) return;
    rw_matrix_multiply_impl(a0, a1, a2);
}

// _Z14RwMatrixInvertP11RwMatrixTagPKS_ @ 0x75ee3c
A64_RECOMP_FN void recomp_g_75ee3c(A64Ctx * __restrict ctx) {
    const uint64_t a0 = ctx->x[0], a1 = ctx->x[1];
    if (!ptr_valid(a0) || !ptr_valid(a1)) return;
    const uint32_t flags = guest_rd<uint32_t>(a1 + 0x0cULL);
    uint32_t opt_mask = 0x20000U;
    if (__builtin_expect(g_recomp_game_base != 0, 1)) {
        const uint64_t eng_slot = guest_rd<uint64_t>(g_recomp_game_base + 0x8373b0ULL);
        if (ptr_valid(eng_slot)) {
            const uint64_t eng = guest_rd<uint64_t>(eng_slot);
            if (ptr_valid(eng)) {
                const int64_t mod_off = static_cast<int64_t>(guest_rd<int32_t>(g_recomp_game_base + 0xd10a38ULL));
                opt_mask = guest_rd<uint32_t>(eng + static_cast<uint64_t>(mod_off) + 8ULL);
            }
        }
    }

    if ((flags & opt_mask) & 0x20000U) {
        if (a0 != a1) {
            const RwMatrixRaw s = guest_rd<RwMatrixRaw>(a1);
            guest_wr(a0, s);
        }
        ctx->x[0] = a0;
        return;
    }
    if ((flags & 0x3U) == 0x3U) {
        const RwMatrixRaw s = guest_rd<RwMatrixRaw>(a1);
        const RwV3dRaw r0 = { s.right.x, s.up.x, s.at.x };
        const RwV3dRaw r1 = { s.right.y, s.up.y, s.at.y };
        const RwV3dRaw r2 = { s.right.z, s.up.z, s.at.z };
        const RwV3dRaw r3 = {
            -std::fma(s.pos.z, s.right.z, std::fma(s.pos.x, s.right.x, s.pos.y * s.right.y)),
            -std::fma(s.pos.z, s.up.z,    std::fma(s.pos.x, s.up.x,    s.pos.y * s.up.y)),
            -std::fma(s.pos.z, s.at.z,    std::fma(s.pos.x, s.at.x,    s.pos.y * s.at.y))
        };
        const uint32_t ortho_flags = 0x3U;
        guest_wr(a0 + 0x00ULL, r0);
        guest_wr(a0 + 0x0cULL, ortho_flags);
        guest_wr(a0 + 0x10ULL, r1);
        guest_wr(a0 + 0x20ULL, r2);
        guest_wr(a0 + 0x30ULL, r3);
        ctx->x[0] = a0;
        return;
    }
    rw_matrix_invert_general_impl(a0, a1);
    ctx->x[0] = a0;
}

// _rwMatrixInvertGeneral (sub_75ef54) @ 0x75ef54
A64_RECOMP_FN void recomp_g_75ef54(A64Ctx * __restrict ctx) {
    const uint64_t a0 = ctx->x[0], a1 = ctx->x[1];
    if (!ptr_valid(a0) || !ptr_valid(a1)) return;
    rw_matrix_invert_general_impl(a0, a1);
}

/* --------------------------------------------------------------------------
 * 2. RenderWare & GTA SA Vector Transform Kernels (eliminates indirect
 *    recomp_dispatch + a64_ld_struct/st_struct ctx->v memory spills)
 * -------------------------------------------------------------------------- */

// _Z19RwV3dTransformPointP5RwV3dPKS_PK11RwMatrixTag @ 0x762d3c
A64_RECOMP_FN void recomp_g_762d3c(A64Ctx * __restrict ctx) {
    const uint64_t a0 = ctx->x[0], a1 = ctx->x[1], a2 = ctx->x[2];
    if (ptr_valid(a0) && ptr_valid(a1) && ptr_valid(a2))
        rw_transform_points_impl(a0, a1, 1, a2);
    ctx->x[0] = a0;
}

// _rwVectorDefaultTransformPoint (sub_762504) @ 0x762504
A64_RECOMP_FN void recomp_g_762504(A64Ctx * __restrict ctx) {
    recomp_g_762d3c(ctx);
}

// _Z20RwV3dTransformPointsP5RwV3dPKS_iPK11RwMatrixTag @ 0x762d7c
A64_RECOMP_FN void recomp_g_762d7c(A64Ctx * __restrict ctx) {
    const uint64_t a0 = ctx->x[0], a1 = ctx->x[1], a3 = ctx->x[3];
    const int32_t n = static_cast<int32_t>(static_cast<uint32_t>(ctx->x[2]));
    if (n > 0 && ptr_valid(a0) && ptr_valid(a1) && ptr_valid(a3))
        rw_transform_points_impl(a0, a1, n, a3);
    ctx->x[0] = a0;
}

// _rwVectorDefaultTransformPoints (sub_762570) @ 0x762570
A64_RECOMP_FN void recomp_g_762570(A64Ctx * __restrict ctx) {
    recomp_g_762d7c(ctx);
}

// _Z20RwV3dTransformVectorP5RwV3dPKS_PK11RwMatrixTag @ 0x762dbc
A64_RECOMP_FN void recomp_g_762dbc(A64Ctx * __restrict ctx) {
    const uint64_t a0 = ctx->x[0], a1 = ctx->x[1], a2 = ctx->x[2];
    if (ptr_valid(a0) && ptr_valid(a1) && ptr_valid(a2))
        rw_transform_vectors_impl(a0, a1, 1, a2);
    ctx->x[0] = a0;
}

// _rwVectorDefaultTransformVector (sub_7626dc) @ 0x7626dc
A64_RECOMP_FN void recomp_g_7626dc(A64Ctx * __restrict ctx) {
    recomp_g_762dbc(ctx);
}

// _Z21RwV3dTransformVectorsP5RwV3dPKS_iPK11RwMatrixTag @ 0x762dfc
A64_RECOMP_FN void recomp_g_762dfc(A64Ctx * __restrict ctx) {
    const uint64_t a0 = ctx->x[0], a1 = ctx->x[1], a3 = ctx->x[3];
    const int32_t n = static_cast<int32_t>(static_cast<uint32_t>(ctx->x[2]));
    if (n > 0 && ptr_valid(a0) && ptr_valid(a1) && ptr_valid(a3))
        rw_transform_vectors_impl(a0, a1, n, a3);
    ctx->x[0] = a0;
}

// _rwVectorDefaultTransformVectors (sub_762734) @ 0x762734
A64_RECOMP_FN void recomp_g_762734(A64Ctx * __restrict ctx) {
    recomp_g_762dfc(ctx);
}

// _Z15TransformPointsP5RwV3diRK7CMatrixPKS_ @ 0x4ac94c
A64_RECOMP_FN void recomp_g_4ac94c(A64Ctx * __restrict ctx) {
    const uint64_t a0 = ctx->x[0], a2 = ctx->x[2], a3 = ctx->x[3];
    const int32_t n = static_cast<int32_t>(static_cast<uint32_t>(ctx->x[1]));
    if (n > 0 && ptr_valid(a0) && ptr_valid(a2) && ptr_valid(a3))
        rw_transform_points_impl(a0, a3, n, a2);
}

// _Z16TransformVectorsP5RwV3diRK7CMatrixPKS_ @ 0x4ac8e0
A64_RECOMP_FN void recomp_g_4ac8e0(A64Ctx * __restrict ctx) {
    const uint64_t a0 = ctx->x[0], a2 = ctx->x[2], a3 = ctx->x[3];
    const int32_t n = static_cast<int32_t>(static_cast<uint32_t>(ctx->x[1]));
    if (n > 0 && ptr_valid(a0) && ptr_valid(a2) && ptr_valid(a3))
        rw_transform_vectors_impl(a0, a3, n, a2);
}

/* --------------------------------------------------------------------------
 * 3. CMatrix <-> RwMatrix Sync Kernels (inlinable under ThinLTO!)
 * -------------------------------------------------------------------------- */

// _ZN7CMatrix6UpdateEv @ 0x52de40
A64_RECOMP_FN void recomp_g_52de40(A64Ctx * __restrict ctx) {
    const uint64_t self = ctx->x[0];
    if (!ptr_valid(self)) return;
    const uint64_t rw_addr = guest_rd<uint64_t>(self + 0x40ULL);
    if (!ptr_valid(rw_addr)) return;
    copy_matrix_4x3(self, rw_addr);
}

// _ZNK7CMatrix8UpdateRWEv @ 0x52df6c
A64_RECOMP_FN void recomp_g_52df6c(A64Ctx * __restrict ctx) {
    const uint64_t self = ctx->x[0];
    if (!ptr_valid(self)) return;
    const uint64_t rw_addr = guest_rd<uint64_t>(self + 0x40ULL);
    if (!ptr_valid(rw_addr)) return;
    copy_matrix_4x3(rw_addr, self);
    uint32_t flags = guest_rd<uint32_t>(rw_addr + 0x0cULL) & ~0x20003U;
    guest_wr(rw_addr + 0x0cULL, flags);
    ctx->x[0] = rw_addr;
}

// _ZN7CMatrix12UpdateMatrixEP11RwMatrixTag @ 0x52e014
A64_RECOMP_FN void recomp_g_52e014(A64Ctx * __restrict ctx) {
    const uint64_t self = ctx->x[0], src = ctx->x[1];
    if (!ptr_valid(self) || !ptr_valid(src)) return;
    copy_matrix_4x3(self, src);
}

// _ZNK7CMatrix14CopyToRwMatrixEP11RwMatrixTag @ 0x52ec54
A64_RECOMP_FN void recomp_g_52ec54(A64Ctx * __restrict ctx) {
    const uint64_t self = ctx->x[0], dst_addr = ctx->x[1];
    if (!ptr_valid(self) || !ptr_valid(dst_addr)) {
        ctx->x[0] = dst_addr;
        return;
    }
    copy_matrix_4x3(dst_addr, self);
    uint32_t flags = guest_rd<uint32_t>(dst_addr + 0x0cULL) & ~0x20003U;
    guest_wr(dst_addr + 0x0cULL, flags);
    ctx->x[0] = dst_addr;
}

/* --------------------------------------------------------------------------
 * 4. RenderQueue Lock-Free Batch Dispatch, Single-Lock Queuing, 4MB Buffer
 *    & ES2Shader::Select Hot-Path Kernels
 * -------------------------------------------------------------------------- */

// sub_78d774 (std::vector<char>::__append for RenderQueue buffer) @ 0x78d774
// Bumps initial 1 MB (0x100000) RenderQueue buffer to 4 MB (0x400000) so dense
// 2,500-3,500 draw-call frames never stall mid-frame on a buffer-full Flush().
A64_RECOMP_FN void recomp_g_78d774(A64Ctx * __restrict ctx) {
    const uint64_t vec_addr = ctx->x[0];
    uint64_t n = ctx->x[1];
    if (!ptr_valid(vec_addr) || n == 0ULL) return;

    const uint64_t beg = guest_rd<uint64_t>(vec_addr + 0x00ULL);
    const uint64_t end = guest_rd<uint64_t>(vec_addr + 0x08ULL);
    const uint64_t cap = guest_rd<uint64_t>(vec_addr + 0x10ULL);

    if (beg == 0ULL && end == 0ULL && cap == 0ULL && n == 0x100000ULL) {
        n = 0x400000ULL;
    }

    const uint64_t rem = cap - end;
    if (rem >= n) {
        __builtin_memset(reinterpret_cast<void *>(static_cast<uintptr_t>(end)), 0, n);
        guest_wr<uint64_t>(vec_addr + 0x08ULL, end + n);
        return;
    }

    const uint64_t old_sz = end - beg;
    const uint64_t min_cap = old_sz + n;
    const uint64_t dbl_cap = (cap - beg) << 1;
    const uint64_t new_cap = (dbl_cap > min_cap) ? dbl_cap : min_cap;
    const uint64_t new_buf = a64_raw_new(new_cap);
    if (!ptr_valid(new_buf)) return;

    if (old_sz > 0ULL && ptr_valid(beg)) {
        __builtin_memcpy(reinterpret_cast<void *>(static_cast<uintptr_t>(new_buf)),
                         reinterpret_cast<const void *>(static_cast<uintptr_t>(beg)),
                         old_sz);
    }
    __builtin_memset(reinterpret_cast<void *>(static_cast<uintptr_t>(new_buf + old_sz)), 0, n);
    guest_wr<uint64_t>(vec_addr + 0x00ULL, new_buf);
    guest_wr<uint64_t>(vec_addr + 0x08ULL, new_buf + min_cap);
    guest_wr<uint64_t>(vec_addr + 0x10ULL, new_buf + new_cap);
    if (beg != 0ULL) {
        a64_raw_free(beg);
    }
}

/* ---- Zero-poll RenderQueue condvar sleep/wake (5W TDP C-state residency) ----
 * Replaces RenderQueue::RunThread's stock usleep(30) (33,333 wakeups/sec!) with
 * a Dekker-fenced monotonic condvar wait. On the hot path while RQ is active,
 * rq_wake_if_sleeping() is a single atomic load (zero mutex, zero syscall). */
static pthread_mutex_t s_rq_wait_mtx = PTHREAD_MUTEX_INITIALIZER;
static pthread_cond_t s_rq_wait_cond;
static pthread_once_t s_rq_wait_once = PTHREAD_ONCE_INIT;
static int s_rq_sleeping = 0;

static void rq_wait_init_once(void) {
    pthread_condattr_t attr;
    pthread_condattr_init(&attr);
    pthread_condattr_setclock(&attr, CLOCK_MONOTONIC);
    pthread_cond_init(&s_rq_wait_cond, &attr);
    pthread_condattr_destroy(&attr);
}

static inline void rq_wake_if_sleeping(void) {
    __atomic_thread_fence(__ATOMIC_SEQ_CST);
    if (__builtin_expect(__atomic_load_n(&s_rq_sleeping, __ATOMIC_ACQUIRE) != 0, 0)) {
        pthread_once(&s_rq_wait_once, rq_wait_init_once);
        pthread_mutex_lock(&s_rq_wait_mtx);
        pthread_cond_signal(&s_rq_wait_cond);
        pthread_mutex_unlock(&s_rq_wait_mtx);
    }
}

/* Per-RQ-thread direct handler cache shared by ProcessAll & RunThread flush drain */
static uint64_t s_rq_cmd_addr[128] = {};
static A64RecompFn s_rq_cmd_fn[128] = {};

static inline void rq_dispatch_one(A64Ctx * __restrict ctx, uint64_t rq, uint64_t &rp) {
    const uint16_t cmd_id = guest_rd<uint16_t>(rp);
    rp += 4ULL;
    const uint64_t sp_slot = ctx->sp - 16ULL;
    guest_wr<uint64_t>(sp_slot, rp);
    const uint64_t handler = guest_rd<uint64_t>(rq + (static_cast<uint64_t>(cmd_id) << 3));
    ctx->sp = sp_slot;
    ctx->x[0] = sp_slot;
    A64RecompFn fn = nullptr;
    if (__builtin_expect(cmd_id < 128U, 1)) {
        if (__builtin_expect(s_rq_cmd_addr[cmd_id] == handler, 1)) {
            fn = s_rq_cmd_fn[cmd_id];
        } else {
            fn = recomp_resolve_fast(handler);
            s_rq_cmd_addr[cmd_id] = handler;
            s_rq_cmd_fn[cmd_id] = fn;
        }
    }
    if (__builtin_expect(fn != nullptr, 1)) {
        fn(ctx);
    } else {
        recomp_dispatch(ctx, handler);
    }
    rp = guest_rd<uint64_t>(sp_slot);
    ctx->sp = sp_slot + 16ULL;
    guest_wr<uint64_t>(rq + 0x458ULL, rp);
}

// _ZN11RenderQueue10ProcessAllEv @ 0x78cdd8
// CRITICAL 5W TDP FIX: Original Rockstar ARM64 code held rq->mutex across EVERY
// OpenGL call (glDrawElements/glUniform/ioctl) while Main thread locked rq->mutex
// 20,000+ times/frame, causing massive futex thrashing (~27% CPU) and serializing
// Main behind RenderQueue.
// Here RQ snapshots [read_ptr, write_ptr) under rq->mutex (~5ns), IMMEDIATELY
// unlocks rq->mutex, and dispatches the entire committed batch lock-free!
// Safe because Main only writes at stage_ptr >= write_ptr and never resets the
// buffer while ProcessAll runs (Flush blocks Main on semaphore 0xd13aa0 until
// RunThread itself drains & resets pointers on the RQ thread).
A64_RECOMP_FN void recomp_g_78cdd8(A64Ctx * __restrict ctx) {
    const uint64_t rq = ctx->x[0];
    if (!ptr_valid(rq)) {
        ctx->x[0] = 0ULL;
        return;
    }
    const uint64_t mutex_addr = rq + 0x42cULL;
    const uint64_t can_render_addr = g_recomp_game_base + 0xd19140ULL;

    bool did_any = false;
    for (;;) {
        a64_raw_mutex_lock(mutex_addr);
        uint64_t rp = guest_rd<uint64_t>(rq + 0x458ULL);
        const uint64_t wp = guest_rd<uint64_t>(rq + 0x460ULL);
        a64_raw_mutex_unlock(mutex_addr);

        if (rp >= wp)
            break;
        did_any = true;

        bool can_render = true;
        while (rp < wp) {
            if (__builtin_expect((a64_ldar<uint8_t>(can_render_addr) & 1U) == 0U, 0)) {
                can_render = false;
                break;
            }
            rq_dispatch_one(ctx, rq, rp);
        }
        if (__builtin_expect(!can_render, 0)) {
            guest_wr<uint64_t>(rq + 0x458ULL, rp);
            break;
        }
    }
    ctx->x[0] = did_any ? 1ULL : 0ULL;
}

// _ZN11RenderQueue5FlushEv @ 0x78cf60
A64_RECOMP_FN void recomp_g_78cf60(A64Ctx * __restrict ctx) {
    const uint64_t rq = ctx->x[0];
    if (!ptr_valid(rq)) return;
    a64_stlr<uint8_t>(rq + 0x428ULL, 1U);
    rq_wake_if_sleeping();
    ctx->x[0] = guest_rd<uint64_t>(g_recomp_game_base + 0xd13aa0ULL);
    recomp_g_7d5260(ctx);
}

// _ZN11RenderQueue6FinishEv @ 0x78cf78
A64_RECOMP_FN void recomp_g_78cf78(A64Ctx * __restrict ctx) {
    const uint64_t rq = ctx->x[0];
    if (!ptr_valid(rq)) return;
    a64_stlr<uint8_t>(rq + 0x429ULL, 1U);
    rq_wake_if_sleeping();
    ctx->x[0] = guest_rd<uint64_t>(g_recomp_game_base + 0xd13aa8ULL);
    recomp_g_7d5260(ctx);
}

// _ZN11RenderQueue9RunThreadEv @ 0x78cf90
// Replaces stock usleep(30) busy-poll (33,333 wakeups/sec) with zero-poll
// condvar wait so the laptop CPU enters deep PC6-PC8 C-states between frames.
A64_RECOMP_FN void recomp_g_78cf90(A64Ctx * __restrict ctx) {
    const uint64_t rq = ctx->x[0];
    if (!ptr_valid(rq)) return;

    recomp_g_7d5090(ctx); /* OS_ThreadSetValue(rq) */

    const uint64_t quit_flag_addr = g_recomp_game_base + 0xd13ab0ULL;
    const uint64_t mutex_addr = rq + 0x42cULL;
    auto *flush_ptr = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(rq + 0x428ULL));
    auto *finish_ptr = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(rq + 0x429ULL));

    while ((a64_ldar<uint8_t>(quit_flag_addr) & 1U) == 0U) {
        for (;;) {
            recomp_g_7ced2c(ctx); /* OS_CanGameRender() */
            if ((ctx->x[0] & 1ULL) != 0ULL)
                break;
            if ((a64_ldar<uint8_t>(quit_flag_addr) & 1U) != 0U)
                goto done;
            usleep(10000);
        }

        recomp_g_7cec8c(ctx); /* ensure EGL context current */

        ctx->x[0] = rq;
        recomp_g_78cdd8(ctx);
        const bool did_any = (ctx->x[0] & 1ULL) != 0ULL;

        uint8_t expected = 1U;
        if (__builtin_expect(__atomic_compare_exchange_n(flush_ptr, &expected, 0U,
                                                         false, __ATOMIC_ACQ_REL,
                                                         __ATOMIC_RELAXED), 0)) {
            a64_raw_mutex_lock(mutex_addr);
            uint64_t rp = guest_rd<uint64_t>(rq + 0x458ULL);
            for (;;) {
                const uint64_t wp = guest_rd<uint64_t>(rq + 0x460ULL);
                if (rp >= wp)
                    break;
                recomp_g_7ced2c(ctx);
                if ((ctx->x[0] & 1ULL) == 0ULL) {
                    rp = guest_rd<uint64_t>(rq + 0x458ULL);
                    continue;
                }
                rp = guest_rd<uint64_t>(rq + 0x458ULL);
                rq_dispatch_one(ctx, rq, rp);
            }
            /* Only copy out CPU VB/IB if they hold raw pointers into the RQ ring,
             * never when they hold a persistent GPU streaming ring offset (< 16 MB). */
            const uint64_t ib_slot = guest_rd<uint64_t>(g_recomp_game_base + 0x83ea28ULL);
            if (ptr_valid(ib_slot) && guest_rd<uint64_t>(ib_slot) >= 0x1000000ULL)
                recomp_g_790028(ctx); /* RQIndexBuffer::SetSafe */
            const uint64_t vb_slot = guest_rd<uint64_t>(g_recomp_game_base + 0x83ea00ULL);
            if (ptr_valid(vb_slot) && guest_rd<uint64_t>(vb_slot) >= 0x1000000ULL)
                recomp_g_78fd04(ctx); /* RQVertexBuffer::SetSafe */
            const uint64_t buf_start = guest_rd<uint64_t>(rq + 0x410ULL);
            guest_wr<uint64_t>(rq + 0x460ULL, buf_start);
            guest_wr<uint64_t>(rq + 0x468ULL, buf_start);
            guest_wr<uint64_t>(rq + 0x458ULL, buf_start);
            a64_raw_mutex_unlock(mutex_addr);

            ctx->x[0] = guest_rd<uint64_t>(g_recomp_game_base + 0xd13aa0ULL);
            recomp_g_7d525c(ctx); /* OS_SemaphorePost(flushSem) */
        }

        expected = 1U;
        if (__atomic_compare_exchange_n(finish_ptr, &expected, 0U,
                                        false, __ATOMIC_ACQ_REL,
                                        __ATOMIC_RELAXED)) {
            ctx->x[0] = rq;
            recomp_g_78cdd8(ctx);
            ctx->x[0] = guest_rd<uint64_t>(g_recomp_game_base + 0xd13aa8ULL);
            recomp_g_7d525c(ctx); /* OS_SemaphorePost(finishSem) */
        }

        if (!did_any) {
            pthread_once(&s_rq_wait_once, rq_wait_init_once);
            pthread_mutex_lock(&s_rq_wait_mtx);
            __atomic_store_n(&s_rq_sleeping, 1, __ATOMIC_SEQ_CST);

            const uint64_t rp_now = guest_rd<uint64_t>(rq + 0x458ULL);
            const uint64_t wp_now = __atomic_load_n(
                reinterpret_cast<uint64_t *>(static_cast<uintptr_t>(rq + 0x460ULL)),
                __ATOMIC_ACQUIRE);
            const uint8_t fl_now = __atomic_load_n(flush_ptr, __ATOMIC_ACQUIRE);
            const uint8_t fn_now = __atomic_load_n(finish_ptr, __ATOMIC_ACQUIRE);
            const uint8_t qt_now = a64_ldar<uint8_t>(quit_flag_addr);

            if (rp_now >= wp_now && fl_now == 0U && fn_now == 0U && !(qt_now & 1U)) {
                struct timespec ts;
                clock_gettime(CLOCK_MONOTONIC, &ts);
                ts.tv_nsec += 20000000L; /* 20 ms ceiling (zero-wakeup during 30 FPS idle) */
                if (ts.tv_nsec >= 1000000000L) {
                    ts.tv_sec += 1;
                    ts.tv_nsec -= 1000000000L;
                }
                pthread_cond_timedwait(&s_rq_wait_cond, &s_rq_wait_mtx, &ts);
            }
            __atomic_store_n(&s_rq_sleeping, 0, __ATOMIC_RELEASE);
            pthread_mutex_unlock(&s_rq_wait_mtx);
        }
    }

done:
    recomp_g_7cecd4(ctx); /* release EGL context */
}

// _ZN11RenderQueue12QueueCommandE9RQCommand @ 0x78d2f8
// Returns RenderQueueToken via AAPCS64 indirect return register x8.
A64_RECOMP_FN void recomp_g_78d2f8(A64Ctx * __restrict ctx) {
    const uint64_t rq = ctx->x[0];
    const uint32_t cmd = static_cast<uint32_t>(ctx->x[1]);
    const uint64_t sret = ctx->x[8];
    if (!ptr_valid(rq)) return;

    a64_raw_mutex_lock(rq + 0x42cULL);
    const uint64_t seq = guest_rd<uint64_t>(rq + 0x478ULL) + 1ULL;
    guest_wr<uint64_t>(rq + 0x478ULL, seq);
    if (ptr_valid(sret)) {
        guest_wr<uint64_t>(sret + 0x00ULL, rq);
        guest_wr<uint64_t>(sret + 0x08ULL, seq);
    }
    const uint64_t wp = guest_rd<uint64_t>(rq + 0x468ULL);
    guest_wr<uint32_t>(rq + 0x470ULL, cmd);
    guest_wr<uint32_t>(wp, cmd);
    guest_wr<uint64_t>(rq + 0x468ULL, wp + 4ULL);
}

// _ZN11RenderQueue12QueueCommandE9RQCommandj @ 0x78d348
// Single-lock fast path (cuts Main thread mutex operations in HALF vs stock double-lock).
// Returns RenderQueueToken via AAPCS64 indirect return register x8.
A64_RECOMP_FN void recomp_g_78d348(A64Ctx * __restrict ctx) {
    const uint64_t rq = ctx->x[0];
    const uint32_t cmd = static_cast<uint32_t>(ctx->x[1]);
    const uint32_t sz = static_cast<uint32_t>(ctx->x[2]);
    const uint64_t sret = ctx->x[8];
    if (!ptr_valid(rq)) return;

    const uint64_t mutex_addr = rq + 0x42cULL;
    a64_raw_mutex_lock(mutex_addr);
    if (__builtin_expect((guest_rd<uint64_t>(rq + 0x460ULL) + static_cast<uint64_t>(sz) + 7ULL) >
                         guest_rd<uint64_t>(rq + 0x418ULL), 0)) {
        a64_raw_mutex_unlock(mutex_addr);
        a64_stlr<uint8_t>(rq + 0x428ULL, 1U);
        rq_wake_if_sleeping();
        ctx->x[0] = guest_rd<uint64_t>(g_recomp_game_base + 0xd13aa0ULL);
        recomp_g_7d5260(ctx);
        a64_raw_mutex_lock(mutex_addr);
    }

    const uint64_t seq = guest_rd<uint64_t>(rq + 0x478ULL) + 1ULL;
    guest_wr<uint64_t>(rq + 0x478ULL, seq);
    if (ptr_valid(sret)) {
        guest_wr<uint64_t>(sret + 0x00ULL, rq);
        guest_wr<uint64_t>(sret + 0x08ULL, seq);
    }
    const uint64_t wp = guest_rd<uint64_t>(rq + 0x468ULL);
    guest_wr<uint32_t>(rq + 0x470ULL, cmd);
    guest_wr<uint32_t>(wp, cmd);
    guest_wr<uint64_t>(rq + 0x468ULL, wp + 4ULL);
}

// _ZN11RenderQueue11ApplyQueuedER16RenderQueueToken @ 0x78d244
A64_RECOMP_FN void recomp_g_78d244(A64Ctx * __restrict ctx) {
    const uint64_t rq = ctx->x[0];
    const uint64_t tok = ctx->x[1];
    if (!ptr_valid(rq)) return;

    const uint64_t wp = guest_rd<uint64_t>(rq + 0x468ULL);
    const uint64_t q_end = guest_rd<uint64_t>(rq + 0x418ULL);
    guest_wr<uint64_t>(rq + 0x460ULL, wp);

    if (ptr_valid(tok)) {
        const uint64_t tok_rq = guest_rd<uint64_t>(tok);
        if (tok_rq != 0ULL) {
            a64_raw_mutex_unlock(tok_rq + 0x42cULL);
            guest_wr<uint64_t>(tok, 0ULL);
        }
    }
    rq_wake_if_sleeping();

    if (__builtin_expect((wp + 0x400ULL) > q_end, 0)) {
        a64_stlr<uint8_t>(rq + 0x428ULL, 1U);
        rq_wake_if_sleeping();
        ctx->x[0] = guest_rd<uint64_t>(g_recomp_game_base + 0xd13aa0ULL);
        recomp_g_7d5260(ctx);
    }
}

// _ZN11RenderQueue9QueueDataERK16RenderQueueTokenPKvj @ 0x78d45c
A64_RECOMP_FN void recomp_g_78d45c(A64Ctx * __restrict ctx) {
    const uint64_t rq = ctx->x[0], src = ctx->x[2];
    const uint32_t sz = static_cast<uint32_t>(ctx->x[3]);
    if (!ptr_valid(rq)) return;
    uint64_t wp = guest_rd<uint64_t>(rq + 0x468ULL);
    if (sz > 0 && ptr_valid(wp) && ptr_valid(src)) {
        __builtin_memcpy(reinterpret_cast<void *>(static_cast<uintptr_t>(wp)),
                         reinterpret_cast<const void *>(static_cast<uintptr_t>(src)), sz);
    }
    wp += (static_cast<uint64_t>(sz) + 3ULL) & ~3ULL;
    guest_wr(rq + 0x468ULL, wp);
}

// _ZN11RenderQueue16QueueDataAlignedERK16RenderQueueTokenPKvj @ 0x78d3f0
A64_RECOMP_FN void recomp_g_78d3f0(A64Ctx * __restrict ctx) {
    const uint64_t rq = ctx->x[0], src = ctx->x[2];
    const uint32_t sz = static_cast<uint32_t>(ctx->x[3]);
    if (!ptr_valid(rq)) return;
    uint64_t wp = (guest_rd<uint64_t>(rq + 0x468ULL) + 7ULL) & ~7ULL;
    if (sz > 0 && ptr_valid(wp) && ptr_valid(src)) {
        __builtin_memcpy(reinterpret_cast<void *>(static_cast<uintptr_t>(wp)),
                         reinterpret_cast<const void *>(static_cast<uintptr_t>(src)), sz);
    }
    wp += (static_cast<uint64_t>(sz) + 7ULL) & ~7ULL;
    guest_wr(rq + 0x468ULL, wp);
}

// _ZN9ES2Shader6SelectEv @ 0x791c94
// Eliminates 24 unrolled ES2VectorBinding::Apply calls + 30+ RenderQueue::QueueData calls
// + TLS canary + guest stack frame + redundant second mutex lock per draw call!
A64_RECOMP_FN void recomp_g_791c94(A64Ctx * __restrict ctx) {
    const uint64_t shader_addr = ctx->x[0];
    if (!ptr_valid(shader_addr)) return;
    auto *shader = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(shader_addr));

    // Resolve g_pRenderQueue via GOT slot 0x8379f0
    const uint64_t rq_ptr_addr = guest_rd<uint64_t>(g_recomp_game_base + 0x8379f0ULL);
    if (!ptr_valid(rq_ptr_addr)) return;
    const uint64_t rq_addr = guest_rd<uint64_t>(rq_ptr_addr);
    if (!ptr_valid(rq_addr)) return;

    const uint64_t mutex_addr = rq_addr + 0x42cULL;

    // Single-lock fast path: acquire lock ONCE, check space, only unlock+flush if full
    a64_raw_mutex_lock(mutex_addr);
    if (__builtin_expect((guest_rd<uint64_t>(rq_addr + 0x460ULL) + 0x400ULL + 7ULL) >
                         guest_rd<uint64_t>(rq_addr + 0x418ULL), 0)) {
        a64_raw_mutex_unlock(mutex_addr);
        a64_stlr<uint8_t>(rq_addr + 0x428ULL, 1U);
        ctx->x[0] = guest_rd<uint64_t>(g_recomp_game_base + 0xd13aa0ULL);
        recomp_g_7d5260(ctx);
        a64_raw_mutex_lock(mutex_addr);
    }

    guest_wr<uint64_t>(rq_addr + 0x478ULL, guest_rd<uint64_t>(rq_addr + 0x478ULL) + 1ULL);

    uint64_t wp = guest_rd<uint64_t>(rq_addr + 0x468ULL);
    auto put_u32 = [&wp](uint32_t v) {
        guest_wr(wp, v);
        wp += 4ULL;
    };
    auto put_u64 = [&wp](uint64_t v) {
        guest_wr(wp, v);
        wp += 8ULL;
    };
    auto put_aligned = [&wp](const void *src, uint32_t len) {
        wp = (wp + 7ULL) & ~7ULL;
        __builtin_memcpy(reinterpret_cast<void *>(static_cast<uintptr_t>(wp)), src, len);
        wp += (static_cast<uint64_t>(len) + 7ULL) & ~7ULL;
    };

    // Command 0x11 (rqSelectShader) + ES2Shader*
    guest_wr<uint32_t>(rq_addr + 0x470ULL, 0x11U);
    put_u32(0x11U);
    put_u64(shader_addr);

    // 24 ES2VectorBindings at shader + 0x08, stride 0x1c (loc@+0, dirty@+4, data@+8, comp@+0x18)
    for (uint32_t i = 0; i < 24U; i++) {
        uint8_t *b = shader + 0x08U + i * 0x1cU;
        if (__builtin_expect(b[4] == 1U, 0)) {
            int32_t loc;
            __builtin_memcpy(&loc, b, 4);
            if (loc != -1) {
                int32_t comp;
                __builtin_memcpy(&comp, b + 0x18U, 4);
                if (comp >= 1 && comp <= 4) {
                    put_u32(static_cast<uint32_t>(comp - 1));
                    put_u32(i);
                    put_aligned(b + 8U, static_cast<uint32_t>(comp) * 4U);
                }
                b[4] = 0U;
            }
        }
    }

    // 4 ES2MatrixBindings at shader + 0x2a8, stride 0x4c (loc@+0, dirty@+4, data@+8 [64B])
    // Matrix 0..2 use tag 5; matrix 3 uses tag 4 (matches exact ARM64 @ 0x791fc4).
    for (uint32_t k = 0; k < 4U; k++) {
        uint8_t *m = shader + 0x2a8U + k * 0x4cU;
        if (__builtin_expect(m[4] == 1U, 0)) {
            int32_t loc;
            __builtin_memcpy(&loc, m, 4);
            if (loc != -1) {
                put_u32((k < 3U) ? 5U : 4U);
                put_u32(k);
                put_aligned(m + 8U, 64U);
                m[4] = 0U;
            }
        }
    }

    // Global vec4 uniform binding via GOT 0x83ea98 (dirty@+0, data@+4 [16B], tag 7, slot 0)
    const uint64_t gvec_addr = guest_rd<uint64_t>(g_recomp_game_base + 0x83ea98ULL);
    if (ptr_valid(gvec_addr)) {
        auto *gv = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(gvec_addr));
        if (__builtin_expect(gv[0] == 1U, 0)) {
            put_u32(7U);
            put_u32(0U);
            put_aligned(gv + 4U, 16U);
            gv[0] = 0U;
        }
    }

    // End-of-uniform-stream sentinel (tag 8)
    put_u32(8U);

    // RenderQueue::ApplyQueued: commit write_ptr, unlock mutex, wake worker
    guest_wr(rq_addr + 0x468ULL, wp);
    guest_wr(rq_addr + 0x460ULL, wp);
    const uint64_t q_end = guest_rd<uint64_t>(rq_addr + 0x418ULL);
    a64_raw_mutex_unlock(mutex_addr);
    rq_wake_if_sleeping();

    if (__builtin_expect((wp + 0x400ULL) > q_end, 0)) {
        a64_stlr<uint8_t>(rq_addr + 0x428ULL, 1U);
        rq_wake_if_sleeping();
        ctx->x[0] = guest_rd<uint64_t>(g_recomp_game_base + 0xd13aa0ULL);
        recomp_g_7d5260(ctx);
    }
}

/* --------------------------------------------------------------------------
 * 5. Profile-Driven Frustum Culling & Shader/Texture Command Kernels
 *    (Top hotspots from cpu_profile2.log)
 * -------------------------------------------------------------------------- */

// _ZN7CCamera15IsSphereVisibleERK7CVectorf @ 0x3c875c
// Eliminates guest stack frame, TLS canary, and two RwV3dTransformPoints calls
// per frustum-culled entity (1.2% Main CPU in cpu_profile2.log).
A64_RECOMP_FN void recomp_g_3c875c(A64Ctx * __restrict ctx) {
    const uint64_t cam = ctx->x[0];
    const uint64_t center_addr = ctx->x[1];
    const float radius = ctx->v[0].f32[0];
    if (!ptr_valid(cam) || !ptr_valid(center_addr)) {
        ctx->x[0] = 0ULL;
        return;
    }

    const RwV3dRaw c = guest_rd<RwV3dRaw>(center_addr);
    const float override_rad_sq = guest_rd<float>(cam + 0x96cULL);
    if (__builtin_expect(override_rad_sq != 0.0f, 0)) {
        const uint64_t mat = guest_rd<uint64_t>(cam + 0x18ULL);
        const uint64_t pos_addr = (mat != 0ULL) ? (mat + 0x30ULL) : (cam + 0x08ULL);
        const RwV3dRaw p = guest_rd<RwV3dRaw>(pos_addr);
        const float dx = c.x - p.x;
        const float dy = c.y - p.y;
        const float dz = c.z - p.z;
        const float dist_sq = std::fma(dz, dz, std::fma(dx, dx, dy * dy));
        const float lim = std::fma(radius, radius, override_rad_sq);
        ctx->x[0] = (dist_sq < lim) ? 1ULL : 0ULL;
        return;
    }

    const uint64_t near_ptr = guest_rd<uint64_t>(g_recomp_game_base + 0x838738ULL);
    const uint64_t far_ptr  = guest_rd<uint64_t>(g_recomp_game_base + 0x838740ULL);
    const float near_plane = ptr_valid(near_ptr) ? guest_rd<float>(near_ptr) : 0.0f;
    const float far_plane  = ptr_valid(far_ptr)  ? guest_rd<float>(far_ptr)  : 300.0f;

    const float p0x = guest_rd<float>(cam + 0xb50ULL);
    const float p0y = guest_rd<float>(cam + 0xb54ULL);
    const float p1x = guest_rd<float>(cam + 0xb5cULL);
    const float p1y = guest_rd<float>(cam + 0xb60ULL);
    const float p2y = guest_rd<float>(cam + 0xb6cULL);
    const float p2z = guest_rd<float>(cam + 0xb70ULL);
    const float p3y = guest_rd<float>(cam + 0xb78ULL);
    const float p3z = guest_rd<float>(cam + 0xb7cULL);

    auto test_frustum = [&](uint64_t mat_addr) -> bool {
        RwV3dRaw t;
#if defined(__x86_64__) && defined(__FMA__)
        const __m128 m0 = load_m128_guest(mat_addr + 0x00ULL);
        const __m128 m1 = load_m128_guest(mat_addr + 0x10ULL);
        const __m128 m2 = load_m128_guest(mat_addr + 0x20ULL);
        const __m128 m3 = load_m128_guest(mat_addr + 0x30ULL);
        const __m128 r = _mm_fmadd_ps(_mm_set1_ps(c.z), m2,
                         _mm_fmadd_ps(_mm_set1_ps(c.y), m1,
                         _mm_fmadd_ps(_mm_set1_ps(c.x), m0, m3)));
        float tmp[4];
        _mm_storeu_ps(tmp, r);
        t.x = tmp[0]; t.y = tmp[1]; t.z = tmp[2];
#else
        const RwMatrixRaw m = guest_rd<RwMatrixRaw>(mat_addr);
        t.x = std::fma(c.z, m.at.x, std::fma(c.y, m.up.x, c.x * m.right.x)) + m.pos.x;
        t.y = std::fma(c.z, m.at.y, std::fma(c.y, m.up.y, c.x * m.right.y)) + m.pos.y;
        t.z = std::fma(c.z, m.at.z, std::fma(c.y, m.up.z, c.x * m.right.z)) + m.pos.z;
#endif
        if ((t.y + radius) < near_plane) return false;
        if ((t.y - radius) > far_plane)  return false;
        if (std::fma(t.x, p0x, t.y * p0y) > radius) return false;
        if (std::fma(t.x, p1x, t.y * p1y) > radius) return false;
        if (std::fma(t.y, p2y, t.z * p2z) > radius) return false;
        if (std::fma(t.y, p3y, t.z * p3z) > radius) return false;
        return true;
    };

    if (test_frustum(cam + 0xa60ULL)) {
        ctx->x[0] = 1ULL;
        return;
    }
    if (__builtin_expect(guest_rd<uint8_t>(cam + 0x968ULL) == 1U, 0)) {
        if (test_frustum(cam + 0xab0ULL)) {
            ctx->x[0] = 1ULL;
            return;
        }
    }
    ctx->x[0] = 0ULL;
}

// _ZN9ES2Shader17SetVectorConstantE24RQShaderVectorConstantIDPKfi @ 0x791998
A64_RECOMP_FN void recomp_g_791998(A64Ctx * __restrict ctx) {
    const uint64_t shader = ctx->x[0];
    const uint32_t slot = static_cast<uint32_t>(ctx->x[1]);
    const uint64_t src = ctx->x[2];
    const int32_t comp = static_cast<int32_t>(static_cast<uint32_t>(ctx->x[3]));
    if (!ptr_valid(shader) || !ptr_valid(src) || comp < 1 || comp > 4)
        return;

    const uint64_t b = shader + 0x08ULL + static_cast<uint64_t>(slot) * 0x1cULL;
    guest_wr<uint32_t>(b + 0x18ULL, static_cast<uint32_t>(comp));

    float cur[4], nv[4];
    const size_t nbytes = static_cast<size_t>(comp) * 4u;
    __builtin_memcpy(cur, reinterpret_cast<const void *>(static_cast<uintptr_t>(b + 0x08ULL)), nbytes);
    __builtin_memcpy(nv,  reinterpret_cast<const void *>(static_cast<uintptr_t>(src)), nbytes);

    bool changed = false;
    for (int32_t i = 0; i < comp; ++i) {
        if (nv[i] != cur[i]) {
            changed = true;
            break;
        }
    }
    if (changed) {
        __builtin_memcpy(reinterpret_cast<void *>(static_cast<uintptr_t>(b + 0x08ULL)), nv, nbytes);
        guest_wr<uint8_t>(b + 0x04ULL, 1U);
    }
}

// _Z25RQ_Command_rqSelectShaderRPc @ 0x7928a8
// Eliminates guest stack frame, TLS canary, and per-uniform RQ_GetDataQueue calls
// on the RenderQueue thread (0.9% RQ CPU in cpu_profile2.log).
A64_RECOMP_FN void recomp_g_7928a8(A64Ctx * __restrict ctx) {
    const uint64_t rp_ptr = ctx->x[0];
    if (!ptr_valid(rp_ptr)) return;

    uint64_t rp = guest_rd<uint64_t>(rp_ptr);
    const uint64_t shader = guest_rd<uint64_t>(rp);
    rp += 8ULL;

    const uint64_t cur_slot = guest_rd<uint64_t>(g_recomp_game_base + 0x83ea78ULL);
    if (ptr_valid(cur_slot)) {
        if (guest_rd<uint64_t>(cur_slot) != shader) {
            guest_wr<uint64_t>(cur_slot, shader);
            gtasa_glUseProgram(guest_rd<uint32_t>(shader + 0x3ecULL));
        }
    }

    auto get_aligned = [&rp](uint32_t len) -> const float * {
        rp = (rp + 7ULL) & ~7ULL;
        const uint64_t ptr = rp;
        rp += (static_cast<uint64_t>(len) + 7ULL) & ~7ULL;
        return reinterpret_cast<const float *>(static_cast<uintptr_t>(ptr));
    };

    for (;;) {
        const uint32_t tag = guest_rd<uint32_t>(rp);
        rp += 4ULL;
        if (tag == 8U)
            break;

        if (tag <= 3U) {
            const uint32_t slot = guest_rd<uint32_t>(rp);
            rp += 4ULL;
            const int32_t loc = guest_rd<int32_t>(shader + 0x08ULL + static_cast<uint64_t>(slot) * 0x1cULL);
            const float *data = get_aligned((tag + 1U) * 4U);
            if (loc >= 0) {
                switch (tag) {
                case 0U: gtasa_glUniform1fv(loc, 1, data); break;
                case 1U: gtasa_glUniform2fv(loc, 1, data); break;
                case 2U: gtasa_glUniform3fv(loc, 1, data); break;
                case 3U: gtasa_glUniform4fv(loc, 1, data); break;
                }
            }
        } else if (tag == 5U) {
            const uint32_t slot = guest_rd<uint32_t>(rp);
            rp += 4ULL;
            const int32_t loc = guest_rd<int32_t>(shader + 0x2a8ULL + static_cast<uint64_t>(slot) * 0x4cULL);
            const float *data = get_aligned(64U);
            if (loc >= 0)
                gtasa_glUniformMatrix4fv(loc, 1, 0U, data);
        } else if (tag == 4U) {
            const uint32_t slot = guest_rd<uint32_t>(rp);
            rp += 4ULL;
            const int32_t loc = guest_rd<int32_t>(shader + 0x2a8ULL + static_cast<uint64_t>(slot) * 0x4cULL);
            const float *data = get_aligned(64U);
            if (loc >= 0) {
                float m3[9] = {
                    data[0], data[1], data[2],
                    data[4], data[5], data[6],
                    data[8], data[9], data[10]
                };
                gtasa_glUniformMatrix3fv(loc, 1, 0U, m3);
            }
        } else if (tag == 6U) {
            const int32_t loc = guest_rd<int32_t>(shader + 0x3d8ULL);
            const uint32_t cnt = guest_rd<uint32_t>(rp);
            rp += 4ULL;
            const float *data = get_aligned(cnt << 4);
            if (loc >= 0)
                gtasa_glUniform4fv(loc, static_cast<int32_t>(cnt), data);
        } else if (tag == 7U) {
            rp += 4ULL; /* skip slot (always 0) */
            const float *data = get_aligned(16U);
            gtasa_glVertexAttrib4fv(3U, data);
        }
    }

    guest_wr<uint64_t>(rp_ptr, rp);
}

// _Z26RQ_Command_rqSelectTextureRPc @ 0x793a04
A64_RECOMP_FN void recomp_g_793a04(A64Ctx * __restrict ctx) {
    const uint64_t rp_ptr = ctx->x[0];
    if (!ptr_valid(rp_ptr)) return;
    const uint64_t rp = guest_rd<uint64_t>(rp_ptr);
    const uint64_t tex = guest_rd<uint64_t>(rp);
    const uint32_t unit = guest_rd<uint32_t>(rp + 8ULL);
    guest_wr<uint64_t>(rp_ptr, rp + 12ULL);

    const uint64_t active_arr = guest_rd<uint64_t>(g_recomp_game_base + 0x83ead0ULL);
    if (ptr_valid(active_arr)) {
        const uint32_t gl_id = ptr_valid(tex) ? guest_rd<uint32_t>(tex + 0x30ULL) : 0U;
        guest_wr<uint32_t>(active_arr + (static_cast<uint64_t>(unit) << 2), gl_id);
    }
}

// _ZN10ES2Texture9UploadMipEjPKv @ 0x794dc0
// Copies mip payloads <= 256 KB inline into the 4 MB RenderQueue command buffer
// (using RQ_Command_rqTextureMip's native inline=1 path) and eliminates the
// stock unconditional RenderQueue::Flush() stall on every streamed texture mip.
A64_RECOMP_FN void recomp_g_794dc0(A64Ctx * __restrict ctx) {
    const uint64_t tex = ctx->x[0];
    const uint32_t mip = static_cast<uint32_t>(ctx->x[1]);
    const uint64_t data = ctx->x[2];
    if (!ptr_valid(tex)) return;

    recomp_g_78ede4(ctx); /* RQTexture::GetMipSize(tex, mip) */
    const uint32_t mip_bytes = static_cast<uint32_t>(ctx->x[0]);

    const uint64_t rq_slot = guest_rd<uint64_t>(g_recomp_game_base + 0x8379f0ULL);
    if (!ptr_valid(rq_slot)) return;
    const uint64_t rq = guest_rd<uint64_t>(rq_slot);
    if (!ptr_valid(rq)) return;

    const bool use_inline = ptr_valid(data) && mip_bytes > 0U && mip_bytes <= 262144U;
    const uint64_t reserve_bytes = use_inline ? (static_cast<uint64_t>(mip_bytes) + 64ULL) : 64ULL;

    const uint64_t mutex_addr = rq + 0x42cULL;
    a64_raw_mutex_lock(mutex_addr);
    if (__builtin_expect((guest_rd<uint64_t>(rq + 0x460ULL) + reserve_bytes) >
                         guest_rd<uint64_t>(rq + 0x418ULL), 0)) {
        a64_raw_mutex_unlock(mutex_addr);
        a64_stlr<uint8_t>(rq + 0x428ULL, 1U);
        rq_wake_if_sleeping();
        ctx->x[0] = guest_rd<uint64_t>(g_recomp_game_base + 0xd13aa0ULL);
        recomp_g_7d5260(ctx);
        a64_raw_mutex_lock(mutex_addr);
    }

    const uint64_t seq = guest_rd<uint64_t>(rq + 0x478ULL) + 1ULL;
    guest_wr<uint64_t>(rq + 0x478ULL, seq);
    guest_wr<uint32_t>(rq + 0x470ULL, 0x16U);

    uint64_t wp = guest_rd<uint64_t>(rq + 0x468ULL);
    guest_wr<uint32_t>(wp, 0x16U); wp += 4ULL;
    guest_wr<uint64_t>(wp, tex);   wp += 8ULL;
    guest_wr<uint32_t>(wp, mip);   wp += 4ULL;
    guest_wr<uint32_t>(wp, mip_bytes); wp += 4ULL;
    guest_wr<uint32_t>(wp, use_inline ? 1U : 0U); wp += 4ULL;
    wp = (wp + 7ULL) & ~7ULL;
    if (use_inline) {
        __builtin_memcpy(reinterpret_cast<void *>(static_cast<uintptr_t>(wp)),
                         reinterpret_cast<const void *>(static_cast<uintptr_t>(data)),
                         mip_bytes);
        wp += (static_cast<uint64_t>(mip_bytes) + 7ULL) & ~7ULL;
    } else {
        guest_wr<uint64_t>(wp, data);
        wp += 8ULL;
    }

    const uint64_t q_end = guest_rd<uint64_t>(rq + 0x418ULL);
    guest_wr<uint64_t>(rq + 0x468ULL, wp);
    guest_wr<uint64_t>(rq + 0x460ULL, wp);
    a64_raw_mutex_unlock(mutex_addr);
    rq_wake_if_sleeping();

    if (!use_inline || __builtin_expect((wp + 0x400ULL) > q_end, 0)) {
        a64_stlr<uint8_t>(rq + 0x428ULL, 1U);
        rq_wake_if_sleeping();
        ctx->x[0] = guest_rd<uint64_t>(g_recomp_game_base + 0xd13aa0ULL);
        recomp_g_7d5260(ctx);
    }
}

/* --------------------------------------------------------------------------
 * 6. Phase 2: Persistent-Mapped Streaming VBO/IBO Ring, Dynamic Buffer Hints,
 *    and Native CRealTimeShadowManager::Update (inline sort + cadence)
 * -------------------------------------------------------------------------- */

static inline uint64_t rq_get_data_inline(uint64_t &rp, uint32_t size) {
    const uint64_t data = (rp + 7ULL) & ~7ULL;
    rp = data + (static_cast<uint64_t>(size + 7U) & ~7ULL);
    return data;
}

// _Z31RQ_Command_rqVertexBufferUpdateRPc @ 0x78fe28
// Uses GL_DYNAMIC_DRAW (0x88e8) instead of GL_STATIC_DRAW (0x88e4) so Mesa Iris
// uses fast buffer-orphaning / streaming upload paths on mutable VBO updates.
A64_RECOMP_FN void recomp_g_78fe28(A64Ctx * __restrict ctx) {
    const uint64_t rp_ptr = ctx->x[0];
    if (!ptr_valid(rp_ptr)) return;

    uint64_t rp = guest_rd<uint64_t>(rp_ptr);
    const uint64_t vb = guest_rd<uint64_t>(rp);
    const uint32_t size = guest_rd<uint32_t>(rp + 8ULL);
    rp += 12ULL;
    if (size == 0U) {
        guest_wr<uint64_t>(rp_ptr, rp);
        return;
    }

    const uint64_t data = rq_get_data_inline(rp, size);
    guest_wr<uint64_t>(rp_ptr, rp);
    if (ptr_valid(vb))
        guest_wr<uint32_t>(vb + 8ULL, size);
    gtasa_glBufferData(0x8892U /* GL_ARRAY_BUFFER */,
                       static_cast<intptr_t>(size),
                       reinterpret_cast<const void *>(static_cast<uintptr_t>(data)),
                       0x88e8U /* GL_DYNAMIC_DRAW */);
}

// _Z28RQ_Command_rqVertexBufferCPURPc @ 0x78fe88
// Streams immediate-mode CPU vertex batches into a 4 MB persistent-coherent VBO
// ring so Mesa Iris avoids per-draw client-array memcpy & temp BO allocations.
A64_RECOMP_FN void recomp_g_78fe88(A64Ctx * __restrict ctx) {
    const uint64_t rp_ptr = ctx->x[0];
    if (!ptr_valid(rp_ptr)) return;

    uint64_t rp = guest_rd<uint64_t>(rp_ptr);
    const uint32_t size = guest_rd<uint32_t>(rp);
    rp += 4ULL;
    const uint64_t data = rq_get_data_inline(rp, size);
    guest_wr<uint64_t>(rp_ptr, rp);

    const uintptr_t ring_off = gtasa_gl_stream_vb_upload(
        reinterpret_cast<const void *>(static_cast<uintptr_t>(data)), size);

    const uint64_t vb_data_slot = guest_rd<uint64_t>(g_recomp_game_base + 0x83ea00ULL);
    const uint64_t vb_size_slot = guest_rd<uint64_t>(g_recomp_game_base + 0x83ea10ULL);
    if (ptr_valid(vb_data_slot))
        guest_wr<uint64_t>(vb_data_slot, ring_off ? static_cast<uint64_t>(ring_off) : data);
    if (ptr_valid(vb_size_slot))
        guest_wr<uint32_t>(vb_size_slot, size);
}

// _Z30RQ_Command_rqIndexBufferUpdateRPc @ 0x790148
// Uses GL_DYNAMIC_DRAW (0x88e8) instead of GL_STATIC_DRAW (0x88e4).
A64_RECOMP_FN void recomp_g_790148(A64Ctx * __restrict ctx) {
    const uint64_t rp_ptr = ctx->x[0];
    if (!ptr_valid(rp_ptr)) return;

    uint64_t rp = guest_rd<uint64_t>(rp_ptr);
    const uint64_t ib = guest_rd<uint64_t>(rp);
    const uint32_t size = guest_rd<uint32_t>(rp + 8ULL);
    rp += 12ULL;
    if (size == 0U) {
        guest_wr<uint64_t>(rp_ptr, rp);
        return;
    }

    const uint64_t data = rq_get_data_inline(rp, size);
    guest_wr<uint64_t>(rp_ptr, rp);
    if (ptr_valid(ib))
        guest_wr<uint32_t>(ib + 0xcULL, size);
    gtasa_glBufferData(0x8893U /* GL_ELEMENT_ARRAY_BUFFER */,
                       static_cast<intptr_t>(size),
                       reinterpret_cast<const void *>(static_cast<uintptr_t>(data)),
                       0x88e8U /* GL_DYNAMIC_DRAW */);
}

// _Z27RQ_Command_rqIndexBufferCPURPc @ 0x7901a8
// Streams immediate-mode CPU index batches into a 1 MB persistent-coherent IBO ring.
A64_RECOMP_FN void recomp_g_7901a8(A64Ctx * __restrict ctx) {
    const uint64_t rp_ptr = ctx->x[0];
    if (!ptr_valid(rp_ptr)) return;

    uint64_t rp = guest_rd<uint64_t>(rp_ptr);
    const uint32_t size = guest_rd<uint32_t>(rp);
    rp += 4ULL;
    const uint64_t data = rq_get_data_inline(rp, size);
    guest_wr<uint64_t>(rp_ptr, rp);

    const uintptr_t ring_off = gtasa_gl_stream_ib_upload(
        reinterpret_cast<const void *>(static_cast<uintptr_t>(data)), size);

    const uint64_t ib_data_slot = guest_rd<uint64_t>(g_recomp_game_base + 0x83ea28ULL);
    const uint64_t ib_size_slot = guest_rd<uint64_t>(g_recomp_game_base + 0x83ea38ULL);
    if (ptr_valid(ib_data_slot))
        guest_wr<uint64_t>(ib_data_slot, ring_off ? static_cast<uint64_t>(ring_off) : data);
    if (ptr_valid(ib_size_slot))
        guest_wr<uint32_t>(ib_size_slot, size);
}

// _ZN22CRealTimeShadowManager6UpdateEv @ 0x5e5d34
// Replaces libc qsort + guest_compar_trampoline (ARM64 dispatch per comparison!)
// with a zero-overhead inline insertion sort on the 39 shadow slots, and supports
// optional staggered NPC/vehicle RTT cadence via g_cfg_rt_shadow_interval while
// always updating player shadow (slot 0), newly fading-in shadows, and any slot
// whose assigned shadow camera changed.
A64_RECOMP_FN void recomp_g_5e5d34(A64Ctx * __restrict ctx) {
    const uint64_t mgr = ctx->x[0];
    if (!ptr_valid(mgr)) return;

    const uint64_t ms = guest_rd<uint64_t>(g_recomp_game_base + 0x8373d0ULL);
    if (!ptr_valid(ms) || guest_rd<uint32_t>(ms + 0xd8ULL) == 0U)
        return;

    uint64_t slots[40];
    uint64_t cams[40] = {};
    int cHi = 0, cMed = 4, c16 = 12;

    for (int i = 0; i < 40; ++i) {
        const uint64_t slot = guest_rd<uint64_t>(mgr + 0x08ULL + static_cast<uint64_t>(i) * 8ULL);
        slots[i] = slot;
        if (!ptr_valid(slot)) continue;
        const uint64_t cam = guest_rd<uint64_t>(slot + 0x10ULL);
        if (!ptr_valid(cam)) continue;
        const uint64_t rcam = guest_rd<uint64_t>(cam + 0x00ULL);
        const uint64_t fb   = ptr_valid(rcam) ? guest_rd<uint64_t>(rcam + 0x80ULL) : 0ULL;
        const int32_t  w    = ptr_valid(fb)   ? guest_rd<int32_t>(fb + 0x18ULL) : 0;
        if (w == 0x10) {
            if (c16 < 40) cams[c16++] = cam;
        } else if (w < 0x101) {
            if (cMed < 40) cams[cMed++] = cam;
        } else {
            if (cHi < 40) cams[cHi++] = cam;
        }
    }

    /* Inline insertion sort of slots[1..39] by squared distance from TheCamera */
    float cx = 0.0f, cy = 0.0f, cz = 0.0f;
    const uint64_t the_cam = guest_rd<uint64_t>(g_recomp_game_base + 0x837360ULL);
    if (ptr_valid(the_cam)) {
        const uint64_t cmat = guest_rd<uint64_t>(the_cam + 0x18ULL);
        const uint64_t cpos = ptr_valid(cmat) ? (cmat + 0x30ULL) : (the_cam + 0x08ULL);
        cx = guest_rd<float>(cpos + 0ULL);
        cy = guest_rd<float>(cpos + 4ULL);
        cz = guest_rd<float>(cpos + 8ULL);
    }

    float dists[40];
    dists[0] = 0.0f;
    for (int i = 1; i < 40; ++i) {
        const uint64_t owner = ptr_valid(slots[i]) ? guest_rd<uint64_t>(slots[i] + 0x00ULL) : 0ULL;
        if (!ptr_valid(owner)) {
            dists[i] = std::numeric_limits<float>::infinity();
        } else {
            const uint64_t omat = guest_rd<uint64_t>(owner + 0x18ULL);
            const uint64_t opos = ptr_valid(omat) ? (omat + 0x30ULL) : (owner + 0x08ULL);
            const float dx = cx - guest_rd<float>(opos + 0ULL);
            const float dy = cy - guest_rd<float>(opos + 4ULL);
            const float dz = cz - guest_rd<float>(opos + 8ULL);
            dists[i] = std::fma(dz, dz, std::fma(dx, dx, dy * dy));
        }
    }

    for (int i = 2; i < 40; ++i) {
        const uint64_t key_slot = slots[i];
        const float key_dist = dists[i];
        int j = i - 1;
        while (j >= 1 && dists[j] > key_dist) {
            slots[j + 1] = slots[j];
            dists[j + 1] = dists[j];
            --j;
        }
        slots[j + 1] = key_slot;
        dists[j + 1] = key_dist;
    }

    uint64_t prev_cam[40];
    for (int i = 0; i < 40; ++i) {
        if (i >= 1)
            guest_wr<uint64_t>(mgr + 0x08ULL + static_cast<uint64_t>(i) * 8ULL, slots[i]);
        prev_cam[i] = ptr_valid(slots[i]) ? guest_rd<uint64_t>(slots[i] + 0x10ULL) : 0ULL;
    }

    /* Pass 1: allocate up to 4 high-res shadow cameras to vehicles (type == 2) */
    int k = 0;
    for (int i = 0; i < 40; ++i) {
        const uint64_t slot = slots[i];
        if (!ptr_valid(slot)) continue;
        const uint64_t owner = guest_rd<uint64_t>(slot + 0x00ULL);
        uint64_t assigned = 0ULL;
        if (ptr_valid(owner)) {
            const uint32_t etype = static_cast<uint32_t>(guest_rd<uint8_t>(owner + 0x5aULL)) & 7U;
            if (etype == 2U && k < 4)
                assigned = cams[k++];
        }
        guest_wr<uint64_t>(slot + 0x10ULL, assigned);
    }

    /* Pass 2: assign remaining cameras in distance order */
    for (int i = 0; i < 40; ++i) {
        const uint64_t slot = slots[i];
        if (!ptr_valid(slot)) continue;
        if (guest_rd<uint64_t>(slot + 0x10ULL) == 0ULL)
            guest_wr<uint64_t>(slot + 0x10ULL, (k < 40) ? cams[k++] : 0ULL);
    }

    const uint64_t tc_idx_ptr = guest_rd<uint64_t>(g_recomp_game_base + 0x83a7b8ULL);
    const uint64_t tc_0 = guest_rd<uint64_t>(g_recomp_game_base + 0x83a810ULL);
    const uint64_t tc_1 = guest_rd<uint64_t>(g_recomp_game_base + 0x83a818ULL);
    const uint64_t tc_2 = guest_rd<uint64_t>(g_recomp_game_base + 0x83a7f0ULL);
    const uint64_t tc_3 = guest_rd<uint64_t>(g_recomp_game_base + 0x83a7f8ULL);
    const uint64_t tc_4 = guest_rd<uint64_t>(g_recomp_game_base + 0x83a800ULL);
    const uint64_t tc_5 = guest_rd<uint64_t>(g_recomp_game_base + 0x83a808ULL);

    const int max_slots = (g_cfg_max_rt_shadows > 0) ? g_cfg_max_rt_shadows : 1;
    const int interval  = (g_cfg_rt_shadow_interval > 1) ? g_cfg_rt_shadow_interval : 1;
    static uint32_t s_shadow_frame = 0;
    const uint32_t cur_frame = ++s_shadow_frame;

    guest_wr<uint8_t>(mgr + 0x148ULL, 1U);

    for (int i = 0; i < 40; ++i) {
        const uint64_t slot = guest_rd<uint64_t>(mgr + 0x08ULL + static_cast<uint64_t>(i) * 8ULL);
        if (!ptr_valid(slot)) continue;
        const uint64_t owner = guest_rd<uint64_t>(slot + 0x00ULL);
        if (!ptr_valid(owner)) continue;

        const int32_t inten = static_cast<int32_t>(static_cast<int8_t>(guest_rd<uint8_t>(slot + 0x09ULL)));
        const uint8_t req   = guest_rd<uint8_t>(slot + 0x08ULL);
        const int32_t dec   = (inten > 10) ? (inten - 10) : 0;
        const int32_t inc   = (inten < 90) ? (inten + 10) : 100;
        const int32_t new_inten = (req != 0U && i < max_slots) ? inc : dec;
        guest_wr<uint8_t>(slot + 0x09ULL, static_cast<uint8_t>(new_inten));

        if (new_inten == 0) {
            if (guest_rd<uint8_t>(mgr + 0x00ULL) != 0U) {
                guest_wr<uint64_t>(owner + 0x190ULL, 0ULL);
                guest_wr<uint64_t>(slot + 0x00ULL, 0ULL);
            }
            continue;
        }

        const uint64_t cur_cam = guest_rd<uint64_t>(slot + 0x10ULL);
        if (cur_cam == 0ULL) continue;

        const uint32_t idx = ptr_valid(tc_idx_ptr) ? guest_rd<uint32_t>(tc_idx_ptr) : 0U;
        const uint64_t off = static_cast<uint64_t>(idx) << 2;
        ctx->x[0] = owner;
        ctx->v[0].u128 = 0; ctx->v[0].f32[0] = guest_rd<float>(tc_0 + off);
        ctx->v[1].u128 = 0; ctx->v[1].f32[0] = guest_rd<float>(tc_1 + off);
        ctx->v[2].u128 = 0; ctx->v[2].f32[0] = guest_rd<float>(tc_2 + off);
        ctx->v[3].u128 = 0; ctx->v[3].f32[0] = guest_rd<float>(tc_3 + off);
        ctx->v[4].u128 = 0; ctx->v[4].f32[0] = guest_rd<float>(tc_4 + off);
        ctx->v[5].u128 = 0; ctx->v[5].f32[0] = guest_rd<float>(tc_5 + off);
        recomp_g_5e7bf4(ctx); /* CShadows::StoreRealTimeShadow */

        if ((ctx->x[0] & 1ULL) != 0ULL) {
            const bool cam_changed = (cur_cam != prev_cam[i]);
            if (i == 0 || new_inten <= 20 || cam_changed || interval <= 1 ||
                ((cur_frame + static_cast<uint32_t>(i)) % static_cast<uint32_t>(interval)) == 0U) {
                ctx->x[0] = guest_rd<uint64_t>(mgr + 0x08ULL + static_cast<uint64_t>(i) * 8ULL);
                recomp_g_5e56e8(ctx); /* CRealTimeShadow::Update */
            }
        }
    }

    guest_wr<uint8_t>(mgr + 0x148ULL, 0U);
    for (int i = 0; i < 40; ++i) {
        const uint64_t slot = guest_rd<uint64_t>(mgr + 0x08ULL + static_cast<uint64_t>(i) * 8ULL);
        if (ptr_valid(slot))
            guest_wr<uint8_t>(slot + 0x08ULL, 0U);
    }
}
