#include "hook_skygfx.h"
#include <assert.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static void test_skygfx_shaders(void) {
  char pxl[8192];
  char vtx[8192];

  /* 1. Ped mesh with lighting + bones + disable_ped_spec=1 */
  uint32_t ped_flags = SKYGFX_FLAG_LIGHTING | SKYGFX_FLAG_LIGHT1 |
                       SKYGFX_FLAG_TEX0 | SKYGFX_FLAG_BONE4 |
                       SKYGFX_FLAG_FOG;
  skygfx_build_shader_source(ped_flags, 3, 64, 0, 0, 0,
                             /*disable_ped_spec=*/1, /*fix_horizon_fog=*/1,
                             pxl, sizeof(pxl), vtx, sizeof(vtx));
  assert(strstr(vtx, "#define SurfAmb (MaterialAmbient.x)") != NULL);
  assert(strstr(vtx, "#define SurfDiff (MaterialAmbient.y)") != NULL);
  assert(strstr(vtx, "#define ColorScale (MaterialDiffuse)") != NULL);
  assert(strstr(vtx, "Out_Color *= ColorScale;") != NULL);
  assert(strstr(vtx, "FogDistances.z, 0.0, 1.00);") != NULL);
  assert(strstr(vtx, "Out_Spec") == NULL);
  assert(strstr(pxl, "Out_Spec") == NULL);

  /* Same ped mesh with disable_ped_spec=0 should emit Out_Spec */
  skygfx_build_shader_source(ped_flags, 3, 64, 0, 0, 0,
                             /*disable_ped_spec=*/0, /*fix_horizon_fog=*/0,
                             pxl, sizeof(pxl), vtx, sizeof(vtx));
  assert(strstr(vtx, "varying mediump vec4 Out_Spec;") != NULL);
  assert(strstr(pxl, "fcolor.xyz += Out_Spec.xyz;") != NULL);
  assert(strstr(vtx, "FogDistances.z, 0.0, 0.90);") != NULL);

  /* 2. Vehicle with PS2 envmap + specdot */
  uint32_t car_flags = SKYGFX_FLAG_LIGHTING | SKYGFX_FLAG_LIGHT1 |
                       SKYGFX_FLAG_TEX0 | SKYGFX_FLAG_ENVMAP;
  skygfx_build_shader_source(car_flags, 3, 64, 0, 0, 0,
                             1, 1, pxl, sizeof(pxl), vtx, sizeof(vtx));
  assert(strstr(vtx, "mat3(ViewMatrix) * WorldNormal") != NULL);
  assert(strstr(vtx, "float specAmt = EnvMapCoefficient * DirLightDiffuseColor.x;") != NULL);
  assert(strstr(vtx, "Out_Spec.w = specAmt;") != NULL);
  assert(strstr(pxl, "fcolor.xyz += texture2D(EnvMap, Out_Tex1).xyz * Out_Spec.w;") != NULL);
  assert(strstr(pxl, "clamp((0.4761 - dist) * 36.764706, 0.0, 1.0)") != NULL);

  /* 3. Tree with camera-based normals + alpha test (night-attenuated prelight) */
  uint32_t tree_flags = SKYGFX_FLAG_LIGHTING | SKYGFX_FLAG_COLOR_EMISSIVE |
                        SKYGFX_FLAG_CAMERA_BASED_NORMALS | SKYGFX_FLAG_ALPHA_TEST |
                        SKYGFX_FLAG_TEX0;
  skygfx_build_shader_source(tree_flags, 3, 64, 0, 0, 0,
                             1, 1, pxl, sizeof(pxl), vtx, sizeof(vtx));
  assert(strstr(vtx, "clamp(GlobalColor.xyz, 0.0, 0.5) * clamp(AmbientLightColor * 3.0, 0.12, 1.0)") != NULL);
  assert(strstr(pxl, "if (gl_FragColor.a < 0.5) { discard; }") != NULL);

  /* 4. Water shader uses Out_WaterAlphaBlend matching v2.11.311 */
  uint32_t water_flags = SKYGFX_FLAG_TEX0 | SKYGFX_FLAG_WATER |
                         SKYGFX_FLAG_DETAILMAP | SKYGFX_FLAG_COLOR;
  skygfx_build_shader_source(water_flags, 3, 64, 0, 0, 0,
                             1, 1, pxl, sizeof(pxl), vtx, sizeof(vtx));
  assert(strstr(vtx, "Out_WaterAlphaBlend = distance") != NULL);
  assert(strstr(pxl, "fcolor.a += Out_WaterAlphaBlend;") != NULL);
}

static void test_ps2_color_filter(void) {
  float rgb[3];

  /* EXTRASUNNY_LA Midday (Mobile timecyc.dat: A1=255, A2=255) -> iconic golden orange */
  const float la_day_p1[4] = { 66.0f, 66.0f, 48.0f, 255.0f };
  const float la_day_p2[4] = { 166.0f, 129.0f, 60.0f, 255.0f };
  skygfx_compute_ps2_color_filter(la_day_p1, la_day_p2, rgb);
  assert(rgb[0] > 1.30f && rgb[0] < 1.55f); /* Warm golden red */
  assert(rgb[1] > 1.12f && rgb[1] < 1.35f); /* Golden green */
  assert(rgb[2] > 0.58f && rgb[2] < 0.82f); /* Subdued blue -> orange atmosphere */

  /* SUNNY_LA Midday -> warm golden (R > G > B, not greenish) */
  const float la_sunny_p1[4] = { 70.0f, 121.0f, 120.0f, 255.0f };
  const float la_sunny_p2[4] = { 160.0f, 88.0f, 21.0f, 255.0f };
  skygfx_compute_ps2_color_filter(la_sunny_p1, la_sunny_p2, rgb);
  assert(rgb[0] > rgb[1] && rgb[1] > rgb[2]);

  /* EXTRASUNNY_SMOG_LA Midday (Grove Street smog) -> strong golden-orange LA haze */
  const float la_smog_p1[4] = { 82.0f, 80.0f, 43.0f, 255.0f };
  const float la_smog_p2[4] = { 125.0f, 94.0f, 40.0f, 255.0f };
  skygfx_compute_ps2_color_filter(la_smog_p1, la_smog_p2, rgb);
  assert(rgb[0] > 1.25f && rgb[1] > 1.05f && rgb[2] < 0.70f);

  /* EXTRASUNNY_LA Midnight -> cool moonlit blue/teal (NOT hardcoded orange) */
  const float la_night_p1[4] = { 87.0f, 87.0f, 87.0f, 255.0f };
  const float la_night_p2[4] = { 60.0f, 121.0f, 122.0f, 255.0f };
  skygfx_compute_ps2_color_filter(la_night_p1, la_night_p2, rgb);
  assert(rgb[2] > rgb[0]); /* Cooler blue than red at midnight */
  assert(rgb[1] > rgb[0]);

  /* True PS2 timecyc.dat alpha (A2 <= 180) uses A2/128 directly */
  const float ps2_p1[4] = { 96.0f, 80.0f, 64.0f, 128.0f };
  const float ps2_p2[4] = { 128.0f, 96.0f, 32.0f, 64.0f };
  skygfx_compute_ps2_color_filter(ps2_p1, ps2_p2, rgb);
  assert(rgb[0] > rgb[1] && rgb[1] > rgb[2]);

  /* Zero alphas -> neutral passthrough */
  const float zero[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
  skygfx_compute_ps2_color_filter(zero, zero, rgb);
  assert(fabsf(rgb[0] - 1.0f) < 1e-4f);
  assert(fabsf(rgb[1] - 1.0f) < 1e-4f);
  assert(fabsf(rgb[2] - 1.0f) < 1e-4f);

  /* Temporal smoother: instant on save load / area teleport, smooth ~2s blend outdoors */
  SkyGfxColorFilterState st = { { 1.0f, 1.0f, 1.0f }, 0, -1 };
  const float target_la[3] = { 1.40f, 1.20f, 0.60f };
  const float target_sf[3] = { 0.65f, 1.10f, 0.95f };
  float out[3];

  /* Frame 1 (save load in Grove Street) -> instant snap to LA gold */
  skygfx_ps2_filter_smooth_step(&st, target_la, 1.667f, 0, 0, out);
  assert(fabsf(out[0] - 1.40f) < 1e-5f);
  assert(fabsf(out[2] - 0.60f) < 1e-5f);

  /* Crossing outdoor region boundary LA -> SF: 1 frame must NOT snap! */
  skygfx_ps2_filter_smooth_step(&st, target_sf, 1.667f, 0, 0, out);
  assert(out[0] > 1.30f && out[0] < 1.40f); /* moved gently (~4%), did not snap to 0.65 */
  assert(out[2] > 0.60f && out[2] < 0.65f);

  /* Frame-rate independence: 30fps vs 60fps over 1.0 second (~50 timestep units) */
  SkyGfxColorFilterState st30 = { { 1.40f, 1.20f, 0.60f }, 1, 0 };
  SkyGfxColorFilterState st60 = { { 1.40f, 1.20f, 0.60f }, 1, 0 };
  float out30[3], out60[3];
  for (int i = 0; i < 30; i++) skygfx_ps2_filter_smooth_step(&st30, target_sf, 50.0f / 30.0f, 0, 0, out30);
  for (int i = 0; i < 60; i++) skygfx_ps2_filter_smooth_step(&st60, target_sf, 50.0f / 60.0f, 0, 0, out60);
  assert(fabsf(out30[0] - out60[0]) < 0.01f);
  assert(out30[0] > 0.80f && out30[0] < 0.95f); /* ~71% blended at 1.0s */

  /* Over 4 seconds converges cleanly to target */
  for (int i = 0; i < 120; i++) skygfx_ps2_filter_smooth_step(&st30, target_sf, 50.0f / 30.0f, 0, 0, out30);
  assert(fabsf(out30[0] - target_sf[0]) < 0.01f);
  assert(fabsf(out30[2] - target_sf[2]) < 0.01f);

  /* Interior/outdoor teleport (curr_area changes 0 -> 3) snaps immediately */
  skygfx_ps2_filter_smooth_step(&st30, target_la, 1.667f, 3, 0, out30);
  assert(fabsf(out30[0] - target_la[0]) < 1e-5f);
}

static void test_postfx_radiosity_patcher(void) {
  const char *sharp =
    "precision mediump float;uniform sampler2D Diffuse;varying mediump vec2 Out_Tex0;"
    "uniform mediump vec4 RedGrade;uniform mediump vec4 GreenGrade;uniform mediump vec4 BlueGrade;"
    "void main(){ vec4 color = texture2D(Diffuse, Out_Tex0); gl_FragColor.x = dot(color, RedGrade); }";
  const char *blur =
    "precision mediump float;uniform sampler2D Diffuse;varying mediump vec2 Out_Tex0;"
    "varying mediump float Out_Z;"
    "uniform mediump vec4 RedGrade;uniform mediump vec4 GreenGrade;uniform mediump vec4 BlueGrade;"
    "void main(){ gl_FragColor = vec4(0.0); }";
  const char *contrast =
    "precision mediump float;uniform sampler2D Diffuse;varying mediump vec2 Out_Tex0;"
    "uniform mediump vec3 ContrastMult;uniform mediump vec3 ContrastAdd;"
    "void main(){ gl_FragColor = texture2D(Diffuse, Out_Tex0); }";
  const char *other =
    "precision mediump float;uniform sampler2D Diffuse;void main(){ gl_FragColor = vec4(1.0); }";

  /* Disabled -> NULL */
  assert(skygfx_patch_postfx_shader(sharp, strlen(sharp), 0) == NULL);

  /* Level 1 & 2 on sharp grading */
  char *p1 = skygfx_patch_postfx_shader(sharp, strlen(sharp), 1);
  assert(p1 != NULL);
  assert(strstr(p1, "vec2(0.0013, 0.0017)") != NULL);
  assert(strstr(p1, "dot(color, RedGrade)") != NULL);
  free(p1);

  char *p2 = skygfx_patch_postfx_shader(sharp, strlen(sharp), 2);
  assert(p2 != NULL);
  assert(strstr(p2, "vec2(0.0022, 0.0029)") != NULL);
  free(p2);

  /* Blur grading preserves Out_Z */
  char *pb = skygfx_patch_postfx_shader(blur, strlen(blur), 1);
  assert(pb != NULL);
  assert(strstr(pb, "Out_Z") != NULL);
  assert(strstr(pb, "dot(color, BlueGrade)") != NULL);
  free(pb);

  /* Contrast shader */
  char *pc = skygfx_patch_postfx_shader(contrast, strlen(contrast), 1);
  assert(pc != NULL);
  assert(strstr(pc, "ContrastMult + ContrastAdd") != NULL);
  free(pc);

  /* Non-postFX shader untouched */
  assert(skygfx_patch_postfx_shader(other, strlen(other), 1) == NULL);
}

int main(void) {
  test_skygfx_shaders();
  test_ps2_color_filter();
  test_postfx_radiosity_patcher();
  puts("skygfx_test: PASS (PS2 SkyGFX GLSL ES 2.0, ColorFilter, Radiosity PostFX)");
  return 0;
}
