/* imports.c -- .so import resolution
 *
 * Copyright (C) 2021 fgsfds, Andy Nguyen
 *
 * This software may be modified and distributed under the terms
 * of the MIT license.  See the LICENSE file for details.
 *
 * Serves both libGame.so and the vendored Android NDK C++ runtime.
 * C++ runtime symbols (std::*, __cxa_*) resolve module-to-module from the donor,
 * not here. The table takes priority during resolution (see so_resolve_symbol).
 */

#ifndef _GNU_SOURCE
#define _GNU_SOURCE // vasprintf and friends
#endif

#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>
#include <stdarg.h>
#include <string.h>
#include <unistd.h>
#include <assert.h>
#include <errno.h>
#include <wchar.h>
#include <wctype.h>
#include <ctype.h>
#include <fcntl.h>
#include <math.h>
#include <pthread.h>
#include <semaphore.h>
#include <setjmp.h>
#include <signal.h>
#include <time.h>
#include <dirent.h>
#include <locale.h>
#include <sys/time.h>
#include <sys/stat.h>
#include <sys/socket.h>
#include <sys/select.h>
#include <netdb.h>
#include <arpa/inet.h>
#include <EGL/egl.h>
#include <GLES2/gl2.h>
#include <SDL3/SDL_video.h>
#include <AL/al.h>
#include <AL/alc.h>
#include <mpg123.h>


#include "config.h"
#include "imports.h"
#include "so_util.h"
#include "arm64_tcg.h"
#include "util.h"
#include "libc_shim.h"
#include "overlay.h"
#include "recomp/recomp_runtime.h"
#include "hooks/hook_skygfx.h"

extern int __cxa_atexit(void (*func)(void *), void *arg, void *dso_handle);

extern void __stack_chk_fail(void);

static char *__ctype_;

static int *errno_fake(void) {
  return &errno;
}

static uint64_t __stack_chk_guard_fake = 0x4242424242424242;

// Per-thread cache of the last successful eglMakeCurrent: the engine re-binds
// the same context+surface many times per frame and mesa revalidates each time,
// so skip the redundant bind (a no-op per the EGL spec).
static _Thread_local struct {
  bool valid;
  EGLDisplay dpy; EGLSurface draw, read; EGLContext ctx;
} t_mc;
static SDL_GLContext g_current_owner_ctx = NULL;
static pthread_t g_current_owner_thread = 0;

// ---------------------------------------------------------------------------
// GL redundant-state cache. RenderWare / GTA SA re-set the same GL state (blend,
// depth, cull, texture bindings, active unit, program, ...) many times per frame.
// On the Switch mesa/nouveau driver every GL call is expensive and the game is
// CPU-bound on call count (GPU mostly idle), so drop calls that don't change
// state. Correct because the engine renders through one GL context at a time (EGL
// make-current transfers ownership): glc_reset() runs on every REAL eglMakeCurrent
// so the cache is never trusted across a context switch, and glDelete{Textures,
// Program} invalidate the bind caches so a reused id is never wrongly skipped.
// Set glc_enabled = 0 for a pure pass-through if a rendering glitch is suspected.
// ---------------------------------------------------------------------------
static int glc_enabled = 1;

static int g_gl_profile_enabled = 0;
static uint64_t g_prof_frames_swapped = 0;
static uint64_t g_prof_draw_calls = 0;
static uint64_t g_prof_gl_state_calls = 0;
static uint64_t g_prof_gl_state_hits = 0;
static uint64_t g_prof_uniform_calls = 0;
static uint64_t g_prof_uniform_hits = 0;
static uint64_t g_prof_fbo_invalidates = 0;
static uint64_t g_prof_swap_total_ns = 0;
static uint64_t g_prof_swap_max_ns = 0;

/* Cumulative stutter counters (never reset; caller takes per-frame delta) */
static uint64_t g_stut_draws = 0;
static uint64_t g_stut_swaps = 0;
static uint64_t g_stut_swap_ns = 0;
static uint64_t g_stut_tex_calls = 0;
static uint64_t g_stut_tex_ns = 0;
static uint64_t g_stut_buf_calls = 0;
static uint64_t g_stut_buf_ns = 0;
static uint64_t g_stut_shader_calls = 0;
static uint64_t g_stut_shader_ns = 0;
static uint64_t g_stut_sync_calls = 0;
static uint64_t g_stut_sync_ns = 0;

static inline uint64_t gl_prof_now_ns(void) {
  struct timespec ts;
  clock_gettime(CLOCK_MONOTONIC, &ts);
  return (uint64_t)ts.tv_sec * 1000000000ULL + (uint64_t)ts.tv_nsec;
}

void gl_profile_set_enabled(int enabled) {
  __atomic_store_n(&g_gl_profile_enabled, enabled ? 1 : 0, __ATOMIC_RELAXED);
}

void gl_profile_snapshot_stutter(GlStutterSnapshot *out) {
  if (!out) return;
  out->draws        = __atomic_load_n(&g_stut_draws, __ATOMIC_RELAXED);
  out->swaps        = __atomic_load_n(&g_stut_swaps, __ATOMIC_RELAXED);
  out->swap_ns      = __atomic_load_n(&g_stut_swap_ns, __ATOMIC_RELAXED);
  out->tex_calls    = __atomic_load_n(&g_stut_tex_calls, __ATOMIC_RELAXED);
  out->tex_ns       = __atomic_load_n(&g_stut_tex_ns, __ATOMIC_RELAXED);
  out->buf_calls    = __atomic_load_n(&g_stut_buf_calls, __ATOMIC_RELAXED);
  out->buf_ns       = __atomic_load_n(&g_stut_buf_ns, __ATOMIC_RELAXED);
  out->shader_calls = __atomic_load_n(&g_stut_shader_calls, __ATOMIC_RELAXED);
  out->shader_ns    = __atomic_load_n(&g_stut_shader_ns, __ATOMIC_RELAXED);
  out->sync_calls   = __atomic_load_n(&g_stut_sync_calls, __ATOMIC_RELAXED);
  out->sync_ns      = __atomic_load_n(&g_stut_sync_ns, __ATOMIC_RELAXED);
}

void gl_profile_take_stats(GlProfileStats *out) {
  if (!out) return;
  out->frames_swapped  = __atomic_exchange_n(&g_prof_frames_swapped, 0, __ATOMIC_RELAXED);
  out->draw_calls      = __atomic_exchange_n(&g_prof_draw_calls, 0, __ATOMIC_RELAXED);
  out->gl_state_calls  = __atomic_exchange_n(&g_prof_gl_state_calls, 0, __ATOMIC_RELAXED);
  out->gl_state_hits   = __atomic_exchange_n(&g_prof_gl_state_hits, 0, __ATOMIC_RELAXED);
  out->uniform_calls   = __atomic_exchange_n(&g_prof_uniform_calls, 0, __ATOMIC_RELAXED);
  out->uniform_hits    = __atomic_exchange_n(&g_prof_uniform_hits, 0, __ATOMIC_RELAXED);
  out->fbo_invalidates = __atomic_exchange_n(&g_prof_fbo_invalidates, 0, __ATOMIC_RELAXED);
  out->swap_total_ns   = __atomic_exchange_n(&g_prof_swap_total_ns, 0, __ATOMIC_RELAXED);
  out->swap_max_ns     = __atomic_exchange_n(&g_prof_swap_max_ns, 0, __ATOMIC_RELAXED);
}

static inline void gl_prof_fbo_invalidate(void) {
  if (__builtin_expect(g_gl_profile_enabled, 0))
    __atomic_fetch_add(&g_prof_fbo_invalidates, 1, __ATOMIC_RELAXED);
}

static inline void gl_prof_state_call(void) {
  if (__builtin_expect(g_gl_profile_enabled, 0))
    __atomic_fetch_add(&g_prof_gl_state_calls, 1, __ATOMIC_RELAXED);
}
static inline void gl_prof_state_hit(void) {
  if (__builtin_expect(g_gl_profile_enabled, 0))
    __atomic_fetch_add(&g_prof_gl_state_hits, 1, __ATOMIC_RELAXED);
}
static inline void gl_prof_uniform_call(void) {
  if (__builtin_expect(g_gl_profile_enabled, 0))
    __atomic_fetch_add(&g_prof_uniform_calls, 1, __ATOMIC_RELAXED);
}
static inline void gl_prof_uniform_hit(void) {
  if (__builtin_expect(g_gl_profile_enabled, 0))
    __atomic_fetch_add(&g_prof_uniform_hits, 1, __ATOMIC_RELAXED);
}
static inline void gl_prof_draw_call(void) {
  if (__builtin_expect(g_gl_profile_enabled, 0)) {
    __atomic_fetch_add(&g_prof_draw_calls, 1, __ATOMIC_RELAXED);
    __atomic_fetch_add(&g_stut_draws, 1, __ATOMIC_RELAXED);
  }
}

#define GLC_MAXCAPS 24
static struct { GLenum cap; GLboolean on; } glc_caps[GLC_MAXCAPS];
static int glc_ncaps;

#define GLC_MAX_VA_PTRS 16
#define UC_MAX_PROGS 128
#define UC_MAX_LOCS  48

typedef struct {
  uint8_t  kind;       /* 0=empty, 1=i1, 2=f1, 3=f2, 4=f3, 5=f4, 6=m3, 7=m4 */
  uint8_t  transpose;
  uint16_t nwords;     /* 1..16 32-bit words */
  uint32_t data[16];
} UniformSlot;

typedef struct {
  GLuint prog;
  UniformSlot locs[UC_MAX_LOCS];
} UniformProgCache;

static UniformProgCache g_uc[UC_MAX_PROGS];

static struct {
  int have_blend;  GLenum bsf_rgb, bdf_rgb, bsf_a, bdf_a;
  int have_beq;    GLenum beq_rgb, beq_a;
  int have_dfunc;  GLenum dfunc;
  int have_dmask;  GLboolean dmask;
  int have_cull;   GLenum cull;
  int have_front;  GLenum front;
  int have_cmask;  GLboolean cr, cg, cb, ca;
  int have_active; GLenum active;
  int have_prog;   GLuint prog;
  GLuint tex2d[8]; int have_tex2d[8];
  int have_vbo;    GLuint vbo;
  int have_ibo;    GLuint ibo;
  int have_fbo;    GLuint fbo;
  int have_rbo;    GLuint rbo;
  int have_vp;     GLint vpx, vpy; GLsizei vpw, vph;
  int have_sc;     GLint scx, scy; GLsizei scw, sch;
  int have_drange; GLfloat dnear, dfar;
  int have_po;     uint32_t po_factor_bits, po_units_bits;
  uint32_t va_mask;
  uint32_t va_known;
  struct {
    uint8_t valid;
    GLuint vbo;
    GLint size;
    GLenum type;
    GLboolean normalized;
    GLsizei stride;
    const void *ptr;
  } va_ptr[GLC_MAX_VA_PTRS];
  struct {
    uint8_t valid;
    uint32_t bits[4];
  } va_4fv[GLC_MAX_VA_PTRS];
} glc = {
  .bsf_rgb = GL_ONE, .bdf_rgb = GL_ZERO, .bsf_a = GL_ONE, .bdf_a = GL_ZERO,
  .beq_rgb = GL_FUNC_ADD, .beq_a = GL_FUNC_ADD,
  .dfunc = GL_LESS, .dmask = GL_TRUE, .cull = GL_BACK, .front = GL_CCW,
  .cr = GL_TRUE, .cg = GL_TRUE, .cb = GL_TRUE, .ca = GL_TRUE,
  .active = GL_TEXTURE0,
};

static inline void uc_invalidate_prog(GLuint prog) {
  if (prog == 0) return;
  UniformProgCache *pc = &g_uc[prog & (UC_MAX_PROGS - 1)];
  if (pc->prog == prog) {
    pc->prog = 0;
    memset(pc->locs, 0, sizeof(pc->locs));
  }
}

/* Returns 1 if the uniform already has the exact same bits (skip GL call), 0 if GL call is needed. */
static inline int uc_check_update_single(GLint loc, uint8_t kind, uint8_t transpose,
                                         uint16_t nwords, const void *src) {
  gl_prof_uniform_call();
  if (!glc_enabled || !glc.have_prog || glc.prog == 0 || !src)
    return 0;
  if ((unsigned)loc >= UC_MAX_LOCS)
    return 0;
  UniformProgCache *pc = &g_uc[glc.prog & (UC_MAX_PROGS - 1)];
  if (pc->prog != glc.prog) {
    pc->prog = glc.prog;
    memset(pc->locs, 0, sizeof(pc->locs));
  }
  UniformSlot *s = &pc->locs[loc];
  if (s->kind == kind && s->transpose == transpose && s->nwords == nwords &&
      memcmp(s->data, src, (size_t)nwords * 4u) == 0) {
    gl_prof_uniform_hit();
    return 1;
  }
  s->kind = kind;
  s->transpose = transpose;
  s->nwords = nwords;
  memcpy(s->data, src, (size_t)nwords * 4u);
  return 0;
}

static inline void uc_invalidate_range(GLint loc, GLsizei count) {
  gl_prof_uniform_call();
  if (!glc.have_prog || glc.prog == 0 || loc < 0 || count <= 0)
    return;
  UniformProgCache *pc = &g_uc[glc.prog & (UC_MAX_PROGS - 1)];
  if (pc->prog != glc.prog)
    return;
  int end = loc + count;
  if (end > UC_MAX_LOCS) end = UC_MAX_LOCS;
  for (int i = loc; i < end; i++) {
    pc->locs[i].kind = 0;
  }
}

// Invalidate the cache on real eglMakeCurrent context switches while restoring
// OpenGL ES 2.0 specification defaults for zero-readback overlay save/restore.
static void gl_state_cache_reset(void) {
  glc_ncaps = 0;
  memset(&glc, 0, sizeof(glc));
  memset(g_uc, 0, sizeof(g_uc));
  glc.bsf_rgb = GL_ONE;      glc.bdf_rgb = GL_ZERO;
  glc.bsf_a   = GL_ONE;      glc.bdf_a   = GL_ZERO;
  glc.beq_rgb = GL_FUNC_ADD; glc.beq_a   = GL_FUNC_ADD;
  glc.dfunc   = GL_LESS;     glc.dmask   = GL_TRUE;
  glc.cull    = GL_BACK;     glc.front   = GL_CCW;
  glc.cr = GL_TRUE; glc.cg = GL_TRUE; glc.cb = GL_TRUE; glc.ca = GL_TRUE;
  glc.active  = GL_TEXTURE0;
}

static GLboolean glc_cap_enabled(GLenum cap) {
  for (int i = 0; i < glc_ncaps; i++)
    if (glc_caps[i].cap == cap)
      return glc_caps[i].on;
  return GL_FALSE;
}

void gl_overlay_save_state(GlOverlayState *out) {
  out->fbo     = glc.fbo;
  out->prog    = glc.prog;
  out->active  = glc.active;
  out->tex0    = glc.tex2d[0];
  out->vbo     = glc.vbo;
  out->have_vp = glc.have_vp;
  out->vpx     = glc.vpx;
  out->vpy     = glc.vpy;
  out->vpw     = glc.vpw;
  out->vph     = glc.vph;
  out->bsf_rgb = glc.bsf_rgb;
  out->bdf_rgb = glc.bdf_rgb;
  out->bsf_a   = glc.bsf_a;
  out->bdf_a   = glc.bdf_a;
  out->beq_rgb = glc.beq_rgb;
  out->beq_a   = glc.beq_a;
  out->cr      = glc.cr;
  out->cg      = glc.cg;
  out->cb      = glc.cb;
  out->ca      = glc.ca;
  out->blend   = glc_cap_enabled(GL_BLEND);
  out->depth   = glc_cap_enabled(GL_DEPTH_TEST);
  out->stencil = glc_cap_enabled(GL_STENCIL_TEST);
  out->scissor = glc_cap_enabled(GL_SCISSOR_TEST);
  out->cull    = glc_cap_enabled(GL_CULL_FACE);
  out->va_mask = glc.va_mask;
}

void gl_overlay_restore_state(const GlOverlayState *in,
                              int loc_pos, int loc_uv,
                              int cur_w, int cur_h) {
  if (loc_pos >= 0 && loc_pos < GLC_MAX_VA_PTRS)
    glc.va_ptr[loc_pos].valid = 0;
  if (loc_uv >= 0 && loc_uv < GLC_MAX_VA_PTRS)
    glc.va_ptr[loc_uv].valid = 0;

  if (loc_pos >= 0 && loc_pos < 32 && !(in->va_mask & (1u << (unsigned)loc_pos)))
    glDisableVertexAttribArray((GLuint)loc_pos);
  if (loc_uv >= 0 && loc_uv < 32 && !(in->va_mask & (1u << (unsigned)loc_uv)))
    glDisableVertexAttribArray((GLuint)loc_uv);

  if (in->fbo != 0)
    glBindFramebuffer(GL_FRAMEBUFFER, in->fbo);
  if (!in->cr || !in->cg || !in->cb || !in->ca)
    glColorMask(in->cr, in->cg, in->cb, in->ca);
  if (in->beq_rgb != GL_FUNC_ADD || in->beq_a != GL_FUNC_ADD)
    glBlendEquationSeparate(in->beq_rgb, in->beq_a);
  if (in->bsf_rgb != GL_SRC_ALPHA || in->bdf_rgb != GL_ONE_MINUS_SRC_ALPHA ||
      in->bsf_a != GL_SRC_ALPHA || in->bdf_a != GL_ONE_MINUS_SRC_ALPHA)
    glBlendFuncSeparate(in->bsf_rgb, in->bdf_rgb, in->bsf_a, in->bdf_a);
  if (!in->blend)   glDisable(GL_BLEND);
  if (in->depth)    glEnable(GL_DEPTH_TEST);
  if (in->stencil)  glEnable(GL_STENCIL_TEST);
  if (in->scissor)  glEnable(GL_SCISSOR_TEST);
  if (in->cull)     glEnable(GL_CULL_FACE);

  glBindTexture(GL_TEXTURE_2D, in->tex0);
  if (in->active != GL_TEXTURE0)
    glActiveTexture(in->active);
  glUseProgram(in->prog);
  glBindBuffer(GL_ARRAY_BUFFER, in->vbo);
  if (in->have_vp &&
      (in->vpx != 0 || in->vpy != 0 || in->vpw != cur_w || in->vph != cur_h)) {
    glViewport(in->vpx, in->vpy, in->vpw, in->vph);
  }
}

static void glEnable_c(GLenum cap) {
  gl_prof_state_call();
  for (int i = 0; i < glc_ncaps; i++)
    if (glc_caps[i].cap == cap) {
      if (glc_enabled && glc_caps[i].on) { gl_prof_state_hit(); return; }
      glc_caps[i].on = GL_TRUE; glEnable(cap); return;
    }
  if (glc_ncaps < GLC_MAXCAPS) {
    glc_caps[glc_ncaps].cap = cap; glc_caps[glc_ncaps].on = GL_TRUE; glc_ncaps++;
  }
  glEnable(cap);
}
static void glDisable_c(GLenum cap) {
  gl_prof_state_call();
  for (int i = 0; i < glc_ncaps; i++)
    if (glc_caps[i].cap == cap) {
      if (glc_enabled && !glc_caps[i].on) { gl_prof_state_hit(); return; }
      glc_caps[i].on = GL_FALSE; glDisable(cap); return;
    }
  if (glc_ncaps < GLC_MAXCAPS) {
    glc_caps[glc_ncaps].cap = cap; glc_caps[glc_ncaps].on = GL_FALSE; glc_ncaps++;
  }
  glDisable(cap);
}
static void glBlendFunc_c(GLenum s, GLenum d) {
  gl_prof_state_call();
  if (glc_enabled && glc.have_blend &&
      glc.bsf_rgb == s && glc.bdf_rgb == d &&
      glc.bsf_a == s && glc.bdf_a == d) {
    gl_prof_state_hit();
    return;
  }
  glc.have_blend = 1;
  glc.bsf_rgb = s; glc.bdf_rgb = d;
  glc.bsf_a   = s; glc.bdf_a   = d;
  glBlendFunc(s, d);
}
static void glBlendFuncSeparate_c(GLenum sc, GLenum dc, GLenum sa, GLenum da) {
  gl_prof_state_call();
  if (glc_enabled && glc.have_blend &&
      glc.bsf_rgb == sc && glc.bdf_rgb == dc &&
      glc.bsf_a == sa && glc.bdf_a == da) {
    gl_prof_state_hit();
    return;
  }
  glc.have_blend = 1;
  glc.bsf_rgb = sc; glc.bdf_rgb = dc;
  glc.bsf_a   = sa; glc.bdf_a   = da;
  glBlendFuncSeparate(sc, dc, sa, da);
}
static void glBlendEquation_c(GLenum mode) {
  gl_prof_state_call();
  if (glc_enabled && glc.have_beq && glc.beq_rgb == mode && glc.beq_a == mode) {
    gl_prof_state_hit();
    return;
  }
  glc.have_beq = 1;
  glc.beq_rgb = mode; glc.beq_a = mode;
  glBlendEquation(mode);
}
static void glBlendEquationSeparate_c(GLenum modeRGB, GLenum modeAlpha) {
  gl_prof_state_call();
  if (glc_enabled && glc.have_beq && glc.beq_rgb == modeRGB && glc.beq_a == modeAlpha) {
    gl_prof_state_hit();
    return;
  }
  glc.have_beq = 1;
  glc.beq_rgb = modeRGB; glc.beq_a = modeAlpha;
  glBlendEquationSeparate(modeRGB, modeAlpha);
}
static void glDepthFunc_c(GLenum f) {
  gl_prof_state_call();
  if (glc_enabled && glc.have_dfunc && glc.dfunc == f) { gl_prof_state_hit(); return; }
  glc.have_dfunc = 1; glc.dfunc = f;
  glDepthFunc(f);
}
static void glDepthMask_c(GLboolean m) {
  gl_prof_state_call();
  if (glc_enabled && glc.have_dmask && glc.dmask == m) { gl_prof_state_hit(); return; }
  glc.have_dmask = 1; glc.dmask = m;
  glDepthMask(m);
}
static void glCullFace_c(GLenum m) {
  gl_prof_state_call();
  if (glc_enabled && glc.have_cull && glc.cull == m) { gl_prof_state_hit(); return; }
  glc.have_cull = 1; glc.cull = m;
  glCullFace(m);
}
static void glFrontFace_c(GLenum m) {
  gl_prof_state_call();
  if (glc_enabled && glc.have_front && glc.front == m) { gl_prof_state_hit(); return; }
  glc.have_front = 1; glc.front = m;
  glFrontFace(m);
}
static void glColorMask_c(GLboolean r, GLboolean g, GLboolean b, GLboolean a) {
  gl_prof_state_call();
  if (glc_enabled && glc.have_cmask && glc.cr == r && glc.cg == g &&
      glc.cb == b && glc.ca == a) {
    gl_prof_state_hit();
    return;
  }
  glc.have_cmask = 1; glc.cr = r; glc.cg = g; glc.cb = b; glc.ca = a;
  glColorMask(r, g, b, a);
}
static void glActiveTexture_c(GLenum unit) {
  gl_prof_state_call();
  if (glc_enabled && glc.have_active && glc.active == unit) { gl_prof_state_hit(); return; }
  glc.have_active = 1; glc.active = unit;
  glActiveTexture(unit);
}
static void glBindTexture_c(GLenum target, GLuint tex) {
  gl_prof_state_call();
  if (target == GL_TEXTURE_2D) {
    unsigned idx = (unsigned)(glc.active - GL_TEXTURE0);
    if (idx < 8) {
      if (glc_enabled && glc.have_tex2d[idx] && glc.tex2d[idx] == tex) {
        gl_prof_state_hit();
        return;
      }
      glc.have_tex2d[idx] = 1; glc.tex2d[idx] = tex;
    }
  }
  glBindTexture(target, tex);
}
static void glUseProgram_c(GLuint p) {
  gl_prof_state_call();
  if (glc_enabled && glc.have_prog && glc.prog == p) { gl_prof_state_hit(); return; }
  glc.have_prog = 1; glc.prog = p;
  glUseProgram(p);
}
static void glDeleteTextures_c(GLsizei n, const GLuint *t) {
  for (int u = 0; u < 8; u++) {
    for (GLsizei i = 0; i < n; i++) {
      if (glc.tex2d[u] == t[i]) glc.tex2d[u] = 0;
    }
    glc.have_tex2d[u] = 0;
  }
  glDeleteTextures(n, t);
}
/* ---- Persistent Disk Shader Program Binary Cache (GL_OES/ARB_get_program_binary) ----
 * Eliminates shader linking + Intel Iris EU backend compilation stutters on all
 * launches after first run. Keyed by GL driver identity + FNV-1a 64-bit hashes of
 * the post-patch VS/FS sources and glBindAttribLocation bindings, so changing any
 * config option (ps2_shading, ps2_car_reflections, ps2_radiosity, fix_horizon_fog)
 * or updating Mesa automatically misses cleanly and rebuilds.
 */
#define SC_MAX_SHADERS 256
#define SC_MAX_PROGS   128
#define SC_MAGIC       0x53414231u /* "SAB1" */
#define SC_MAX_BIN_LEN (16u * 1024u * 1024u)

#ifndef GL_PROGRAM_BINARY_RETRIEVABLE_HINT
#define GL_PROGRAM_BINARY_RETRIEVABLE_HINT 0x8257
#endif
#ifndef GL_PROGRAM_BINARY_LENGTH
#define GL_PROGRAM_BINARY_LENGTH 0x8741
#endif
#ifndef GL_NUM_PROGRAM_BINARY_FORMATS
#define GL_NUM_PROGRAM_BINARY_FORMATS 0x87FE
#endif

typedef void (*PFNGLGETPROGRAMBINARY_FN)(GLuint, GLsizei, GLsizei *, GLenum *, void *);
typedef void (*PFNGLPROGRAMBINARY_FN)(GLuint, GLenum, const void *, GLsizei);
typedef void (*PFNGLPROGRAMPARAMETERI_FN)(GLuint, GLenum, GLint);

typedef struct {
  GLuint   shader;
  GLenum   type;
  uint64_t src_hash;
} ScShaderEntry;

typedef struct {
  GLuint   prog;
  GLuint   vs;
  GLuint   fs;
  uint64_t attrib_hash;
} ScProgEntry;

typedef struct {
  uint32_t magic;
  uint32_t format;
  uint32_t length;
  uint32_t reserved;
  uint64_t key_check;
} ScBinHeader;

static ScShaderEntry g_sc_shaders[SC_MAX_SHADERS];
static ScProgEntry   g_sc_progs[SC_MAX_PROGS];
static int      g_sc_init = 0;
static int      g_sc_enabled = 0;
static uint64_t g_sc_driver_hash = 0;
static char     g_sc_dir[512];
static PFNGLGETPROGRAMBINARY_FN  g_glGetProgramBinary = NULL;
static PFNGLPROGRAMBINARY_FN     g_glProgramBinary = NULL;
static PFNGLPROGRAMPARAMETERI_FN g_glProgramParameteri = NULL;

static inline uint64_t fnv1a64_init(void) { return 14695981039346656037ULL; }
static inline uint64_t fnv1a64_update(uint64_t h, const void *data, size_t len) {
  const uint8_t *p = (const uint8_t *)data;
  for (size_t i = 0; i < len; i++) {
    h ^= (uint64_t)p[i];
    h *= 1099511628211ULL;
  }
  return h;
}
static inline uint64_t fnv1a64_str(uint64_t h, const char *s) {
  if (!s) return h;
  return fnv1a64_update(h, s, strlen(s));
}

static void sc_mkdir_p(const char *path) {
  char tmp[512];
  size_t len = strlen(path);
  if (len == 0 || len >= sizeof(tmp)) return;
  memcpy(tmp, path, len + 1);
  for (char *p = tmp + 1; *p; p++) {
    if (*p == '/') {
      *p = '\0';
      mkdir(tmp, 0755);
      *p = '/';
    }
  }
  mkdir(tmp, 0755);
}

static void sc_init_once(void) {
  if (__builtin_expect(g_sc_init, 1))
    return;
  g_sc_init = 1;
  const char *env = getenv("GTASA_SHADER_CACHE");
  if (env && env[0] == '0')
    return;

  GLint num_fmts = 0;
  glGetIntegerv(GL_NUM_PROGRAM_BINARY_FORMATS, &num_fmts);
  if (num_fmts <= 0)
    return;

  g_glGetProgramBinary = (PFNGLGETPROGRAMBINARY_FN)eglGetProcAddress("glGetProgramBinary");
  g_glProgramBinary    = (PFNGLPROGRAMBINARY_FN)eglGetProcAddress("glProgramBinary");
  if (!g_glGetProgramBinary || !g_glProgramBinary) {
    g_glGetProgramBinary = (PFNGLGETPROGRAMBINARY_FN)eglGetProcAddress("glGetProgramBinaryOES");
    g_glProgramBinary    = (PFNGLPROGRAMBINARY_FN)eglGetProcAddress("glProgramBinaryOES");
  }
  g_glProgramParameteri = (PFNGLPROGRAMPARAMETERI_FN)eglGetProcAddress("glProgramParameteri");
  if (!g_glGetProgramBinary || !g_glProgramBinary)
    return;

  const char *xdg = getenv("XDG_CACHE_HOME");
  const char *home = getenv("HOME");
  if (xdg && xdg[0] != '\0') {
    snprintf(g_sc_dir, sizeof(g_sc_dir), "%s/LinuxSA/shaders", xdg);
  } else if (home && home[0] != '\0') {
    snprintf(g_sc_dir, sizeof(g_sc_dir), "%s/.cache/LinuxSA/shaders", home);
  } else {
    return;
  }
  sc_mkdir_p(g_sc_dir);

  uint64_t dh = fnv1a64_init();
  dh = fnv1a64_str(dh, (const char *)glGetString(GL_VENDOR));
  dh = fnv1a64_update(dh, "|", 1);
  dh = fnv1a64_str(dh, (const char *)glGetString(GL_RENDERER));
  dh = fnv1a64_update(dh, "|", 1);
  dh = fnv1a64_str(dh, (const char *)glGetString(GL_VERSION));
  dh = fnv1a64_update(dh, "|", 1);
  dh = fnv1a64_str(dh, (const char *)glGetString(GL_SHADING_LANGUAGE_VERSION));
  g_sc_driver_hash = dh;
  g_sc_enabled = 1;
  debugPrintf("GL: persistent shader binary cache enabled (%s, fmts=%d)\n", g_sc_dir, num_fmts);
}

static ScShaderEntry *sc_find_shader(GLuint shader, int create) {
  if (shader == 0) return NULL;
  ScShaderEntry *empty = NULL;
  for (int i = 0; i < SC_MAX_SHADERS; i++) {
    if (g_sc_shaders[i].shader == shader)
      return &g_sc_shaders[i];
    if (!empty && g_sc_shaders[i].shader == 0)
      empty = &g_sc_shaders[i];
  }
  if (create && empty) {
    memset(empty, 0, sizeof(*empty));
    empty->shader = shader;
    return empty;
  }
  return NULL;
}

static ScProgEntry *sc_find_prog(GLuint prog, int create) {
  if (prog == 0) return NULL;
  ScProgEntry *empty = NULL;
  for (int i = 0; i < SC_MAX_PROGS; i++) {
    if (g_sc_progs[i].prog == prog)
      return &g_sc_progs[i];
    if (!empty && g_sc_progs[i].prog == 0)
      empty = &g_sc_progs[i];
  }
  if (create && empty) {
    memset(empty, 0, sizeof(*empty));
    empty->prog = prog;
    empty->attrib_hash = fnv1a64_init();
    return empty;
  }
  return NULL;
}

static void sc_record_shader_source(GLuint shader, GLsizei count,
                                    const GLchar *const *string, const GLint *length) {
  ScShaderEntry *e = sc_find_shader(shader, 1);
  if (!e || count <= 0 || !string) return;
  uint64_t h = fnv1a64_init();
  for (GLsizei i = 0; i < count; i++) {
    const char *s = string[i];
    if (!s) continue;
    size_t len = (length && length[i] >= 0) ? (size_t)length[i] : strlen(s);
    h = fnv1a64_update(h, s, len);
  }
  e->src_hash = h;
}

static GLuint glCreateShader_c(GLenum type) {
  GLuint s = glCreateShader(type);
  if (s != 0) {
    ScShaderEntry *e = sc_find_shader(s, 1);
    if (e) {
      e->type = type;
      e->src_hash = 0;
    }
  }
  return s;
}

static void glDeleteShader_c(GLuint s) {
  ScShaderEntry *e = sc_find_shader(s, 0);
  if (e) memset(e, 0, sizeof(*e));
  glDeleteShader(s);
}

static void glAttachShader_c(GLuint p, GLuint s) {
  ScProgEntry *pe = sc_find_prog(p, 1);
  ScShaderEntry *se = sc_find_shader(s, 0);
  if (pe && se) {
    if (se->type == GL_VERTEX_SHADER) pe->vs = s;
    else if (se->type == GL_FRAGMENT_SHADER) pe->fs = s;
  }
  glAttachShader(p, s);
}

static void glBindAttribLocation_c(GLuint p, GLuint index, const GLchar *name) {
  ScProgEntry *pe = sc_find_prog(p, 1);
  if (pe && name) {
    pe->attrib_hash = fnv1a64_update(pe->attrib_hash, &index, sizeof(index));
    pe->attrib_hash = fnv1a64_str(pe->attrib_hash, name);
    pe->attrib_hash = fnv1a64_update(pe->attrib_hash, ";", 1);
  }
  glBindAttribLocation(p, index, name);
}

static int sc_compute_key(GLuint p, uint64_t *out_key, char *out_path, size_t path_cap) {
  ScProgEntry *pe = sc_find_prog(p, 0);
  if (!pe || !pe->vs || !pe->fs) return 0;
  ScShaderEntry *vs = sc_find_shader(pe->vs, 0);
  ScShaderEntry *fs = sc_find_shader(pe->fs, 0);
  if (!vs || !fs || vs->src_hash == 0 || fs->src_hash == 0) return 0;

  uint64_t key = fnv1a64_init();
  key = fnv1a64_update(key, &vs->src_hash, sizeof(vs->src_hash));
  key = fnv1a64_update(key, &fs->src_hash, sizeof(fs->src_hash));
  key = fnv1a64_update(key, &pe->attrib_hash, sizeof(pe->attrib_hash));
  *out_key = key;
  snprintf(out_path, path_cap, "%s/%016llx_%016llx.bin",
           g_sc_dir, (unsigned long long)g_sc_driver_hash, (unsigned long long)key);
  return 1;
}

static int sc_try_load_program(GLuint p, uint64_t key, const char *path) {
  FILE *f = fopen(path, "rb");
  if (!f) return 0;
  ScBinHeader hdr;
  if (fread(&hdr, sizeof(hdr), 1, f) != 1 ||
      hdr.magic != SC_MAGIC || hdr.key_check != key ||
      hdr.length == 0 || hdr.length > SC_MAX_BIN_LEN) {
    fclose(f);
    unlink(path);
    return 0;
  }
  void *buf = malloc(hdr.length);
  if (!buf) {
    fclose(f);
    return 0;
  }
  size_t got = fread(buf, 1, hdr.length, f);
  fclose(f);
  if (got != hdr.length) {
    free(buf);
    unlink(path);
    return 0;
  }
  g_glProgramBinary(p, (GLenum)hdr.format, buf, (GLsizei)hdr.length);
  free(buf);

  GLint linked = GL_FALSE;
  glGetProgramiv(p, GL_LINK_STATUS, &linked);
  if (linked == GL_TRUE)
    return 1;

  unlink(path);
  return 0;
}

static void sc_save_program(GLuint p, uint64_t key, const char *path) {
  GLint linked = GL_FALSE;
  glGetProgramiv(p, GL_LINK_STATUS, &linked);
  if (linked != GL_TRUE) return;

  GLint bin_len = 0;
  glGetProgramiv(p, GL_PROGRAM_BINARY_LENGTH, &bin_len);
  if (bin_len <= 0 || (uint32_t)bin_len > SC_MAX_BIN_LEN) return;

  void *buf = malloc((size_t)bin_len);
  if (!buf) return;

  GLsizei actual_len = 0;
  GLenum bin_fmt = 0;
  g_glGetProgramBinary(p, bin_len, &actual_len, &bin_fmt, buf);
  if (actual_len <= 0 || actual_len > bin_len) {
    free(buf);
    return;
  }

  char tmp_path[560];
  snprintf(tmp_path, sizeof(tmp_path), "%s.tmp.%d", path, (int)getpid());
  FILE *f = fopen(tmp_path, "wb");
  if (f) {
    ScBinHeader hdr;
    hdr.magic     = SC_MAGIC;
    hdr.format    = (uint32_t)bin_fmt;
    hdr.length    = (uint32_t)actual_len;
    hdr.reserved  = 0;
    hdr.key_check = key;
    int ok = (fwrite(&hdr, sizeof(hdr), 1, f) == 1 &&
              fwrite(buf, 1, (size_t)actual_len, f) == (size_t)actual_len);
    fclose(f);
    if (ok) {
      if (rename(tmp_path, path) != 0)
        unlink(tmp_path);
    } else {
      unlink(tmp_path);
    }
  }
  free(buf);
}

static void glDeleteProgram_c(GLuint p) {
  if (glc.have_prog && glc.prog == p) glc.have_prog = 0;
  uc_invalidate_prog(p);
  ScProgEntry *pe = sc_find_prog(p, 0);
  if (pe) memset(pe, 0, sizeof(*pe));
  glDeleteProgram(p);
}
static void glLinkProgram_c(GLuint p) {
  uc_invalidate_prog(p);
  sc_init_once();

  uint64_t key = 0;
  char path[544];
  int have_key = g_sc_enabled ? sc_compute_key(p, &key, path, sizeof(path)) : 0;

  uint64_t t0 = __builtin_expect(g_gl_profile_enabled, 0) ? gl_prof_now_ns() : 0;
  if (have_key && sc_try_load_program(p, key, path)) {
    if (__builtin_expect(g_gl_profile_enabled, 0)) {
      __atomic_fetch_add(&g_stut_shader_calls, 1, __ATOMIC_RELAXED);
      __atomic_fetch_add(&g_stut_shader_ns, gl_prof_now_ns() - t0, __ATOMIC_RELAXED);
    }
    return;
  }

  if (have_key && g_glProgramParameteri)
    g_glProgramParameteri(p, GL_PROGRAM_BINARY_RETRIEVABLE_HINT, GL_TRUE);

  glLinkProgram(p);

  if (have_key)
    sc_save_program(p, key, path);

  if (__builtin_expect(g_gl_profile_enabled, 0)) {
    __atomic_fetch_add(&g_stut_shader_calls, 1, __ATOMIC_RELAXED);
    __atomic_fetch_add(&g_stut_shader_ns, gl_prof_now_ns() - t0, __ATOMIC_RELAXED);
  }
}
static void glBindBuffer_c(GLenum target, GLuint buffer) {
  gl_prof_state_call();
  if (target == GL_ARRAY_BUFFER) {
    if (glc_enabled && glc.have_vbo && glc.vbo == buffer) { gl_prof_state_hit(); return; }
    glc.have_vbo = 1; glc.vbo = buffer;
  } else if (target == GL_ELEMENT_ARRAY_BUFFER) {
    if (glc_enabled && glc.have_ibo && glc.ibo == buffer) { gl_prof_state_hit(); return; }
    glc.have_ibo = 1; glc.ibo = buffer;
  }
  glBindBuffer(target, buffer);
}
static void glDeleteBuffers_c(GLsizei n, const GLuint *buffers) {
  for (GLsizei i = 0; i < n; i++) {
    if (glc.vbo == buffers[i]) glc.vbo = 0;
    if (glc.ibo == buffers[i]) glc.ibo = 0;
    for (int a = 0; a < GLC_MAX_VA_PTRS; a++) {
      if (glc.va_ptr[a].valid && glc.va_ptr[a].vbo == buffers[i])
        glc.va_ptr[a].valid = 0;
    }
  }
  glc.have_vbo = 0;
  glc.have_ibo = 0;
  glDeleteBuffers(n, buffers);
}
/* ---- Zero-compromise Intel UHD 620 / iGPU FBO & backbuffer depth invalidation ----
 * 1) Discards default backbuffer depth/stencil right before SwapBuffers so Mesa
 *    iris/crocus/radeonsi skips writing dead HiZ/depth tiles back to system RAM.
 * 2) Tracks RBO->refcount across FBOs; when unbinding an offscreen FBO whose depth
 *    RBO is strictly private (refcount == 1, never shared like AltRT+ShadowRT) AND
 *    either returning to FBO 0 or leaving a small RTT (<= 512x512 shadows/mirrors),
 *    discards GL_DEPTH_ATTACHMENT before switching FBO (zero visual impact, big
 *    DDR4 bandwidth + HiZ resolve win on 5W TDP Intel UHD 620).
 */
typedef void (*PFNGLINVALIDATEFRAMEBUFFER_FN)(GLenum target, GLsizei numAttachments, const GLenum *attachments);
static PFNGLINVALIDATEFRAMEBUFFER_FN g_glInvalidateFramebuffer = NULL;
static int g_fbo_inv_init = 0;
static int g_fbo_inv_enabled = 1;

#define GL_DEPTH_ENUM_DEFAULT      0x1801u
#define GL_STENCIL_ENUM_DEFAULT    0x1802u
#define GL_DEPTH_STENCIL_ATT_ENUM  0x821Au

#define FBO_TRACK_MAX 64
#define RBO_TRACK_MAX 64

typedef struct {
  GLuint  rbo;
  GLsizei w;
  GLsizei h;
  uint8_t is_depth;
  uint8_t refcount;
} RboTrackEntry;

typedef struct {
  GLuint fbo;
  GLuint depth_rbo;
} FboTrackEntry;

static RboTrackEntry g_rbo_track[RBO_TRACK_MAX];
static FboTrackEntry g_fbo_track[FBO_TRACK_MAX];

static RboTrackEntry *rbo_track_find(GLuint rbo, int create) {
  if (rbo == 0) return NULL;
  RboTrackEntry *empty = NULL;
  for (int i = 0; i < RBO_TRACK_MAX; i++) {
    if (g_rbo_track[i].rbo == rbo)
      return &g_rbo_track[i];
    if (!empty && g_rbo_track[i].rbo == 0)
      empty = &g_rbo_track[i];
  }
  if (create && empty) {
    memset(empty, 0, sizeof(*empty));
    empty->rbo = rbo;
    return empty;
  }
  return NULL;
}

static FboTrackEntry *fbo_track_find(GLuint fbo, int create) {
  if (fbo == 0) return NULL;
  FboTrackEntry *empty = NULL;
  for (int i = 0; i < FBO_TRACK_MAX; i++) {
    if (g_fbo_track[i].fbo == fbo)
      return &g_fbo_track[i];
    if (!empty && g_fbo_track[i].fbo == 0)
      empty = &g_fbo_track[i];
  }
  if (create && empty) {
    memset(empty, 0, sizeof(*empty));
    empty->fbo = fbo;
    return empty;
  }
  return NULL;
}

static int rbo_format_is_depth(GLenum fmt) {
  switch (fmt) {
    case 0x1902u: /* GL_DEPTH_COMPONENT */
    case 0x81A5u: /* GL_DEPTH_COMPONENT16 */
    case 0x81A6u: /* GL_DEPTH_COMPONENT24 */
    case 0x81A7u: /* GL_DEPTH_COMPONENT32 */
    case 0x8CACu: /* GL_DEPTH_COMPONENT32F */
    case 0x88F0u: /* GL_DEPTH24_STENCIL8 */
    case 0x8CADu: /* GL_DEPTH32F_STENCIL8 */
    case 0x8E2Cu: /* GL_DEPTH_COMPONENT16_NONLINEAR_NV / ES2 depth */
      return 1;
    default:
      return 0;
  }
}

static void gl_fbo_invalidate_init(void) {
  if (__builtin_expect(g_fbo_inv_init, 1))
    return;
  g_fbo_inv_init = 1;
  const char *env = getenv("GTASA_FBO_INVALIDATE");
  if (env && env[0] == '0') {
    g_fbo_inv_enabled = 0;
    return;
  }
  g_glInvalidateFramebuffer = (PFNGLINVALIDATEFRAMEBUFFER_FN)eglGetProcAddress("glInvalidateFramebuffer");
  if (!g_glInvalidateFramebuffer)
    g_glInvalidateFramebuffer = (PFNGLINVALIDATEFRAMEBUFFER_FN)eglGetProcAddress("glDiscardFramebufferEXT");
}

static void glBindRenderbuffer_c(GLenum target, GLuint rbo) {
  if (target == GL_RENDERBUFFER) {
    glc.have_rbo = 1;
    glc.rbo = rbo;
  } else {
    glc.have_rbo = 0;
  }
  glBindRenderbuffer(target, rbo);
}

static void glRenderbufferStorage_c(GLenum target, GLenum internalformat,
                                    GLsizei width, GLsizei height) {
  if (target == GL_RENDERBUFFER && glc.have_rbo && glc.rbo != 0) {
    RboTrackEntry *e = rbo_track_find(glc.rbo, 1);
    if (e) {
      e->w = width;
      e->h = height;
      e->is_depth = (uint8_t)rbo_format_is_depth(internalformat);
    }
  }
  glRenderbufferStorage(target, internalformat, width, height);
}

static void glDeleteRenderbuffers_c(GLsizei n, const GLuint *rbos) {
  for (GLsizei i = 0; i < n; i++) {
    GLuint id = rbos[i];
    if (id == 0) continue;
    if (glc.have_rbo && glc.rbo == id) {
      glc.rbo = 0;
      glc.have_rbo = 0;
    }
    RboTrackEntry *re = rbo_track_find(id, 0);
    if (re) memset(re, 0, sizeof(*re));
    for (int f = 0; f < FBO_TRACK_MAX; f++) {
      if (g_fbo_track[f].fbo != 0 && g_fbo_track[f].depth_rbo == id)
        g_fbo_track[f].depth_rbo = 0;
    }
  }
  glDeleteRenderbuffers(n, rbos);
}

static void glFramebufferRenderbuffer_c(GLenum target, GLenum attachment,
                                        GLenum renderbuffertarget, GLuint rbo) {
  if (target == GL_FRAMEBUFFER && glc.have_fbo && glc.fbo != 0 &&
      (attachment == GL_DEPTH_ATTACHMENT || attachment == GL_DEPTH_STENCIL_ATT_ENUM)) {
    FboTrackEntry *fe = fbo_track_find(glc.fbo, 1);
    if (fe && fe->depth_rbo != rbo) {
      if (fe->depth_rbo != 0) {
        RboTrackEntry *old_re = rbo_track_find(fe->depth_rbo, 0);
        if (old_re && old_re->refcount > 0)
          old_re->refcount--;
      }
      fe->depth_rbo = rbo;
      if (rbo != 0) {
        RboTrackEntry *new_re = rbo_track_find(rbo, 1);
        if (new_re) {
          new_re->is_depth = 1;
          if (new_re->refcount < 255)
            new_re->refcount++;
        }
      }
    }
  }
  glFramebufferRenderbuffer(target, attachment, renderbuffertarget, rbo);
}

static void glBindFramebuffer_c(GLenum target, GLuint fb) {
  gl_prof_state_call();
  if (target == GL_FRAMEBUFFER) {
    if (glc_enabled && glc.have_fbo && glc.fbo == fb) { gl_prof_state_hit(); return; }
    if (glc_enabled && g_fbo_inv_enabled && glc.have_fbo && glc.fbo != 0) {
      FboTrackEntry *fe = fbo_track_find(glc.fbo, 0);
      if (fe && fe->depth_rbo != 0) {
        RboTrackEntry *re = rbo_track_find(fe->depth_rbo, 0);
        if (re && re->is_depth && re->refcount == 1 &&
            (fb == 0 || (re->w > 0 && re->h > 0 && re->w <= 512 && re->h <= 512))) {
          gl_fbo_invalidate_init();
          if (g_glInvalidateFramebuffer) {
            static const GLenum depth_att = GL_DEPTH_ATTACHMENT;
            g_glInvalidateFramebuffer(GL_FRAMEBUFFER, 1, &depth_att);
            gl_prof_fbo_invalidate();
          }
        }
      }
    }
    glc.have_fbo = 1; glc.fbo = fb;
  } else {
    glc.have_fbo = 0;
  }
  glBindFramebuffer(target, fb);
}
static void glDeleteFramebuffers_c(GLsizei n, const GLuint *fbs) {
  for (GLsizei i = 0; i < n; i++) {
    GLuint id = fbs[i];
    if (glc.fbo == id) glc.fbo = 0;
    FboTrackEntry *fe = fbo_track_find(id, 0);
    if (fe) {
      if (fe->depth_rbo != 0) {
        RboTrackEntry *re = rbo_track_find(fe->depth_rbo, 0);
        if (re && re->refcount > 0)
          re->refcount--;
      }
      memset(fe, 0, sizeof(*fe));
    }
  }
  glc.have_fbo = 0;
  glDeleteFramebuffers(n, fbs);
}
static void glViewport_c(GLint x, GLint y, GLsizei w, GLsizei h) {
  gl_prof_state_call();
  if (glc_enabled && glc.have_vp &&
      glc.vpx == x && glc.vpy == y && glc.vpw == w && glc.vph == h) {
    gl_prof_state_hit();
    return;
  }
  glc.have_vp = 1; glc.vpx = x; glc.vpy = y; glc.vpw = w; glc.vph = h;
  glViewport(x, y, w, h);
}
static void glScissor_c(GLint x, GLint y, GLsizei w, GLsizei h) {
  gl_prof_state_call();
  if (glc_enabled && glc.have_sc &&
      glc.scx == x && glc.scy == y && glc.scw == w && glc.sch == h) {
    gl_prof_state_hit();
    return;
  }
  glc.have_sc = 1; glc.scx = x; glc.scy = y; glc.scw = w; glc.sch = h;
  glScissor(x, y, w, h);
}
static void glDepthRangef_c(GLfloat n, GLfloat f) {
  gl_prof_state_call();
  if (glc_enabled && glc.have_drange && glc.dnear == n && glc.dfar == f) {
    gl_prof_state_hit();
    return;
  }
  glc.have_drange = 1; glc.dnear = n; glc.dfar = f;
  glDepthRangef(n, f);
}
static void glPolygonOffset_c(GLfloat factor, GLfloat units) {
  gl_prof_state_call();
  uint32_t fb, ub;
  memcpy(&fb, &factor, 4);
  memcpy(&ub, &units, 4);
  if (glc_enabled && glc.have_po && glc.po_factor_bits == fb && glc.po_units_bits == ub) {
    gl_prof_state_hit();
    return;
  }
  glc.have_po = 1; glc.po_factor_bits = fb; glc.po_units_bits = ub;
  glPolygonOffset(factor, units);
}
static void glEnableVertexAttribArray_c(GLuint index) {
  gl_prof_state_call();
  if (index < 32) {
    uint32_t bit = 1u << index;
    if (glc_enabled && (glc.va_known & bit) && (glc.va_mask & bit)) {
      gl_prof_state_hit();
      return;
    }
    glc.va_known |= bit;
    glc.va_mask  |= bit;
  }
  glEnableVertexAttribArray(index);
}
static void glDisableVertexAttribArray_c(GLuint index) {
  gl_prof_state_call();
  if (index < 32) {
    uint32_t bit = 1u << index;
    if (glc_enabled && (glc.va_known & bit) && !(glc.va_mask & bit)) {
      gl_prof_state_hit();
      return;
    }
    glc.va_known |= bit;
    glc.va_mask  &= ~bit;
  }
  glDisableVertexAttribArray(index);
}
static void glVertexAttribPointer_c(GLuint index, GLint size, GLenum type,
                                    GLboolean normalized, GLsizei stride,
                                    const void *pointer) {
  gl_prof_state_call();
  if (index < GLC_MAX_VA_PTRS) {
    if (glc_enabled && glc.have_vbo && glc.vbo != 0) {
      if (glc.va_ptr[index].valid &&
          glc.va_ptr[index].vbo == glc.vbo &&
          glc.va_ptr[index].size == size &&
          glc.va_ptr[index].type == type &&
          glc.va_ptr[index].normalized == normalized &&
          glc.va_ptr[index].stride == stride &&
          glc.va_ptr[index].ptr == pointer) {
        gl_prof_state_hit();
        return;
      }
      glc.va_ptr[index].valid = 1;
      glc.va_ptr[index].vbo = glc.vbo;
      glc.va_ptr[index].size = size;
      glc.va_ptr[index].type = type;
      glc.va_ptr[index].normalized = normalized;
      glc.va_ptr[index].stride = stride;
      glc.va_ptr[index].ptr = pointer;
    } else {
      glc.va_ptr[index].valid = 0;
    }
  }
  glVertexAttribPointer(index, size, type, normalized, stride, pointer);
}
static void glVertexAttrib4fv_c(GLuint index, const GLfloat *v) {
  gl_prof_state_call();
  if (glc_enabled && index < GLC_MAX_VA_PTRS && v) {
    if (glc.va_4fv[index].valid && memcmp(glc.va_4fv[index].bits, v, 16) == 0) {
      gl_prof_state_hit();
      return;
    }
    glc.va_4fv[index].valid = 1;
    memcpy(glc.va_4fv[index].bits, v, 16);
  }
  glVertexAttrib4fv(index, v);
}
static void glVertexAttrib4f_c(GLuint index, GLfloat x, GLfloat y, GLfloat z, GLfloat w) {
  if (index < GLC_MAX_VA_PTRS) glc.va_4fv[index].valid = 0;
  glVertexAttrib4f(index, x, y, z, w);
}
static void glVertexAttrib3f_c(GLuint index, GLfloat x, GLfloat y, GLfloat z) {
  if (index < GLC_MAX_VA_PTRS) glc.va_4fv[index].valid = 0;
  glVertexAttrib3f(index, x, y, z);
}
static void glVertexAttrib2f_c(GLuint index, GLfloat x, GLfloat y) {
  if (index < GLC_MAX_VA_PTRS) glc.va_4fv[index].valid = 0;
  glVertexAttrib2f(index, x, y);
}
static void glGetIntegerv_c(GLenum pname, GLint *data) {
  if (glc_enabled && data) {
    if (pname == GL_FRAMEBUFFER_BINDING && glc.have_fbo) {
      *data = (GLint)glc.fbo;
      return;
    }
    if (pname == GL_CURRENT_PROGRAM && glc.have_prog) {
      *data = (GLint)glc.prog;
      return;
    }
    if (pname == GL_ACTIVE_TEXTURE && glc.have_active) {
      *data = (GLint)glc.active;
      return;
    }
    if (pname == GL_ARRAY_BUFFER_BINDING && glc.have_vbo) {
      *data = (GLint)glc.vbo;
      return;
    }
    if (pname == GL_VIEWPORT && glc.have_vp) {
      data[0] = glc.vpx; data[1] = glc.vpy;
      data[2] = glc.vpw; data[3] = glc.vph;
      return;
    }
  }
  glGetIntegerv(pname, data);
}
static void glUniform1i_c(GLint loc, GLint v0) {
  if (uc_check_update_single(loc, 1, 0, 1, &v0)) return;
  glUniform1i(loc, v0);
}
static void glUniform1f_c(GLint loc, GLfloat v0) {
  if (uc_check_update_single(loc, 2, 0, 1, &v0)) return;
  glUniform1f(loc, v0);
}
static void glUniform1fv_c(GLint loc, GLsizei count, const GLfloat *v) {
  if (count == 1) {
    if (uc_check_update_single(loc, 2, 0, 1, v)) return;
  } else {
    uc_invalidate_range(loc, count);
  }
  glUniform1fv(loc, count, v);
}
static void glUniform2f_c(GLint loc, GLfloat v0, GLfloat v1) {
  GLfloat tmp[2] = { v0, v1 };
  if (uc_check_update_single(loc, 3, 0, 2, tmp)) return;
  glUniform2f(loc, v0, v1);
}
static void glUniform2fv_c(GLint loc, GLsizei count, const GLfloat *v) {
  if (count == 1) {
    if (uc_check_update_single(loc, 3, 0, 2, v)) return;
  } else {
    uc_invalidate_range(loc, count);
  }
  glUniform2fv(loc, count, v);
}
static void glUniform3f_c(GLint loc, GLfloat v0, GLfloat v1, GLfloat v2) {
  GLfloat tmp[3] = { v0, v1, v2 };
  if (uc_check_update_single(loc, 4, 0, 3, tmp)) return;
  glUniform3f(loc, v0, v1, v2);
}
static void glUniform3fv_c(GLint loc, GLsizei count, const GLfloat *v) {
  if (count == 1) {
    if (uc_check_update_single(loc, 4, 0, 3, v)) return;
  } else {
    uc_invalidate_range(loc, count);
  }
  glUniform3fv(loc, count, v);
}
static void glUniform4f_c(GLint loc, GLfloat v0, GLfloat v1, GLfloat v2, GLfloat v3) {
  GLfloat tmp[4] = { v0, v1, v2, v3 };
  if (uc_check_update_single(loc, 5, 0, 4, tmp)) return;
  glUniform4f(loc, v0, v1, v2, v3);
}
static void glUniform4fv_c(GLint loc, GLsizei count, const GLfloat *v) {
  if (count == 1) {
    if (uc_check_update_single(loc, 5, 0, 4, v)) return;
  } else {
    uc_invalidate_range(loc, count);
  }
  glUniform4fv(loc, count, v);
}
static void glUniformMatrix3fv_c(GLint loc, GLsizei count, GLboolean transpose, const GLfloat *v) {
  if (count == 1) {
    if (uc_check_update_single(loc, 6, transpose ? 1 : 0, 9, v)) return;
  } else {
    uc_invalidate_range(loc, count);
  }
  glUniformMatrix3fv(loc, count, transpose, v);
}
static void glUniformMatrix4fv_c(GLint loc, GLsizei count, GLboolean transpose, const GLfloat *v) {
  if (count == 1) {
    if (uc_check_update_single(loc, 7, transpose ? 1 : 0, 16, v)) return;
  } else {
    uc_invalidate_range(loc, count);
  }
  glUniformMatrix4fv(loc, count, transpose, v);
}
static void glDrawArrays_p(GLenum mode, GLint first, GLsizei count) {
  gl_prof_draw_call();
  glDrawArrays(mode, first, count);
}
static void glDrawElements_p(GLenum mode, GLsizei count, GLenum type, const void *indices) {
  gl_prof_draw_call();
  glDrawElements(mode, count, type, indices);
}

/* Direct zero-bridge entrypoints called inline by gtasa_recomp (bypass recomp_call_got & asm trampoline) */
void gtasa_glEnable(uint32_t cap) { glEnable_c(cap); }
void gtasa_glDisable(uint32_t cap) { glDisable_c(cap); }
void gtasa_glBlendFunc(uint32_t s, uint32_t d) { glBlendFunc_c(s, d); }
void gtasa_glBlendFuncSeparate(uint32_t sc, uint32_t dc, uint32_t sa, uint32_t da) { glBlendFuncSeparate_c(sc, dc, sa, da); }
void gtasa_glBlendEquation(uint32_t m) { glBlendEquation_c(m); }
void gtasa_glBlendEquationSeparate(uint32_t mr, uint32_t ma) { glBlendEquationSeparate_c(mr, ma); }
void gtasa_glDepthFunc(uint32_t f) { glDepthFunc_c(f); }
void gtasa_glDepthMask(uint8_t m) { glDepthMask_c(m); }
void gtasa_glCullFace(uint32_t m) { glCullFace_c(m); }
void gtasa_glFrontFace(uint32_t m) { glFrontFace_c(m); }
void gtasa_glColorMask(uint8_t r, uint8_t g, uint8_t b, uint8_t a) { glColorMask_c(r, g, b, a); }
void gtasa_glActiveTexture(uint32_t unit) { glActiveTexture_c(unit); }
void gtasa_glBindTexture(uint32_t target, uint32_t tex) { glBindTexture_c(target, tex); }
void gtasa_glUseProgram(uint32_t p) { glUseProgram_c(p); }
void gtasa_glBindBuffer(uint32_t target, uint32_t buf) { glBindBuffer_c(target, buf); }
void gtasa_glBindFramebuffer(uint32_t target, uint32_t fb) { glBindFramebuffer_c(target, fb); }
void gtasa_glViewport(int32_t x, int32_t y, int32_t w, int32_t h) { glViewport_c(x, y, w, h); }
void gtasa_glScissor(int32_t x, int32_t y, int32_t w, int32_t h) { glScissor_c(x, y, w, h); }
void gtasa_glDepthRangef(float n, float f) { glDepthRangef_c(n, f); }
void gtasa_glPolygonOffset(float factor, float units) { glPolygonOffset_c(factor, units); }
void gtasa_glEnableVertexAttribArray(uint32_t idx) { glEnableVertexAttribArray_c(idx); }
void gtasa_glDisableVertexAttribArray(uint32_t idx) { glDisableVertexAttribArray_c(idx); }
void gtasa_glVertexAttribPointer(uint32_t idx, int32_t size, uint32_t type, uint8_t norm, int32_t stride, const void *ptr) {
  glVertexAttribPointer_c(idx, size, type, norm, stride, ptr);
}
void gtasa_glVertexAttrib4fv(uint32_t idx, const float *v) { glVertexAttrib4fv_c(idx, v); }
void gtasa_glGetIntegerv(uint32_t pname, int32_t *data) { glGetIntegerv_c(pname, data); }
void gtasa_glUniform1i(int32_t loc, int32_t v0) { glUniform1i_c(loc, v0); }
void gtasa_glUniform1f(int32_t loc, float v0) { glUniform1f_c(loc, v0); }
void gtasa_glUniform1fv(int32_t loc, int32_t count, const float *v) { glUniform1fv_c(loc, count, v); }
void gtasa_glUniform2f(int32_t loc, float v0, float v1) { glUniform2f_c(loc, v0, v1); }
void gtasa_glUniform2fv(int32_t loc, int32_t count, const float *v) { glUniform2fv_c(loc, count, v); }
void gtasa_glUniform3f(int32_t loc, float v0, float v1, float v2) { glUniform3f_c(loc, v0, v1, v2); }
void gtasa_glUniform3fv(int32_t loc, int32_t count, const float *v) { glUniform3fv_c(loc, count, v); }
void gtasa_glUniform4f(int32_t loc, float v0, float v1, float v2, float v3) { glUniform4f_c(loc, v0, v1, v2, v3); }
void gtasa_glUniform4fv(int32_t loc, int32_t count, const float *v) { glUniform4fv_c(loc, count, v); }
void gtasa_glUniformMatrix3fv(int32_t loc, int32_t count, uint8_t tr, const float *v) { glUniformMatrix3fv_c(loc, count, tr, v); }
void gtasa_glUniformMatrix4fv(int32_t loc, int32_t count, uint8_t tr, const float *v) { glUniformMatrix4fv_c(loc, count, tr, v); }
void gtasa_glDrawArrays(uint32_t mode, int32_t first, int32_t count) { glDrawArrays_p(mode, first, count); }
void gtasa_glDrawElements(uint32_t mode, int32_t count, uint32_t type, const void *indices) { glDrawElements_p(mode, count, type, indices); }
void gtasa_glClear(uint32_t mask) { glClear(mask); }
void gtasa_glClearColor(float r, float g, float b, float a) { glClearColor(r, g, b, a); }
void gtasa_glBufferData(uint32_t target, intptr_t size, const void *data, uint32_t usage) {
  if (__builtin_expect(g_gl_profile_enabled, 0)) {
    uint64_t t0 = gl_prof_now_ns();
    glBufferData(target, size, data, usage);
    __atomic_fetch_add(&g_stut_buf_calls, 1, __ATOMIC_RELAXED);
    __atomic_fetch_add(&g_stut_buf_ns, gl_prof_now_ns() - t0, __ATOMIC_RELAXED);
    return;
  }
  glBufferData(target, size, data, usage);
}
void gtasa_glBufferSubData(uint32_t target, intptr_t off, intptr_t size, const void *data) {
  if (__builtin_expect(g_gl_profile_enabled, 0)) {
    uint64_t t0 = gl_prof_now_ns();
    glBufferSubData(target, off, size, data);
    __atomic_fetch_add(&g_stut_buf_calls, 1, __ATOMIC_RELAXED);
    __atomic_fetch_add(&g_stut_buf_ns, gl_prof_now_ns() - t0, __ATOMIC_RELAXED);
    return;
  }
  glBufferSubData(target, off, size, data);
}

/* ---- Persistent-Mapped Streaming VBO/IBO Ring (GL_EXT/ARB_buffer_storage) ----
 * Replaces Mesa Iris's per-draw client-side vertex/index array memcpy & temporary
 * upload BO allocation for RQ_Command_rqVertexBufferCPU / rqIndexBufferCPU draws
 * (particles, coronas, 2D HUD, shadows, vehicles/peds immediate batches).
 * Uses 4 fenced sections (VB: 4x1MB = 4MB, IB: 4x256KB = 1MB) with non-zero byte
 * offsets (>= 16) so g_cpuVBData/g_cpuIBData remain non-zero and work directly
 * with RQ_Command_rqSetVertexDescription, rqDrawIndexed, and glVertexAttribPointer_c.
 * Cleanly falls back to VBO=0 + raw CPU pointers if unsupported or GTASA_STREAM_RING=0.
 */
#define STREAM_RING_SECTIONS 4
#define STREAM_VB_SEC_BYTES  (1024u * 1024u)
#define STREAM_IB_SEC_BYTES  (256u * 1024u)
#define STREAM_RING_ALIGN    16u

#ifndef GL_MAP_WRITE_BIT
#define GL_MAP_WRITE_BIT      0x0002u
#endif
#ifndef GL_MAP_PERSISTENT_BIT
#define GL_MAP_PERSISTENT_BIT 0x0040u
#endif
#ifndef GL_MAP_COHERENT_BIT
#define GL_MAP_COHERENT_BIT   0x0080u
#endif
#ifndef GL_SYNC_GPU_COMMANDS_COMPLETE
#define GL_SYNC_GPU_COMMANDS_COMPLETE 0x9117u
#endif
#ifndef GL_SYNC_FLUSH_COMMANDS_BIT
#define GL_SYNC_FLUSH_COMMANDS_BIT    0x00000001u
#endif

typedef void *GLsync_t;
typedef void (*PFNGLBUFFERSTORAGE_FN)(GLenum, GLsizeiptr, const void *, GLbitfield);
typedef void *(*PFNGLMAPBUFFERRANGE_FN)(GLenum, GLintptr, GLsizeiptr, GLbitfield);
typedef GLsync_t (*PFNGLFENCESYNC_FN)(GLenum, GLbitfield);
typedef GLenum (*PFNGLCLIENTWAITSYNC_FN)(GLsync_t, GLbitfield, uint64_t);
typedef void (*PFNGLDELETESYNC_FN)(GLsync_t);

typedef struct {
  GLuint   bo;
  uint8_t *mapped;
  uint32_t sec_bytes;
  uint32_t sec_idx;
  uint32_t sec_pos;
  GLsync_t fences[STREAM_RING_SECTIONS];
} GlStreamRing;

static GlStreamRing g_vb_ring;
static GlStreamRing g_ib_ring;
static int g_stream_ring_init = 0;
static int g_stream_ring_ok = 0;
static PFNGLBUFFERSTORAGE_FN  g_glBufferStorage = NULL;
static PFNGLMAPBUFFERRANGE_FN g_glMapBufferRange = NULL;
static PFNGLFENCESYNC_FN      g_glFenceSync = NULL;
static PFNGLCLIENTWAITSYNC_FN g_glClientWaitSync = NULL;
static PFNGLDELETESYNC_FN     g_glDeleteSync = NULL;

static int gl_stream_ring_alloc(GlStreamRing *r, GLenum target, uint32_t sec_bytes) {
  const GLsizeiptr total = (GLsizeiptr)sec_bytes * STREAM_RING_SECTIONS;
  const GLbitfield flags = GL_MAP_WRITE_BIT | GL_MAP_PERSISTENT_BIT | GL_MAP_COHERENT_BIT;
  GLuint bo = 0;
  glGenBuffers(1, &bo);
  if (bo == 0) return 0;

  glBindBuffer(target, bo);
  g_glBufferStorage(target, total, NULL, flags);
  uint8_t *ptr = (uint8_t *)g_glMapBufferRange(target, 0, total, flags);
  if (!ptr) {
    glBindBuffer(target, 0);
    glDeleteBuffers(1, &bo);
    return 0;
  }

  memset(r, 0, sizeof(*r));
  r->bo        = bo;
  r->mapped    = ptr;
  r->sec_bytes = sec_bytes;
  r->sec_idx   = 0;
  r->sec_pos   = STREAM_RING_ALIGN; /* guarantee offset >= 16 (never 0) */
  return 1;
}

static void gl_stream_ring_init_once(void) {
  if (__builtin_expect(g_stream_ring_init, 1))
    return;
  g_stream_ring_init = 1;

  const char *env = getenv("GTASA_STREAM_RING");
  if (env && env[0] == '0')
    return;

  const char *exts = (const char *)glGetString(GL_EXTENSIONS);
  if (!exts || (!strstr(exts, "GL_EXT_buffer_storage") && !strstr(exts, "GL_ARB_buffer_storage")))
    return;

  g_glBufferStorage = (PFNGLBUFFERSTORAGE_FN)eglGetProcAddress("glBufferStorageEXT");
  if (!g_glBufferStorage)
    g_glBufferStorage = (PFNGLBUFFERSTORAGE_FN)eglGetProcAddress("glBufferStorage");
  g_glMapBufferRange = (PFNGLMAPBUFFERRANGE_FN)eglGetProcAddress("glMapBufferRange");
  if (!g_glMapBufferRange)
    g_glMapBufferRange = (PFNGLMAPBUFFERRANGE_FN)eglGetProcAddress("glMapBufferRangeEXT");
  g_glFenceSync      = (PFNGLFENCESYNC_FN)eglGetProcAddress("glFenceSync");
  g_glClientWaitSync = (PFNGLCLIENTWAITSYNC_FN)eglGetProcAddress("glClientWaitSync");
  g_glDeleteSync     = (PFNGLDELETESYNC_FN)eglGetProcAddress("glDeleteSync");

  if (!g_glBufferStorage || !g_glMapBufferRange ||
      !g_glFenceSync || !g_glClientWaitSync || !g_glDeleteSync)
    return;

  GLuint prev_vbo = glc.have_vbo ? glc.vbo : 0;
  GLuint prev_ibo = glc.have_ibo ? glc.ibo : 0;
  int vb_ok = gl_stream_ring_alloc(&g_vb_ring, GL_ARRAY_BUFFER, STREAM_VB_SEC_BYTES);
  int ib_ok = vb_ok ? gl_stream_ring_alloc(&g_ib_ring, GL_ELEMENT_ARRAY_BUFFER, STREAM_IB_SEC_BYTES) : 0;

  glBindBuffer(GL_ARRAY_BUFFER, prev_vbo);
  glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, prev_ibo);

  if (!vb_ok || !ib_ok) {
    if (g_vb_ring.bo) { glDeleteBuffers(1, &g_vb_ring.bo); memset(&g_vb_ring, 0, sizeof(g_vb_ring)); }
    if (g_ib_ring.bo) { glDeleteBuffers(1, &g_ib_ring.bo); memset(&g_ib_ring, 0, sizeof(g_ib_ring)); }
    return;
  }

  g_stream_ring_ok = 1;
  debugPrintf("GL: persistent streaming VBO(%u KB)/IBO(%u KB) ring enabled (%d sections)\n",
              (STREAM_VB_SEC_BYTES * STREAM_RING_SECTIONS) / 1024u,
              (STREAM_IB_SEC_BYTES * STREAM_RING_SECTIONS) / 1024u,
              STREAM_RING_SECTIONS);
}

static uintptr_t gl_stream_ring_upload(GlStreamRing *r, GLenum target,
                                       const void *data, uint32_t size) {
  gl_stream_ring_init_once();
  if (__builtin_expect(!g_stream_ring_ok || !data || size == 0u ||
                       size > (r->sec_bytes - STREAM_RING_ALIGN), 0)) {
    glBindBuffer_c(target, 0);
    return 0;
  }

  const uint32_t aligned = (size + (STREAM_RING_ALIGN - 1u)) & ~(STREAM_RING_ALIGN - 1u);
  if (__builtin_expect(r->sec_pos + aligned > r->sec_bytes, 0)) {
    uint32_t cur = r->sec_idx;
    if (r->fences[cur])
      g_glDeleteSync(r->fences[cur]);
    r->fences[cur] = g_glFenceSync(GL_SYNC_GPU_COMMANDS_COMPLETE, 0);

    uint32_t next = (cur + 1u) % STREAM_RING_SECTIONS;
    if (r->fences[next]) {
      g_glClientWaitSync(r->fences[next], GL_SYNC_FLUSH_COMMANDS_BIT, 1000000000ULL);
      g_glDeleteSync(r->fences[next]);
      r->fences[next] = NULL;
    }
    r->sec_idx = next;
    r->sec_pos = STREAM_RING_ALIGN; /* always >= 16 */
  }

  const uint32_t off = r->sec_idx * r->sec_bytes + r->sec_pos;
  memcpy(r->mapped + off, data, size);
  r->sec_pos += aligned;
  glBindBuffer_c(target, r->bo);
  return (uintptr_t)off;
}

uintptr_t gtasa_gl_stream_vb_upload(const void *data, uint32_t size) {
  return gl_stream_ring_upload(&g_vb_ring, GL_ARRAY_BUFFER, data, size);
}

uintptr_t gtasa_gl_stream_ib_upload(const void *data, uint32_t size) {
  return gl_stream_ring_upload(&g_ib_ring, GL_ELEMENT_ARRAY_BUFFER, data, size);
}

// Frame boundary: invalidate the state cache once per frame, then run the real
// swap hook. The wrapper's own direct GL there (movie player / FPS overlay) goes
// around the cache, so this keeps the game's next frame from trusting a stale
// entry. Kept in this TU so no cross-file symbol is needed. eglSwapBuffersHook is
// defined in movie_player.c (already referenced by the import table below).
extern unsigned int eglSwapBuffersHook(void *display, void *surface);
static SDL_Window *g_sdl_window;
static SDL_GLContext g_sdl_context;
static EGLDisplay g_sdl_egl_display;
static EGLConfig g_sdl_egl_config;
static EGLSurface g_sdl_egl_surface;
static EGLContext g_sdl_egl_context;
static bool g_sdl_native_context;
static int g_desired_swap_interval = -2;
static int g_applied_swap_interval = -2;
static int g_applied_swap_interval_actual = 0;

void linux_set_desired_swap_interval(int interval) {
  __atomic_store_n(&g_desired_swap_interval, interval, __ATOMIC_RELEASE);
}

int linux_get_applied_swap_interval(void) {
  return __atomic_load_n(&g_applied_swap_interval_actual, __ATOMIC_ACQUIRE);
}

static inline bool is_render_queue_thread(void) {
  static _Thread_local int is_rq = -1;
  if (__builtin_expect(is_rq == -1, 0)) {
    char name[16] = {0};
    pthread_getname_np(pthread_self(), name, sizeof(name));
    is_rq = (strcmp(name, "RenderQueue") == 0) ? 1 : 0;
    if (is_rq)
      cpu_profile_set_thread_kind(CPU_PROF_THREAD_RQ);
  }
  return is_rq == 1;
}

void linux_release_sdl_context(void) {
  if (!g_sdl_native_context || !g_sdl_window)
    return;
  bool ok = SDL_GL_MakeCurrent(g_sdl_window, NULL);
  debugPrintf("EGL: release main SDL context before RenderQueue: %d: %s\n",
              ok, ok ? "ok" : SDL_GetError());
}

void linux_set_sdl_context(SDL_Window *window, void *context) {
  g_sdl_window = window;
  g_sdl_context = context;
  g_sdl_egl_display = (EGLDisplay)SDL_EGL_GetCurrentDisplay();
  g_sdl_egl_config = (EGLConfig)SDL_EGL_GetCurrentConfig();
  g_sdl_egl_surface = (EGLSurface)SDL_EGL_GetWindowSurface(window);
  g_sdl_egl_context = (EGLContext)SDL_GL_GetCurrentContext();
  const char *video_driver = SDL_GetCurrentVideoDriver();
  g_sdl_native_context = video_driver && strcmp(video_driver, "sdl2") != 0;
  debugPrintf("EGL: SDL handles display=%p config=%p surface=%p context=%p\n",
              (void *)g_sdl_egl_display, (void *)g_sdl_egl_config,
              (void *)g_sdl_egl_surface, (void *)g_sdl_egl_context);
  debugPrintf("EGL: SDL video driver=%s native=%d\n",
              video_driver ? video_driver : "unknown", g_sdl_native_context);
}

SDL_Window *linux_get_sdl_window(void) {
  return g_sdl_window;
}

static unsigned int eglSwapBuffers_cache(void *display, void *surface) {
  static unsigned long frames;
  {
    int desired = __atomic_load_n(&g_desired_swap_interval, __ATOMIC_ACQUIRE);
    if (__builtin_expect(desired != g_applied_swap_interval && desired >= 0, 0)) {
      g_applied_swap_interval = desired;
      int actual = desired;
      if (desired == 2) {
        if (!SDL_GL_SetSwapInterval(2)) {
          if (!SDL_GL_SetSwapInterval(-1))
            SDL_GL_SetSwapInterval(1);
          actual = 1;
        }
      } else if (desired == 1) {
        if (!SDL_GL_SetSwapInterval(-1))
          SDL_GL_SetSwapInterval(1);
        actual = 1;
      } else {
        SDL_GL_SetSwapInterval(0);
        actual = 0;
      }
      __atomic_store_n(&g_applied_swap_interval_actual, actual, __ATOMIC_RELEASE);
    }
  }
  if (config.show_fps) {
    fps_render();
  }
  if (glc_enabled && g_fbo_inv_enabled && (!glc.have_fbo || glc.fbo == 0)) {
    gl_fbo_invalidate_init();
    if (g_glInvalidateFramebuffer) {
      static const GLenum def_atts[2] = { GL_DEPTH_ENUM_DEFAULT, GL_STENCIL_ENUM_DEFAULT };
      g_glInvalidateFramebuffer(GL_FRAMEBUFFER, 2, def_atts);
      gl_prof_fbo_invalidate();
    }
  }
  (void)display;
  (void)surface;
  if (__builtin_expect(g_gl_profile_enabled, 0)) {
    struct timespec t0, t1;
    clock_gettime(CLOCK_MONOTONIC, &t0);
    SDL_GL_SwapWindow(g_sdl_window);
    clock_gettime(CLOCK_MONOTONIC, &t1);
    uint64_t swap_ns = (uint64_t)(t1.tv_sec - t0.tv_sec) * 1000000000ULL +
                       (uint64_t)(t1.tv_nsec - t0.tv_nsec);
    __atomic_fetch_add(&g_prof_frames_swapped, 1, __ATOMIC_RELAXED);
    __atomic_fetch_add(&g_prof_swap_total_ns, swap_ns, __ATOMIC_RELAXED);
    __atomic_fetch_add(&g_stut_swaps, 1, __ATOMIC_RELAXED);
    __atomic_fetch_add(&g_stut_swap_ns, swap_ns, __ATOMIC_RELAXED);
    uint64_t prev_max = __atomic_load_n(&g_prof_swap_max_ns, __ATOMIC_RELAXED);
    while (swap_ns > prev_max &&
           !__atomic_compare_exchange_n(&g_prof_swap_max_ns, &prev_max, swap_ns,
                                        1, __ATOMIC_RELAXED, __ATOMIC_RELAXED)) {}
  } else {
    SDL_GL_SwapWindow(g_sdl_window);
  }
  unsigned int result = EGL_TRUE;
  if ((++frames % 60) == 0)
    debugPrintf("EGL: presented frame %lu (result=%u)\n", frames, result);
  return result;
}

static EGLDisplay eglGetDisplay_trace(EGLNativeDisplayType native) {
  debugPrintf("EGL: eglGetDisplay(%p)\n", native);
  EGLDisplay dpy;
  if (native == EGL_DEFAULT_DISPLAY && g_sdl_egl_display) {
    dpy = g_sdl_egl_display;
    debugPrintf("EGL: using SDL-owned display\n");
  } else if (native == EGL_DEFAULT_DISPLAY) {
    // KMSDRM/GBM does not necessarily make EGL_DEFAULT_DISPLAY usable. SDL
    // already opened and initialized the platform display for its GL context.
    dpy = (EGLDisplay)(uintptr_t)1;
    debugPrintf("EGL: using sentinel display for SDL-owned KMSDRM\n");
  } else {
    dpy = eglGetDisplay(native);
  }
  debugPrintf("EGL: eglGetDisplay -> %p\n", dpy);
  return dpy;
}

static EGLBoolean eglInitialize_trace(EGLDisplay dpy, EGLint *major, EGLint *minor) {
  debugPrintf("EGL: eglInitialize(%p)\n", dpy);
  (void)dpy;
  if (major) *major = 1;
  if (minor) *minor = 5;
  EGLBoolean ok = EGL_TRUE;
  debugPrintf("EGL: eglInitialize -> sentinel success (%d.%d)\n", major ? *major : 0,
              minor ? *minor : 0);
  return ok;
}

static EGLBoolean eglChooseConfig_trace(EGLDisplay dpy, const EGLint *attrs,
                                         EGLConfig *configs, EGLint size,
                                         EGLint *count) {
  debugPrintf("EGL: eglChooseConfig(%p, size=%d)\n", dpy, size);
  (void)attrs;
  if (count) *count = size > 0 ? 1 : 4;
  if (configs && size > 0)
    configs[0] = dpy == g_sdl_egl_display && g_sdl_egl_config
        ? g_sdl_egl_config : (EGLConfig)(uintptr_t)1;
  EGLBoolean ok = EGL_TRUE;
  debugPrintf("EGL: eglChooseConfig -> %d (count=%d, err=0x%x)\n", ok,
              count ? *count : 0, eglGetError());
  return ok;
}

static EGLContext eglCreateContext_trace(EGLDisplay dpy, EGLConfig config,
                                          EGLContext share, const EGLint *attrs) {
  (void)config; (void)share; (void)attrs;
  EGLContext context = dpy == g_sdl_egl_display && g_sdl_egl_context
      ? g_sdl_egl_context : (EGLContext)(uintptr_t)1;
  debugPrintf("EGL: eglCreateContext -> %p\n", (void *)context);
  return context;
}

static EGLSurface eglCreateWindowSurface_trace(EGLDisplay dpy, EGLConfig config,
                                                EGLNativeWindowType native,
                                                const EGLint *attrs) {
  (void)config; (void)native; (void)attrs;
  EGLSurface surface = dpy == g_sdl_egl_display && g_sdl_egl_surface
      ? g_sdl_egl_surface : (EGLSurface)(uintptr_t)1;
  debugPrintf("EGL: eglCreateWindowSurface -> %p (window=%p)\n",
              (void *)surface, (void *)g_sdl_window);
  return surface;
}

static EGLBoolean eglMakeCurrent_dedup(EGLDisplay dpy, EGLSurface draw,
                                       EGLSurface read, EGLContext ctx) {
  (void)dpy; (void)read;
  if (g_sdl_native_context && !is_render_queue_thread()) {
    debugPrintf("EGL: native SDL context transition ignored\n");
    return EGL_TRUE;
  }

  const SDL_GLContext target = (ctx == EGL_NO_CONTEXT || draw == EGL_NO_SURFACE)
      ? NULL : g_sdl_context;

  if (t_mc.valid && t_mc.dpy == dpy && t_mc.draw == draw && t_mc.read == read && t_mc.ctx == ctx &&
      g_current_owner_ctx == target && pthread_equal(g_current_owner_thread, pthread_self())) {
    return EGL_TRUE; // Cache hit
  }

  EGLBoolean ok = SDL_GL_MakeCurrent(g_sdl_window, target);
  debugPrintf("EGL: eglMakeCurrent -> SDL_GL_MakeCurrent(%s, %d)\n",
              target ? "acquire" : "release", ok);
  if (ok) {
    gl_state_cache_reset();
    g_current_owner_ctx = target;
    g_current_owner_thread = pthread_self();
    t_mc.valid = true;
    t_mc.dpy = dpy;
    t_mc.draw = draw;
    t_mc.read = read;
    t_mc.ctx = ctx;
  }
  return ok ? EGL_TRUE : EGL_FALSE;
}

// The world load creates thousands of buffers/textures without presenting, so
// mesa never flushes; force a periodic submit to bound the nouveau bo-list.
static void gl_load_drain(void) {
  static unsigned n = 0;
  if ((++n & 0x7ff) == 0) glFlush();
}

static void glTexImage2D_w(GLenum t, GLint l, GLint i, GLsizei w, GLsizei h,
                           GLint b, GLenum f, GLenum y, const void *p) {
  gl_load_drain();
  if (__builtin_expect(g_gl_profile_enabled, 0)) {
    uint64_t t0 = gl_prof_now_ns();
    glTexImage2D(t, l, i, w, h, b, f, y, p);
    __atomic_fetch_add(&g_stut_tex_calls, 1, __ATOMIC_RELAXED);
    __atomic_fetch_add(&g_stut_tex_ns, gl_prof_now_ns() - t0, __ATOMIC_RELAXED);
    return;
  }
  glTexImage2D(t, l, i, w, h, b, f, y, p);
}
static void glCompressedTexImage2D_w(GLenum t, GLint l, GLenum i, GLsizei w,
                                     GLsizei h, GLint b, GLsizei s, const void *d) {
  gl_load_drain();
  if (__builtin_expect(g_gl_profile_enabled, 0)) {
    uint64_t t0 = gl_prof_now_ns();
    glCompressedTexImage2D(t, l, i, w, h, b, s, d);
    __atomic_fetch_add(&g_stut_tex_calls, 1, __ATOMIC_RELAXED);
    __atomic_fetch_add(&g_stut_tex_ns, gl_prof_now_ns() - t0, __ATOMIC_RELAXED);
    return;
  }
  glCompressedTexImage2D(t, l, i, w, h, b, s, d);
}
static void glTexSubImage2D_w(GLenum t, GLint l, GLint xo, GLint yo, GLsizei w,
                              GLsizei h, GLenum f, GLenum y, const void *p) {
  if (__builtin_expect(g_gl_profile_enabled, 0)) {
    uint64_t t0 = gl_prof_now_ns();
    glTexSubImage2D(t, l, xo, yo, w, h, f, y, p);
    __atomic_fetch_add(&g_stut_tex_calls, 1, __ATOMIC_RELAXED);
    __atomic_fetch_add(&g_stut_tex_ns, gl_prof_now_ns() - t0, __ATOMIC_RELAXED);
    return;
  }
  glTexSubImage2D(t, l, xo, yo, w, h, f, y, p);
}
static void glCompressedTexSubImage2D_w(GLenum t, GLint l, GLint xo, GLint yo,
                                        GLsizei w, GLsizei h, GLenum f, GLsizei s,
                                        const void *d) {
  if (__builtin_expect(g_gl_profile_enabled, 0)) {
    uint64_t t0 = gl_prof_now_ns();
    glCompressedTexSubImage2D(t, l, xo, yo, w, h, f, s, d);
    __atomic_fetch_add(&g_stut_tex_calls, 1, __ATOMIC_RELAXED);
    __atomic_fetch_add(&g_stut_tex_ns, gl_prof_now_ns() - t0, __ATOMIC_RELAXED);
    return;
  }
  glCompressedTexSubImage2D(t, l, xo, yo, w, h, f, s, d);
}
static void glBufferData_w(GLenum target, GLsizeiptr size, const void *data,
                           GLenum usage) {
  if (__builtin_expect(g_gl_profile_enabled, 0)) {
    uint64_t t0 = gl_prof_now_ns();
    glBufferData(target, size, data, usage);
    __atomic_fetch_add(&g_stut_buf_calls, 1, __ATOMIC_RELAXED);
    __atomic_fetch_add(&g_stut_buf_ns, gl_prof_now_ns() - t0, __ATOMIC_RELAXED);
    return;
  }
  glBufferData(target, size, data, usage);
}
static void glBufferSubData_w(GLenum target, GLintptr off, GLsizeiptr size,
                              const void *data) {
  if (__builtin_expect(g_gl_profile_enabled, 0)) {
    uint64_t t0 = gl_prof_now_ns();
    glBufferSubData(target, off, size, data);
    __atomic_fetch_add(&g_stut_buf_calls, 1, __ATOMIC_RELAXED);
    __atomic_fetch_add(&g_stut_buf_ns, gl_prof_now_ns() - t0, __ATOMIC_RELAXED);
    return;
  }
  glBufferSubData(target, off, size, data);
}
static void glCompileShader_w(GLuint shader) {
  if (__builtin_expect(g_gl_profile_enabled, 0)) {
    uint64_t t0 = gl_prof_now_ns();
    glCompileShader(shader);
    __atomic_fetch_add(&g_stut_shader_calls, 1, __ATOMIC_RELAXED);
    __atomic_fetch_add(&g_stut_shader_ns, gl_prof_now_ns() - t0, __ATOMIC_RELAXED);
    return;
  }
  glCompileShader(shader);
}
static void glFinish_w(void) {
  if (__builtin_expect(g_gl_profile_enabled, 0)) {
    uint64_t t0 = gl_prof_now_ns();
    glFinish();
    __atomic_fetch_add(&g_stut_sync_calls, 1, __ATOMIC_RELAXED);
    __atomic_fetch_add(&g_stut_sync_ns, gl_prof_now_ns() - t0, __ATOMIC_RELAXED);
    return;
  }
  glFinish();
}
static void glFlush_w(void) {
  if (__builtin_expect(g_gl_profile_enabled, 0)) {
    uint64_t t0 = gl_prof_now_ns();
    glFlush();
    __atomic_fetch_add(&g_stut_sync_calls, 1, __ATOMIC_RELAXED);
    __atomic_fetch_add(&g_stut_sync_ns, gl_prof_now_ns() - t0, __ATOMIC_RELAXED);
    return;
  }
  glFlush();
}
static void glReadPixels_w(GLint x, GLint y, GLsizei w, GLsizei h,
                           GLenum fmt, GLenum type, void *pixels) {
  if (__builtin_expect(g_gl_profile_enabled, 0)) {
    uint64_t t0 = gl_prof_now_ns();
    glReadPixels(x, y, w, h, fmt, type, pixels);
    __atomic_fetch_add(&g_stut_sync_calls, 1, __ATOMIC_RELAXED);
    __atomic_fetch_add(&g_stut_sync_ns, gl_prof_now_ns() - t0, __ATOMIC_RELAXED);
    return;
  }
  glReadPixels(x, y, w, h, fmt, type, pixels);
}
static GLenum glGetError_w(void) {
  if (__builtin_expect(g_gl_profile_enabled, 0)) {
    uint64_t t0 = gl_prof_now_ns();
    GLenum err = glGetError();
    __atomic_fetch_add(&g_stut_sync_calls, 1, __ATOMIC_RELAXED);
    __atomic_fetch_add(&g_stut_sync_ns, gl_prof_now_ns() - t0, __ATOMIC_RELAXED);
    return err;
  }
  return glGetError();
}

FILE *stderr_fake = (FILE *)&fake_sF[2];

// OpenAL Soft spatial mixing with SDL3 playback.
#include "audio_linux.h"

void __assert2(const char *file, int line, const char *func, const char *expr) {
  debugPrintf("assertion failed:\n%s:%d (%s): %s\n", file, line, func, expr);
  assert(0);
}

// bionic's fatal logger: __android_log_assert(cond, tag, fmt, ...) -> log+abort
void __android_log_assert(const char *cond, const char *tag, const char *fmt, ...) {
  char string[0x400];
  if (fmt) {
    va_list va;
    va_start(va, fmt);
    vsnprintf(string, sizeof(string), fmt, va);
    va_end(va);
  } else {
    snprintf(string, sizeof(string), "assertion \"%s\" failed", cond ? cond : "");
  }
  debugPrintf("FATAL %s: %s\n", tag ? tag : "", string);
  abort();
}

int __android_log_print(int prio, const char *tag, const char *fmt, ...) {
  va_list list;
  static char string[0x1000];

  va_start(list, fmt);
  vsnprintf(string, sizeof(string), fmt, list);
  va_end(list);

  debugPrintf("%s: %s\n", tag, string);
  return 0;
}

int __android_log_write(int prio, const char *tag, const char *text) {
  debugPrintf("%s: %s\n", tag, text);
  return 0;
}

int __android_log_vprint(int prio, const char *tag, const char *fmt, va_list va) {
  static char string[0x1000];
  vsnprintf_fake(string, sizeof(string), fmt, va);
  debugPrintf("%s: %s\n", tag, string);
  return 0;
}

// pthread stuff
// have to wrap it since struct sizes are different

int pthread_mutex_init_fake(pthread_mutex_t **uid, const int *mutexattr) {
  pthread_mutex_t *m = calloc(1, sizeof(pthread_mutex_t));
  if (!m) return -1;

  // Force RECURSIVE on every engine mutex: mutexattr_settype is stubbed out, and
  // the engine relies on recursive re-locking (else the world load self-deadlocks).
  (void)mutexattr;
  pthread_mutexattr_t attr;
  if (pthread_mutexattr_init(&attr) != 0 ||
      pthread_mutexattr_settype(&attr, PTHREAD_MUTEX_RECURSIVE) != 0 ||
      pthread_mutex_init(m, &attr) != 0) {
    pthread_mutexattr_destroy(&attr);
    free(m);
    return -1;
  }
  pthread_mutexattr_destroy(&attr);
  *uid = m;
  return 0;
}

int pthread_mutex_destroy_fake(pthread_mutex_t **uid) {
  if (uid && *uid && (uintptr_t)*uid > 0x8000) {
    pthread_mutex_destroy(*uid);
    free(*uid);
    *uid = NULL;
  }
  return 0;
}

int pthread_mutex_lock_fake(pthread_mutex_t **uid) {
  int ret = 0;
  if (!*uid) {
    ret = pthread_mutex_init_fake(uid, NULL);
  } else if ((uintptr_t)*uid == 0x4000) {
    int attr = 1; // recursive
    ret = pthread_mutex_init_fake(uid, &attr);
  }
  if (ret < 0) return ret;
  return pthread_mutex_lock(*uid);
}

int pthread_mutex_trylock_fake(pthread_mutex_t **uid) {
  int ret = 0;
  if (!*uid) {
    ret = pthread_mutex_init_fake(uid, NULL);
  } else if ((uintptr_t)*uid == 0x4000) {
    int attr = 1; // recursive
    ret = pthread_mutex_init_fake(uid, &attr);
  }
  if (ret < 0) return ret;
  return pthread_mutex_trylock(*uid);
}

int pthread_mutex_unlock_fake(pthread_mutex_t **uid) {
  int ret = 0;
  if (!*uid) {
    ret = pthread_mutex_init_fake(uid, NULL);
  } else if ((uintptr_t)*uid == 0x4000) {
    int attr = 1; // recursive
    ret = pthread_mutex_init_fake(uid, &attr);
  }
  if (ret < 0) return ret;
  return pthread_mutex_unlock(*uid);
}

int gtasa_pthread_mutex_lock(void *uid) {
  return pthread_mutex_lock_fake((pthread_mutex_t **)uid);
}
int gtasa_pthread_mutex_trylock(void *uid) {
  return pthread_mutex_trylock_fake((pthread_mutex_t **)uid);
}
int gtasa_pthread_mutex_unlock(void *uid) {
  return pthread_mutex_unlock_fake((pthread_mutex_t **)uid);
}

int pthread_cond_init_fake(pthread_cond_t **cnd, const int *condattr) {
  pthread_cond_t *c = calloc(1, sizeof(pthread_cond_t));
  if (!c) return -1;

  int ret = pthread_cond_init(c, NULL);
  if (ret < 0) {
    free(c);
    return -1;
  }

  *cnd = c;

  return 0;
}

int pthread_cond_broadcast_fake(pthread_cond_t **cnd) {
  if (!*cnd) {
    if (pthread_cond_init_fake(cnd, NULL) < 0)
      return -1;
  }
  return pthread_cond_broadcast(*cnd);
}

int pthread_cond_signal_fake(pthread_cond_t **cnd) {
  if (!*cnd) {
    if (pthread_cond_init_fake(cnd, NULL) < 0)
      return -1;
  };
  return pthread_cond_signal(*cnd);
}

int pthread_cond_destroy_fake(pthread_cond_t **cnd) {
  if (cnd && *cnd) {
    pthread_cond_destroy(*cnd);
    free(*cnd);
    *cnd = NULL;
  }
  return 0;
}

int pthread_cond_wait_fake(pthread_cond_t **cnd, pthread_mutex_t **mtx) {
  if (!*cnd) {
    if (pthread_cond_init_fake(cnd, NULL) < 0)
      return -1;
  }
  return pthread_cond_wait(*cnd, *mtx);
}

int pthread_cond_timedwait_fake(pthread_cond_t **cnd, pthread_mutex_t **mtx, const struct timespec *t) {
  if (!*cnd) {
    if (pthread_cond_init_fake(cnd, NULL) < 0)
      return -1;
  }
  return pthread_cond_timedwait(*cnd, *mtx, t);
}

int pthread_once_fake(volatile int *once_control, void (*init_routine) (void)) {
  if (!once_control || !init_routine)
    return -1;
  if (__sync_lock_test_and_set(once_control, 1) == 0) {
    if (arm64_tcg_is_guest_code((uintptr_t)init_routine)) {
      arm64_tcg_call((uintptr_t)init_routine, 0);
    } else {
      (*init_routine)();
    }
  }
  return 0;
}

static __thread int (*g_guest_compar)(const void *, const void *) = NULL;
static int guest_compar_trampoline(const void *a, const void *b) {
  if (arm64_tcg_is_guest_code((uintptr_t)g_guest_compar)) {
    return (int)arm64_tcg_call((uintptr_t)g_guest_compar, 2, (uint64_t)a, (uint64_t)b);
  }
  return g_guest_compar(a, b);
}

static void qsort_fake(void *base, size_t nmemb, size_t size, int (*compar)(const void *, const void *)) {
  int (*prev)(const void *, const void *) = g_guest_compar;
  g_guest_compar = compar;
  qsort(base, nmemb, size, guest_compar_trampoline);
  g_guest_compar = prev;
}

static void *bsearch_fake(const void *key, const void *base, size_t nmemb, size_t size, int (*compar)(const void *, const void *)) {
  int (*prev)(const void *, const void *) = g_guest_compar;
  g_guest_compar = compar;
  void *res = (void *)bsearch(key, base, nmemb, size, guest_compar_trampoline);
  g_guest_compar = prev;
  return res;
}

typedef struct {
  void *(*func)(void *);
  void *arg;
} PthreadStart;

static void *pthread_trampoline(void *p) {
  PthreadStart *s = p;
  void *(*func)(void *) = s->func;
  void *arg = s->arg;
  free(s);
  /* Let the Linux scheduler place RenderQueue, CdStream, Audio, and NVEvent
   * across all available CPU cores instead of pinning them to Switch core #2. */
  thread_registry_add();            // track for freeze-on-exit
  if (!game_tls_install())
    return (void *)-1;
  if (arm64_tcg_is_guest_code((uintptr_t)func)) {
    return (void *)(uintptr_t)arm64_tcg_call((uintptr_t)func, 1, (uint64_t)arg);
  }
  return func(arg);
}

int pthread_create_fake(pthread_t *thread, const void *unused, void *entry, void *arg) {
  (void)unused;
  PthreadStart *s = calloc(1, sizeof(*s));
  if (!s)
    return -1;
  s->func = (void *(*)(void *))entry;
  s->arg = arg;
  int rc = pthread_create(thread, NULL, pthread_trampoline, s);
  if (rc != 0)
    free(s);
  return rc;
}

// GL stuff

void glGetShaderInfoLogHook(GLuint shader, GLsizei maxLength, GLsizei *length, GLchar *infoLog) {
  glGetShaderInfoLog(shader, maxLength, length, infoLog);
  debugPrintf("shader info log:\n%s\n", infoLog);
}

void glTexParameteriHook(GLenum target, GLenum param, GLint val) {
  // force trilinear filtering instead of bilinear+nearest mipmap
  if (val == GL_LINEAR_MIPMAP_NEAREST)
    val = GL_LINEAR_MIPMAP_LINEAR;
  glTexParameteri(target, param, val);
}

static void glShaderSource_commit(GLuint shader, GLsizei count,
                                  const GLchar *const *string, const GLint *length) {
  sc_record_shader_source(shader, count, string, length);
  glShaderSource(shader, count, string, length);
}

/* Remaster vertex-shader horizon fog fix:
 * Stock ES2Shader clamps Out_FogAmt to 0.90 instead of 1.00, leaving geometry
 * right at FarClp 10% unfogged as a razor-sharp silhouette line against the sky.
 * Replace "0.0, 0.90);" with "0.0, 1.00);" (identical byte length) when
 * config.fix_horizon_fog is enabled. */
static void glShaderSource_w(GLuint shader, GLsizei count,
                             const GLchar *const *string, const GLint *length) {
  if ((!config.fix_horizon_fog && config.ps2_radiosity <= 0) || count <= 0 || !string) {
    glShaderSource_commit(shader, count, string, length);
    return;
  }

  /* PS2 Radiosity & Soft-Focus Haze Blur on AltRT PostFX shaders */
  if (config.ps2_radiosity > 0) {
    static int s_rad_logged = 0;
    for (GLsizei i = 0; i < count; i++) {
      const char *src = string[i];
      if (!src) continue;
      size_t len = (length && length[i] >= 0) ? (size_t)length[i] : strlen(src);
      char *rad_src = skygfx_patch_postfx_shader(src, len, config.ps2_radiosity);
      if (rad_src) {
        const GLchar **ptrs = (const GLchar **)malloc((size_t)count * sizeof(GLchar *));
        GLint *lens = length ? (GLint *)malloc((size_t)count * sizeof(GLint)) : NULL;
        if (ptrs && (!length || lens)) {
          for (GLsizei j = 0; j < count; j++) {
            ptrs[j] = (j == i) ? rad_src : string[j];
            if (lens) lens[j] = (j == i) ? (GLint)strlen(rad_src) : length[j];
          }
          if (!s_rad_logged) {
            s_rad_logged = 1;
            debugPrintf("ps2-radiosity: patched AltRT PostFX shader (level=%d)\n", config.ps2_radiosity);
          }
          glShaderSource_commit(shader, count, ptrs, lens);
          free(lens);
          free(ptrs);
          free(rad_src);
          return;
        }
        free(lens);
        free(ptrs);
        free(rad_src);
      }
    }
  }

  if (!config.fix_horizon_fog) {
    glShaderSource_commit(shader, count, string, length);
    return;
  }

  static const char kNeedle[] = "FogDistances.z, 0.0, 0.90);";
  static const size_t kNeedleLen = sizeof(kNeedle) - 1;
  static int s_logged_once = 0;

  int match_idx = -1;
  size_t match_off = 0;
  size_t match_len = 0;

  for (GLsizei i = 0; i < count; i++) {
    const char *src = string[i];
    if (!src) continue;
    size_t len = (length && length[i] >= 0) ? (size_t)length[i] : strlen(src);
    if (len < kNeedleLen) continue;
    for (size_t pos = 0; pos + kNeedleLen <= len; pos++) {
      if (src[pos] == 'F' && memcmp(src + pos, kNeedle, kNeedleLen) == 0) {
        match_idx = i;
        match_off = pos;
        match_len = len;
        break;
      }
    }
    if (match_idx >= 0) break;
  }

  if (match_idx < 0) {
    glShaderSource_commit(shader, count, string, length);
    return;
  }

  const GLchar **ptrs = (const GLchar **)malloc((size_t)count * sizeof(GLchar *));
  char *patched = (char *)malloc(match_len + 1);
  if (!ptrs || !patched) {
    free(ptrs);
    free(patched);
    glShaderSource_commit(shader, count, string, length);
    return;
  }

  for (GLsizei i = 0; i < count; i++) ptrs[i] = string[i];
  memcpy(patched, string[match_idx], match_len);
  patched[match_len] = '\0';
  /* Replace "0.90" with "1.00" inside "FogDistances.z, 0.0, 0.90);" */
  memcpy(patched + match_off + (kNeedleLen - 6), "1.00", 4);
  ptrs[match_idx] = patched;

  if (!s_logged_once) {
    s_logged_once = 1;
    debugPrintf("horizon-fix: patched ES2 vertex shader Out_FogAmt clamp 0.90 -> 1.00\n");
  }

  glShaderSource_commit(shader, count, ptrs, length);
  free(patched);
  free(ptrs);
}

// CTW extras

// fortify wrappers bionic emits for read()/write()
ssize_t __read_chk(int fd, void *buf, size_t count, size_t buf_size) {
  (void)buf_size;
  return read(fd, buf, count);
}

ssize_t __write_chk(int fd, const void *buf, size_t count, size_t buf_size) {
  (void)buf_size;
  return write(fd, buf, count);
}

static int getpid_fake(void) {
  return 1;
}

static int sched_yield_fake(void) {
  sched_yield();
  return 0;
}

static void sincos_fake(double x, double *s, double *c) {
  *s = sin(x);
  *c = cos(x);
}

// the donor's OpenSLES backend is dead here, but its imports must still resolve
static void *SL_IID_fake = NULL;

static unsigned int slCreateEngine_fake(void) {
  return 0x0000000C; // SL_RESULT_FEATURE_UNSUPPORTED
}

// FuzzySeek (port of TheOfficialFloW's GTA_FuzzySeek / fastman92 JPatch): add
// MPG123_FUZZY|SEEKBUFFER|GAPLESS when the game configures its mp3 decoder flags,
// so mpg123 skips loading useless data on seeks -> less SD I/O and snappier radio
// station switching. The game imports mpg123_param, so we just wrap it here (no
// hook needed). Gated on the flags keys so non-flag param calls pass through
// untouched.
static int mpg123_param_fuzzy(mpg123_handle *mh, enum mpg123_parms type,
                              long value, double fvalue) {
  if (config.fuzzy_seek && (type == MPG123_FLAGS || type == MPG123_ADD_FLAGS))
    value |= MPG123_FUZZY | MPG123_SEEKBUFFER | MPG123_GAPLESS;
  return mpg123_param(mh, type, value, fvalue);
}

// import table

DynLibFunction dynlib_functions[] = {
  { "__sF", (uintptr_t)&fake_sF },
  { "__cxa_atexit", (uintptr_t)&__cxa_atexit },
  { "__cxa_finalize", (uintptr_t)&ret0 },
  { "__cxa_thread_atexit_impl", (uintptr_t)&__cxa_thread_atexit_impl_fake },

  { "stderr", (uintptr_t)&stderr_fake },

  // AAssets are emulated over regular files relative to the game dir
  { "AAssetManager_open", (uintptr_t)&AAssetManager_open_fake },
  { "AAssetManager_fromJava", (uintptr_t)&AAssetManager_fromJava_fake },
  { "AAsset_close", (uintptr_t)&AAsset_close_fake },
  { "AAsset_getLength", (uintptr_t)&AAsset_getLength_fake },
  { "AAsset_getLength64", (uintptr_t)&AAsset_getLength64_fake },
  { "AAsset_getRemainingLength", (uintptr_t)&AAsset_getRemainingLength_fake },
  { "AAsset_getRemainingLength64", (uintptr_t)&AAsset_getRemainingLength64_fake },
  { "AAsset_read", (uintptr_t)&AAsset_read_fake },
  { "AAsset_seek", (uintptr_t)&AAsset_seek_fake },
  { "AAsset_seek64", (uintptr_t)&AAsset_seek64_fake },

  // ANativeWindow maps onto the default NWindow
  { "ANativeWindow_fromSurface", (uintptr_t)&ANativeWindow_fromSurface_fake },
  { "ANativeWindow_getWidth", (uintptr_t)&ANativeWindow_getWidth_fake },
  { "ANativeWindow_getHeight", (uintptr_t)&ANativeWindow_getHeight_fake },
  { "ANativeWindow_release", (uintptr_t)&ANativeWindow_release_fake },
  { "ANativeWindow_setBuffersGeometry", (uintptr_t)&ANativeWindow_setBuffersGeometry_fake },

  // newlib pthread keys are functional, and libc++_shared needs them
  // for emulated thread_local storage
  { "pthread_key_create", (uintptr_t)&pthread_key_create },
  { "pthread_key_delete", (uintptr_t)&pthread_key_delete },
  { "pthread_getspecific", (uintptr_t)&pthread_getspecific },
  { "pthread_setspecific", (uintptr_t)&pthread_setspecific },

  { "pthread_cond_broadcast", (uintptr_t)&pthread_cond_broadcast_fake },
  { "pthread_cond_destroy", (uintptr_t)&pthread_cond_destroy_fake },
  { "pthread_cond_init", (uintptr_t)&pthread_cond_init_fake },
  { "pthread_cond_signal", (uintptr_t)&pthread_cond_signal_fake },
  { "pthread_cond_timedwait", (uintptr_t)&pthread_cond_timedwait_fake },
  { "pthread_cond_wait", (uintptr_t)&pthread_cond_wait_fake },

  { "pthread_create", (uintptr_t)&pthread_create_fake },
  { "pthread_join", (uintptr_t)&pthread_join },
  { "pthread_detach", (uintptr_t)&pthread_detach },
  { "pthread_self", (uintptr_t)&pthread_self },

  { "pthread_setschedparam", (uintptr_t)&ret0 },
  { "pthread_setname_np", (uintptr_t)&ret0 },

  { "pthread_attr_init", (uintptr_t)&ret0 },
  { "pthread_attr_destroy", (uintptr_t)&ret0 },
  { "pthread_attr_setschedparam", (uintptr_t)&ret0 },
  { "pthread_attr_getschedparam", (uintptr_t)&pthread_attr_getschedparam_fake },
  { "pthread_attr_getstacksize", (uintptr_t)&pthread_attr_getstacksize_fake },

  { "pthread_mutexattr_init", (uintptr_t)&ret0 },
  { "pthread_mutexattr_settype", (uintptr_t)&ret0 },
  { "pthread_mutexattr_destroy", (uintptr_t)&ret0 },
  { "pthread_mutex_destroy", (uintptr_t)&pthread_mutex_destroy_fake },
  { "pthread_mutex_init", (uintptr_t)&pthread_mutex_init_fake },
  { "pthread_mutex_lock", (uintptr_t)&pthread_mutex_lock_fake },
  { "pthread_mutex_trylock", (uintptr_t)&pthread_mutex_trylock_fake },
  { "pthread_mutex_unlock", (uintptr_t)&pthread_mutex_unlock_fake },

  { "pthread_once", (uintptr_t)&pthread_once_fake },

  { "pthread_rwlock_rdlock", (uintptr_t)&pthread_rwlock_rdlock_fake },
  { "pthread_rwlock_wrlock", (uintptr_t)&pthread_rwlock_wrlock_fake },
  { "pthread_rwlock_unlock", (uintptr_t)&pthread_rwlock_unlock_fake },

  { "sem_init", (uintptr_t)&sem_init_fake },
  { "sem_destroy", (uintptr_t)&sem_destroy_fake },
  { "sem_post", (uintptr_t)&sem_post_fake },
  { "sem_wait", (uintptr_t)&sem_wait_fake },
  { "sem_trywait", (uintptr_t)&sem_trywait_fake },
  { "sem_getvalue", (uintptr_t)&sem_getvalue_fake },

  { "sched_get_priority_min", (uintptr_t)&retm1 },
  { "sched_get_priority_max", (uintptr_t)&sched_get_priority_max_fake },

  { "__android_log_print", (uintptr_t)__android_log_print },
  { "__android_log_write", (uintptr_t)__android_log_write },
  { "__android_log_vprint", (uintptr_t)__android_log_vprint },
  { "android_set_abort_message", (uintptr_t)&android_set_abort_message_fake },

  { "__errno", (uintptr_t)&errno_fake },

  { "__stack_chk_fail", (uintptr_t)&__stack_chk_fail },
  // freezes with real __stack_chk_guard
  { "__stack_chk_guard", (uintptr_t)&__stack_chk_guard_fake },

  { "_ctype_", (uintptr_t)&__ctype_ },
  { "__ctype_get_mb_cur_max", (uintptr_t)&__ctype_get_mb_cur_max_fake },

  { "__register_atfork", (uintptr_t)&__register_atfork_fake },
  { "__system_property_get", (uintptr_t)&__system_property_get_fake },
  { "getauxval", (uintptr_t)&getauxval_fake },
  { "gettid", (uintptr_t)&gettid_fake },
  { "syscall", (uintptr_t)&syscall_fake },
  { "dl_iterate_phdr", (uintptr_t)&so_dl_iterate_phdr },

  // fortify wrappers
  { "__memcpy_chk", (uintptr_t)&__memcpy_chk_fake },
  { "__memmove_chk", (uintptr_t)&__memmove_chk_fake },
  { "__strcat_chk", (uintptr_t)&__strcat_chk_fake },
  { "__strchr_chk", (uintptr_t)&__strchr_chk_fake },
  { "__strcpy_chk", (uintptr_t)&__strcpy_chk_fake },
  { "__strlen_chk", (uintptr_t)&__strlen_chk_fake },
  { "__strncat_chk", (uintptr_t)&__strncat_chk_fake },
  { "__strncpy_chk", (uintptr_t)&__strncpy_chk_fake },
  { "__strncpy_chk2", (uintptr_t)&__strncpy_chk2_fake },
  { "__vsnprintf_chk", (uintptr_t)&__vsnprintf_chk_fake },
  { "__vsprintf_chk", (uintptr_t)&__vsprintf_chk_fake },

  { "acos", (uintptr_t)&acos },
  { "acosf", (uintptr_t)&acosf },
  { "asinf", (uintptr_t)&asinf },
  { "atan2f", (uintptr_t)&atan2f },
  { "atanf", (uintptr_t)&atanf },
  { "cos", (uintptr_t)&cos },
  { "cosf", (uintptr_t)&cosf },
  { "exp", (uintptr_t)&exp },
  { "floor", (uintptr_t)&floor },
  { "floorf", (uintptr_t)&floorf },
  { "fmod", (uintptr_t)&fmod },
  { "fmodf", (uintptr_t)&fmodf },
  { "log", (uintptr_t)&log },
  { "log10f", (uintptr_t)&log10f },
  { "pow", (uintptr_t)&pow },
  { "powf", (uintptr_t)&powf },
  { "sin", (uintptr_t)&sin },
  { "sinf", (uintptr_t)&sinf },
  { "sincosf", (uintptr_t)&sincosf_fake },
  { "tan", (uintptr_t)&tan },
  { "tanf", (uintptr_t)&tanf },
  { "sqrt", (uintptr_t)&sqrt },
  { "sqrtf", (uintptr_t)&sqrtf },

  { "atoi", (uintptr_t)&atoi },
  { "atof", (uintptr_t)&atof },
  { "isspace", (uintptr_t)&isspace },
  { "tolower", (uintptr_t)&tolower },
  { "towlower", (uintptr_t)&towlower },
  { "toupper", (uintptr_t)&toupper },
  { "towupper", (uintptr_t)&towupper },

  { "calloc", (uintptr_t)&calloc },
  { "free", (uintptr_t)&free },
  { "malloc", (uintptr_t)&malloc },
  { "realloc", (uintptr_t)&realloc },
  { "posix_memalign", (uintptr_t)&posix_memalign_fake },

  { "clock_gettime", (uintptr_t)&clock_gettime },
  { "gettimeofday", (uintptr_t)&gettimeofday },
  { "time", (uintptr_t)&time },
  { "asctime", (uintptr_t)&asctime },
  { "localtime", (uintptr_t)&localtime },
  { "localtime_r", (uintptr_t)&localtime_r },
  { "strftime", (uintptr_t)&strftime },
  { "strftime_l", (uintptr_t)&strftime_l_fake },
  { "nanosleep", (uintptr_t)&nanosleep },
  { "usleep", (uintptr_t)&usleep },

  // EGL: the game creates and manages its own context now
  { "eglGetProcAddress", (uintptr_t)&eglGetProcAddress },
  { "eglGetDisplay", (uintptr_t)&eglGetDisplay_trace },
  { "eglQueryString", (uintptr_t)&eglQueryString },
  { "eglInitialize", (uintptr_t)&eglInitialize_trace },
  { "eglChooseConfig", (uintptr_t)&eglChooseConfig_trace },
  { "eglGetConfigAttrib", (uintptr_t)&eglGetConfigAttrib },
  { "eglCreateContext", (uintptr_t)&eglCreateContext_trace },
  { "eglCreateWindowSurface", (uintptr_t)&eglCreateWindowSurface_trace },
  { "eglDestroySurface", (uintptr_t)&eglDestroySurface },
  { "eglDestroyContext", (uintptr_t)&eglDestroyContext },
  { "eglMakeCurrent", (uintptr_t)&eglMakeCurrent_dedup },
  // reset the GL cache after the overlay's direct GL, then run the (FPS) swap hook
  { "eglSwapBuffers", (uintptr_t)&eglSwapBuffers_cache },
  { "eglSwapInterval", (uintptr_t)&eglSwapInterval },
  { "eglGetError", (uintptr_t)&eglGetError },
  { "eglTerminate", (uintptr_t)&eglTerminate },
  { "eglBindAPI", (uintptr_t)&eglBindAPI },

  // OpenAL: imported by libGame.so since 2.x; alcOpenDevice/alcCreateContext
  // go through hooks for the 44100hz override
  { "alBufferData", (uintptr_t)&alBufferData },
  { "alDeleteBuffers", (uintptr_t)&alDeleteBuffers },
  { "alDeleteSources", (uintptr_t)&alDeleteSources },
  { "alDistanceModel", (uintptr_t)&alDistanceModel },
  { "alGenBuffers", (uintptr_t)&alGenBuffers },
  { "alGenSources", (uintptr_t)&alGenSources },
  { "alGetEnumValue", (uintptr_t)&alGetEnumValue },
  { "alGetError", (uintptr_t)&alGetError },
  { "alGetSourcef", (uintptr_t)&alGetSourcef },
  { "alGetSourcei", (uintptr_t)&alGetSourcei },
  { "alGetString", (uintptr_t)&alGetStringHook },
  { "alIsExtensionPresent", (uintptr_t)&alIsExtensionPresent },
  { "alListener3f", (uintptr_t)&alListener3f },
  { "alListenerf", (uintptr_t)&alListenerf },
  { "alListenerfv", (uintptr_t)&alListenerfv },
  { "alSource3f", (uintptr_t)&alSource3f },
  { "alSourcePause", (uintptr_t)&alSourcePause },
  { "alSourcePlay", (uintptr_t)&alSourcePlay },
  { "alSourceQueueBuffers", (uintptr_t)&alSourceQueueBuffers },
  { "alSourceStop", (uintptr_t)&alSourceStop },
  { "alSourceUnqueueBuffers", (uintptr_t)&alSourceUnqueueBuffers },
  { "alSourcef", (uintptr_t)&alSourcef },
  { "alSourcei", (uintptr_t)&alSourcei },
  { "alcCloseDevice", (uintptr_t)&alcCloseDeviceHook },
  { "alcCreateContext", (uintptr_t)&alcCreateContextHook },
  { "alcDestroyContext", (uintptr_t)&alcDestroyContext },
  { "alcGetError", (uintptr_t)&alcGetError },
  { "alcGetString", (uintptr_t)&alcGetStringHook },
  { "alcMakeContextCurrent", (uintptr_t)&alcMakeContextCurrent },
  { "alcOpenDevice", (uintptr_t)&alcOpenDeviceHook },

  // mpg123 (music streaming); was libVendor_mpg123.so on Android,
  // provided natively by the switch-mpg123 portlib here
  { "mpg123_delete", (uintptr_t)&mpg123_delete },
  { "mpg123_exit", (uintptr_t)&mpg123_exit },
  { "mpg123_feed", (uintptr_t)&mpg123_feed },
  { "mpg123_feedseek", (uintptr_t)&mpg123_feedseek },
  { "mpg123_format_all", (uintptr_t)&mpg123_format_all },
  { "mpg123_getformat", (uintptr_t)&mpg123_getformat },
  { "mpg123_info", (uintptr_t)&mpg123_info },
  { "mpg123_init", (uintptr_t)&mpg123_init },
  { "mpg123_new", (uintptr_t)&mpg123_new },
  { "mpg123_open_feed", (uintptr_t)&mpg123_open_feed },
  { "mpg123_outblock", (uintptr_t)&mpg123_outblock },
  { "mpg123_read", (uintptr_t)&mpg123_read },

  { "abort", (uintptr_t)&abort },
  { "exit", (uintptr_t)&exit },

  { "fopen", (uintptr_t)&fopen_fake },
  { "fclose", (uintptr_t)&fclose_fake },
  { "fdopen", (uintptr_t)&fdopen },
  { "fflush", (uintptr_t)&fflush_fake },
  { "fgetc", (uintptr_t)&fgetc },
  { "fgets", (uintptr_t)&fgets },
  { "fputs", (uintptr_t)&fputs_fake },
  { "fputc", (uintptr_t)&fputc_fake },
  { "fprintf", (uintptr_t)&fprintf_fake },
  { "vfprintf", (uintptr_t)&vfprintf_fake },
  { "fread", (uintptr_t)&fread_fake },
  { "fseek", (uintptr_t)&fseek_fake },
  { "fseeko", (uintptr_t)&fseeko },
  { "ftell", (uintptr_t)&ftell },
  { "ftello", (uintptr_t)&ftello },
  { "fwrite", (uintptr_t)&fwrite_fake },
  { "fstat", (uintptr_t)&fstat_fake },
  { "ferror", (uintptr_t)&ferror_fake },
  { "feof", (uintptr_t)&feof },
  { "fileno", (uintptr_t)&fileno_fake },
  { "ftruncate", (uintptr_t)&ftruncate },
  { "setvbuf", (uintptr_t)&setvbuf },
  { "setbuf", (uintptr_t)&setbuf_fake },
  { "getc", (uintptr_t)&getc_fake },
  { "ungetc", (uintptr_t)&ungetc_fake },
  { "getwc", (uintptr_t)&getwc },
  { "ungetwc", (uintptr_t)&ungetwc },
  { "fputwc", (uintptr_t)&fputwc },

  { "getenv", (uintptr_t)&getenv },

  { "glActiveTexture", (uintptr_t)&glActiveTexture_c },
  { "glAttachShader", (uintptr_t)&glAttachShader_c },
  { "glBindAttribLocation", (uintptr_t)&glBindAttribLocation_c },
  { "glBindBuffer", (uintptr_t)&glBindBuffer_c },
  { "glBindFramebuffer", (uintptr_t)&glBindFramebuffer_c },
  { "glBindRenderbuffer", (uintptr_t)&glBindRenderbuffer_c },
  { "glBindTexture", (uintptr_t)&glBindTexture_c },
  { "glBlendFunc", (uintptr_t)&glBlendFunc_c },
  { "glBlendFuncSeparate", (uintptr_t)&glBlendFuncSeparate_c },
  { "glBufferData", (uintptr_t)&glBufferData_w },
  { "glCheckFramebufferStatus", (uintptr_t)&glCheckFramebufferStatus },
  { "glClear", (uintptr_t)&glClear },
  { "glClearColor", (uintptr_t)&glClearColor },
  { "glClearDepthf", (uintptr_t)&glClearDepthf },
  { "glClearStencil", (uintptr_t)&glClearStencil },
  { "glColorMask", (uintptr_t)&glColorMask_c },
  { "glCompileShader", (uintptr_t)&glCompileShader_w },
  { "glCompressedTexImage2D", (uintptr_t)&glCompressedTexImage2D_w },
  { "glCreateProgram", (uintptr_t)&glCreateProgram },
  { "glCreateShader", (uintptr_t)&glCreateShader_c },
  { "glCullFace", (uintptr_t)&glCullFace_c },
  { "glDeleteBuffers", (uintptr_t)&glDeleteBuffers_c },
  { "glDeleteFramebuffers", (uintptr_t)&glDeleteFramebuffers_c },
  { "glDeleteProgram", (uintptr_t)&glDeleteProgram_c },
  { "glDeleteRenderbuffers", (uintptr_t)&glDeleteRenderbuffers_c },
  { "glDeleteShader", (uintptr_t)&glDeleteShader_c },
  { "glDeleteTextures", (uintptr_t)&glDeleteTextures_c },
  { "glDepthFunc", (uintptr_t)&glDepthFunc_c },
  { "glDepthMask", (uintptr_t)&glDepthMask_c },
  { "glDepthRangef", (uintptr_t)&glDepthRangef_c },
  { "glDisable", (uintptr_t)&glDisable_c },
  { "glDisableVertexAttribArray", (uintptr_t)&glDisableVertexAttribArray_c },
  { "glDrawArrays", (uintptr_t)&glDrawArrays_p },
  { "glDrawElements", (uintptr_t)&glDrawElements_p },
  { "glEnable", (uintptr_t)&glEnable_c },
  { "glEnableVertexAttribArray", (uintptr_t)&glEnableVertexAttribArray_c },
  { "glFinish", (uintptr_t)&glFinish_w },
  { "glFramebufferRenderbuffer", (uintptr_t)&glFramebufferRenderbuffer_c },
  { "glFramebufferTexture2D", (uintptr_t)&glFramebufferTexture2D },
  { "glFrontFace", (uintptr_t)&glFrontFace_c },
  { "glGenBuffers", (uintptr_t)&glGenBuffers },
  { "glGenFramebuffers", (uintptr_t)&glGenFramebuffers },
  { "glGenRenderbuffers", (uintptr_t)&glGenRenderbuffers },
  { "glGenTextures", (uintptr_t)&glGenTextures },
  { "glGetAttribLocation", (uintptr_t)&glGetAttribLocation },
  { "glGetError", (uintptr_t)&glGetError_w },
  { "glGetBooleanv", (uintptr_t)&glGetBooleanv },
  { "glGetIntegerv", (uintptr_t)&glGetIntegerv_c },
  { "glGetProgramInfoLog", (uintptr_t)&glGetProgramInfoLog },
  { "glGetProgramiv", (uintptr_t)&glGetProgramiv },
  { "glGetShaderInfoLog", (uintptr_t)&glGetShaderInfoLogHook },
  { "glGetShaderiv", (uintptr_t)&glGetShaderiv },
  { "glGetString", (uintptr_t)&glGetString },
  { "glGetUniformLocation", (uintptr_t)&glGetUniformLocation },
  { "glHint", (uintptr_t)&glHint },
  { "glIsEnabled", (uintptr_t)&glIsEnabled },
  { "glIsTexture", (uintptr_t)&glIsTexture },
  { "glLinkProgram", (uintptr_t)&glLinkProgram_c },
  { "glPolygonOffset", (uintptr_t)&glPolygonOffset_c },
  { "glReadPixels", (uintptr_t)&glReadPixels_w },
  { "glRenderbufferStorage", (uintptr_t)&glRenderbufferStorage_c },
  { "glScissor", (uintptr_t)&glScissor_c },
  { "glShaderSource", (uintptr_t)&glShaderSource_w },
  { "glTexImage2D", (uintptr_t)&glTexImage2D_w },
  { "glTexParameterf", (uintptr_t)&glTexParameterf },
  { "glTexParameteri", (uintptr_t)&glTexParameteri },
  { "glUniform1f", (uintptr_t)&glUniform1f_c },
  { "glUniform1fv", (uintptr_t)&glUniform1fv_c },
  { "glUniform1i", (uintptr_t)&glUniform1i_c },
  { "glUniform2fv", (uintptr_t)&glUniform2fv_c },
  { "glUniform3f", (uintptr_t)&glUniform3f_c },
  { "glUniform3fv", (uintptr_t)&glUniform3fv_c },
  { "glUniform4fv", (uintptr_t)&glUniform4fv_c },
  { "glUniformMatrix3fv", (uintptr_t)&glUniformMatrix3fv_c },
  { "glUniformMatrix4fv", (uintptr_t)&glUniformMatrix4fv_c },
  { "glUseProgram", (uintptr_t)&glUseProgram_c },
  { "glVertexAttrib4fv", (uintptr_t)&glVertexAttrib4fv_c },
  { "glVertexAttribPointer", (uintptr_t)&glVertexAttribPointer_c },
  { "glViewport", (uintptr_t)&glViewport_c },

  { "setjmp", (uintptr_t)&setjmp },
  { "longjmp", (uintptr_t)&longjmp },

  { "memcmp", (uintptr_t)&memcmp },
  { "wmemcmp", (uintptr_t)&wmemcmp },
  { "wmemchr", (uintptr_t)&wmemchr },
  { "memcpy", (uintptr_t)&memcpy },
  { "memmove", (uintptr_t)&memmove },
  { "memset", (uintptr_t)&memset },
  { "memchr", (uintptr_t)&memchr },

  { "printf", (uintptr_t)&debugPrintf },

  { "bsearch", (uintptr_t)&bsearch_fake },
  { "qsort", (uintptr_t)&qsort_fake },

  { "snprintf", (uintptr_t)&snprintf },
  { "sprintf", (uintptr_t)&sprintf },
  { "vsnprintf", (uintptr_t)&vsnprintf_fake },
  { "vsprintf", (uintptr_t)&vsprintf_fake },
  { "vasprintf", (uintptr_t)&vasprintf_fake },

  { "sscanf", (uintptr_t)&sscanf },
  { "vsscanf", (uintptr_t)&vsscanf },
  { "swprintf", (uintptr_t)&swprintf },

  { "close", (uintptr_t)&close },
  { "lseek", (uintptr_t)&lseek },
  { "mkdir", (uintptr_t)&mkdir },
  { "open", (uintptr_t)&open_fake },
  { "openat", (uintptr_t)&openat_fake },
  { "read", (uintptr_t)&read },
  { "write", (uintptr_t)&write },
  { "stat", (uintptr_t)&stat_fake },
  { "lstat", (uintptr_t)&lstat_fake },
  { "remove", (uintptr_t)&remove },
  { "rename", (uintptr_t)&rename },
  { "unlink", (uintptr_t)&unlink },
  { "unlinkat", (uintptr_t)&unlinkat_fake },
  { "truncate", (uintptr_t)&retm1 },
  { "link", (uintptr_t)&retm1 },
  { "symlink", (uintptr_t)&retm1 },
  { "readlink", (uintptr_t)&retm1 },
  { "chdir", (uintptr_t)&chdir },
  { "getcwd", (uintptr_t)&getcwd },
  { "realpath", (uintptr_t)&realpath_fake },
  { "isatty", (uintptr_t)&isatty },
  { "ioctl", (uintptr_t)&retm1 },
  { "fchmod", (uintptr_t)&ret0 },
  { "fchmodat", (uintptr_t)&ret0 },
  { "utimensat", (uintptr_t)&ret0 },
  { "sendfile", (uintptr_t)&retm1 },
  { "statvfs", (uintptr_t)&statvfs_fake },
  { "pathconf", (uintptr_t)&pathconf_fake },
  { "sysconf", (uintptr_t)&sysconf_fake },

  { "opendir", (uintptr_t)&opendir },
  { "fdopendir", (uintptr_t)&ret0 },
  { "closedir", (uintptr_t)&closedir },
  { "readdir", (uintptr_t)&readdir_fake },
  { "readdir64", (uintptr_t)&readdir_fake },

  { "openlog", (uintptr_t)&ret0 },
  { "closelog", (uintptr_t)&ret0 },
  { "syslog", (uintptr_t)&ret0 },

  { "strcasecmp", (uintptr_t)&strcasecmp },
  { "strcat", (uintptr_t)&strcat },
  { "strchr", (uintptr_t)&strchr },
  { "strcmp", (uintptr_t)&strcmp },
  { "strcoll", (uintptr_t)&strcoll },
  { "strcoll_l", (uintptr_t)&strcoll_l_fake },
  { "strcpy", (uintptr_t)&strcpy },
  { "stpcpy", (uintptr_t)&stpcpy },
  { "strdup", (uintptr_t)&strdup },
  { "strerror", (uintptr_t)&strerror },
  { "strerror_r", (uintptr_t)&strerror_r_fake },
  { "strlen", (uintptr_t)&strlen },
  { "strncasecmp", (uintptr_t)&strncasecmp },
  { "strncat", (uintptr_t)&strncat },
  { "strncmp", (uintptr_t)&strncmp },
  { "strncpy", (uintptr_t)&strncpy },
  { "strpbrk", (uintptr_t)&strpbrk },
  { "strrchr", (uintptr_t)&strrchr },
  { "strstr", (uintptr_t)&strstr },
  { "strtod", (uintptr_t)&strtod },
  { "strtok", (uintptr_t)&strtok },
  { "strtol", (uintptr_t)&strtol },
  { "strtoul", (uintptr_t)&strtoul },
  { "strtof", (uintptr_t)&strtof },
  { "strtold", (uintptr_t)&strtold },
  { "strtold_l", (uintptr_t)&strtold_l_fake },
  { "strtoll", (uintptr_t)&strtoll },
  { "strtoll_l", (uintptr_t)&strtoll_l_fake },
  { "strtoull", (uintptr_t)&strtoull },
  { "strtoull_l", (uintptr_t)&strtoull_l_fake },
  { "strxfrm", (uintptr_t)&strxfrm },
  { "strxfrm_l", (uintptr_t)&strxfrm_l_fake },

  { "srand", (uintptr_t)&srand },
  { "rand", (uintptr_t)&rand },

  // locale: the _l variants ignore the locale and use the C locale
  { "setlocale", (uintptr_t)&setlocale },
  { "localeconv", (uintptr_t)&localeconv },
  { "newlocale", (uintptr_t)&newlocale_fake },
  { "freelocale", (uintptr_t)&freelocale_fake },
  { "uselocale", (uintptr_t)&uselocale_fake },
  { "iswalpha_l", (uintptr_t)&iswalpha_l_fake },
  { "iswblank_l", (uintptr_t)&iswblank_l_fake },
  { "iswcntrl_l", (uintptr_t)&iswcntrl_l_fake },
  { "iswdigit_l", (uintptr_t)&iswdigit_l_fake },
  { "iswlower_l", (uintptr_t)&iswlower_l_fake },
  { "iswprint_l", (uintptr_t)&iswprint_l_fake },
  { "iswpunct_l", (uintptr_t)&iswpunct_l_fake },
  { "iswspace_l", (uintptr_t)&iswspace_l_fake },
  { "iswupper_l", (uintptr_t)&iswupper_l_fake },
  { "iswxdigit_l", (uintptr_t)&iswxdigit_l_fake },
  { "towlower_l", (uintptr_t)&towlower_l_fake },
  { "towupper_l", (uintptr_t)&towupper_l_fake },
  { "wcscoll_l", (uintptr_t)&wcscoll_l_fake },
  { "wcsxfrm_l", (uintptr_t)&wcsxfrm_l_fake },

  { "wctob", (uintptr_t)&wctob },
  { "wctype", (uintptr_t)&wctype },
  { "wcsxfrm", (uintptr_t)&wcsxfrm },
  { "iswctype", (uintptr_t)&iswctype },
  { "wcscoll", (uintptr_t)&wcscoll },
  { "wcsftime", (uintptr_t)&wcsftime },
  { "mbrtowc", (uintptr_t)&mbrtowc },
  { "mbrlen", (uintptr_t)&mbrlen },
  { "mbtowc", (uintptr_t)&mbtowc },
  { "mbsrtowcs", (uintptr_t)&mbsrtowcs },
  { "mbsnrtowcs", (uintptr_t)&mbsnrtowcs_fake },
  { "wcsnrtombs", (uintptr_t)&wcsnrtombs_fake },
  { "wcrtomb", (uintptr_t)&wcrtomb },
  { "wcslen", (uintptr_t)&wcslen },
  { "btowc", (uintptr_t)&btowc },
  { "wcstod", (uintptr_t)&wcstod },
  { "wcstof", (uintptr_t)&wcstof },
  { "wcstol", (uintptr_t)&wcstol },
  { "wcstold", (uintptr_t)&wcstold },
  { "wcstoll", (uintptr_t)&wcstoll },
  { "wcstoul", (uintptr_t)&wcstoul },
  { "wcstoull", (uintptr_t)&wcstoull },

  // --- CTW 4.4.243 additions ---

  // libGame.so extras over the Max Payne 2.1.131 import set
  { "__read_chk", (uintptr_t)&__read_chk },
  { "__write_chk", (uintptr_t)&__write_chk },
  { "atan", (uintptr_t)&atan },
  { "expf", (uintptr_t)&expf },
  { "frexp", (uintptr_t)&frexp },
  { "logf", (uintptr_t)&logf },
  { "modf", (uintptr_t)&modf },
  { "gmtime", (uintptr_t)&gmtime },
  { "getpid", (uintptr_t)&getpid_fake },
  { "putchar", (uintptr_t)&putchar },
  { "puts", (uintptr_t)&puts },
  { "glBlendEquation", (uintptr_t)&glBlendEquation_c },
  { "glLineWidth", (uintptr_t)&glLineWidth },
  { "glUniform4f", (uintptr_t)&glUniform4f_c },
  { "glVertexAttrib2f", (uintptr_t)&glVertexAttrib2f_c },
  { "glVertexAttrib3f", (uintptr_t)&glVertexAttrib3f_c },
  { "glVertexAttrib4f", (uintptr_t)&glVertexAttrib4f_c },
  { "alBufferi", (uintptr_t)&alBufferi },
  { "alcGetProcAddress", (uintptr_t)&alcGetProcAddress },
  { "alcProcessContext", (uintptr_t)&alcProcessContext },
  { "alcSuspendContext", (uintptr_t)&alcSuspendContext },
  { "mpg123_param", (uintptr_t)&mpg123_param_fuzzy }, // FuzzySeek (see wrapper)

  // imports of the C++ runtime donor (the APK's libopenal.so)
  { "__assert2", (uintptr_t)&__assert2 },
  { "__readlink_chk", (uintptr_t)&retm1 },
  { "atan2", (uintptr_t)&atan2 },
  { "cbrtf", (uintptr_t)&cbrtf },
  { "exp2f", (uintptr_t)&exp2f },
  { "hypot", (uintptr_t)&hypot },
  { "ldexpf", (uintptr_t)&ldexpf },
  { "log2f", (uintptr_t)&log2f },
  { "sinh", (uintptr_t)&sinh },
  { "sinhf", (uintptr_t)&sinhf },
  { "sincos", (uintptr_t)&sincos_fake },
  { "clearerr", (uintptr_t)&clearerr },
  { "rewind", (uintptr_t)&rewind },
  { "raise", (uintptr_t)&raise },
  { "sched_yield", (uintptr_t)&sched_yield_fake },
  { "slCreateEngine", (uintptr_t)&slCreateEngine_fake },
  { "SL_IID_ANDROIDCONFIGURATION", (uintptr_t)&SL_IID_fake },
  { "SL_IID_ANDROIDSIMPLEBUFFERQUEUE", (uintptr_t)&SL_IID_fake },
  { "SL_IID_ENGINE", (uintptr_t)&SL_IID_fake },
  { "SL_IID_PLAY", (uintptr_t)&SL_IID_fake },
  { "SL_IID_RECORD", (uintptr_t)&SL_IID_fake },
  // thread_local init wrapper; safe to no-op (TLS pointer is zero-initialized)
  { "_ZTHN10ALCcontext13sLocalContextE", (uintptr_t)&ret0 },

  // ======================================================================
  // LCS 2.4.379 additions over the CTW import set
  // (the older GTAJNIlib engine + its renderer/netcode pull in more symbols)
  // ======================================================================

  // -- GLESv2 functions the LCS renderer uses (native, -lGLESv2) --
  { "glBlendColor", (uintptr_t)&glBlendColor },
  { "glBlendEquationSeparate", (uintptr_t)&glBlendEquationSeparate_c },
  { "glBufferSubData", (uintptr_t)&glBufferSubData_w },
  { "glCompressedTexSubImage2D", (uintptr_t)&glCompressedTexSubImage2D_w },
  { "glCopyTexImage2D", (uintptr_t)&glCopyTexImage2D },
  { "glCopyTexSubImage2D", (uintptr_t)&glCopyTexSubImage2D },
  { "glDetachShader", (uintptr_t)&glDetachShader },
  { "glFlush", (uintptr_t)&glFlush_w },
  { "glGenerateMipmap", (uintptr_t)&glGenerateMipmap },
  { "glGetActiveAttrib", (uintptr_t)&glGetActiveAttrib },
  { "glGetActiveUniform", (uintptr_t)&glGetActiveUniform },
  { "glGetAttachedShaders", (uintptr_t)&glGetAttachedShaders },
  { "glGetBufferParameteriv", (uintptr_t)&glGetBufferParameteriv },
  { "glGetFloatv", (uintptr_t)&glGetFloatv },
  { "glGetFramebufferAttachmentParameteriv", (uintptr_t)&glGetFramebufferAttachmentParameteriv },
  { "glGetRenderbufferParameteriv", (uintptr_t)&glGetRenderbufferParameteriv },
  { "glGetShaderPrecisionFormat", (uintptr_t)&glGetShaderPrecisionFormat },
  { "glGetShaderSource", (uintptr_t)&glGetShaderSource },
  { "glGetTexParameterfv", (uintptr_t)&glGetTexParameterfv },
  { "glGetTexParameteriv", (uintptr_t)&glGetTexParameteriv },
  { "glGetUniformfv", (uintptr_t)&glGetUniformfv },
  { "glGetUniformiv", (uintptr_t)&glGetUniformiv },
  { "glGetVertexAttribfv", (uintptr_t)&glGetVertexAttribfv },
  { "glGetVertexAttribiv", (uintptr_t)&glGetVertexAttribiv },
  { "glGetVertexAttribPointerv", (uintptr_t)&glGetVertexAttribPointerv },
  { "glIsBuffer", (uintptr_t)&glIsBuffer },
  { "glIsFramebuffer", (uintptr_t)&glIsFramebuffer },
  { "glIsRenderbuffer", (uintptr_t)&glIsRenderbuffer },
  { "glIsShader", (uintptr_t)&glIsShader },
  { "glPixelStorei", (uintptr_t)&glPixelStorei },
  { "glReleaseShaderCompiler", (uintptr_t)&glReleaseShaderCompiler },
  { "glSampleCoverage", (uintptr_t)&glSampleCoverage },
  { "glShaderBinary", (uintptr_t)&glShaderBinary },
  { "glStencilFunc", (uintptr_t)&glStencilFunc },
  { "glStencilFuncSeparate", (uintptr_t)&glStencilFuncSeparate },
  { "glStencilMask", (uintptr_t)&glStencilMask },
  { "glStencilMaskSeparate", (uintptr_t)&glStencilMaskSeparate },
  { "glStencilOp", (uintptr_t)&glStencilOp },
  { "glStencilOpSeparate", (uintptr_t)&glStencilOpSeparate },
  { "glTexParameterfv", (uintptr_t)&glTexParameterfv },
  { "glTexParameteriv", (uintptr_t)&glTexParameteriv },
  { "glTexSubImage2D", (uintptr_t)&glTexSubImage2D_w },
  { "glUniform1iv", (uintptr_t)&glUniform1iv },
  { "glUniform2f", (uintptr_t)&glUniform2f_c },
  { "glUniform2i", (uintptr_t)&glUniform2i },
  { "glUniform2iv", (uintptr_t)&glUniform2iv },
  { "glUniform3i", (uintptr_t)&glUniform3i },
  { "glUniform3iv", (uintptr_t)&glUniform3iv },
  { "glUniform4i", (uintptr_t)&glUniform4i },
  { "glUniform4iv", (uintptr_t)&glUniform4iv },
  { "glUniformMatrix2fv", (uintptr_t)&glUniformMatrix2fv },
  { "glValidateProgram", (uintptr_t)&glValidateProgram },
  { "glVertexAttrib1f", (uintptr_t)&glVertexAttrib1f },
  { "glVertexAttrib1fv", (uintptr_t)&glVertexAttrib1fv },
  { "glVertexAttrib2fv", (uintptr_t)&glVertexAttrib2fv },
  { "glVertexAttrib3fv", (uintptr_t)&glVertexAttrib3fv },

  // -- BSD sockets / net (Social Club + cloud). native via libnx -lnx;
  //    socketInitializeDefault() is called once at boot in main.c --
  { "socket", (uintptr_t)&socket },
  { "bind", (uintptr_t)&bind },
  { "connect", (uintptr_t)&connect },
  { "accept", (uintptr_t)&accept },
  { "listen", (uintptr_t)&listen },
  { "recvfrom", (uintptr_t)&recvfrom },
  { "sendto", (uintptr_t)&sendto },
  { "setsockopt", (uintptr_t)&setsockopt_fake },
  { "shutdown", (uintptr_t)&shutdown },
  { "getaddrinfo", (uintptr_t)&getaddrinfo },
  { "inet_pton", (uintptr_t)&inet_pton },
  { "inet_ntop", (uintptr_t)&inet_ntop },
  { "select", (uintptr_t)&select },
  { "fcntl", (uintptr_t)&fcntl_fake },

  // -- named POSIX semaphores (mapped to the same FakeSem as the unnamed ones) --
  { "sem_open", (uintptr_t)&sem_open_fake },
  { "sem_close", (uintptr_t)&sem_close_fake },
  { "sem_unlink", (uintptr_t)&sem_unlink_fake },

  // -- extra bionic _FORTIFY_SOURCE wrappers --
  { "__memset_chk", (uintptr_t)&__memset_chk_fake },
  { "__strrchr_chk", (uintptr_t)&__strrchr_chk_fake },
  { "__fread_chk", (uintptr_t)&__fread_chk_fake },
  { "__FD_SET_chk", (uintptr_t)&__FD_SET_chk_fake },
  { "__FD_ISSET_chk", (uintptr_t)&__FD_ISSET_chk_fake },

  // -- misc --
  { "__android_log_assert", (uintptr_t)&__android_log_assert },
  { "stdout", (uintptr_t)&fake_stdout },
  { "mktime", (uintptr_t)&mktime },
  { "pthread_attr_setdetachstate", (uintptr_t)&ret0 },
  { "pthread_attr_setstacksize", (uintptr_t)&ret0 },

  // -- C++ runtime donor imports not provided by libGame.so --
  { "wmemcpy", (uintptr_t)&wmemcpy },
  { "wmemset", (uintptr_t)&wmemset },
  { "wmemmove", (uintptr_t)&wmemmove },
  { "pthread_equal", (uintptr_t)&pthread_equal },
  { "isdigit_l", (uintptr_t)&isdigit_l_fake },
  { "isxdigit_l", (uintptr_t)&isxdigit_l_fake },
  { "islower_l", (uintptr_t)&islower_l_fake },
  { "isupper_l", (uintptr_t)&isupper_l_fake },
  { "toupper_l", (uintptr_t)&toupper_l_fake },
  { "tolower_l", (uintptr_t)&tolower_l_fake },

  // ======================================================================
  // GTA: San Andreas 2.11.311 additions over the CTW/LCS import set.
  // Everything else SA imports is either above or resolves from the C++ runtime
  // donor (libc++_shared.so), so only these four are new here.
  // ======================================================================
  { "ctime", (uintptr_t)&ctime },
  { "modff", (uintptr_t)&modff },
  { "mpg123_length", (uintptr_t)&mpg123_length },
  { "mpg123_set_filesize", (uintptr_t)&mpg123_set_filesize },
};

size_t dynlib_numfunctions = sizeof(dynlib_functions) / sizeof(*dynlib_functions);

void update_imports(void) {
  const char *glc_env = getenv("GTASA_GL_CACHE");
  if (glc_env && glc_env[0] == '0')
    glc_enabled = 0;

  // only install the hook when the config option is enabled
  if (config.trilinear_filter)
    so_find_import(dynlib_functions, dynlib_numfunctions, "glTexParameteri")->func = (uintptr_t)glTexParameteriHook;

  // Register variadic host functions that may receive >6 stack args (e.g. big sscanf format lines)
  // so every other host call (GL, OpenAL, pthread, game hooks) takes the zero-copy fast bridge.
  recomp_register_varargs_host_fn((uintptr_t)&sscanf);
  recomp_register_varargs_host_fn((uintptr_t)&sprintf);
  recomp_register_varargs_host_fn((uintptr_t)&snprintf);
  recomp_register_varargs_host_fn((uintptr_t)&swprintf);
  recomp_register_varargs_host_fn((uintptr_t)&fprintf_fake);
  recomp_register_varargs_host_fn((uintptr_t)&debugPrintf);
  recomp_register_varargs_host_fn((uintptr_t)&__android_log_print);
  recomp_register_varargs_host_fn((uintptr_t)&__android_log_assert);
}
