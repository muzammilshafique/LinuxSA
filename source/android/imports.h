/* imports.c -- .so import resolution
 *
 * Copyright (C) 2021 fgsfds, Andy Nguyen
 *
 * This software may be modified and distributed under the terms
 * of the MIT license.  See the LICENSE file for details.
 */

#ifndef __IMPORTS_H__
#define __IMPORTS_H__

#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include "so_util.h"
#include "cpu_profile.h"

extern FILE *stderr_fake;
extern DynLibFunction dynlib_functions[];
extern size_t dynlib_numfunctions;

void update_imports(void);
struct SDL_Window;
void linux_set_sdl_context(struct SDL_Window *window, void *context);
struct SDL_Window *linux_get_sdl_window(void);
void linux_set_desired_swap_interval(int interval);
int linux_get_applied_swap_interval(void);

typedef struct {
  unsigned int fbo;
  unsigned int prog;
  unsigned int active;
  unsigned int tex0;
  unsigned int vbo;
  int have_vp;
  int vpx, vpy, vpw, vph;
  unsigned int bsf_rgb, bdf_rgb, bsf_a, bdf_a;
  unsigned int beq_rgb, beq_a;
  unsigned char cr, cg, cb, ca;
  unsigned char blend, depth, stencil, scissor, cull;
  unsigned int va_mask;
} GlOverlayState;

void gl_overlay_save_state(GlOverlayState *out);
void gl_overlay_restore_state(const GlOverlayState *in,
                              int loc_pos, int loc_uv,
                              int cur_w, int cur_h);

typedef struct {
  uint64_t frames_swapped;
  uint64_t draw_calls;
  uint64_t gl_state_calls;
  uint64_t gl_state_hits;
  uint64_t uniform_calls;
  uint64_t uniform_hits;
  uint64_t fbo_invalidates;
  uint64_t swap_total_ns;
  uint64_t swap_max_ns;
} GlProfileStats;

void gl_profile_set_enabled(int enabled);
void gl_profile_take_stats(GlProfileStats *out);
void gl_profile_snapshot_stutter(GlStutterSnapshot *out);

#endif
