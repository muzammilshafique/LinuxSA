/* hook_skygfx.h -- SkyGFX PS2 shading, color filter, and radiosity blur
 *
 * Ported from TheOfficialFloW/gtasa_vita (aap's SkyGFX mobile shader pipeline)
 * to GLSL ES 2.0 for GTA SA Android ARM64 v2.11.311.
 */

#ifndef HOOK_SKYGFX_H
#define HOOK_SKYGFX_H

#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Shader flags (verified against libGame.so v2.11.311 BuildPixelSource/BuildVertexSource) */
#define SKYGFX_FLAG_ALPHA_TEST           (1u << 0)
#define SKYGFX_FLAG_LIGHTING             (1u << 1)
#define SKYGFX_FLAG_ALPHA_MODULATE       (1u << 2)
#define SKYGFX_FLAG_COLOR_EMISSIVE       (1u << 3)
#define SKYGFX_FLAG_COLOR                (1u << 4)
#define SKYGFX_FLAG_TEX0                 (1u << 5)
#define SKYGFX_FLAG_ENVMAP               (1u << 6)
#define SKYGFX_FLAG_BONE3                (1u << 7)
#define SKYGFX_FLAG_BONE4                (1u << 8)
#define SKYGFX_FLAG_CAMERA_BASED_NORMALS (1u << 9)
#define SKYGFX_FLAG_FOG                  (1u << 10)
#define SKYGFX_FLAG_TEXBIAS              (1u << 11)
#define SKYGFX_FLAG_BACKLIGHT            (1u << 12)
#define SKYGFX_FLAG_LIGHT1               (1u << 13)
#define SKYGFX_FLAG_LIGHT2               (1u << 14)
#define SKYGFX_FLAG_LIGHT3               (1u << 15)
#define SKYGFX_FLAG_DETAILMAP            (1u << 16)
#define SKYGFX_FLAG_COMPRESSED_TEXCOORD  (1u << 17)
#define SKYGFX_FLAG_PROJECT_TEXCOORD     (1u << 18)
#define SKYGFX_FLAG_WATER                (1u << 19)
#define SKYGFX_FLAG_COLOR2               (1u << 20)
#define SKYGFX_FLAG_SPHERE_XFORM         (1u << 23)
#define SKYGFX_FLAG_SPHERE_ENVMAP        (1u << 24)
#define SKYGFX_FLAG_TEXMATRIX            (1u << 25)
#define SKYGFX_FLAG_GAMMA                (1u << 26)

/* Build GLSL ES 2.0 SkyGFX PS2 pixel and vertex shaders into pxlbuf/vtxbuf. */
void skygfx_build_shader_source(uint32_t flags,
                                int mobile_fx,
                                int max_bones,
                                int disable_spec_fog,
                                int is_mali,
                                int is_slow_gpu,
                                int disable_ped_spec,
                                int fix_horizon_fog,
                                char *pxlbuf,
                                size_t pxlbuf_sz,
                                char *vtxbuf,
                                size_t vtxbuf_sz);

/* Compute SkyGFX PS2 RGB color-filter multipliers from timecycle postfx1/postfx2.
 * postfx1/postfx2 are 4 floats (R, G, B, A) in [0..255].
 * Auto-compensates Mobile timecyc.dat (A2 == 255) vs PS2 timecyc.dat (A2 <= 180). */
void skygfx_compute_ps2_color_filter(const float postfx1[4],
                                     const float postfx2[4],
                                     float out_rgb[3]);

typedef struct {
  float cur_rgb[3];
  int initialized;
  int last_area;
} SkyGfxColorFilterState;

/* Smoothly blend active PS2 color filter toward target_rgb across area/weather transitions.
 * Snaps immediately on first visible frame, interior change (curr_area), or fade-from-black
 * (snap_now != 0); otherwise smoothly interpolates using CTimer::ms_fTimeStep (50 units = 1s). */
void skygfx_ps2_filter_smooth_step(SkyGfxColorFilterState *st,
                                   const float target_rgb[3],
                                   float timestep,
                                   int curr_area,
                                   int snap_now,
                                   float out_rgb[3]);

/* Upgrade stock AltRT postFX fragment shader source with PS2 radiosity bloom
 * and soft-focus haze blur (radiosity_level: 0 = off, 1 = authentic PS2, 2 = heavy 480i blur).
 * Returns a malloc'd patched GLSL string if matched, or NULL if not a postFX shader. */
char *skygfx_patch_postfx_shader(const char *src, size_t len, int radiosity_level);

#ifdef __cplusplus
}
#endif

#endif /* HOOK_SKYGFX_H */
