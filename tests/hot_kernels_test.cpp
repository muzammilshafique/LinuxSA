/* hot_kernels_test.cpp -- Bit-exact verification of Opt Phase 4 native hot-kernel overrides */

#include <cassert>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstring>

#include "a64_runtime.h"

/* Stubs & mock arena required for standalone testing of recomp_hot_kernels.cpp */
extern "C" {
uintptr_t g_recomp_game_base = 0;
uintptr_t g_recomp_donor_base = 0;
int g_cfg_show_wanted_stars = 0;
int g_cfg_no_offscreen_despawn = 0;
int g_cfg_ps2_corona_rotation = 0;
int g_cfg_reflection_interval = 1;
int g_cfg_fast_postfx = 0;
int g_cfg_max_rt_shadows = 12;
int g_cfg_rt_shadow_interval = 1;
int g_cfg_ps2_car_reflections = 1;
float g_cfg_render_scale = 1.0f;

static int g_mutex_locks = 0;
static int g_mutex_unlocks = 0;
static int g_mutex_depth = 0;
int gtasa_pthread_mutex_lock(void *m)   { (void)m; g_mutex_locks++; g_mutex_depth++; return 0; }
int gtasa_pthread_mutex_trylock(void *m){ (void)m; g_mutex_locks++; g_mutex_depth++; return 0; }
int gtasa_pthread_mutex_unlock(void *m) { (void)m; g_mutex_unlocks++; g_mutex_depth--; return 0; }

/* Mock GLES2 recording for RQ_Command_rqSelectShader end-to-end verification */
static uint32_t g_gl_prog = 0;
static int g_gl_u4_calls = 0;
static int g_gl_m3_calls = 0;
static int g_gl_va4_calls = 0;
static float g_gl_last_u4[4] = {};
static float g_gl_last_m3[9] = {};
static float g_gl_last_va4[4] = {};

void gtasa_glUseProgram(uint32_t p) { g_gl_prog = p; }
void gtasa_glUniform1fv(int32_t loc, int32_t cnt, const float *v) { (void)loc; (void)cnt; (void)v; }
void gtasa_glUniform2fv(int32_t loc, int32_t cnt, const float *v) { (void)loc; (void)cnt; (void)v; }
void gtasa_glUniform3fv(int32_t loc, int32_t cnt, const float *v) { (void)loc; (void)cnt; (void)v; }
void gtasa_glUniform4fv(int32_t loc, int32_t cnt, const float *v) {
    (void)loc; (void)cnt;
    g_gl_u4_calls++;
    memcpy(g_gl_last_u4, v, 16);
}
void gtasa_glUniformMatrix3fv(int32_t loc, int32_t cnt, uint8_t tr, const float *v) {
    (void)loc; (void)cnt; (void)tr;
    g_gl_m3_calls++;
    memcpy(g_gl_last_m3, v, 36);
}
void gtasa_glUniformMatrix4fv(int32_t loc, int32_t cnt, uint8_t tr, const float *v) {
    (void)loc; (void)cnt; (void)tr; (void)v;
}
void gtasa_glVertexAttrib4fv(uint32_t idx, const float *v) {
    assert(idx == 3U);
    g_gl_va4_calls++;
    memcpy(g_gl_last_va4, v, 16);
}

static uint32_t g_gl_buf_target = 0;
static intptr_t g_gl_buf_size = 0;
static uint32_t g_gl_buf_usage = 0;
static int g_stream_ring_enabled_mock = 1;
static uintptr_t g_stream_vb_ret = 0x100;
static uintptr_t g_stream_ib_ret = 0x200;

void gtasa_glBufferData(uint32_t target, intptr_t size, const void *data, uint32_t usage) {
    (void)data;
    g_gl_buf_target = target;
    g_gl_buf_size = size;
    g_gl_buf_usage = usage;
}

uintptr_t gtasa_gl_stream_vb_upload(const void *data, uint32_t size) {
    (void)data; (void)size;
    return g_stream_ring_enabled_mock ? g_stream_vb_ret : 0;
}

uintptr_t gtasa_gl_stream_ib_upload(const void *data, uint32_t size) {
    (void)data; (void)size;
    return g_stream_ring_enabled_mock ? g_stream_ib_ret : 0;
}
}

A64RecompFn recomp_resolve_fast(uint64_t target_addr) {
    (void)target_addr;
    return nullptr;
}

static int g_sem_posts = 0;
static int g_mock_cmd_calls = 0;
static uint32_t g_mock_cmd_payload_sum = 0;

void recomp_dispatch(A64Ctx * __restrict ctx, uint64_t target_addr) {
    /* CRITICAL INVARIANT: RenderQueue::ProcessAll MUST NOT hold rq->mutex while dispatching commands! */
    assert(g_mutex_depth == 0);
    assert(target_addr == 0xdeadbeef0001ULL);
    uint64_t rp = 0;
    memcpy(&rp, reinterpret_cast<const void *>(static_cast<uintptr_t>(ctx->x[0])), 8);
    uint32_t val = 0;
    memcpy(&val, reinterpret_cast<const void *>(static_cast<uintptr_t>(rp)), 4);
    g_mock_cmd_payload_sum += val;
    g_mock_cmd_calls++;
    rp += 4ULL;
    memcpy(reinterpret_cast<void *>(static_cast<uintptr_t>(ctx->x[0])), &rp, 8);
}

static uint32_t g_mock_mip_size = 1024U;
static int g_mock_shadow_store_calls = 0;
static int g_mock_shadow_update_calls = 0;
static uint64_t g_mock_shadow_updated[40];

A64_RECOMP_FN void recomp_g_7d5260(A64Ctx * __restrict ctx) {
    (void)ctx;
    g_sem_posts++;
}
A64_RECOMP_FN void recomp_g_7d525c(A64Ctx * __restrict ctx) { (void)ctx; }
A64_RECOMP_FN void recomp_g_7d5090(A64Ctx * __restrict ctx) { (void)ctx; }
A64_RECOMP_FN void recomp_g_7ced2c(A64Ctx * __restrict ctx) { ctx->x[0] = 1ULL; }
A64_RECOMP_FN void recomp_g_7cec8c(A64Ctx * __restrict ctx) { (void)ctx; }
A64_RECOMP_FN void recomp_g_7cecd4(A64Ctx * __restrict ctx) { (void)ctx; }
A64_RECOMP_FN void recomp_g_790028(A64Ctx * __restrict ctx) { (void)ctx; }
A64_RECOMP_FN void recomp_g_78fd04(A64Ctx * __restrict ctx) { (void)ctx; }
A64_RECOMP_FN void recomp_g_78ede4(A64Ctx * __restrict ctx) { ctx->x[0] = g_mock_mip_size; }
A64_RECOMP_FN void recomp_g_5e7bf4(A64Ctx * __restrict ctx) {
    g_mock_shadow_store_calls++;
    ctx->x[0] = 1ULL;
}
A64_RECOMP_FN void recomp_g_5e56e8(A64Ctx * __restrict ctx) {
    if (g_mock_shadow_update_calls < 40)
        g_mock_shadow_updated[g_mock_shadow_update_calls] = ctx->x[0];
    g_mock_shadow_update_calls++;
}

/* Declarations of all native hot-kernel overrides under test */
A64_RECOMP_FN void recomp_g_3c875c(A64Ctx * __restrict ctx);
A64_RECOMP_FN void recomp_g_4ac8e0(A64Ctx * __restrict ctx);
A64_RECOMP_FN void recomp_g_4ac94c(A64Ctx * __restrict ctx);
A64_RECOMP_FN void recomp_g_52de40(A64Ctx * __restrict ctx);
A64_RECOMP_FN void recomp_g_52df6c(A64Ctx * __restrict ctx);
A64_RECOMP_FN void recomp_g_52e014(A64Ctx * __restrict ctx);
A64_RECOMP_FN void recomp_g_52ec54(A64Ctx * __restrict ctx);
A64_RECOMP_FN void recomp_g_75e0ec(A64Ctx * __restrict ctx);
A64_RECOMP_FN void recomp_g_75e784(A64Ctx * __restrict ctx);
A64_RECOMP_FN void recomp_g_75ee3c(A64Ctx * __restrict ctx);
A64_RECOMP_FN void recomp_g_75ef54(A64Ctx * __restrict ctx);
A64_RECOMP_FN void recomp_g_762d3c(A64Ctx * __restrict ctx);
A64_RECOMP_FN void recomp_g_762d7c(A64Ctx * __restrict ctx);
A64_RECOMP_FN void recomp_g_762dbc(A64Ctx * __restrict ctx);
A64_RECOMP_FN void recomp_g_762dfc(A64Ctx * __restrict ctx);
A64_RECOMP_FN void recomp_g_78cdd8(A64Ctx * __restrict ctx);
A64_RECOMP_FN void recomp_g_78d244(A64Ctx * __restrict ctx);
A64_RECOMP_FN void recomp_g_78d2f8(A64Ctx * __restrict ctx);
A64_RECOMP_FN void recomp_g_78d348(A64Ctx * __restrict ctx);
A64_RECOMP_FN void recomp_g_78d3f0(A64Ctx * __restrict ctx);
A64_RECOMP_FN void recomp_g_78d45c(A64Ctx * __restrict ctx);
A64_RECOMP_FN void recomp_g_78d774(A64Ctx * __restrict ctx);
A64_RECOMP_FN void recomp_g_791998(A64Ctx * __restrict ctx);
A64_RECOMP_FN void recomp_g_791c94(A64Ctx * __restrict ctx);
A64_RECOMP_FN void recomp_g_7928a8(A64Ctx * __restrict ctx);
A64_RECOMP_FN void recomp_g_793a04(A64Ctx * __restrict ctx);
A64_RECOMP_FN void recomp_g_78fe28(A64Ctx * __restrict ctx);
A64_RECOMP_FN void recomp_g_78fe88(A64Ctx * __restrict ctx);
A64_RECOMP_FN void recomp_g_790148(A64Ctx * __restrict ctx);
A64_RECOMP_FN void recomp_g_7901a8(A64Ctx * __restrict ctx);
A64_RECOMP_FN void recomp_g_794dc0(A64Ctx * __restrict ctx);
A64_RECOMP_FN void recomp_g_5e5d34(A64Ctx * __restrict ctx);

struct RwV3d { float x, y, z; };
struct RwMatrix {
    RwV3d right; uint32_t flags;
    RwV3d up;    uint32_t pad1;
    RwV3d at;    uint32_t pad2;
    RwV3d pos;   uint32_t pad3;
};
struct CMatrixMock {
    RwMatrix m;
    RwMatrix *attach;
    uint32_t owns;
};

static bool nearf(float a, float b, float eps = 1e-5f) {
    return std::fabs(a - b) <= eps;
}

static void test_matrix_multiply_and_invert() {
    /* Build an orthonormal rotation around Z by 30 deg + translation */
    const float c = std::cos(0.5235987756f);
    const float s = std::sin(0.5235987756f);
    RwMatrix a = {
        {  c, s, 0.0f }, 0x3U,
        { -s, c, 0.0f }, 0x11111111U,
        {  0, 0, 1.0f }, 0x22222222U,
        { 10.0f, -5.0f, 3.5f }, 0x33333333U
    };
    RwMatrix b = {
        { 1.0f, 0.0f, 0.0f }, 0x3U,
        { 0.0f, 0.0f, 1.0f }, 0x44444444U,
        { 0.0f,-1.0f, 0.0f }, 0x55555555U,
        { -2.0f, 4.0f, 7.0f }, 0x66666666U
    };
    RwMatrix dst{};
    dst.pad1 = 0xaaaa0001U; dst.pad2 = 0xaaaa0002U; dst.pad3 = 0xaaaa0003U;

    A64Ctx ctx{};
    ctx.x[0] = (uint64_t)(uintptr_t)&dst;
    ctx.x[1] = (uint64_t)(uintptr_t)&a;
    ctx.x[2] = (uint64_t)(uintptr_t)&b;
    recomp_g_75e784(&ctx);
    assert(ctx.x[0] == (uint64_t)(uintptr_t)&dst);
    assert(dst.flags == 0x3U);
    assert(dst.pad1 == 0xaaaa0001U && dst.pad2 == 0xaaaa0002U && dst.pad3 == 0xaaaa0003U);

    /* Invert orthonormal dst -> inv, multiply dst * inv == identity */
    RwMatrix inv{};
    ctx.x[0] = (uint64_t)(uintptr_t)&inv;
    ctx.x[1] = (uint64_t)(uintptr_t)&dst;
    recomp_g_75ee3c(&ctx);
    assert(inv.flags == 0x3U);

    /* In-place aliasing test: dst = dst * inv */
    ctx.x[0] = (uint64_t)(uintptr_t)&dst;
    ctx.x[1] = (uint64_t)(uintptr_t)&dst;
    ctx.x[2] = (uint64_t)(uintptr_t)&inv;
    recomp_g_75e784(&ctx);
    assert(nearf(dst.right.x, 1.0f) && nearf(dst.right.y, 0.0f) && nearf(dst.right.z, 0.0f));
    assert(nearf(dst.up.x,    0.0f) && nearf(dst.up.y,    1.0f) && nearf(dst.up.z,    0.0f));
    assert(nearf(dst.at.x,    0.0f) && nearf(dst.at.y,    0.0f) && nearf(dst.at.z,    1.0f));
    assert(nearf(dst.pos.x,   0.0f) && nearf(dst.pos.y,   0.0f) && nearf(dst.pos.z,   0.0f));

    /* General non-orthonormal scaled + sheared matrix inverse (in-place aliasing!) */
    RwMatrix g = {
        { 2.0f, 0.5f, 0.0f }, 0x0U,
        { 0.0f, 3.0f, 0.25f}, 0,
        { 0.1f, 0.0f, 4.0f }, 0,
        { 5.0f,-6.0f, 7.0f }, 0
    };
    RwMatrix g_copy = g;
    ctx.x[0] = (uint64_t)(uintptr_t)&g_copy;
    ctx.x[1] = (uint64_t)(uintptr_t)&g_copy;
    recomp_g_75ee3c(&ctx);
    assert(g_copy.flags == 0x0U);

    RwMatrix id{};
    ctx.x[0] = (uint64_t)(uintptr_t)&id;
    ctx.x[1] = (uint64_t)(uintptr_t)&g;
    ctx.x[2] = (uint64_t)(uintptr_t)&g_copy;
    recomp_g_75e784(&ctx);
    assert(nearf(id.right.x, 1.0f, 1e-4f) && nearf(id.up.y, 1.0f, 1e-4f) && nearf(id.at.z, 1.0f, 1e-4f));
    assert(nearf(id.pos.x,   0.0f, 1e-4f) && nearf(id.pos.y, 0.0f, 1e-4f) && nearf(id.pos.z, 0.0f, 1e-4f));

    /* Singular matrix (det == 0) must not produce NaN/Inf */
    RwMatrix sing{};
    sing.pos = { 1.0f, 2.0f, 3.0f };
    RwMatrix sing_inv{};
    ctx.x[0] = (uint64_t)(uintptr_t)&sing_inv;
    ctx.x[1] = (uint64_t)(uintptr_t)&sing;
    recomp_g_75ef54(&ctx);
    assert(std::isfinite(sing_inv.right.x) && std::isfinite(sing_inv.pos.x));
}

static void test_vector_transforms_and_cmatrix() {
    RwMatrix m = {
        { 2.0f, 0.0f, 0.0f }, 0x20003U,
        { 0.0f, 3.0f, 0.0f }, 0xdead0001U,
        { 0.0f, 0.0f, 4.0f }, 0xdead0002U,
        { 10.0f, 20.0f, 30.0f }, 0xdead0003U
    };
    RwV3d pts[5] = {
        { 1, 2, 3 }, { -1, 0.5f, 2 }, { 0, 0, 0 }, { 3, -4, 5 }, { 1.5f, 2.5f, -3.5f }
    };
    RwV3d out[5]{};

    A64Ctx ctx{};
    ctx.x[0] = (uint64_t)(uintptr_t)out;
    ctx.x[1] = (uint64_t)(uintptr_t)pts;
    ctx.x[2] = 5ULL;
    ctx.x[3] = (uint64_t)(uintptr_t)&m;
    recomp_g_762d7c(&ctx);
    assert(ctx.x[0] == (uint64_t)(uintptr_t)out);
    for (int i = 0; i < 5; i++) {
        assert(nearf(out[i].x, pts[i].x * 2.0f + 10.0f));
        assert(nearf(out[i].y, pts[i].y * 3.0f + 20.0f));
        assert(nearf(out[i].z, pts[i].z * 4.0f + 30.0f));
    }

    /* In-place RwV3dTransformVectors (no translation!) */
    RwV3d vecs[5];
    memcpy(vecs, pts, sizeof(pts));
    ctx.x[0] = (uint64_t)(uintptr_t)vecs;
    ctx.x[1] = (uint64_t)(uintptr_t)vecs;
    ctx.x[2] = 5ULL;
    ctx.x[3] = (uint64_t)(uintptr_t)&m;
    recomp_g_762dfc(&ctx);
    for (int i = 0; i < 5; i++) {
        assert(nearf(vecs[i].x, pts[i].x * 2.0f));
        assert(nearf(vecs[i].y, pts[i].y * 3.0f));
        assert(nearf(vecs[i].z, pts[i].z * 4.0f));
    }

    /* GTA SA TransformPoints (x0=out, w1=n, x2=&CMatrix, x3=in) */
    CMatrixMock cm{};
    cm.m = m;
    RwV3d out2[5]{};
    ctx.x[0] = (uint64_t)(uintptr_t)out2;
    ctx.x[1] = 5ULL;
    ctx.x[2] = (uint64_t)(uintptr_t)&cm;
    ctx.x[3] = (uint64_t)(uintptr_t)pts;
    recomp_g_4ac94c(&ctx);
    for (int i = 0; i < 5; i++) {
        assert(nearf(out2[i].x, out[i].x) && nearf(out2[i].y, out[i].y) && nearf(out2[i].z, out[i].z));
    }

    /* CMatrix::UpdateRW clears 0x20003 bits and preserves pad1..pad3 */
    RwMatrix attached{};
    attached.flags = 0x200ffU;
    attached.pad1 = 0x77770001U;
    cm.attach = &attached;
    ctx.x[0] = (uint64_t)(uintptr_t)&cm;
    recomp_g_52df6c(&ctx);
    assert(nearf(attached.pos.x, 10.0f) && nearf(attached.pos.z, 30.0f));
    assert(attached.flags == (0x200ffU & ~0x20003U));
    assert(attached.pad1 == 0x77770001U);
}

static void test_renderqueue_and_es2shader_select() {
    /* Allocate mock game memory covering GOT slots 0x8379f0, 0x83ea98 and semaphore 0xd13aa0 */
    static uint8_t fake_game[0xd20000];
    g_recomp_game_base = (uintptr_t)fake_game;

    alignas(16) uint8_t rq_buf[4096]{};
    alignas(16) uint8_t rq_obj[0x500]{};
    uint64_t rq_ptr_var = (uint64_t)(uintptr_t)rq_obj;
    alignas(16) uint8_t gvec[32]{};
    alignas(16) uint8_t shader[0x400]{};

    /* Wire GOT slots */
    *(uint64_t *)(fake_game + 0x8379f0ULL) = (uint64_t)(uintptr_t)&rq_ptr_var;
    *(uint64_t *)(fake_game + 0x83ea98ULL) = (uint64_t)(uintptr_t)gvec;
    *(uint64_t *)(fake_game + 0xd13aa0ULL) = 0x12345678ULL;

    /* Initialize RenderQueue ring buffer pointers */
    *(uint64_t *)(rq_obj + 0x418ULL) = (uint64_t)(uintptr_t)(rq_buf + sizeof(rq_buf));
    *(uint64_t *)(rq_obj + 0x460ULL) = (uint64_t)(uintptr_t)rq_buf;
    *(uint64_t *)(rq_obj + 0x468ULL) = (uint64_t)(uintptr_t)rq_buf;

    /* Mark vector binding #3 dirty (comp=4, loc=7) */
    uint8_t *b3 = shader + 0x08U + 3U * 0x1cU;
    *(int32_t *)(b3 + 0) = 7;
    b3[4] = 1;
    const float v3_data[4] = { 1.0f, 2.0f, 3.0f, 4.0f };
    memcpy(b3 + 8, v3_data, 16);
    *(int32_t *)(b3 + 0x18) = 4;

    /* Mark vector binding #5 dirty with loc=-1 (must NOT be emitted & stays untouched) */
    uint8_t *b5 = shader + 0x08U + 5U * 0x1cU;
    *(int32_t *)(b5 + 0) = -1;
    b5[4] = 1;

    /* Mark matrix binding #3 dirty (loc=12 -> must emit tag 4, slot 3, 64 bytes!) */
    uint8_t *m3 = shader + 0x2a8U + 3U * 0x4cU;
    *(int32_t *)(m3 + 0) = 12;
    m3[4] = 1;
    float m3_data[16];
    for (int i = 0; i < 16; i++) m3_data[i] = (float)(i + 1);
    memcpy(m3 + 8, m3_data, 64);

    /* Mark global vec4 dirty */
    gvec[0] = 1;
    const float gv_data[4] = { 9.0f, 8.0f, 7.0f, 6.0f };
    memcpy(gvec + 4, gv_data, 16);

    g_mutex_locks = g_mutex_unlocks = g_sem_posts = 0;
    A64Ctx ctx{};
    ctx.x[0] = (uint64_t)(uintptr_t)shader;
    recomp_g_791c94(&ctx);

    /* Verify dirty flags cleared and single-lock fast path balanced */
    assert(b3[4] == 0);
    assert(b5[4] == 1);
    assert(m3[4] == 0);
    assert(gvec[0] == 0);
    assert(g_mutex_locks == 1 && g_mutex_unlocks == 1 && g_mutex_depth == 0);
    assert(g_sem_posts == 0);

    /* Parse emitted RenderQueue command stream byte-for-byte! */
    const uint8_t *p = rq_buf;
    uint32_t cmd = 0; memcpy(&cmd, p, 4); p += 4;
    assert(cmd == 0x11U);
    uint64_t sh_ptr = 0; memcpy(&sh_ptr, p, 8); p += 8;
    assert(sh_ptr == (uint64_t)(uintptr_t)shader);

    /* Vector binding #3: tag=3 (comp-1), slot=3, aligned 16B */
    uint32_t tag = 0, slot = 0;
    memcpy(&tag, p, 4); p += 4;
    memcpy(&slot, p, 4); p += 4;
    assert(tag == 3U && slot == 3U);
    p = (const uint8_t *)(((uintptr_t)p + 7ULL) & ~7ULL);
    assert(memcmp(p, v3_data, 16) == 0);
    p += 16;

    /* Matrix binding #3: tag=4, slot=3, aligned 64B */
    memcpy(&tag, p, 4); p += 4;
    memcpy(&slot, p, 4); p += 4;
    assert(tag == 4U && slot == 3U);
    p = (const uint8_t *)(((uintptr_t)p + 7ULL) & ~7ULL);
    assert(memcmp(p, m3_data, 64) == 0);
    p += 64;

    /* Global vec4: tag=7, slot=0, aligned 16B */
    memcpy(&tag, p, 4); p += 4;
    memcpy(&slot, p, 4); p += 4;
    assert(tag == 7U && slot == 0U);
    p = (const uint8_t *)(((uintptr_t)p + 7ULL) & ~7ULL);
    assert(memcmp(p, gv_data, 16) == 0);
    p += 16;

    /* End sentinel: tag=8 */
    memcpy(&tag, p, 4); p += 4;
    assert(tag == 8U);
    assert(*(uint64_t *)(rq_obj + 0x460ULL) == (uint64_t)(uintptr_t)p);
    assert(*(uint64_t *)(rq_obj + 0x468ULL) == (uint64_t)(uintptr_t)p);

    /* Test RenderQueue::QueueData (4-byte padded) and QueueDataAligned (8-byte aligned) */
    uint8_t payload[5] = { 0x11, 0x22, 0x33, 0x44, 0x55 };
    *(uint64_t *)(rq_obj + 0x468ULL) = (uint64_t)(uintptr_t)(rq_buf + 4);
    ctx.x[0] = (uint64_t)(uintptr_t)rq_obj;
    ctx.x[2] = (uint64_t)(uintptr_t)payload;
    ctx.x[3] = 5ULL;
    recomp_g_78d45c(&ctx);
    assert(memcmp(rq_buf + 4, payload, 5) == 0);
    assert(*(uint64_t *)(rq_obj + 0x468ULL) == (uint64_t)(uintptr_t)(rq_buf + 12));

    ctx.x[0] = (uint64_t)(uintptr_t)rq_obj;
    ctx.x[2] = (uint64_t)(uintptr_t)payload;
    ctx.x[3] = 5ULL;
    recomp_g_78d3f0(&ctx);
    /* Starting at offset 12, aligned up to 16, copied 5 bytes, bumped to 24 */
    assert(memcmp(rq_buf + 16, payload, 5) == 0);
    assert(*(uint64_t *)(rq_obj + 0x468ULL) == (uint64_t)(uintptr_t)(rq_buf + 24));

    /* Test RenderQueue::QueueCommand(cmd, sz) + QueueData + ApplyQueued + Lock-Free ProcessAll */
    *(uint64_t *)(rq_obj + 0x458ULL) = (uint64_t)(uintptr_t)rq_buf;
    *(uint64_t *)(rq_obj + 0x460ULL) = (uint64_t)(uintptr_t)rq_buf;
    *(uint64_t *)(rq_obj + 0x468ULL) = (uint64_t)(uintptr_t)rq_buf;
    /* Install mock handler for cmd_id=5 */
    *(uint64_t *)(rq_obj + 5ULL * 8ULL) = 0xdeadbeef0001ULL;
    /* Enable OS_CanGameRender flag @ game_base + 0xd19140 */
    fake_game[0xd19140ULL] = 1U;

    alignas(16) uint64_t tok[2] = { 0, 0 };
    g_mutex_locks = g_mutex_unlocks = g_mutex_depth = 0;
    for (uint32_t i = 0; i < 3; i++) {
        ctx.x[0] = (uint64_t)(uintptr_t)rq_obj;
        ctx.x[1] = 5ULL;
        ctx.x[2] = 16ULL;
        ctx.x[8] = (uint64_t)(uintptr_t)tok;
        recomp_g_78d348(&ctx);
        assert(g_mutex_depth == 1 && tok[0] == (uint64_t)(uintptr_t)rq_obj);
        uint32_t v = (i + 1U) * 10U;
        ctx.x[0] = (uint64_t)(uintptr_t)rq_obj;
        ctx.x[2] = (uint64_t)(uintptr_t)&v;
        ctx.x[3] = 4ULL;
        recomp_g_78d45c(&ctx);
        ctx.x[0] = (uint64_t)(uintptr_t)rq_obj;
        ctx.x[1] = (uint64_t)(uintptr_t)tok;
        recomp_g_78d244(&ctx);
        assert(g_mutex_depth == 0 && tok[0] == 0ULL);
    }
    assert(g_mutex_locks == 3 && g_mutex_unlocks == 3);

    alignas(16) uint8_t guest_stk[4096]{};
    g_mock_cmd_calls = 0;
    g_mock_cmd_payload_sum = 0;
    g_mutex_locks = g_mutex_unlocks = g_mutex_depth = 0;
    ctx.sp = (uint64_t)(uintptr_t)(guest_stk + sizeof(guest_stk));
    ctx.x[0] = (uint64_t)(uintptr_t)rq_obj;
    recomp_g_78cdd8(&ctx);
    assert(ctx.x[0] == 1ULL);
    assert(g_mock_cmd_calls == 3 && g_mock_cmd_payload_sum == 60U);
    assert(g_mutex_depth == 0);
    /* Only 2 brief snapshots (initial batch + empty recheck), NOT 3 per-command locks! */
    assert(g_mutex_locks == 2 && g_mutex_unlocks == 2);
    assert(*(uint64_t *)(rq_obj + 0x458ULL) == *(uint64_t *)(rq_obj + 0x460ULL));

    /* Test RenderQueue 1MB -> 4MB buffer allocation override (0x78d774) */
    uint64_t vec[3] = { 0, 0, 0 };
    ctx.x[0] = (uint64_t)(uintptr_t)vec;
    ctx.x[1] = 0x100000ULL;
    recomp_g_78d774(&ctx);
    assert(vec[0] != 0ULL && (vec[1] - vec[0]) == 0x400000ULL && (vec[2] - vec[0]) == 0x400000ULL);
    a64_raw_free(vec[0]);

    /* Test ES2Shader::SetVectorConstant (0x791998) + round-trip through Select -> rqSelectShader (0x7928a8) */
    *(uint32_t *)(shader + 0x3ecULL) = 42U;
    uint64_t cur_shader_var = 0ULL;
    *(uint64_t *)(fake_game + 0x83ea78ULL) = (uint64_t)(uintptr_t)&cur_shader_var;
    *(uint64_t *)(rq_obj + 0x460ULL) = (uint64_t)(uintptr_t)rq_buf;
    *(uint64_t *)(rq_obj + 0x468ULL) = (uint64_t)(uintptr_t)rq_buf;

    const float v3_new[4] = { 5.0f, 6.0f, 7.0f, 8.0f };
    ctx.x[0] = (uint64_t)(uintptr_t)shader;
    ctx.x[1] = 3ULL;
    ctx.x[2] = (uint64_t)(uintptr_t)v3_new;
    ctx.x[3] = 4ULL;
    recomp_g_791998(&ctx);
    assert(b3[4] == 1);
    /* Second call with identical values must NOT re-mark dirty if already cleared */
    b3[4] = 0;
    recomp_g_791998(&ctx);
    assert(b3[4] == 0);
    b3[4] = 1;
    m3[4] = 1;
    gvec[0] = 1;

    ctx.x[0] = (uint64_t)(uintptr_t)shader;
    recomp_g_791c94(&ctx);
    uint64_t cmd_rp = (uint64_t)(uintptr_t)(rq_buf + 4); /* skip 4-byte cmd_id 0x11 */
    g_gl_prog = 0; g_gl_u4_calls = 0; g_gl_m3_calls = 0; g_gl_va4_calls = 0;
    ctx.x[0] = (uint64_t)(uintptr_t)&cmd_rp;
    recomp_g_7928a8(&ctx);
    assert(g_gl_prog == 42U && cur_shader_var == (uint64_t)(uintptr_t)shader);
    assert(g_gl_u4_calls == 1 && memcmp(g_gl_last_u4, v3_new, 16) == 0);
    assert(g_gl_m3_calls == 1 && nearf(g_gl_last_m3[0], 1.0f) && nearf(g_gl_last_m3[3], 5.0f) && nearf(g_gl_last_m3[8], 11.0f));
    assert(g_gl_va4_calls == 1 && memcmp(g_gl_last_va4, gv_data, 16) == 0);
    assert(cmd_rp == *(uint64_t *)(rq_obj + 0x460ULL));

    /* Test RQ_Command_rqSelectTexture (0x793a04) */
    uint32_t active_tex[8] = {};
    *(uint64_t *)(fake_game + 0x83ead0ULL) = (uint64_t)(uintptr_t)active_tex;
    alignas(16) uint8_t fake_tex[64]{};
    *(uint32_t *)(fake_tex + 0x30) = 999U;
    alignas(16) uint8_t tex_cmd[32]{};
    uint64_t tex_ptr_val = (uint64_t)(uintptr_t)fake_tex;
    uint32_t tex_unit = 2U;
    memcpy(tex_cmd, &tex_ptr_val, 8);
    memcpy(tex_cmd + 8, &tex_unit, 4);
    uint64_t trp = (uint64_t)(uintptr_t)tex_cmd;
    ctx.x[0] = (uint64_t)(uintptr_t)&trp;
    recomp_g_793a04(&ctx);
    assert(active_tex[2] == 999U && trp == (uint64_t)(uintptr_t)(tex_cmd + 12));

    /* Test CCamera::IsSphereVisible (0x3c875c) */
    float near_p = 1.0f, far_p = 100.0f;
    *(uint64_t *)(fake_game + 0x838738ULL) = (uint64_t)(uintptr_t)&near_p;
    *(uint64_t *)(fake_game + 0x838740ULL) = (uint64_t)(uintptr_t)&far_p;
    alignas(16) uint8_t fake_cam[0xc00]{};
    /* Identity view matrix @ +0xa60 */
    RwMatrix id{};
    id.right = {1,0,0}; id.up = {0,1,0}; id.at = {0,0,1}; id.pos = {0,0,0};
    memcpy(fake_cam + 0xa60, &id, sizeof(id));
    /* 90-deg frustum planes: x - y <= r, -x - y <= r, z - y <= r, -z - y <= r */
    *(float *)(fake_cam + 0xb50) =  1.0f; *(float *)(fake_cam + 0xb54) = -1.0f;
    *(float *)(fake_cam + 0xb5c) = -1.0f; *(float *)(fake_cam + 0xb60) = -1.0f;
    *(float *)(fake_cam + 0xb6c) = -1.0f; *(float *)(fake_cam + 0xb70) =  1.0f;
    *(float *)(fake_cam + 0xb78) = -1.0f; *(float *)(fake_cam + 0xb7c) = -1.0f;

    RwV3d sp_in = { 0.0f, 50.0f, 0.0f };
    ctx.x[0] = (uint64_t)(uintptr_t)fake_cam;
    ctx.x[1] = (uint64_t)(uintptr_t)&sp_in;
    ctx.v[0].f32[0] = 2.0f;
    recomp_g_3c875c(&ctx);
    assert(ctx.x[0] == 1ULL);

    RwV3d sp_far = { 0.0f, 200.0f, 0.0f };
    ctx.x[0] = (uint64_t)(uintptr_t)fake_cam;
    ctx.x[1] = (uint64_t)(uintptr_t)&sp_far;
    ctx.v[0].f32[0] = 2.0f;
    recomp_g_3c875c(&ctx);
    assert(ctx.x[0] == 0ULL);

    RwV3d sp_side = { 60.0f, 50.0f, 0.0f };
    ctx.x[0] = (uint64_t)(uintptr_t)fake_cam;
    ctx.x[1] = (uint64_t)(uintptr_t)&sp_side;
    ctx.v[0].f32[0] = 2.0f;
    recomp_g_3c875c(&ctx);
    assert(ctx.x[0] == 0ULL);

    /* Test Phase 2: RQ_Command_rqVertexBufferUpdate/CPU & rqIndexBufferUpdate/CPU */
    uint64_t cpu_vb_data = 0, cpu_ib_data = 0;
    uint32_t cpu_vb_size = 0, cpu_ib_size = 0;
    *(uint64_t *)(fake_game + 0x83ea00ULL) = (uint64_t)(uintptr_t)&cpu_vb_data;
    *(uint64_t *)(fake_game + 0x83ea10ULL) = (uint64_t)(uintptr_t)&cpu_vb_size;
    *(uint64_t *)(fake_game + 0x83ea28ULL) = (uint64_t)(uintptr_t)&cpu_ib_data;
    *(uint64_t *)(fake_game + 0x83ea38ULL) = (uint64_t)(uintptr_t)&cpu_ib_size;

    alignas(16) uint8_t fake_vb_obj[32]{};
    alignas(16) uint8_t cmd_buf[128]{};
    *(uint64_t *)(cmd_buf + 0) = (uint64_t)(uintptr_t)fake_vb_obj;
    *(uint32_t *)(cmd_buf + 8) = 24U;
    uint64_t rp_vbu = (uint64_t)(uintptr_t)cmd_buf;
    ctx.x[0] = (uint64_t)(uintptr_t)&rp_vbu;
    recomp_g_78fe28(&ctx);
    assert(g_gl_buf_target == 0x8892U && g_gl_buf_size == 24 && g_gl_buf_usage == 0x88e8U);
    assert(*(uint32_t *)(fake_vb_obj + 8) == 24U);
    assert(rp_vbu == (uint64_t)(uintptr_t)(cmd_buf + 16 + 24));

    *(uint32_t *)(cmd_buf + 0) = 32U;
    uint64_t rp_vbc = (uint64_t)(uintptr_t)cmd_buf;
    g_stream_ring_enabled_mock = 1;
    ctx.x[0] = (uint64_t)(uintptr_t)&rp_vbc;
    recomp_g_78fe88(&ctx);
    assert(cpu_vb_data == g_stream_vb_ret && cpu_vb_size == 32U);

    rp_vbc = (uint64_t)(uintptr_t)cmd_buf;
    g_stream_ring_enabled_mock = 0;
    ctx.x[0] = (uint64_t)(uintptr_t)&rp_vbc;
    recomp_g_78fe88(&ctx);
    assert(cpu_vb_data == (uint64_t)(uintptr_t)(cmd_buf + 8) && cpu_vb_size == 32U);

    *(uint32_t *)(cmd_buf + 0) = 16U;
    uint64_t rp_ibc = (uint64_t)(uintptr_t)cmd_buf;
    g_stream_ring_enabled_mock = 1;
    ctx.x[0] = (uint64_t)(uintptr_t)&rp_ibc;
    recomp_g_7901a8(&ctx);
    assert(cpu_ib_data == g_stream_ib_ret && cpu_ib_size == 16U);

    /* Test Phase 1: ES2Texture::UploadMip async inline (<= 256KB -> no Flush wait) */
    alignas(16) uint8_t rq_mem[0x500]{};
    alignas(16) uint8_t rq_ring[8192]{};
    *(uint64_t *)(rq_mem + 0x410) = (uint64_t)(uintptr_t)rq_ring;
    *(uint64_t *)(rq_mem + 0x418) = (uint64_t)(uintptr_t)(rq_ring + sizeof(rq_ring));
    *(uint64_t *)(rq_mem + 0x458) = (uint64_t)(uintptr_t)rq_ring;
    *(uint64_t *)(rq_mem + 0x460) = (uint64_t)(uintptr_t)rq_ring;
    *(uint64_t *)(rq_mem + 0x468) = (uint64_t)(uintptr_t)rq_ring;
    uint64_t rq_mip_ptr = (uint64_t)(uintptr_t)rq_mem;
    *(uint64_t *)(fake_game + 0x8379f0ULL) = (uint64_t)(uintptr_t)&rq_mip_ptr;

    alignas(16) uint8_t mip_src[256];
    memset(mip_src, 0x5A, sizeof(mip_src));
    g_mock_mip_size = sizeof(mip_src);
    int prev_sem = g_sem_posts;
    ctx.x[0] = (uint64_t)(uintptr_t)fake_tex;
    ctx.x[1] = 0ULL;
    ctx.x[2] = (uint64_t)(uintptr_t)mip_src;
    recomp_g_794dc0(&ctx);
    assert(g_sem_posts == prev_sem); /* zero Flush stall! */
    assert(*(uint32_t *)(rq_ring + 0) == 0x16U); /* rqTextureMip cmd */
    assert(*(uint32_t *)(rq_ring + 20) == 1U);   /* inline=1 */
    assert(rq_ring[24] == 0x5A && rq_ring[24 + 255] == 0x5A);

    /* Test Phase 2: CRealTimeShadowManager::Update (inline sort + cadence) */
    alignas(16) uint8_t mob_settings[0x100]{};
    *(uint32_t *)(mob_settings + 0xd8) = 1U;
    *(uint64_t *)(fake_game + 0x8373d0ULL) = (uint64_t)(uintptr_t)mob_settings;

    alignas(16) uint8_t cam_ent[0x40]{}; /* pos @ +0x08 = (0,0,0), mat @ +0x18 = 0 */
    *(uint64_t *)(fake_game + 0x837360ULL) = (uint64_t)(uintptr_t)cam_ent;

    uint32_t tc_idx = 0U;
    float tc_vals[6] = { 1.0f, 2.0f, 3.0f, 4.0f, 5.0f, 6.0f };
    *(uint64_t *)(fake_game + 0x83a7b8ULL) = (uint64_t)(uintptr_t)&tc_idx;
    *(uint64_t *)(fake_game + 0x83a810ULL) = (uint64_t)(uintptr_t)&tc_vals[0];
    *(uint64_t *)(fake_game + 0x83a818ULL) = (uint64_t)(uintptr_t)&tc_vals[1];
    *(uint64_t *)(fake_game + 0x83a7f0ULL) = (uint64_t)(uintptr_t)&tc_vals[2];
    *(uint64_t *)(fake_game + 0x83a7f8ULL) = (uint64_t)(uintptr_t)&tc_vals[3];
    *(uint64_t *)(fake_game + 0x83a800ULL) = (uint64_t)(uintptr_t)&tc_vals[4];
    *(uint64_t *)(fake_game + 0x83a808ULL) = (uint64_t)(uintptr_t)&tc_vals[5];

    alignas(16) uint8_t mgr[0x160]{};
    alignas(16) uint8_t slot_objs[40][0x20]{};
    alignas(16) uint8_t owner_objs[3][0x200]{};
    alignas(16) uint8_t cam_objs[40][0x10]{};
    alignas(16) uint8_t rcam_objs[40][0x90]{};
    alignas(16) uint8_t fb_objs[40][0x20]{};

    for (int i = 0; i < 40; ++i) {
        *(uint32_t *)(fb_objs[i] + 0x18) = (i < 4) ? 512U : ((i < 12) ? 128U : 16U);
        *(uint64_t *)(rcam_objs[i] + 0x80) = (uint64_t)(uintptr_t)fb_objs[i];
        *(uint64_t *)(cam_objs[i] + 0x00) = (uint64_t)(uintptr_t)rcam_objs[i];
        *(uint64_t *)(slot_objs[i] + 0x10) = (uint64_t)(uintptr_t)cam_objs[i];
        *(uint64_t *)(mgr + 0x08 + i * 8) = (uint64_t)(uintptr_t)slot_objs[i];
    }
    /* Slot 0: player at dist 100 (stays slot 0!), Slot 1: ped at dist 50, Slot 2: closer ped at dist 10 */
    *(float *)(owner_objs[0] + 0x08) = 100.0f;
    *(float *)(owner_objs[1] + 0x08) = 50.0f;
    *(float *)(owner_objs[2] + 0x08) = 10.0f;
    for (int i = 0; i < 3; ++i) {
        *(uint64_t *)(slot_objs[i] + 0x00) = (uint64_t)(uintptr_t)owner_objs[i];
        *(uint8_t *)(slot_objs[i] + 0x08) = 1U;  /* requested */
        *(uint8_t *)(slot_objs[i] + 0x09) = 50U; /* intensity */
    }
    g_cfg_max_rt_shadows = 8;
    g_cfg_rt_shadow_interval = 1;
    g_mock_shadow_store_calls = 0;
    g_mock_shadow_update_calls = 0;
    ctx.x[0] = (uint64_t)(uintptr_t)mgr;
    recomp_g_5e5d34(&ctx);
    assert(g_mock_shadow_store_calls == 3);
    assert(g_mock_shadow_update_calls == 3);
    /* Slot 0 remained player; Slot 1 is now the closer ped (owner_objs[2]) */
    assert(*(uint64_t *)(mgr + 0x08) == (uint64_t)(uintptr_t)slot_objs[0]);
    assert(*(uint64_t *)(mgr + 0x10) == (uint64_t)(uintptr_t)slot_objs[2]);
    assert(*(uint64_t *)(mgr + 0x18) == (uint64_t)(uintptr_t)slot_objs[1]);
    /* All requested flags cleared */
    assert(*(uint8_t *)(slot_objs[0] + 0x08) == 0U && *(uint8_t *)(slot_objs[2] + 0x08) == 0U);
}

int main() {
    test_matrix_multiply_and_invert();
    test_vector_transforms_and_cmatrix();
    test_renderqueue_and_es2shader_select();
    printf("hot_kernels_test: ALL PASSED\n");
    return 0;
}

