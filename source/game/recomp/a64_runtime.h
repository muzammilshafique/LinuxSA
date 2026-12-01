/* a64_runtime.h -- Native x86_64 execution primitives for statically recompiled AArch64 code
 *
 * Provides exact ARMv8-A register state, unaligned memory ops, NZCV flag math,
 * IEEE-754 saturating conversions, and NEON SIMD helpers compiled directly to x86_64.
 */

#ifndef GTASA_A64_RUNTIME_H
#define GTASA_A64_RUNTIME_H

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <cstdlib>
#include <cmath>
#include <climits>
#include <strings.h>
#include <algorithm>
#include <atomic>
#include <type_traits>
#if defined(__x86_64__)
#include <immintrin.h>
#endif

#if defined(__x86_64__) && defined(__linux__) && defined(__AVX__)
#define A64_RECOMP_FN __attribute__((section("recomp_text")))
#define A64_HW_NULL_GUARD 1
#else
#define A64_RECOMP_FN
#define A64_HW_NULL_GUARD 0
#endif

#define A64_VT(expr) std::remove_reference_t<decltype(expr)>

union alignas(16) A64VReg {
    uint8_t     u8[16];
    int8_t      s8[16];
    uint16_t    u16[8];
    int16_t     s16[8];
    uint32_t    u32[4];
    int32_t     s32[4];
    uint64_t    u64[2];
    int64_t     s64[2];
    float       f32[4];
    double      f64[2];
    __uint128_t u128;
};

struct alignas(16) A64Ctx {
    uint64_t x[31];       /* x0..x30 (x30 = LR) */
    uint64_t sp;          /* Guest stack pointer */
    A64VReg  v[32];       /* v0..v31 128-bit FP/SIMD registers */
    uint64_t tpidr_el0;   /* Thread-local storage pointer (stack canary at +40) */
    uint32_t nzcv;        /* Packed N[31] Z[30] C[29] V[28] */
    uint32_t _pad;
};

using A64RecompFn = void (*)(A64Ctx * __restrict ctx);

extern "C" {
extern uintptr_t g_recomp_game_base;
extern uintptr_t g_recomp_donor_base;
/* Live runtime config toggles checked inline by recompiled hot paths */
extern int g_cfg_show_wanted_stars;
extern int g_cfg_no_offscreen_despawn;
extern int g_cfg_ps2_corona_rotation;
extern int g_cfg_reflection_interval;
extern int g_cfg_fast_postfx;
extern int g_cfg_max_rt_shadows;
extern int g_cfg_rt_shadow_interval;
extern int g_cfg_ps2_car_reflections;
extern float g_cfg_render_scale;
}

/* Dispatch helpers implemented in recomp_runtime.cpp */
void recomp_dispatch(A64Ctx * __restrict ctx, uint64_t target_addr);
A64RecompFn recomp_resolve_fast(uint64_t target_addr);
void recomp_call_got(A64Ctx * __restrict ctx, uint64_t base_addr, uint64_t got_offset);
void recomp_call_host_direct(A64Ctx * __restrict ctx, uintptr_t host_fn);

/* ---- Memory access (strict-aliasing & unaligned safe; hardware null-page guarded on x86_64-v3) ---- */
#if A64_HW_NULL_GUARD
struct __attribute__((packed, may_alias)) a64_m8   { uint8_t v; };
struct __attribute__((packed, may_alias)) a64_m16  { uint16_t v; };
struct __attribute__((packed, may_alias)) a64_m32  { uint32_t v; };
struct __attribute__((packed, may_alias)) a64_m64  { uint64_t v; };
struct __attribute__((packed, may_alias)) a64_m128 { __uint128_t v; };

template <typename T>
static inline T a64_ld(uint64_t addr) {
    if (__builtin_expect(addr < 0x10000ULL, 0)) return T{};
    T val;
    __builtin_memcpy(&val, reinterpret_cast<const void *>(static_cast<uintptr_t>(addr)), sizeof(T));
    return val;
}
template <>
inline uint8_t a64_ld<uint8_t>(uint64_t addr) {
    uint32_t v;
    __asm__ volatile("movzbl %1, %0" : "=r"(v) : "m"(*reinterpret_cast<const a64_m8 *>(static_cast<uintptr_t>(addr))));
    return static_cast<uint8_t>(v);
}
template <>
inline int8_t a64_ld<int8_t>(uint64_t addr) {
    int32_t v;
    __asm__ volatile("movsbl %1, %0" : "=r"(v) : "m"(*reinterpret_cast<const a64_m8 *>(static_cast<uintptr_t>(addr))));
    return static_cast<int8_t>(v);
}
template <>
inline uint16_t a64_ld<uint16_t>(uint64_t addr) {
    uint32_t v;
    __asm__ volatile("movzwl %1, %0" : "=r"(v) : "m"(*reinterpret_cast<const a64_m16 *>(static_cast<uintptr_t>(addr))));
    return static_cast<uint16_t>(v);
}
template <>
inline int16_t a64_ld<int16_t>(uint64_t addr) {
    int32_t v;
    __asm__ volatile("movswl %1, %0" : "=r"(v) : "m"(*reinterpret_cast<const a64_m16 *>(static_cast<uintptr_t>(addr))));
    return static_cast<int16_t>(v);
}
template <>
inline uint32_t a64_ld<uint32_t>(uint64_t addr) {
    uint32_t v;
    __asm__ volatile("movl %1, %0" : "=r"(v) : "m"(*reinterpret_cast<const a64_m32 *>(static_cast<uintptr_t>(addr))));
    return v;
}
template <>
inline int32_t a64_ld<int32_t>(uint64_t addr) {
    int32_t v;
    __asm__ volatile("movl %1, %0" : "=r"(v) : "m"(*reinterpret_cast<const a64_m32 *>(static_cast<uintptr_t>(addr))));
    return v;
}
template <>
inline uint64_t a64_ld<uint64_t>(uint64_t addr) {
    uint64_t v;
    __asm__ volatile("movq %1, %0" : "=r"(v) : "m"(*reinterpret_cast<const a64_m64 *>(static_cast<uintptr_t>(addr))));
    return v;
}
template <>
inline float a64_ld<float>(uint64_t addr) {
    float v;
    __asm__ volatile("vmovss %1, %0" : "=x"(v) : "m"(*reinterpret_cast<const a64_m32 *>(static_cast<uintptr_t>(addr))));
    return v;
}
template <>
inline double a64_ld<double>(uint64_t addr) {
    double v;
    __asm__ volatile("vmovsd %1, %0" : "=x"(v) : "m"(*reinterpret_cast<const a64_m64 *>(static_cast<uintptr_t>(addr))));
    return v;
}
template <>
inline __uint128_t a64_ld<__uint128_t>(uint64_t addr) {
    __m128i v;
    __asm__ volatile("vmovdqu %1, %0" : "=x"(v) : "m"(*reinterpret_cast<const a64_m128 *>(static_cast<uintptr_t>(addr))));
    __uint128_t out;
    __builtin_memcpy(&out, &v, 16);
    return out;
}

template <typename T>
static inline void a64_st(uint64_t addr, T val) {
    if (__builtin_expect(addr < 0x10000ULL, 0)) return;
    __builtin_memcpy(reinterpret_cast<void *>(static_cast<uintptr_t>(addr)), &val, sizeof(T));
}
template <>
inline void a64_st<uint8_t>(uint64_t addr, uint8_t val) {
    __asm__ volatile("movb %b1, %0" : "=m"(*reinterpret_cast<a64_m8 *>(static_cast<uintptr_t>(addr))) : "r"(val));
}
template <>
inline void a64_st<uint16_t>(uint64_t addr, uint16_t val) {
    __asm__ volatile("movw %w1, %0" : "=m"(*reinterpret_cast<a64_m16 *>(static_cast<uintptr_t>(addr))) : "r"(val));
}
template <>
inline void a64_st<uint32_t>(uint64_t addr, uint32_t val) {
    __asm__ volatile("movl %k1, %0" : "=m"(*reinterpret_cast<a64_m32 *>(static_cast<uintptr_t>(addr))) : "r"(val));
}
template <>
inline void a64_st<uint64_t>(uint64_t addr, uint64_t val) {
    __asm__ volatile("movq %q1, %0" : "=m"(*reinterpret_cast<a64_m64 *>(static_cast<uintptr_t>(addr))) : "r"(val));
}
template <>
inline void a64_st<float>(uint64_t addr, float val) {
    __asm__ volatile("vmovss %1, %0" : "=m"(*reinterpret_cast<a64_m32 *>(static_cast<uintptr_t>(addr))) : "x"(val));
}
template <>
inline void a64_st<double>(uint64_t addr, double val) {
    __asm__ volatile("vmovsd %1, %0" : "=m"(*reinterpret_cast<a64_m64 *>(static_cast<uintptr_t>(addr))) : "x"(val));
}
template <>
inline void a64_st<__uint128_t>(uint64_t addr, __uint128_t val) {
    __m128i mv;
    __builtin_memcpy(&mv, &val, 16);
    __asm__ volatile("vmovdqu %1, %0" : "=m"(*reinterpret_cast<a64_m128 *>(static_cast<uintptr_t>(addr))) : "x"(mv));
}
#else
template <typename T>
static inline T a64_ld(uint64_t addr) {
    if (__builtin_expect(addr < 0x10000ULL, 0)) return T{};
    T val;
    __builtin_memcpy(&val, reinterpret_cast<const void *>(static_cast<uintptr_t>(addr)), sizeof(T));
    return val;
}

template <typename T>
static inline void a64_st(uint64_t addr, T val) {
    if (__builtin_expect(addr < 0x10000ULL, 0)) return;
    __builtin_memcpy(reinterpret_cast<void *>(static_cast<uintptr_t>(addr)), &val, sizeof(T));
}
#endif

/* Fast unguarded load/store for guaranteed-valid stack (sp), frame (x29), TLS, and module-literal addresses */
template <typename T>
static inline T a64_ld_raw(uint64_t addr) {
    T val;
    __builtin_memcpy(&val, reinterpret_cast<const void *>(static_cast<uintptr_t>(addr)), sizeof(T));
    return val;
}

template <typename T>
static inline void a64_st_raw(uint64_t addr, T val) {
    __builtin_memcpy(reinterpret_cast<void *>(static_cast<uintptr_t>(addr)), &val, sizeof(T));
}

static inline A64VReg a64_ld_v8(uint64_t addr) {
    A64VReg r{};
    r.u8[0] = a64_ld<uint8_t>(addr);
    return r;
}
static inline A64VReg a64_ld_v16(uint64_t addr) {
    A64VReg r{};
    r.u16[0] = a64_ld<uint16_t>(addr);
    return r;
}
static inline A64VReg a64_ld_v32(uint64_t addr) {
#if A64_HW_NULL_GUARD
    __m128 v;
    __asm__ volatile("vmovss %1, %0" : "=x"(v) : "m"(*reinterpret_cast<const a64_m32 *>(static_cast<uintptr_t>(addr))));
    A64VReg r;
    __builtin_memcpy(&r, &v, 16);
    return r;
#else
    A64VReg r{};
    r.u32[0] = a64_ld<uint32_t>(addr);
    return r;
#endif
}
static inline A64VReg a64_ld_v64(uint64_t addr) {
#if A64_HW_NULL_GUARD
    __m128d v;
    __asm__ volatile("vmovsd %1, %0" : "=x"(v) : "m"(*reinterpret_cast<const a64_m64 *>(static_cast<uintptr_t>(addr))));
    A64VReg r;
    __builtin_memcpy(&r, &v, 16);
    return r;
#else
    A64VReg r{};
    r.u64[0] = a64_ld<uint64_t>(addr);
    return r;
#endif
}
static inline A64VReg a64_ld_v128(uint64_t addr) {
    A64VReg r;
    r.u128 = a64_ld<__uint128_t>(addr);
    return r;
}
static inline A64VReg a64_ld_v8_raw(uint64_t addr) {
    A64VReg r{};
    r.u8[0] = a64_ld_raw<uint8_t>(addr);
    return r;
}
static inline A64VReg a64_ld_v16_raw(uint64_t addr) {
    A64VReg r{};
    r.u16[0] = a64_ld_raw<uint16_t>(addr);
    return r;
}
static inline A64VReg a64_ld_v32_raw(uint64_t addr) {
    A64VReg r{};
    r.u32[0] = a64_ld_raw<uint32_t>(addr);
    return r;
}
static inline A64VReg a64_ld_v64_raw(uint64_t addr) {
    A64VReg r{};
    r.u64[0] = a64_ld_raw<uint64_t>(addr);
    return r;
}
static inline A64VReg a64_ld_v128_raw(uint64_t addr) {
    A64VReg r;
    r.u128 = a64_ld_raw<__uint128_t>(addr);
    return r;
}

/* ---- Direct inline host libc/libm fast paths (bypass recomp_call_got & asm bridge) ---- */
static inline void a64_host_sincosf(A64Ctx * __restrict ctx) {
    float x = ctx->v[0].f32[0];
    if (__builtin_expect(ctx->x[0] >= 0x10000ULL, 1))
        *reinterpret_cast<float *>(static_cast<uintptr_t>(ctx->x[0])) = sinf(x);
    if (__builtin_expect(ctx->x[1] >= 0x10000ULL, 1))
        *reinterpret_cast<float *>(static_cast<uintptr_t>(ctx->x[1])) = cosf(x);
}
static inline void a64_host_memcpy(A64Ctx * __restrict ctx) {
    size_t n = static_cast<size_t>(ctx->x[2]);
    if (__builtin_expect(n > 0 && ctx->x[0] >= 0x10000ULL && ctx->x[1] >= 0x10000ULL, 1))
        memcpy(reinterpret_cast<void *>(static_cast<uintptr_t>(ctx->x[0])),
               reinterpret_cast<const void *>(static_cast<uintptr_t>(ctx->x[1])), n);
}
static inline void a64_host_memmove(A64Ctx * __restrict ctx) {
    size_t n = static_cast<size_t>(ctx->x[2]);
    if (__builtin_expect(n > 0 && ctx->x[0] >= 0x10000ULL && ctx->x[1] >= 0x10000ULL, 1))
        memmove(reinterpret_cast<void *>(static_cast<uintptr_t>(ctx->x[0])),
                reinterpret_cast<const void *>(static_cast<uintptr_t>(ctx->x[1])), n);
}
static inline void a64_host_memset(A64Ctx * __restrict ctx) {
    size_t n = static_cast<size_t>(ctx->x[2]);
    if (__builtin_expect(n > 0 && ctx->x[0] >= 0x10000ULL, 1))
        memset(reinterpret_cast<void *>(static_cast<uintptr_t>(ctx->x[0])),
               static_cast<int>(ctx->x[1]), n);
}
static inline void a64_host_memcmp(A64Ctx * __restrict ctx) {
    size_t n = static_cast<size_t>(ctx->x[2]);
    int r = (n > 0 && ctx->x[0] >= 0x10000ULL && ctx->x[1] >= 0x10000ULL)
            ? memcmp(reinterpret_cast<const void *>(static_cast<uintptr_t>(ctx->x[0])),
                     reinterpret_cast<const void *>(static_cast<uintptr_t>(ctx->x[1])), n)
            : 0;
    ctx->x[0] = static_cast<uint64_t>(static_cast<int64_t>(r));
}
static inline void a64_host_strlen(A64Ctx * __restrict ctx) {
    ctx->x[0] = (__builtin_expect(ctx->x[0] >= 0x10000ULL, 1))
                ? static_cast<uint64_t>(strlen(reinterpret_cast<const char *>(static_cast<uintptr_t>(ctx->x[0]))))
                : 0ULL;
}
static inline void a64_host_strcmp(A64Ctx * __restrict ctx) {
    int r = (ctx->x[0] >= 0x10000ULL && ctx->x[1] >= 0x10000ULL)
            ? strcmp(reinterpret_cast<const char *>(static_cast<uintptr_t>(ctx->x[0])),
                     reinterpret_cast<const char *>(static_cast<uintptr_t>(ctx->x[1])))
            : 0;
    ctx->x[0] = static_cast<uint64_t>(static_cast<int64_t>(r));
}
static inline void a64_host_strncmp(A64Ctx * __restrict ctx) {
    int r = (ctx->x[0] >= 0x10000ULL && ctx->x[1] >= 0x10000ULL)
            ? strncmp(reinterpret_cast<const char *>(static_cast<uintptr_t>(ctx->x[0])),
                      reinterpret_cast<const char *>(static_cast<uintptr_t>(ctx->x[1])),
                      static_cast<size_t>(ctx->x[2]))
            : 0;
    ctx->x[0] = static_cast<uint64_t>(static_cast<int64_t>(r));
}
static inline void a64_host_strcasecmp(A64Ctx * __restrict ctx) {
    int r = (ctx->x[0] >= 0x10000ULL && ctx->x[1] >= 0x10000ULL)
            ? strcasecmp(reinterpret_cast<const char *>(static_cast<uintptr_t>(ctx->x[0])),
                         reinterpret_cast<const char *>(static_cast<uintptr_t>(ctx->x[1])))
            : 0;
    ctx->x[0] = static_cast<uint64_t>(static_cast<int64_t>(r));
}
static inline void a64_host_strcpy(A64Ctx * __restrict ctx) {
    if (__builtin_expect(ctx->x[0] >= 0x10000ULL && ctx->x[1] >= 0x10000ULL, 1))
        strcpy(reinterpret_cast<char *>(static_cast<uintptr_t>(ctx->x[0])),
               reinterpret_cast<const char *>(static_cast<uintptr_t>(ctx->x[1])));
}
static inline void a64_host_strncpy(A64Ctx * __restrict ctx) {
    if (__builtin_expect(ctx->x[0] >= 0x10000ULL && ctx->x[1] >= 0x10000ULL, 1))
        strncpy(reinterpret_cast<char *>(static_cast<uintptr_t>(ctx->x[0])),
                reinterpret_cast<const char *>(static_cast<uintptr_t>(ctx->x[1])),
                static_cast<size_t>(ctx->x[2]));
}
static inline void a64_host_malloc(A64Ctx * __restrict ctx) {
    ctx->x[0] = reinterpret_cast<uintptr_t>(malloc(static_cast<size_t>(ctx->x[0])));
}
static inline void a64_host_free(A64Ctx * __restrict ctx) {
    if (__builtin_expect(ctx->x[0] >= 0x10000ULL, 1))
        free(reinterpret_cast<void *>(static_cast<uintptr_t>(ctx->x[0])));
}
static inline void a64_host_calloc(A64Ctx * __restrict ctx) {
    ctx->x[0] = reinterpret_cast<uintptr_t>(calloc(static_cast<size_t>(ctx->x[0]), static_cast<size_t>(ctx->x[1])));
}
static inline void a64_host_realloc(A64Ctx * __restrict ctx) {
    void *p = (ctx->x[0] >= 0x10000ULL) ? reinterpret_cast<void *>(static_cast<uintptr_t>(ctx->x[0])) : nullptr;
    ctx->x[0] = reinterpret_cast<uintptr_t>(realloc(p, static_cast<size_t>(ctx->x[1])));
}
static inline void a64_host_rand(A64Ctx * __restrict ctx) {
    ctx->x[0] = static_cast<uint64_t>(static_cast<int64_t>(rand()));
}
static inline void a64_host_new(A64Ctx * __restrict ctx) {
    size_t sz = static_cast<size_t>(ctx->x[0]);
    if (__builtin_expect(sz > (SIZE_MAX >> 1), 0)) { ctx->x[0] = 0; return; }
    ctx->x[0] = reinterpret_cast<uintptr_t>(malloc(sz ? sz : 1));
}
static inline void a64_host_delete(A64Ctx * __restrict ctx) {
    if (__builtin_expect(ctx->x[0] >= 0x10000ULL, 1))
        free(reinterpret_cast<void *>(static_cast<uintptr_t>(ctx->x[0])));
}
static inline void a64_host_strcat(A64Ctx * __restrict ctx) {
    if (__builtin_expect(ctx->x[0] >= 0x10000ULL && ctx->x[1] >= 0x10000ULL, 1))
        strcat(reinterpret_cast<char *>(static_cast<uintptr_t>(ctx->x[0])),
               reinterpret_cast<const char *>(static_cast<uintptr_t>(ctx->x[1])));
}
static inline void a64_host_strchr(A64Ctx * __restrict ctx) {
    const char *r = (__builtin_expect(ctx->x[0] >= 0x10000ULL, 1))
                    ? strchr(reinterpret_cast<const char *>(static_cast<uintptr_t>(ctx->x[0])),
                             static_cast<int>(ctx->x[1]))
                    : nullptr;
    ctx->x[0] = reinterpret_cast<uintptr_t>(r);
}
static inline void a64_host_strrchr(A64Ctx * __restrict ctx) {
    const char *r = (__builtin_expect(ctx->x[0] >= 0x10000ULL, 1))
                    ? strrchr(reinterpret_cast<const char *>(static_cast<uintptr_t>(ctx->x[0])),
                              static_cast<int>(ctx->x[1]))
                    : nullptr;
    ctx->x[0] = reinterpret_cast<uintptr_t>(r);
}
static inline void a64_host_strstr(A64Ctx * __restrict ctx) {
    const char *r = (__builtin_expect(ctx->x[0] >= 0x10000ULL && ctx->x[1] >= 0x10000ULL, 1))
                    ? strstr(reinterpret_cast<const char *>(static_cast<uintptr_t>(ctx->x[0])),
                             reinterpret_cast<const char *>(static_cast<uintptr_t>(ctx->x[1])))
                    : nullptr;
    ctx->x[0] = reinterpret_cast<uintptr_t>(r);
}
static inline void a64_host_strncasecmp(A64Ctx * __restrict ctx) {
    int r = (ctx->x[0] >= 0x10000ULL && ctx->x[1] >= 0x10000ULL)
            ? strncasecmp(reinterpret_cast<const char *>(static_cast<uintptr_t>(ctx->x[0])),
                          reinterpret_cast<const char *>(static_cast<uintptr_t>(ctx->x[1])),
                          static_cast<size_t>(ctx->x[2]))
            : 0;
    ctx->x[0] = static_cast<uint64_t>(static_cast<int64_t>(r));
}
static inline void a64_host_atoi(A64Ctx * __restrict ctx) {
    int r = (__builtin_expect(ctx->x[0] >= 0x10000ULL, 1))
            ? atoi(reinterpret_cast<const char *>(static_cast<uintptr_t>(ctx->x[0])))
            : 0;
    ctx->x[0] = static_cast<uint64_t>(static_cast<int64_t>(r));
}
static inline void a64_host_atof(A64Ctx * __restrict ctx) {
    double r = (__builtin_expect(ctx->x[0] >= 0x10000ULL, 1))
               ? atof(reinterpret_cast<const char *>(static_cast<uintptr_t>(ctx->x[0])))
               : 0.0;
    ctx->v[0].u128 = 0;
    ctx->v[0].f64[0] = r;
}

/* ---- Direct zero-bridge GLES2 & mutex declarations (implemented in source/android/imports.c) ---- */
extern "C" {
int gtasa_pthread_mutex_lock(void *uid);
int gtasa_pthread_mutex_trylock(void *uid);
int gtasa_pthread_mutex_unlock(void *uid);
void gtasa_glEnable(uint32_t cap);
void gtasa_glDisable(uint32_t cap);
void gtasa_glBlendFunc(uint32_t s, uint32_t d);
void gtasa_glBlendFuncSeparate(uint32_t sc, uint32_t dc, uint32_t sa, uint32_t da);
void gtasa_glBlendEquation(uint32_t m);
void gtasa_glBlendEquationSeparate(uint32_t mr, uint32_t ma);
void gtasa_glDepthFunc(uint32_t f);
void gtasa_glDepthMask(uint8_t m);
void gtasa_glCullFace(uint32_t m);
void gtasa_glFrontFace(uint32_t m);
void gtasa_glColorMask(uint8_t r, uint8_t g, uint8_t b, uint8_t a);
void gtasa_glActiveTexture(uint32_t unit);
void gtasa_glBindTexture(uint32_t target, uint32_t tex);
void gtasa_glUseProgram(uint32_t p);
void gtasa_glBindBuffer(uint32_t target, uint32_t buf);
void gtasa_glBindFramebuffer(uint32_t target, uint32_t fb);
void gtasa_glViewport(int32_t x, int32_t y, int32_t w, int32_t h);
void gtasa_glScissor(int32_t x, int32_t y, int32_t w, int32_t h);
void gtasa_glDepthRangef(float n, float f);
void gtasa_glPolygonOffset(float factor, float units);
void gtasa_glEnableVertexAttribArray(uint32_t idx);
void gtasa_glDisableVertexAttribArray(uint32_t idx);
void gtasa_glVertexAttribPointer(uint32_t idx, int32_t size, uint32_t type, uint8_t norm, int32_t stride, const void *ptr);
void gtasa_glVertexAttrib4fv(uint32_t idx, const float *v);
void gtasa_glGetIntegerv(uint32_t pname, int32_t *data);
void gtasa_glUniform1i(int32_t loc, int32_t v0);
void gtasa_glUniform1f(int32_t loc, float v0);
void gtasa_glUniform1fv(int32_t loc, int32_t count, const float *v);
void gtasa_glUniform2f(int32_t loc, float v0, float v1);
void gtasa_glUniform2fv(int32_t loc, int32_t count, const float *v);
void gtasa_glUniform3f(int32_t loc, float v0, float v1, float v2);
void gtasa_glUniform3fv(int32_t loc, int32_t count, const float *v);
void gtasa_glUniform4f(int32_t loc, float v0, float v1, float v2, float v3);
void gtasa_glUniform4fv(int32_t loc, int32_t count, const float *v);
void gtasa_glUniformMatrix3fv(int32_t loc, int32_t count, uint8_t tr, const float *v);
void gtasa_glUniformMatrix4fv(int32_t loc, int32_t count, uint8_t tr, const float *v);
void gtasa_glDrawArrays(uint32_t mode, int32_t first, int32_t count);
void gtasa_glDrawElements(uint32_t mode, int32_t count, uint32_t type, const void *indices);
void gtasa_glClear(uint32_t mask);
void gtasa_glClearColor(float r, float g, float b, float a);
void gtasa_glBufferData(uint32_t target, intptr_t size, const void *data, uint32_t usage);
void gtasa_glBufferSubData(uint32_t target, intptr_t off, intptr_t size, const void *data);
uint64_t gtasa_gl_stream_vb_upload(const void *data, uint32_t size);
uint64_t gtasa_gl_stream_ib_upload(const void *data, uint32_t size);
}

static inline void a64_host_mutex_lock(A64Ctx * __restrict ctx) {
    ctx->x[0] = static_cast<uint64_t>(static_cast<int64_t>(gtasa_pthread_mutex_lock(reinterpret_cast<void *>(static_cast<uintptr_t>(ctx->x[0])))));
}
static inline void a64_host_mutex_trylock(A64Ctx * __restrict ctx) {
    ctx->x[0] = static_cast<uint64_t>(static_cast<int64_t>(gtasa_pthread_mutex_trylock(reinterpret_cast<void *>(static_cast<uintptr_t>(ctx->x[0])))));
}
static inline void a64_host_mutex_unlock(A64Ctx * __restrict ctx) {
    ctx->x[0] = static_cast<uint64_t>(static_cast<int64_t>(gtasa_pthread_mutex_unlock(reinterpret_cast<void *>(static_cast<uintptr_t>(ctx->x[0])))));
}
static inline void a64_host_gl_Enable(A64Ctx * __restrict ctx) { gtasa_glEnable((uint32_t)ctx->x[0]); }
static inline void a64_host_gl_Disable(A64Ctx * __restrict ctx) { gtasa_glDisable((uint32_t)ctx->x[0]); }
static inline void a64_host_gl_BlendFunc(A64Ctx * __restrict ctx) { gtasa_glBlendFunc((uint32_t)ctx->x[0], (uint32_t)ctx->x[1]); }
static inline void a64_host_gl_BlendFuncSeparate(A64Ctx * __restrict ctx) { gtasa_glBlendFuncSeparate((uint32_t)ctx->x[0], (uint32_t)ctx->x[1], (uint32_t)ctx->x[2], (uint32_t)ctx->x[3]); }
static inline void a64_host_gl_BlendEquation(A64Ctx * __restrict ctx) { gtasa_glBlendEquation((uint32_t)ctx->x[0]); }
static inline void a64_host_gl_BlendEquationSeparate(A64Ctx * __restrict ctx) { gtasa_glBlendEquationSeparate((uint32_t)ctx->x[0], (uint32_t)ctx->x[1]); }
static inline void a64_host_gl_DepthFunc(A64Ctx * __restrict ctx) { gtasa_glDepthFunc((uint32_t)ctx->x[0]); }
static inline void a64_host_gl_DepthMask(A64Ctx * __restrict ctx) { gtasa_glDepthMask((uint8_t)ctx->x[0]); }
static inline void a64_host_gl_CullFace(A64Ctx * __restrict ctx) { gtasa_glCullFace((uint32_t)ctx->x[0]); }
static inline void a64_host_gl_FrontFace(A64Ctx * __restrict ctx) { gtasa_glFrontFace((uint32_t)ctx->x[0]); }
static inline void a64_host_gl_ColorMask(A64Ctx * __restrict ctx) { gtasa_glColorMask((uint8_t)ctx->x[0], (uint8_t)ctx->x[1], (uint8_t)ctx->x[2], (uint8_t)ctx->x[3]); }
static inline void a64_host_gl_ActiveTexture(A64Ctx * __restrict ctx) { gtasa_glActiveTexture((uint32_t)ctx->x[0]); }
static inline void a64_host_gl_BindTexture(A64Ctx * __restrict ctx) { gtasa_glBindTexture((uint32_t)ctx->x[0], (uint32_t)ctx->x[1]); }
static inline void a64_host_gl_UseProgram(A64Ctx * __restrict ctx) { gtasa_glUseProgram((uint32_t)ctx->x[0]); }
static inline void a64_host_gl_BindBuffer(A64Ctx * __restrict ctx) { gtasa_glBindBuffer((uint32_t)ctx->x[0], (uint32_t)ctx->x[1]); }
static inline void a64_host_gl_BindFramebuffer(A64Ctx * __restrict ctx) { gtasa_glBindFramebuffer((uint32_t)ctx->x[0], (uint32_t)ctx->x[1]); }
static inline void a64_host_gl_Viewport(A64Ctx * __restrict ctx) { gtasa_glViewport((int32_t)ctx->x[0], (int32_t)ctx->x[1], (int32_t)ctx->x[2], (int32_t)ctx->x[3]); }
static inline void a64_host_gl_Scissor(A64Ctx * __restrict ctx) { gtasa_glScissor((int32_t)ctx->x[0], (int32_t)ctx->x[1], (int32_t)ctx->x[2], (int32_t)ctx->x[3]); }
static inline void a64_host_gl_DepthRangef(A64Ctx * __restrict ctx) { gtasa_glDepthRangef(ctx->v[0].f32[0], ctx->v[1].f32[0]); }
static inline void a64_host_gl_PolygonOffset(A64Ctx * __restrict ctx) { gtasa_glPolygonOffset(ctx->v[0].f32[0], ctx->v[1].f32[0]); }
static inline void a64_host_gl_EnableVertexAttribArray(A64Ctx * __restrict ctx) { gtasa_glEnableVertexAttribArray((uint32_t)ctx->x[0]); }
static inline void a64_host_gl_DisableVertexAttribArray(A64Ctx * __restrict ctx) { gtasa_glDisableVertexAttribArray((uint32_t)ctx->x[0]); }
static inline void a64_host_gl_VertexAttribPointer(A64Ctx * __restrict ctx) {
    gtasa_glVertexAttribPointer((uint32_t)ctx->x[0], (int32_t)ctx->x[1], (uint32_t)ctx->x[2], (uint8_t)ctx->x[3], (int32_t)ctx->x[4], reinterpret_cast<const void *>(static_cast<uintptr_t>(ctx->x[5])));
}
static inline void a64_host_gl_VertexAttrib4fv(A64Ctx * __restrict ctx) {
    gtasa_glVertexAttrib4fv((uint32_t)ctx->x[0], reinterpret_cast<const float *>(static_cast<uintptr_t>(ctx->x[1])));
}
static inline void a64_host_gl_GetIntegerv(A64Ctx * __restrict ctx) {
    gtasa_glGetIntegerv((uint32_t)ctx->x[0], reinterpret_cast<int32_t *>(static_cast<uintptr_t>(ctx->x[1])));
}
static inline void a64_host_gl_Uniform1i(A64Ctx * __restrict ctx) { gtasa_glUniform1i((int32_t)ctx->x[0], (int32_t)ctx->x[1]); }
static inline void a64_host_gl_Uniform1f(A64Ctx * __restrict ctx) { gtasa_glUniform1f((int32_t)ctx->x[0], ctx->v[0].f32[0]); }
static inline void a64_host_gl_Uniform1fv(A64Ctx * __restrict ctx) { gtasa_glUniform1fv((int32_t)ctx->x[0], (int32_t)ctx->x[1], reinterpret_cast<const float *>(static_cast<uintptr_t>(ctx->x[2]))); }
static inline void a64_host_gl_Uniform2f(A64Ctx * __restrict ctx) { gtasa_glUniform2f((int32_t)ctx->x[0], ctx->v[0].f32[0], ctx->v[1].f32[0]); }
static inline void a64_host_gl_Uniform2fv(A64Ctx * __restrict ctx) { gtasa_glUniform2fv((int32_t)ctx->x[0], (int32_t)ctx->x[1], reinterpret_cast<const float *>(static_cast<uintptr_t>(ctx->x[2]))); }
static inline void a64_host_gl_Uniform3f(A64Ctx * __restrict ctx) { gtasa_glUniform3f((int32_t)ctx->x[0], ctx->v[0].f32[0], ctx->v[1].f32[0], ctx->v[2].f32[0]); }
static inline void a64_host_gl_Uniform3fv(A64Ctx * __restrict ctx) { gtasa_glUniform3fv((int32_t)ctx->x[0], (int32_t)ctx->x[1], reinterpret_cast<const float *>(static_cast<uintptr_t>(ctx->x[2]))); }
static inline void a64_host_gl_Uniform4f(A64Ctx * __restrict ctx) { gtasa_glUniform4f((int32_t)ctx->x[0], ctx->v[0].f32[0], ctx->v[1].f32[0], ctx->v[2].f32[0], ctx->v[3].f32[0]); }
static inline void a64_host_gl_Uniform4fv(A64Ctx * __restrict ctx) { gtasa_glUniform4fv((int32_t)ctx->x[0], (int32_t)ctx->x[1], reinterpret_cast<const float *>(static_cast<uintptr_t>(ctx->x[2]))); }
static inline void a64_host_gl_UniformMatrix3fv(A64Ctx * __restrict ctx) { gtasa_glUniformMatrix3fv((int32_t)ctx->x[0], (int32_t)ctx->x[1], (uint8_t)ctx->x[2], reinterpret_cast<const float *>(static_cast<uintptr_t>(ctx->x[3]))); }
static inline void a64_host_gl_UniformMatrix4fv(A64Ctx * __restrict ctx) { gtasa_glUniformMatrix4fv((int32_t)ctx->x[0], (int32_t)ctx->x[1], (uint8_t)ctx->x[2], reinterpret_cast<const float *>(static_cast<uintptr_t>(ctx->x[3]))); }
static inline void a64_host_gl_DrawArrays(A64Ctx * __restrict ctx) { gtasa_glDrawArrays((uint32_t)ctx->x[0], (int32_t)ctx->x[1], (int32_t)ctx->x[2]); }
static inline void a64_host_gl_DrawElements(A64Ctx * __restrict ctx) { gtasa_glDrawElements((uint32_t)ctx->x[0], (int32_t)ctx->x[1], (uint32_t)ctx->x[2], reinterpret_cast<const void *>(static_cast<uintptr_t>(ctx->x[3]))); }
static inline void a64_host_gl_Clear(A64Ctx * __restrict ctx) { gtasa_glClear((uint32_t)ctx->x[0]); }
static inline void a64_host_gl_ClearColor(A64Ctx * __restrict ctx) { gtasa_glClearColor(ctx->v[0].f32[0], ctx->v[1].f32[0], ctx->v[2].f32[0], ctx->v[3].f32[0]); }
static inline void a64_host_gl_BufferData(A64Ctx * __restrict ctx) { gtasa_glBufferData((uint32_t)ctx->x[0], (intptr_t)ctx->x[1], reinterpret_cast<const void *>(static_cast<uintptr_t>(ctx->x[2])), (uint32_t)ctx->x[3]); }
static inline void a64_host_gl_BufferSubData(A64Ctx * __restrict ctx) { gtasa_glBufferSubData((uint32_t)ctx->x[0], (intptr_t)ctx->x[1], (intptr_t)ctx->x[2], reinterpret_cast<const void *>(static_cast<uintptr_t>(ctx->x[3]))); }

/* ---- Direct register-arg host helpers (zero A64Ctx* sync needed for local-promoted functions) ---- */
static inline void a64_raw_sincosf(float x, uint64_t ps, uint64_t pc) {
    if (__builtin_expect(ps >= 0x10000ULL, 1))
        *reinterpret_cast<float *>(static_cast<uintptr_t>(ps)) = sinf(x);
    if (__builtin_expect(pc >= 0x10000ULL, 1))
        *reinterpret_cast<float *>(static_cast<uintptr_t>(pc)) = cosf(x);
}
static inline void a64_raw_memcpy(uint64_t dst, uint64_t src, uint64_t n) {
    if (__builtin_expect(n > 0 && dst >= 0x10000ULL && src >= 0x10000ULL, 1))
        memcpy(reinterpret_cast<void *>(static_cast<uintptr_t>(dst)),
               reinterpret_cast<const void *>(static_cast<uintptr_t>(src)), static_cast<size_t>(n));
}
static inline void a64_raw_memmove(uint64_t dst, uint64_t src, uint64_t n) {
    if (__builtin_expect(n > 0 && dst >= 0x10000ULL && src >= 0x10000ULL, 1))
        memmove(reinterpret_cast<void *>(static_cast<uintptr_t>(dst)),
                reinterpret_cast<const void *>(static_cast<uintptr_t>(src)), static_cast<size_t>(n));
}
static inline void a64_raw_memset(uint64_t dst, uint64_t c, uint64_t n) {
    if (__builtin_expect(n > 0 && dst >= 0x10000ULL, 1))
        memset(reinterpret_cast<void *>(static_cast<uintptr_t>(dst)), static_cast<int>(c), static_cast<size_t>(n));
}
static inline uint64_t a64_raw_memcmp(uint64_t a, uint64_t b, uint64_t n) {
    int r = (n > 0 && a >= 0x10000ULL && b >= 0x10000ULL)
            ? memcmp(reinterpret_cast<const void *>(static_cast<uintptr_t>(a)),
                     reinterpret_cast<const void *>(static_cast<uintptr_t>(b)), static_cast<size_t>(n))
            : 0;
    return static_cast<uint64_t>(static_cast<int64_t>(r));
}
static inline uint64_t a64_raw_strlen(uint64_t s) {
    return (__builtin_expect(s >= 0x10000ULL, 1))
           ? static_cast<uint64_t>(strlen(reinterpret_cast<const char *>(static_cast<uintptr_t>(s))))
           : 0ULL;
}
static inline uint64_t a64_raw_strcmp(uint64_t a, uint64_t b) {
    int r = (a >= 0x10000ULL && b >= 0x10000ULL)
            ? strcmp(reinterpret_cast<const char *>(static_cast<uintptr_t>(a)),
                     reinterpret_cast<const char *>(static_cast<uintptr_t>(b)))
            : 0;
    return static_cast<uint64_t>(static_cast<int64_t>(r));
}
static inline uint64_t a64_raw_strncmp(uint64_t a, uint64_t b, uint64_t n) {
    int r = (a >= 0x10000ULL && b >= 0x10000ULL)
            ? strncmp(reinterpret_cast<const char *>(static_cast<uintptr_t>(a)),
                      reinterpret_cast<const char *>(static_cast<uintptr_t>(b)), static_cast<size_t>(n))
            : 0;
    return static_cast<uint64_t>(static_cast<int64_t>(r));
}
static inline uint64_t a64_raw_strcasecmp(uint64_t a, uint64_t b) {
    int r = (a >= 0x10000ULL && b >= 0x10000ULL)
            ? strcasecmp(reinterpret_cast<const char *>(static_cast<uintptr_t>(a)),
                         reinterpret_cast<const char *>(static_cast<uintptr_t>(b)))
            : 0;
    return static_cast<uint64_t>(static_cast<int64_t>(r));
}
static inline uint64_t a64_raw_strncasecmp(uint64_t a, uint64_t b, uint64_t n) {
    int r = (a >= 0x10000ULL && b >= 0x10000ULL)
            ? strncasecmp(reinterpret_cast<const char *>(static_cast<uintptr_t>(a)),
                          reinterpret_cast<const char *>(static_cast<uintptr_t>(b)), static_cast<size_t>(n))
            : 0;
    return static_cast<uint64_t>(static_cast<int64_t>(r));
}
static inline void a64_raw_strcpy(uint64_t dst, uint64_t src) {
    if (__builtin_expect(dst >= 0x10000ULL && src >= 0x10000ULL, 1))
        strcpy(reinterpret_cast<char *>(static_cast<uintptr_t>(dst)),
               reinterpret_cast<const char *>(static_cast<uintptr_t>(src)));
}
static inline void a64_raw_strcat(uint64_t dst, uint64_t src) {
    if (__builtin_expect(dst >= 0x10000ULL && src >= 0x10000ULL, 1))
        strcat(reinterpret_cast<char *>(static_cast<uintptr_t>(dst)),
               reinterpret_cast<const char *>(static_cast<uintptr_t>(src)));
}
static inline void a64_raw_strncpy(uint64_t dst, uint64_t src, uint64_t n) {
    if (__builtin_expect(dst >= 0x10000ULL && src >= 0x10000ULL, 1))
        strncpy(reinterpret_cast<char *>(static_cast<uintptr_t>(dst)),
                reinterpret_cast<const char *>(static_cast<uintptr_t>(src)), static_cast<size_t>(n));
}
static inline uint64_t a64_raw_strchr(uint64_t s, uint64_t c) {
    const char *r = (__builtin_expect(s >= 0x10000ULL, 1))
                    ? strchr(reinterpret_cast<const char *>(static_cast<uintptr_t>(s)), static_cast<int>(c))
                    : nullptr;
    return reinterpret_cast<uintptr_t>(r);
}
static inline uint64_t a64_raw_strrchr(uint64_t s, uint64_t c) {
    const char *r = (__builtin_expect(s >= 0x10000ULL, 1))
                    ? strrchr(reinterpret_cast<const char *>(static_cast<uintptr_t>(s)), static_cast<int>(c))
                    : nullptr;
    return reinterpret_cast<uintptr_t>(r);
}
static inline uint64_t a64_raw_strstr(uint64_t a, uint64_t b) {
    const char *r = (__builtin_expect(a >= 0x10000ULL && b >= 0x10000ULL, 1))
                    ? strstr(reinterpret_cast<const char *>(static_cast<uintptr_t>(a)),
                             reinterpret_cast<const char *>(static_cast<uintptr_t>(b)))
                    : nullptr;
    return reinterpret_cast<uintptr_t>(r);
}
static inline uint64_t a64_raw_atoi(uint64_t s) {
    int r = (__builtin_expect(s >= 0x10000ULL, 1))
            ? atoi(reinterpret_cast<const char *>(static_cast<uintptr_t>(s)))
            : 0;
    return static_cast<uint64_t>(static_cast<int64_t>(r));
}
static inline double a64_raw_atof(uint64_t s) {
    return (__builtin_expect(s >= 0x10000ULL, 1))
           ? atof(reinterpret_cast<const char *>(static_cast<uintptr_t>(s)))
           : 0.0;
}
static inline uint64_t a64_raw_malloc(uint64_t sz) {
    if (__builtin_expect(sz > (SIZE_MAX >> 1), 0)) return 0ULL;
    return reinterpret_cast<uintptr_t>(malloc(static_cast<size_t>(sz)));
}
static inline uint64_t a64_raw_new(uint64_t sz) {
    if (__builtin_expect(sz > (SIZE_MAX >> 1), 0)) return 0ULL;
    return reinterpret_cast<uintptr_t>(malloc(sz ? static_cast<size_t>(sz) : 1));
}
static inline void a64_raw_free(uint64_t p) {
    if (__builtin_expect(p >= 0x10000ULL, 1))
        free(reinterpret_cast<void *>(static_cast<uintptr_t>(p)));
}
static inline uint64_t a64_raw_calloc(uint64_t n, uint64_t sz) {
    return reinterpret_cast<uintptr_t>(calloc(static_cast<size_t>(n), static_cast<size_t>(sz)));
}
static inline uint64_t a64_raw_realloc(uint64_t p, uint64_t sz) {
    void *ptr = (p >= 0x10000ULL) ? reinterpret_cast<void *>(static_cast<uintptr_t>(p)) : nullptr;
    return reinterpret_cast<uintptr_t>(realloc(ptr, static_cast<size_t>(sz)));
}
static inline uint64_t a64_raw_rand(void) {
    return static_cast<uint64_t>(static_cast<int64_t>(rand()));
}
static inline uint64_t a64_raw_mutex_lock(uint64_t p) {
    return static_cast<uint64_t>(static_cast<int64_t>(gtasa_pthread_mutex_lock(reinterpret_cast<void *>(static_cast<uintptr_t>(p)))));
}
static inline uint64_t a64_raw_mutex_trylock(uint64_t p) {
    return static_cast<uint64_t>(static_cast<int64_t>(gtasa_pthread_mutex_trylock(reinterpret_cast<void *>(static_cast<uintptr_t>(p)))));
}
static inline uint64_t a64_raw_mutex_unlock(uint64_t p) {
    return static_cast<uint64_t>(static_cast<int64_t>(gtasa_pthread_mutex_unlock(reinterpret_cast<void *>(static_cast<uintptr_t>(p)))));
}

/* ---- Atomic Load-Acquire / Store-Release / LSE ---- */
template <typename T>
static inline T a64_ldar(uint64_t addr) {
    if (__builtin_expect(addr < 0x10000ULL, 0)) return T{};
    return __atomic_load_n(reinterpret_cast<const T *>(static_cast<uintptr_t>(addr)), __ATOMIC_ACQUIRE);
}
template <typename T>
static inline void a64_stlr(uint64_t addr, T val) {
    if (__builtin_expect(addr < 0x10000ULL, 0)) return;
    __atomic_store_n(reinterpret_cast<T *>(static_cast<uintptr_t>(addr)), val, __ATOMIC_RELEASE);
}
template <typename T>
static inline T a64_ldadd(uint64_t addr, T val) {
    if (__builtin_expect(addr < 0x10000ULL, 0)) return T{};
    return __atomic_fetch_add(reinterpret_cast<T *>(static_cast<uintptr_t>(addr)), val, __ATOMIC_ACQ_REL);
}
template <typename T>
static inline T a64_swp(uint64_t addr, T val) {
    if (__builtin_expect(addr < 0x10000ULL, 0)) return T{};
    return __atomic_exchange_n(reinterpret_cast<T *>(static_cast<uintptr_t>(addr)), val, __ATOMIC_ACQ_REL);
}
template <typename T>
static inline T a64_cas(uint64_t addr, T expected, T desired) {
    if (__builtin_expect(addr < 0x10000ULL, 0)) return T{};
    __atomic_compare_exchange_n(reinterpret_cast<T *>(static_cast<uintptr_t>(addr)),
                                &expected, desired, false, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
    return expected;
}

/* ---- Bit manipulation & shifts ---- */
static inline uint32_t a64_ror32(uint32_t v, unsigned s) {
    s &= 31u;
    return s ? ((v >> s) | (v << (32u - s))) : v;
}
static inline uint64_t a64_ror64(uint64_t v, unsigned s) {
    s &= 63u;
    return s ? ((v >> s) | (v << (64u - s))) : v;
}
static inline uint32_t a64_rbit32(uint32_t x) {
    x = ((x & 0x55555555u) << 1) | ((x >> 1) & 0x55555555u);
    x = ((x & 0x33333333u) << 2) | ((x >> 2) & 0x33333333u);
    x = ((x & 0x0f0f0f0fu) << 4) | ((x >> 4) & 0x0f0f0f0fu);
    return __builtin_bswap32(x);
}
static inline uint64_t a64_rbit64(uint64_t x) {
    x = ((x & 0x5555555555555555ull) << 1) | ((x >> 1) & 0x5555555555555555ull);
    x = ((x & 0x3333333333333333ull) << 2) | ((x >> 2) & 0x3333333333333333ull);
    x = ((x & 0x0f0f0f0f0f0f0f0full) << 4) | ((x >> 4) & 0x0f0f0f0f0f0f0f0full);
    return __builtin_bswap64(x);
}
static inline uint32_t a64_clz32(uint32_t x) { return x ? (uint32_t)__builtin_clz(x) : 32u; }
static inline uint64_t a64_clz64(uint64_t x) { return x ? (uint64_t)__builtin_clzll(x) : 64ull; }
static inline uint32_t a64_cls32(uint32_t x) {
    uint32_t sign = (uint32_t)((int32_t)x >> 31);
    return a64_clz32(x ^ sign) - 1u;
}
static inline uint64_t a64_cls64(uint64_t x) {
    uint64_t sign = (uint64_t)((int64_t)x >> 63);
    return a64_clz64(x ^ sign) - 1ull;
}
static inline uint32_t a64_rev16_32(uint32_t x) {
    return ((x & 0x00ff00ffu) << 8) | ((x & 0xff00ff00u) >> 8);
}
static inline uint64_t a64_rev16_64(uint64_t x) {
    return ((x & 0x00ff00ff00ff00ffull) << 8) | ((x & 0xff00ff00ff00ff00ull) >> 8);
}
static inline uint64_t a64_rev32_64(uint64_t x) {
    uint32_t lo = __builtin_bswap32((uint32_t)x);
    uint32_t hi = __builtin_bswap32((uint32_t)(x >> 32));
    return ((uint64_t)hi << 32) | lo;
}

/* ---- Division & High Multiply (ARM64 never traps on div-by-0 or INT_MIN/-1) ---- */
static inline uint32_t a64_udiv32(uint32_t a, uint32_t b) { return b ? (a / b) : 0u; }
static inline uint64_t a64_udiv64(uint64_t a, uint64_t b) { return b ? (a / b) : 0ull; }
static inline uint32_t a64_sdiv32(int32_t a, int32_t b) {
    if (b == 0) return 0u;
    if (a == INT32_MIN && b == -1) return (uint32_t)INT32_MIN;
    return (uint32_t)(a / b);
}
static inline uint64_t a64_sdiv64(int64_t a, int64_t b) {
    if (b == 0) return 0ull;
    if (a == INT64_MIN && b == -1) return (uint64_t)INT64_MIN;
    return (uint64_t)(a / b);
}
static inline uint64_t a64_umulh(uint64_t a, uint64_t b) {
    return (uint64_t)(((__uint128_t)a * (__uint128_t)b) >> 64);
}
static inline uint64_t a64_smulh(int64_t a, int64_t b) {
    return (uint64_t)(((__int128_t)a * (__int128_t)b) >> 64);
}

/* ---- NZCV Flag Helpers ---- */
struct A64Flags {
    uint8_t n = 0, z = 0, c = 0, v = 0;

    inline bool cond(uint32_t cc) const {
        switch (cc) {
            case 0:  return z != 0;                        /* EQ */
            case 1:  return z == 0;                        /* NE */
            case 2:  return c != 0;                        /* CS / HS */
            case 3:  return c == 0;                        /* CC / LO */
            case 4:  return n != 0;                        /* MI */
            case 5:  return n == 0;                        /* PL */
            case 6:  return v != 0;                        /* VS */
            case 7:  return v == 0;                        /* VC */
            case 8:  return (c != 0) && (z == 0);          /* HI */
            case 9:  return (c == 0) || (z != 0);          /* LS */
            case 10: return n == v;                        /* GE */
            case 11: return n != v;                        /* LT */
            case 12: return (z == 0) && (n == v);          /* GT */
            case 13: return (z != 0) || (n != v);          /* LE */
            default: return true;                          /* AL / NV */
        }
    }

    inline void set_nzcv4(uint32_t imm4) {
        n = (uint8_t)((imm4 >> 3) & 1u);
        z = (uint8_t)((imm4 >> 2) & 1u);
        c = (uint8_t)((imm4 >> 1) & 1u);
        v = (uint8_t)(imm4 & 1u);
    }

    inline uint32_t adds32(uint32_t a, uint32_t b) {
        uint32_t r = a + b;
        n = (uint8_t)(r >> 31);
        z = (uint8_t)(r == 0);
        c = (uint8_t)(r < a);
        v = (uint8_t)(((~(a ^ b) & (a ^ r)) >> 31) & 1u);
        return r;
    }
    inline uint64_t adds64(uint64_t a, uint64_t b) {
        uint64_t r = a + b;
        n = (uint8_t)(r >> 63);
        z = (uint8_t)(r == 0);
        c = (uint8_t)(r < a);
        v = (uint8_t)(((~(a ^ b) & (a ^ r)) >> 63) & 1u);
        return r;
    }
    inline uint32_t subs32(uint32_t a, uint32_t b) {
        uint32_t r = a - b;
        n = (uint8_t)(r >> 31);
        z = (uint8_t)(r == 0);
        c = (uint8_t)(a >= b);
        v = (uint8_t)((((a ^ b) & (a ^ r)) >> 31) & 1u);
        return r;
    }
    inline uint64_t subs64(uint64_t a, uint64_t b) {
        uint64_t r = a - b;
        n = (uint8_t)(r >> 63);
        z = (uint8_t)(r == 0);
        c = (uint8_t)(a >= b);
        v = (uint8_t)((((a ^ b) & (a ^ r)) >> 63) & 1u);
        return r;
    }
    inline uint32_t adcs32(uint32_t a, uint32_t b) {
        uint64_t sum = (uint64_t)a + (uint64_t)b + (uint64_t)c;
        uint32_t r = (uint32_t)sum;
        n = (uint8_t)(r >> 31);
        z = (uint8_t)(r == 0);
        c = (uint8_t)(sum >> 32);
        v = (uint8_t)(((~(a ^ b) & (a ^ r)) >> 31) & 1u);
        return r;
    }
    inline uint64_t adcs64(uint64_t a, uint64_t b) {
        __uint128_t sum = (__uint128_t)a + (__uint128_t)b + (__uint128_t)c;
        uint64_t r = (uint64_t)sum;
        n = (uint8_t)(r >> 63);
        z = (uint8_t)(r == 0);
        c = (uint8_t)(sum >> 64);
        v = (uint8_t)(((~(a ^ b) & (a ^ r)) >> 63) & 1u);
        return r;
    }
    inline uint32_t sbcs32(uint32_t a, uint32_t b) {
        uint32_t nb = ~b;
        uint64_t sum = (uint64_t)a + (uint64_t)nb + (uint64_t)c;
        uint32_t r = (uint32_t)sum;
        n = (uint8_t)(r >> 31);
        z = (uint8_t)(r == 0);
        c = (uint8_t)(sum >> 32);
        v = (uint8_t)(((~(a ^ nb) & (a ^ r)) >> 31) & 1u);
        return r;
    }
    inline uint64_t sbcs64(uint64_t a, uint64_t b) {
        uint64_t nb = ~b;
        __uint128_t sum = (__uint128_t)a + (__uint128_t)nb + (__uint128_t)c;
        uint64_t r = (uint64_t)sum;
        n = (uint8_t)(r >> 63);
        z = (uint8_t)(r == 0);
        c = (uint8_t)(sum >> 64);
        v = (uint8_t)(((~(a ^ nb) & (a ^ r)) >> 63) & 1u);
        return r;
    }
    inline uint32_t logic32(uint32_t r) {
        n = (uint8_t)(r >> 31); z = (uint8_t)(r == 0); c = 0; v = 0; return r;
    }
    inline uint64_t logic64(uint64_t r) {
        n = (uint8_t)(r >> 63); z = (uint8_t)(r == 0); c = 0; v = 0; return r;
    }
    inline void fcmp32(float a, float b) {
        bool lt = (a < b);
        bool eq = (a == b);
        bool un = !(lt || (a >= b));
        n = (uint8_t)lt;
        z = (uint8_t)eq;
        c = (uint8_t)(!lt);
        v = (uint8_t)un;
    }
    inline void fcmp64(double a, double b) {
        bool lt = (a < b);
        bool eq = (a == b);
        bool un = !(lt || (a >= b));
        n = (uint8_t)lt;
        z = (uint8_t)eq;
        c = (uint8_t)(!lt);
        v = (uint8_t)un;
    }
};

/* ---- Scalar FP Saturating Conversions & IEEE Min/Max (hardware fast paths on x86_64) ---- */
static inline uint32_t a64_fcvts_i32_f32(float v) {
#if defined(__x86_64__)
    int32_t r = _mm_cvttss_si32(_mm_set_ss(v));
    if (__builtin_expect(r != INT32_MIN, 1)) return static_cast<uint32_t>(r);
    if (std::isnan(v)) return 0u;
    return (v > 0.0f) ? static_cast<uint32_t>(INT32_MAX) : static_cast<uint32_t>(INT32_MIN);
#else
    if (std::isnan(v)) return 0u;
    if (v <= -2147483648.0f) return static_cast<uint32_t>(INT32_MIN);
    if (v >= 2147483648.0f)  return static_cast<uint32_t>(INT32_MAX);
    return static_cast<uint32_t>(static_cast<int32_t>(v));
#endif
}
static inline uint32_t a64_fcvtu_u32_f32(float v) {
#if defined(__x86_64__)
    int64_t r = _mm_cvttss_si64(_mm_set_ss(v));
    if (__builtin_expect(static_cast<uint64_t>(r) <= UINT32_MAX, 1)) return static_cast<uint32_t>(r);
    if (std::isnan(v) || v <= 0.0f) return 0u;
    return UINT32_MAX;
#else
    if (std::isnan(v) || v <= 0.0f) return 0u;
    if (v >= 4294967296.0f) return UINT32_MAX;
    return static_cast<uint32_t>(v);
#endif
}
static inline uint32_t a64_fcvts_i32(double v) {
#if defined(__x86_64__)
    int32_t r = _mm_cvttsd_si32(_mm_set_sd(v));
    if (__builtin_expect(r != INT32_MIN, 1)) return static_cast<uint32_t>(r);
    if (std::isnan(v)) return 0u;
    return (v > 0.0) ? static_cast<uint32_t>(INT32_MAX) : static_cast<uint32_t>(INT32_MIN);
#else
    if (std::isnan(v)) return 0u;
    if (v <= -2147483648.0) return (uint32_t)INT32_MIN;
    if (v >= 2147483647.0)  return (uint32_t)INT32_MAX;
    return (uint32_t)(int32_t)v;
#endif
}
static inline uint32_t a64_fcvtu_u32(double v) {
#if defined(__x86_64__)
    int64_t r = _mm_cvttsd_si64(_mm_set_sd(v));
    if (__builtin_expect(static_cast<uint64_t>(r) <= UINT32_MAX, 1)) return static_cast<uint32_t>(r);
    if (std::isnan(v) || v <= 0.0) return 0u;
    return UINT32_MAX;
#else
    if (std::isnan(v) || v <= 0.0) return 0u;
    if (v >= 4294967295.0) return UINT32_MAX;
    return (uint32_t)v;
#endif
}
static inline uint64_t a64_fcvts_i64(double v) {
#if defined(__x86_64__)
    int64_t r = _mm_cvttsd_si64(_mm_set_sd(v));
    if (__builtin_expect(r != INT64_MIN, 1)) return static_cast<uint64_t>(r);
    if (std::isnan(v)) return 0ull;
    return (v > 0.0) ? static_cast<uint64_t>(INT64_MAX) : static_cast<uint64_t>(INT64_MIN);
#else
    if (std::isnan(v)) return 0ull;
    if (v <= -9223372036854775808.0) return (uint64_t)INT64_MIN;
    if (v >= 9223372036854775808.0)  return (uint64_t)INT64_MAX;
    return (uint64_t)(int64_t)v;
#endif
}
static inline uint64_t a64_fcvtu_u64(double v) {
    if (std::isnan(v) || v <= 0.0) return 0ull;
    if (v >= 18446744073709551616.0) return UINT64_MAX;
    return (uint64_t)v;
}

static inline float a64_fminnm32(float a, float b) { return __builtin_fminf(a, b); }
static inline float a64_fmaxnm32(float a, float b) { return __builtin_fmaxf(a, b); }
static inline double a64_fminnm64(double a, double b) { return __builtin_fmin(a, b); }
static inline double a64_fmaxnm64(double a, double b) { return __builtin_fmax(a, b); }
static inline float a64_fmin32(float a, float b) {
    if (__builtin_expect(std::isnan(a) || std::isnan(b), 0)) return std::isnan(a) ? a : b;
    return __builtin_fminf(a, b);
}
static inline float a64_fmax32(float a, float b) {
    if (__builtin_expect(std::isnan(a) || std::isnan(b), 0)) return std::isnan(a) ? a : b;
    return __builtin_fmaxf(a, b);
}
static inline double a64_fmin64(double a, double b) {
    if (__builtin_expect(std::isnan(a) || std::isnan(b), 0)) return std::isnan(a) ? a : b;
    return __builtin_fmin(a, b);
}
static inline double a64_fmax64(double a, double b) {
    if (__builtin_expect(std::isnan(a) || std::isnan(b), 0)) return std::isnan(a) ? a : b;
    return __builtin_fmax(a, b);
}

/* ---- Rounding helpers (round-to-nearest-even for rintn, etc.) ---- */
static inline float a64_frintn32(float x) { return std::nearbyint(x); }
static inline double a64_frintn64(double x) { return std::nearbyint(x); }
static inline float a64_frinta32(float x) { return std::round(x); }
static inline double a64_frinta64(double x) { return std::round(x); }

/* ---- Saturation helpers for NEON SQXTN / UQXTN / UQSUB ---- */
template <typename Dst, typename Src>
static inline Dst a64_sqsat(Src v) {
    constexpr Src mn = (Src)std::numeric_limits<Dst>::min();
    constexpr Src mx = (Src)std::numeric_limits<Dst>::max();
    if (v < mn) return std::numeric_limits<Dst>::min();
    if (v > mx) return std::numeric_limits<Dst>::max();
    return (Dst)v;
}
template <typename Dst, typename Src>
static inline Dst a64_uqsat(Src v) {
    constexpr Src mx = (Src)std::numeric_limits<Dst>::max();
    if (v > mx) return std::numeric_limits<Dst>::max();
    return (Dst)v;
}

/* ---- NEON TBL (1..4 table registers) ---- */
static inline A64VReg a64_tbl(const A64VReg *v, uint32_t rn, uint32_t nregs, A64VReg idx, bool q) {
    A64VReg out{};
    int lanes = q ? 16 : 8;
    int max_i = (int)(nregs * 16);
    for (int i = 0; i < lanes; i++) {
        int k = idx.u8[i];
        if (k < max_i) {
            out.u8[i] = v[(rn + (k >> 4)) & 31].u8[k & 15];
        } else {
            out.u8[i] = 0;
        }
    }
    return out;
}

/* ---- NEON EXT ---- */
static inline A64VReg a64_ext(A64VReg a, A64VReg b, uint32_t imm4, bool q) {
    A64VReg out{};
    int lanes = q ? 16 : 8;
    for (int i = 0; i < lanes; i++) {
        int pos = i + (int)imm4;
        out.u8[i] = (pos < lanes) ? a.u8[pos] : b.u8[pos - lanes];
    }
    return out;
}

/* ---- NEON Multi-Structure LD1..LD4 / ST1..ST4 helpers ---- */
static inline void a64_ld_struct(A64VReg *v, uint32_t rt, uint32_t nregs, uint32_t esize,
                                 uint32_t count, uint64_t addr, bool interleave) {
    if (__builtin_expect(addr < 0x10000ULL, 0)) {
        for (uint32_t r = 0; r < nregs; r++) v[(rt + r) & 31].u128 = 0;
        return;
    }
    if (!interleave) {
        /* LD1 multiple sequential vectors */
        uint32_t vbytes = count * esize;
        for (uint32_t r = 0; r < nregs; r++) {
            A64VReg tmp{};
            __builtin_memcpy(&tmp, reinterpret_cast<const void *>(static_cast<uintptr_t>(addr + r * vbytes)), vbytes);
            v[(rt + r) & 31] = tmp;
        }
    } else {
        /* LD2 / LD3 / LD4 interleaved */
        for (uint32_t r = 0; r < nregs; r++) v[(rt + r) & 31].u128 = 0;
        uint64_t p = addr;
        for (uint32_t e = 0; e < count; e++) {
            for (uint32_t r = 0; r < nregs; r++) {
                __builtin_memcpy(&v[(rt + r) & 31].u8[e * esize],
                                 reinterpret_cast<const void *>(static_cast<uintptr_t>(p)), esize);
                p += esize;
            }
        }
    }
}

static inline void a64_st_struct(const A64VReg *v, uint32_t rt, uint32_t nregs, uint32_t esize,
                                 uint32_t count, uint64_t addr, bool interleave) {
    if (__builtin_expect(addr < 0x10000ULL, 0)) return;
    if (!interleave) {
        uint32_t vbytes = count * esize;
        for (uint32_t r = 0; r < nregs; r++) {
            __builtin_memcpy(reinterpret_cast<void *>(static_cast<uintptr_t>(addr + r * vbytes)),
                             &v[(rt + r) & 31], vbytes);
        }
    } else {
        uint64_t p = addr;
        for (uint32_t e = 0; e < count; e++) {
            for (uint32_t r = 0; r < nregs; r++) {
                __builtin_memcpy(reinterpret_cast<void *>(static_cast<uintptr_t>(p)),
                                 &v[(rt + r) & 31].u8[e * esize], esize);
                p += esize;
            }
        }
    }
}

/* ---- Sign extend arbitrary bit width ---- */
static inline int64_t a64_sext(uint64_t val, int bits) {
    int shift = 64 - bits;
    return (int64_t)(val << shift) >> shift;
}

#endif /* GTASA_A64_RUNTIME_H */

