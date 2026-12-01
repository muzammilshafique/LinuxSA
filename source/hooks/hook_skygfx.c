/* hook_skygfx.c -- SkyGFX PS2 shading, color filter, and radiosity blur */

#include "hook_skygfx.h"

#include <math.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
  char *buf;
  size_t cap;
  size_t len;
} StrBuf;

static void sb_init(StrBuf *sb, char *buf, size_t cap) {
  sb->buf = buf;
  sb->cap = cap;
  sb->len = 0;
  if (cap > 0) buf[0] = '\0';
}

static void sb_emit(StrBuf *sb, const char *fmt, ...) {
  if (!sb->buf || sb->cap == 0 || sb->len + 1 >= sb->cap) return;
  va_list ap;
  va_start(ap, fmt);
  int n = vsnprintf(sb->buf + sb->len, sb->cap - sb->len, fmt, ap);
  va_end(ap);
  if (n <= 0) return;
  if ((size_t)n >= sb->cap - sb->len) {
    sb->len = sb->cap - 1;
    sb->buf[sb->len] = '\0';
  } else {
    sb->len += (size_t)n;
  }
}

static inline float clampf_sg(float v, float lo, float hi) {
  return v < lo ? lo : (v > hi ? hi : v);
}

static void build_vertex_source_skygfx(uint32_t flags,
                                       int mobile_fx,
                                       int max_bones,
                                       int disable_spec_fog,
                                       int is_mali,
                                       int disable_ped_spec,
                                       int fix_horizon_fog,
                                       char *vtxbuf,
                                       size_t vtxbuf_sz) {
  StrBuf sb;
  sb_init(&sb, vtxbuf, vtxbuf_sz);

  const uint32_t ped_spec = disable_ped_spec ? 0u : (SKYGFX_FLAG_BONE3 | SKYGFX_FLAG_BONE4);
  const int has_bones = (flags & (SKYGFX_FLAG_BONE3 | SKYGFX_FLAG_BONE4)) != 0;
  const int has_env = (flags & (SKYGFX_FLAG_ENVMAP | SKYGFX_FLAG_SPHERE_ENVMAP)) != 0;
  const int has_spec = ((flags & SKYGFX_FLAG_LIGHT1) != 0) &&
                       ((flags & (SKYGFX_FLAG_ENVMAP | SKYGFX_FLAG_SPHERE_ENVMAP | ped_spec)) != 0);

  sb_emit(&sb, "#version 100\n");
  sb_emit(&sb, "precision highp float;\n");

  /* SkyGFX NEW_LIGHTING material aliases */
  sb_emit(&sb, "#define SurfAmb (MaterialAmbient.x)\n");
  sb_emit(&sb, "#define SurfDiff (MaterialAmbient.y)\n");
  sb_emit(&sb, "#define ColorScale (MaterialDiffuse)\n");

  sb_emit(&sb, "uniform mat4 ProjMatrix;\n");
  sb_emit(&sb, "uniform mat4 ViewMatrix;\n");
  sb_emit(&sb, "uniform mat4 ObjMatrix;\n");

  if (flags & SKYGFX_FLAG_LIGHTING) {
    sb_emit(&sb, "uniform lowp vec3 AmbientLightColor;\n");
    sb_emit(&sb, "uniform lowp vec4 MaterialEmissive;\n");
    sb_emit(&sb, "uniform lowp vec4 MaterialAmbient;\n");
    sb_emit(&sb, "uniform lowp vec4 MaterialDiffuse;\n");
    if (flags & SKYGFX_FLAG_LIGHT1) {
      sb_emit(&sb, "uniform lowp vec3 DirLightDiffuseColor;\n");
      sb_emit(&sb, "uniform vec3 DirLightDirection;\n");
      if (mobile_fx == 3 &&
          (flags & (SKYGFX_FLAG_BACKLIGHT | SKYGFX_FLAG_BONE3 | SKYGFX_FLAG_BONE4))) {
        sb_emit(&sb, "uniform vec3 DirBackLightDirection;\n");
      }
    }
    if (flags & SKYGFX_FLAG_LIGHT2) {
      sb_emit(&sb, "uniform lowp vec3 DirLight2DiffuseColor;\n");
      sb_emit(&sb, "uniform vec3 DirLight2Direction;\n");
    }
    if (flags & SKYGFX_FLAG_LIGHT3) {
      sb_emit(&sb, "uniform lowp vec3 DirLight3DiffuseColor;\n");
      sb_emit(&sb, "uniform vec3 DirLight3Direction;\n");
    }
  }

  sb_emit(&sb, "attribute vec3 Position;\n");
  sb_emit(&sb, "attribute vec3 Normal;\n");
  if (flags & SKYGFX_FLAG_TEX0) {
    if (flags & SKYGFX_FLAG_PROJECT_TEXCOORD)
      sb_emit(&sb, "attribute vec4 TexCoord0;\n");
    else
      sb_emit(&sb, "attribute vec2 TexCoord0;\n");
  }
  sb_emit(&sb, "attribute vec4 GlobalColor;\n");

  if (has_bones) {
    sb_emit(&sb, "attribute vec4 BoneWeight;\n");
    sb_emit(&sb, "attribute vec4 BoneIndices;\n");
    sb_emit(&sb, "uniform highp vec4 Bones[%d];\n", max_bones > 0 ? max_bones * 3 : 128 * 3);
  }

  if (flags & SKYGFX_FLAG_TEX0)
    sb_emit(&sb, "varying mediump vec2 Out_Tex0;\n");

  if (flags & SKYGFX_FLAG_TEXMATRIX)
    sb_emit(&sb, "uniform mat3 NormalMatrix;\n");

  if (has_env) {
    if (flags & SKYGFX_FLAG_ENVMAP)
      sb_emit(&sb, "varying mediump vec2 Out_Tex1;\n");
    else
      sb_emit(&sb, "varying mediump vec3 Out_Refl;\n");
    sb_emit(&sb, "uniform lowp float EnvMapCoefficient;\n");
  }

  if (flags & (SKYGFX_FLAG_ENVMAP | SKYGFX_FLAG_SPHERE_ENVMAP |
               SKYGFX_FLAG_CAMERA_BASED_NORMALS | SKYGFX_FLAG_FOG |
               SKYGFX_FLAG_WATER | SKYGFX_FLAG_SPHERE_XFORM | ped_spec)) {
    sb_emit(&sb, "uniform vec3 CameraPosition;\n");
  }

  if (flags & SKYGFX_FLAG_FOG) {
    sb_emit(&sb, "varying mediump float Out_FogAmt;\n");
    sb_emit(&sb, "uniform vec3 FogDistances;\n");
  }

  if (flags & SKYGFX_FLAG_WATER) {
    sb_emit(&sb, "uniform vec3 WaterSpecs;\n");
    sb_emit(&sb, "varying mediump vec2 Out_WaterDetail;\n");
    sb_emit(&sb, "varying mediump vec2 Out_WaterDetail2;\n");
    sb_emit(&sb, "varying mediump float Out_WaterAlphaBlend;\n");
  }

  if (flags & SKYGFX_FLAG_COLOR2) {
    sb_emit(&sb, "attribute vec4 Color2;\n");
    sb_emit(&sb, "uniform lowp float ColorInterp;\n");
  }

  if (flags & (SKYGFX_FLAG_COLOR | SKYGFX_FLAG_LIGHTING))
    sb_emit(&sb, "varying lowp vec4 Out_Color;\n");

  if (has_spec) {
    /* w carries EnvMapCoefficient * DirLightDiffuseColor.x for PS2 env/specdot */
    sb_emit(&sb, "varying mediump vec4 Out_Spec;\n");
  }

  sb_emit(&sb, "void main() {\n");

  if (has_bones) {
    sb_emit(&sb, "  ivec4 BlendIndexArray = ivec4(BoneIndices);\n");
    sb_emit(&sb, "  mat4 BoneToLocal;\n");
    sb_emit(&sb, "  BoneToLocal[0] = Bones[BlendIndexArray.x*3] * BoneWeight.x;\n");
    sb_emit(&sb, "  BoneToLocal[1] = Bones[BlendIndexArray.x*3+1] * BoneWeight.x;\n");
    sb_emit(&sb, "  BoneToLocal[2] = Bones[BlendIndexArray.x*3+2] * BoneWeight.x;\n");
    sb_emit(&sb, "  BoneToLocal[3] = vec4(0.0,0.0,0.0,1.0);\n");
    sb_emit(&sb, "  BoneToLocal[0] += Bones[BlendIndexArray.y*3] * BoneWeight.y;\n");
    sb_emit(&sb, "  BoneToLocal[1] += Bones[BlendIndexArray.y*3+1] * BoneWeight.y;\n");
    sb_emit(&sb, "  BoneToLocal[2] += Bones[BlendIndexArray.y*3+2] * BoneWeight.y;\n");
    sb_emit(&sb, "  BoneToLocal[0] += Bones[BlendIndexArray.z*3] * BoneWeight.z;\n");
    sb_emit(&sb, "  BoneToLocal[1] += Bones[BlendIndexArray.z*3+1] * BoneWeight.z;\n");
    sb_emit(&sb, "  BoneToLocal[2] += Bones[BlendIndexArray.z*3+2] * BoneWeight.z;\n");
    if (flags & SKYGFX_FLAG_BONE4) {
      sb_emit(&sb, "  BoneToLocal[0] += Bones[BlendIndexArray.w*3] * BoneWeight.w;\n");
      sb_emit(&sb, "  BoneToLocal[1] += Bones[BlendIndexArray.w*3+1] * BoneWeight.w;\n");
      sb_emit(&sb, "  BoneToLocal[2] += Bones[BlendIndexArray.w*3+2] * BoneWeight.w;\n");
    }
    sb_emit(&sb, "  vec4 WorldPos = ObjMatrix * (vec4(Position,1.0) * BoneToLocal);\n");
  } else {
    sb_emit(&sb, "  vec4 WorldPos = ObjMatrix * vec4(Position,1.0);\n");
  }

  if (flags & SKYGFX_FLAG_SPHERE_XFORM) {
    sb_emit(&sb, "  vec3 ReflVector = WorldPos.xyz - CameraPosition.xyz;\n");
    sb_emit(&sb, "  vec3 ReflPos = normalize(ReflVector);\n");
    sb_emit(&sb, "  ReflPos.xy = normalize(ReflPos.xy) * (ReflPos.z * 0.5 + 0.5);\n");
    sb_emit(&sb, "  gl_Position = vec4(ReflPos.xy, length(ReflVector) * 0.002, 1.0);\n");
  } else {
    sb_emit(&sb, "  vec4 ViewPos = ViewMatrix * WorldPos;\n");
    sb_emit(&sb, "  gl_Position = ProjMatrix * ViewPos;\n");
  }

  if (flags & SKYGFX_FLAG_LIGHTING) {
    if (((flags & (SKYGFX_FLAG_CAMERA_BASED_NORMALS | SKYGFX_FLAG_ALPHA_TEST)) ==
         (SKYGFX_FLAG_CAMERA_BASED_NORMALS | SKYGFX_FLAG_ALPHA_TEST)) &&
        (flags & (SKYGFX_FLAG_LIGHT1 | SKYGFX_FLAG_LIGHT2 | SKYGFX_FLAG_LIGHT3))) {
      sb_emit(&sb, "  vec3 WorldNormal = normalize(vec3(WorldPos.xy - CameraPosition.xy, 0.0001)) * 0.85;\n");
    } else if (has_bones) {
      sb_emit(&sb, "  vec3 WorldNormal = mat3(ObjMatrix) * (Normal * mat3(BoneToLocal));\n");
    } else {
      sb_emit(&sb, "  vec3 WorldNormal = (ObjMatrix * vec4(Normal,0.0)).xyz;\n");
    }
  } else if (has_env) {
    sb_emit(&sb, "  vec3 WorldNormal = vec3(0.0, 0.0, 0.0);\n");
  }

  if (!disable_spec_fog && (flags & SKYGFX_FLAG_FOG)) {
    sb_emit(&sb, "  Out_FogAmt = clamp((length(WorldPos.xyz - CameraPosition.xyz) - FogDistances.x) * FogDistances.z, 0.0, %s);\n",
            fix_horizon_fog ? "1.00" : "0.90");
  }

  if (flags & SKYGFX_FLAG_TEX0) {
    const char *tex;
    if (flags & SKYGFX_FLAG_PROJECT_TEXCOORD)
      tex = "TexCoord0.xy / TexCoord0.w";
    else if (flags & SKYGFX_FLAG_COMPRESSED_TEXCOORD)
      tex = "TexCoord0 / 512.0";
    else
      tex = "TexCoord0";

    if (flags & SKYGFX_FLAG_TEXMATRIX)
      sb_emit(&sb, "  Out_Tex0 = (NormalMatrix * vec3(%s, 1.0)).xy;\n", tex);
    else
      sb_emit(&sb, "  Out_Tex0 = %s;\n", tex);
  }

  if (has_env) {
    sb_emit(&sb, "  vec3 reflVector = normalize(WorldPos.xyz - CameraPosition.xyz);\n");
    sb_emit(&sb, "  reflVector = reflVector - 2.0 * dot(reflVector, WorldNormal) * WorldNormal;\n");
    if (flags & SKYGFX_FLAG_SPHERE_ENVMAP)
      sb_emit(&sb, "  Out_Refl = reflVector;\n");
    else
      sb_emit(&sb, "  Out_Tex1 = vec2(length(reflVector.xy), (reflVector.z * 0.5) + 0.25);\n");
  }

  const char *vertexColor;
  if (flags & SKYGFX_FLAG_COLOR2) {
    sb_emit(&sb, "  lowp vec4 InterpColor = mix(GlobalColor, Color2, ColorInterp);\n");
    vertexColor = "InterpColor";
  } else {
    vertexColor = "GlobalColor";
  }

  /* SkyGFX PS2 lighting equation (NEW_LIGHTING) */
  if (flags & SKYGFX_FLAG_LIGHTING) {
    sb_emit(&sb, "  vec3 ambEmissLight = vec3(0.0, 0.0, 0.0);\n");
    sb_emit(&sb, "  vec3 diffColor = vec3(0.0, 0.0, 0.0);\n");

    if (flags & SKYGFX_FLAG_COLOR_EMISSIVE) {
      if (flags & SKYGFX_FLAG_CAMERA_BASED_NORMALS) {
        /* Android mobile trees have bright daytime prelight baked in (often with
         * bright or missing night Color2). Modulate clamped prelight by AmbientLightColor
         * (DirectionalLightColourFromDay: ~0.34 day, ~0.08 night) so trees stay sunlit
         * during the day and properly dark at night instead of glowing! */
        sb_emit(&sb, "  ambEmissLight += clamp(%s.xyz, 0.0, 0.5) * clamp(AmbientLightColor * 3.0, 0.12, 1.0);\n", vertexColor);
      } else {
        sb_emit(&sb, "  ambEmissLight += %s.xyz;\n", vertexColor);
      }
    }
    sb_emit(&sb, "  ambEmissLight += AmbientLightColor * SurfAmb;\n");

    if (flags & (SKYGFX_FLAG_LIGHT1 | SKYGFX_FLAG_LIGHT2 | SKYGFX_FLAG_LIGHT3)) {
      if (flags & SKYGFX_FLAG_LIGHT1) {
        if (mobile_fx == 3 &&
            (flags & (SKYGFX_FLAG_BACKLIGHT | SKYGFX_FLAG_BONE3 | SKYGFX_FLAG_BONE4))) {
          sb_emit(&sb, "  diffColor += (max(dot(DirLightDirection, WorldNormal), 0.0) + max(dot(DirBackLightDirection, WorldNormal), 0.0)) * DirLightDiffuseColor;\n");
        } else {
          sb_emit(&sb, "  diffColor += max(dot(DirLightDirection, WorldNormal), 0.0) * DirLightDiffuseColor;\n");
        }
      }
      if (flags & SKYGFX_FLAG_LIGHT2) {
        sb_emit(&sb, "  diffColor += max(dot(DirLight2Direction, WorldNormal), 0.0) * DirLight2DiffuseColor;\n");
      }
      if (flags & SKYGFX_FLAG_LIGHT3) {
        sb_emit(&sb, "  diffColor += max(dot(DirLight3Direction, WorldNormal), 0.0) * DirLight3DiffuseColor;\n");
      }
      sb_emit(&sb, "  diffColor *= SurfDiff;\n");
    }

    if (flags & (SKYGFX_FLAG_COLOR | SKYGFX_FLAG_LIGHTING)) {
      sb_emit(&sb, "  Out_Color.xyz = ambEmissLight + diffColor;\n");
      if (flags & SKYGFX_FLAG_COLOR2)
        sb_emit(&sb, "  Out_Color.w = Color2.w;\n");
      else
        sb_emit(&sb, "  Out_Color.w = GlobalColor.w;\n");
      sb_emit(&sb, "  Out_Color *= ColorScale;\n");
      sb_emit(&sb, "  Out_Color = clamp(Out_Color, 0.0, 1.0);\n");
    }
  } else {
    if (flags & (SKYGFX_FLAG_COLOR | SKYGFX_FLAG_LIGHTING)) {
      sb_emit(&sb, "  Out_Color = %s;\n", vertexColor);
    }
  }

  /* Specular / PS2 vehicle specdot */
  if (!disable_spec_fog && (flags & SKYGFX_FLAG_LIGHT1)) {
    if (flags & SKYGFX_FLAG_ENVMAP) {
      /* PS2-style view-space reflected sun dot + envmap multiplier */
      sb_emit(&sb, "  vec3 ViewNormal = mat3(ViewMatrix) * WorldNormal;\n");
      sb_emit(&sb, "  vec3 ViewLight = mat3(ViewMatrix) * DirLightDirection;\n");
      sb_emit(&sb, "  vec3 V = ViewLight - 2.0 * ViewNormal * dot(ViewNormal, ViewLight);\n");
      sb_emit(&sb, "  float specAmt = EnvMapCoefficient * DirLightDiffuseColor.x;\n");
      sb_emit(&sb, "  Out_Spec.xyz = (V + vec3(1.0, 1.0, 0.0)) * 0.5;\n");
      sb_emit(&sb, "  Out_Spec.z = (Out_Spec.z < 0.0) ? specAmt : 0.0;\n");
      sb_emit(&sb, "  Out_Spec.w = EnvMapCoefficient * DirLightDiffuseColor.x;\n");
    } else if (flags & SKYGFX_FLAG_SPHERE_ENVMAP) {
      sb_emit(&sb, "  float specAmt = pow(max(dot(reflVector, DirLightDirection), 0.0), %.1f) * EnvMapCoefficient * 2.0;\n",
              is_mali ? 9.0f : 10.0f);
      sb_emit(&sb, "  Out_Spec.xyz = specAmt * DirLightDiffuseColor;\n");
      sb_emit(&sb, "  Out_Spec.w = EnvMapCoefficient * DirLightDiffuseColor.x;\n");
    } else if (flags & ped_spec) {
      sb_emit(&sb, "  vec3 reflVector = normalize(WorldPos.xyz - CameraPosition.xyz);\n");
      sb_emit(&sb, "  reflVector = reflVector - 2.0 * dot(reflVector, WorldNormal) * WorldNormal;\n");
      sb_emit(&sb, "  float specAmt = pow(max(dot(reflVector, DirLightDirection), 0.0), %.1f) * 0.125;\n",
              is_mali ? 5.0f : 4.0f);
      sb_emit(&sb, "  Out_Spec.xyz = specAmt * DirLightDiffuseColor;\n");
      sb_emit(&sb, "  Out_Spec.w = 0.0;\n");
    }
  } else if (has_spec) {
    sb_emit(&sb, "  Out_Spec = vec4(0.0, 0.0, 0.0, 0.0);\n");
  }

  if (flags & SKYGFX_FLAG_WATER) {
    sb_emit(&sb, "  Out_WaterDetail = (Out_Tex0 * 4.0) + vec2(WaterSpecs.x * -0.3, WaterSpecs.x * 0.21);\n");
    sb_emit(&sb, "  Out_WaterDetail2 = (Out_Tex0 * -8.0) + vec2(WaterSpecs.x * 0.12, WaterSpecs.x * -0.05);\n");
    sb_emit(&sb, "  Out_WaterAlphaBlend = distance(WorldPos.xy, CameraPosition.xy) * WaterSpecs.y;\n");
  }

  sb_emit(&sb, "}\n");
}

static void build_pixel_source_skygfx(uint32_t flags,
                                      int disable_spec_fog,
                                      int is_slow_gpu,
                                      int disable_ped_spec,
                                      char *pxlbuf,
                                      size_t pxlbuf_sz) {
  StrBuf sb;
  sb_init(&sb, pxlbuf, pxlbuf_sz);

  const uint32_t ped_spec = disable_ped_spec ? 0u : (SKYGFX_FLAG_BONE3 | SKYGFX_FLAG_BONE4);
  const int has_env = (flags & (SKYGFX_FLAG_ENVMAP | SKYGFX_FLAG_SPHERE_ENVMAP)) != 0;
  const int has_spec = ((flags & SKYGFX_FLAG_LIGHT1) != 0) &&
                       ((flags & (SKYGFX_FLAG_ENVMAP | SKYGFX_FLAG_SPHERE_ENVMAP | ped_spec)) != 0);

  sb_emit(&sb, "precision mediump float;\n");

  if (flags & SKYGFX_FLAG_TEX0) {
    sb_emit(&sb, "uniform sampler2D Diffuse;\n");
    sb_emit(&sb, "varying mediump vec2 Out_Tex0;\n");
  }

  if (has_env) {
    sb_emit(&sb, "uniform sampler2D EnvMap;\n");
    sb_emit(&sb, "uniform lowp float EnvMapCoefficient;\n");
    if (flags & SKYGFX_FLAG_ENVMAP)
      sb_emit(&sb, "varying mediump vec2 Out_Tex1;\n");
    else
      sb_emit(&sb, "varying mediump vec3 Out_Refl;\n");
  } else if (flags & SKYGFX_FLAG_DETAILMAP) {
    sb_emit(&sb, "uniform sampler2D EnvMap;\n");
    sb_emit(&sb, "uniform float DetailTiling;\n");
  }

  if (flags & SKYGFX_FLAG_FOG) {
    sb_emit(&sb, "varying mediump float Out_FogAmt;\n");
    sb_emit(&sb, "uniform lowp vec3 FogColor;\n");
  }

  if (flags & (SKYGFX_FLAG_COLOR | SKYGFX_FLAG_LIGHTING))
    sb_emit(&sb, "varying lowp vec4 Out_Color;\n");

  if (has_spec)
    sb_emit(&sb, "varying mediump vec4 Out_Spec;\n");

  if (flags & SKYGFX_FLAG_ALPHA_MODULATE)
    sb_emit(&sb, "uniform lowp float AlphaModulate;\n");

  if (flags & SKYGFX_FLAG_WATER) {
    sb_emit(&sb, "varying mediump vec2 Out_WaterDetail;\n");
    sb_emit(&sb, "varying mediump vec2 Out_WaterDetail2;\n");
    sb_emit(&sb, "varying mediump float Out_WaterAlphaBlend;\n");
  }

  sb_emit(&sb, "void main()\n{\n");
  sb_emit(&sb, "  lowp vec4 fcolor;\n");

  if (flags & SKYGFX_FLAG_TEX0) {
    if (flags & SKYGFX_FLAG_TEXBIAS)
      sb_emit(&sb, "  lowp vec4 diffuseColor = texture2D(Diffuse, Out_Tex0, -1.5);\n");
    else if (!is_slow_gpu)
      sb_emit(&sb, "  lowp vec4 diffuseColor = texture2D(Diffuse, Out_Tex0, -0.5);\n");
    else
      sb_emit(&sb, "  lowp vec4 diffuseColor = texture2D(Diffuse, Out_Tex0);\n");

    sb_emit(&sb, "  fcolor = diffuseColor;\n");

    if (!(flags & (SKYGFX_FLAG_COLOR | SKYGFX_FLAG_LIGHTING))) {
      if (flags & SKYGFX_FLAG_WATER)
        sb_emit(&sb, "  fcolor.a += Out_WaterAlphaBlend;\n");
    } else if (!(flags & SKYGFX_FLAG_DETAILMAP)) {
      sb_emit(&sb, "  fcolor *= Out_Color;\n");
      if (flags & SKYGFX_FLAG_WATER)
        sb_emit(&sb, "  fcolor.a += Out_WaterAlphaBlend;\n");
    } else {
      if (flags & SKYGFX_FLAG_WATER) {
        sb_emit(&sb, "  float waterDetail = texture2D(EnvMap, Out_WaterDetail, -1.0).x + texture2D(EnvMap, Out_WaterDetail2, -1.0).x;\n");
        sb_emit(&sb, "  fcolor *= vec4(Out_Color.xyz * waterDetail * 1.1, Out_Color.w);\n");
        sb_emit(&sb, "  fcolor.a += Out_WaterAlphaBlend;\n");
      } else {
        sb_emit(&sb, "  fcolor *= vec4(Out_Color.xyz * texture2D(EnvMap, Out_Tex0.xy * DetailTiling, -0.5).xyz * 2.0, Out_Color.w);\n");
      }
    }
  } else {
    if (flags & (SKYGFX_FLAG_COLOR | SKYGFX_FLAG_LIGHTING))
      sb_emit(&sb, "  fcolor = Out_Color;\n");
    else
      sb_emit(&sb, "  fcolor = vec4(0.0);\n");
  }

  if (!disable_spec_fog) {
    /* Env map */
    if ((flags & SKYGFX_FLAG_LIGHT1) && (flags & SKYGFX_FLAG_ENVMAP)) {
      /* PS2 additive vehicle reflection modulated by sun intensity */
      sb_emit(&sb, "  fcolor.xyz += texture2D(EnvMap, Out_Tex1).xyz * Out_Spec.w;\n");
    } else if (flags & SKYGFX_FLAG_SPHERE_ENVMAP) {
      sb_emit(&sb, "  vec2 ReflPos = normalize(Out_Refl.xy) * (Out_Refl.z * 0.5 + 0.5);\n");
      sb_emit(&sb, "  ReflPos = (ReflPos * vec2(0.5,0.5)) + vec2(0.5,0.5);\n");
      sb_emit(&sb, "  lowp vec4 ReflTexture = texture2D(EnvMap, ReflPos);\n");
      sb_emit(&sb, "  fcolor.xyz = mix(fcolor.xyz, ReflTexture.xyz, EnvMapCoefficient);\n");
      sb_emit(&sb, "  fcolor.w += ReflTexture.b * 0.125;\n");
    }

    /* Specular light / PS2 vehicle specdot */
    if (flags & SKYGFX_FLAG_LIGHT1) {
      if (flags & SKYGFX_FLAG_ENVMAP) {
        sb_emit(&sb, "  vec2 unpack = (Out_Spec.xy - 0.5) * 2.0;\n");
        sb_emit(&sb, "  vec3 specColor = vec3(Out_Spec.z, Out_Spec.z, Out_Spec.z);\n");
        sb_emit(&sb, "  float dist = unpack.x * unpack.x + unpack.y * unpack.y;\n");
        sb_emit(&sb, "  if (dist > 0.69 * 0.69) specColor *= 0.0;\n");
        sb_emit(&sb, "  else if (dist > 0.67 * 0.67) specColor *= (0.69 * 0.69 - dist) / (0.69 * 0.69 - 0.67 * 0.67);\n");
        sb_emit(&sb, "  fcolor.xyz += specColor;\n");
      } else if (flags & (SKYGFX_FLAG_SPHERE_ENVMAP | ped_spec)) {
        sb_emit(&sb, "  fcolor.xyz += Out_Spec.xyz;\n");
      }
    }

    if (flags & SKYGFX_FLAG_FOG)
      sb_emit(&sb, "  fcolor.xyz = mix(fcolor.xyz, FogColor, Out_FogAmt);\n");
  }

  if (flags & SKYGFX_FLAG_GAMMA)
    sb_emit(&sb, "  fcolor.xyz += fcolor.xyz * 0.5;\n");

  sb_emit(&sb, "  gl_FragColor = fcolor;\n");

  if (flags & SKYGFX_FLAG_ALPHA_TEST) {
    sb_emit(&sb, "  /*ATBEGIN*/\n");
    if (flags & SKYGFX_FLAG_TEXBIAS) {
      sb_emit(&sb, "  if (gl_FragColor.a < 0.8) { discard; }\n");
    } else if (flags & SKYGFX_FLAG_CAMERA_BASED_NORMALS) {
      sb_emit(&sb, "  if (gl_FragColor.a < 0.5) { discard; }\n");
      sb_emit(&sb, "  gl_FragColor.a = Out_Color.a;\n");
    } else {
      sb_emit(&sb, "  if (gl_FragColor.a < 0.2) { discard; }\n");
    }
    sb_emit(&sb, "  /*ATEND*/\n");
  }

  if (flags & SKYGFX_FLAG_ALPHA_MODULATE)
    sb_emit(&sb, "  gl_FragColor.a *= AlphaModulate;\n");

  sb_emit(&sb, "}\n");
}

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
                                size_t vtxbuf_sz) {
  build_pixel_source_skygfx(flags, disable_spec_fog, is_slow_gpu,
                            disable_ped_spec, pxlbuf, pxlbuf_sz);
  build_vertex_source_skygfx(flags, mobile_fx, max_bones, disable_spec_fog,
                             is_mali, disable_ped_spec, fix_horizon_fog,
                             vtxbuf, vtxbuf_sz);
}

void skygfx_compute_ps2_color_filter(const float postfx1[4],
                                     const float postfx2[4],
                                     float out_rgb[3]) {
  out_rgb[0] = out_rgb[1] = out_rgb[2] = 1.0f;
  if (!postfx1 || !postfx2) return;

  float r1 = clampf_sg(postfx1[0], 0.0f, 255.0f);
  float g1 = clampf_sg(postfx1[1], 0.0f, 255.0f);
  float b1 = clampf_sg(postfx1[2], 0.0f, 255.0f);
  float a1 = clampf_sg(postfx1[3], 0.0f, 255.0f);

  float r2 = clampf_sg(postfx2[0], 0.0f, 255.0f);
  float g2 = clampf_sg(postfx2[1], 0.0f, 255.0f);
  float b2 = clampf_sg(postfx2[2], 0.0f, 255.0f);
  float a2 = clampf_sg(postfx2[3], 0.0f, 255.0f);

  if (a1 + a2 < 0.5f) return;

  /* Mobile timecyc.dat stores Alpha1=Alpha2=255 for every entry while PS2
   * timecyc.dat stores Alpha2 in ~32..128. Auto-detect so both work cleanly:
   *   PS2 formula: out = RGB1/128 + (A2/128) * (RGB2/128)
   *   Mobile data: use k = 0.75 so warm PostFx2 accents (e.g. SUNNY_LA /
   *   EXTRASUNNY_LA / EXTRASUNNY_SMOG_LA) match authentic PS2 golden warmth. */
  float k = (a2 > 180.0f) ? 0.75f : (a2 / 128.0f);
  float R = (r1 + k * r2) * (1.0f / 128.0f);
  float G = (g1 + k * g2) * (1.0f / 128.0f);
  float B = (b1 + k * b2) * (1.0f / 128.0f);

  float luma = 0.299f * R + 0.587f * G + 0.114f * B;
  if (luma < 0.05f) return;

  /* Keep overall exposure consistent once Mobile's colorcycle.dat is stripped,
   * preserving true PS2 chromaticity (golden Los Santos, cool SF mist, amber desert). */
  if (luma < 0.96f) {
    float s = 0.96f / luma;
    R *= s; G *= s; B *= s;
  } else if (luma > 1.24f) {
    float s = 1.24f / luma;
    R *= s; G *= s; B *= s;
  }

  out_rgb[0] = clampf_sg(R, 0.36f, 1.58f);
  out_rgb[1] = clampf_sg(G, 0.36f, 1.48f);
  out_rgb[2] = clampf_sg(B, 0.32f, 1.55f);
}

void skygfx_ps2_filter_smooth_step(SkyGfxColorFilterState *st,
                                   const float target_rgb[3],
                                   float timestep,
                                   int curr_area,
                                   int snap_now,
                                   float out_rgb[3]) {
  if (!target_rgb || !out_rgb) return;
  if (!st) {
    out_rgb[0] = target_rgb[0];
    out_rgb[1] = target_rgb[1];
    out_rgb[2] = target_rgb[2];
    return;
  }

  if (!st->initialized || snap_now || curr_area != st->last_area) {
    st->cur_rgb[0] = target_rgb[0];
    st->cur_rgb[1] = target_rgb[1];
    st->cur_rgb[2] = target_rgb[2];
    st->initialized = 1;
    st->last_area = curr_area;
  } else if (timestep > 0.0f) {
    /* Smooth ~2s exponential crossfade (tau = 0.8s) independent of framerate
     * (GTA:SA CTimer::ms_fTimeStep = 50.0 units per second). */
    float dt_sec = clampf_sg(timestep, 0.0f, 10.0f) * (1.0f / 50.0f);
    float alpha = 1.0f - expf(-dt_sec * 1.25f);
    alpha = clampf_sg(alpha, 0.002f, 0.25f);
    st->cur_rgb[0] += (target_rgb[0] - st->cur_rgb[0]) * alpha;
    st->cur_rgb[1] += (target_rgb[1] - st->cur_rgb[1]) * alpha;
    st->cur_rgb[2] += (target_rgb[2] - st->cur_rgb[2]) * alpha;
  }

  out_rgb[0] = st->cur_rgb[0];
  out_rgb[1] = st->cur_rgb[1];
  out_rgb[2] = st->cur_rgb[2];
}

static int str_contains_n(const char *hay, size_t hay_len, const char *needle) {
  size_t nlen = strlen(needle);
  if (nlen == 0 || hay_len < nlen) return 0;
  for (size_t i = 0; i + nlen <= hay_len; i++) {
    if (hay[i] == needle[0] && memcmp(hay + i, needle, nlen) == 0) return 1;
  }
  return 0;
}

char *skygfx_patch_postfx_shader(const char *src, size_t len, int radiosity_level) {
  if (!src || len == 0 || radiosity_level <= 0) return NULL;

  /* Level 1: Authentic PS2 radiosity bloom + soft 480i ColourFilter haze
   * Level 2: Heavy PS2 480i CRT softness + stronger radiosity glow */
  const char *soft_off = (radiosity_level >= 2) ? "vec2(0.0022, 0.0029)" : "vec2(0.0013, 0.0017)";
  const char *c_weight = (radiosity_level >= 2) ? "0.32" : "0.46";
  const char *s_weight = (radiosity_level >= 2) ? "0.17" : "0.135";
  const char *rad_off  = (radiosity_level >= 2) ? "vec2(0.0056, 0.0074)" : "vec2(0.0040, 0.0053)";
  const char *rad_lim  = (radiosity_level >= 2) ? "0.36" : "0.44";
  const char *rad_str  = (radiosity_level >= 2) ? "0.15" : "0.10";

  int is_grading_blur = str_contains_n(src, len, "uniform mediump vec4 RedGrade;") &&
                        str_contains_n(src, len, "uniform mediump vec4 GreenGrade;") &&
                        str_contains_n(src, len, "varying mediump float Out_Z;");
  int is_grading_sharp = !is_grading_blur &&
                         str_contains_n(src, len, "uniform mediump vec4 RedGrade;") &&
                         str_contains_n(src, len, "uniform mediump vec4 GreenGrade;") &&
                         str_contains_n(src, len, "uniform mediump vec4 BlueGrade;");
  int is_contrast = str_contains_n(src, len, "uniform mediump vec3 ContrastMult;") &&
                    str_contains_n(src, len, "uniform mediump vec3 ContrastAdd;");

  if (!is_grading_blur && !is_grading_sharp && !is_contrast) return NULL;

  char *out = (char *)malloc(2048);
  if (!out) return NULL;

  if (is_grading_blur) {
    snprintf(out, 2048,
      "precision mediump float;\n"
      "uniform sampler2D Diffuse;\n"
      "varying mediump vec2 Out_Tex0;\n"
      "varying mediump float Out_Z;\n"
      "uniform mediump vec4 RedGrade;\n"
      "uniform mediump vec4 GreenGrade;\n"
      "uniform mediump vec4 BlueGrade;\n"
      "void main() {\n"
      "  mediump vec2 softOff = %s + vec2(0.001, 0.001) * Out_Z;\n"
      "  vec4 c0 = texture2D(Diffuse, Out_Tex0);\n"
      "  vec4 s1 = texture2D(Diffuse, Out_Tex0 + softOff);\n"
      "  vec4 s2 = texture2D(Diffuse, Out_Tex0 - softOff);\n"
      "  vec4 s3 = texture2D(Diffuse, Out_Tex0 + vec2(softOff.x, -softOff.y));\n"
      "  vec4 s4 = texture2D(Diffuse, Out_Tex0 + vec2(-softOff.x, softOff.y));\n"
      "  vec4 soft = c0 * %s + (s1 + s2 + s3 + s4) * %s;\n"
      "  mediump vec2 radOff = %s;\n"
      "  vec3 b0 = max(soft.rgb - %s, 0.0);\n"
      "  vec3 b1 = max(texture2D(Diffuse, Out_Tex0 + radOff).rgb - %s, 0.0);\n"
      "  vec3 b2 = max(texture2D(Diffuse, Out_Tex0 - radOff).rgb - %s, 0.0);\n"
      "  vec3 b3 = max(texture2D(Diffuse, Out_Tex0 + vec2(radOff.x, -radOff.y)).rgb - %s, 0.0);\n"
      "  vec3 b4 = max(texture2D(Diffuse, Out_Tex0 + vec2(-radOff.x, radOff.y)).rgb - %s, 0.0);\n"
      "  vec4 color = vec4(soft.rgb + (b0 + b1 + b2 + b3 + b4) * %s, 1.0);\n"
      "  gl_FragColor.x = dot(color, RedGrade);\n"
      "  gl_FragColor.y = dot(color, GreenGrade);\n"
      "  gl_FragColor.z = dot(color, BlueGrade);\n"
      "  gl_FragColor.w = 1.0;\n"
      "}\n",
      soft_off, c_weight, s_weight, rad_off,
      rad_lim, rad_lim, rad_lim, rad_lim, rad_lim, rad_str);
  } else if (is_grading_sharp) {
    snprintf(out, 2048,
      "precision mediump float;\n"
      "uniform sampler2D Diffuse;\n"
      "varying mediump vec2 Out_Tex0;\n"
      "uniform mediump vec4 RedGrade;\n"
      "uniform mediump vec4 GreenGrade;\n"
      "uniform mediump vec4 BlueGrade;\n"
      "void main() {\n"
      "  mediump vec2 softOff = %s;\n"
      "  vec4 c0 = texture2D(Diffuse, Out_Tex0);\n"
      "  vec4 s1 = texture2D(Diffuse, Out_Tex0 + softOff);\n"
      "  vec4 s2 = texture2D(Diffuse, Out_Tex0 - softOff);\n"
      "  vec4 s3 = texture2D(Diffuse, Out_Tex0 + vec2(softOff.x, -softOff.y));\n"
      "  vec4 s4 = texture2D(Diffuse, Out_Tex0 + vec2(-softOff.x, softOff.y));\n"
      "  vec4 soft = c0 * %s + (s1 + s2 + s3 + s4) * %s;\n"
      "  mediump vec2 radOff = %s;\n"
      "  vec3 b0 = max(soft.rgb - %s, 0.0);\n"
      "  vec3 b1 = max(texture2D(Diffuse, Out_Tex0 + radOff).rgb - %s, 0.0);\n"
      "  vec3 b2 = max(texture2D(Diffuse, Out_Tex0 - radOff).rgb - %s, 0.0);\n"
      "  vec3 b3 = max(texture2D(Diffuse, Out_Tex0 + vec2(radOff.x, -radOff.y)).rgb - %s, 0.0);\n"
      "  vec3 b4 = max(texture2D(Diffuse, Out_Tex0 + vec2(-radOff.x, radOff.y)).rgb - %s, 0.0);\n"
      "  vec4 color = vec4(soft.rgb + (b0 + b1 + b2 + b3 + b4) * %s, 1.0);\n"
      "  gl_FragColor.x = dot(color, RedGrade);\n"
      "  gl_FragColor.y = dot(color, GreenGrade);\n"
      "  gl_FragColor.z = dot(color, BlueGrade);\n"
      "  gl_FragColor.w = 1.0;\n"
      "}\n",
      soft_off, c_weight, s_weight, rad_off,
      rad_lim, rad_lim, rad_lim, rad_lim, rad_lim, rad_str);
  } else {
    snprintf(out, 2048,
      "precision mediump float;\n"
      "uniform sampler2D Diffuse;\n"
      "varying mediump vec2 Out_Tex0;\n"
      "uniform mediump vec3 ContrastMult;\n"
      "uniform mediump vec3 ContrastAdd;\n"
      "void main() {\n"
      "  mediump vec2 softOff = %s;\n"
      "  vec4 c0 = texture2D(Diffuse, Out_Tex0);\n"
      "  vec4 s1 = texture2D(Diffuse, Out_Tex0 + softOff);\n"
      "  vec4 s2 = texture2D(Diffuse, Out_Tex0 - softOff);\n"
      "  vec4 s3 = texture2D(Diffuse, Out_Tex0 + vec2(softOff.x, -softOff.y));\n"
      "  vec4 s4 = texture2D(Diffuse, Out_Tex0 + vec2(-softOff.x, softOff.y));\n"
      "  vec4 soft = c0 * %s + (s1 + s2 + s3 + s4) * %s;\n"
      "  mediump vec2 radOff = %s;\n"
      "  vec3 b0 = max(soft.rgb - %s, 0.0);\n"
      "  vec3 b1 = max(texture2D(Diffuse, Out_Tex0 + radOff).rgb - %s, 0.0);\n"
      "  vec3 b2 = max(texture2D(Diffuse, Out_Tex0 - radOff).rgb - %s, 0.0);\n"
      "  vec3 b3 = max(texture2D(Diffuse, Out_Tex0 + vec2(radOff.x, -radOff.y)).rgb - %s, 0.0);\n"
      "  vec3 b4 = max(texture2D(Diffuse, Out_Tex0 + vec2(-radOff.x, radOff.y)).rgb - %s, 0.0);\n"
      "  gl_FragColor = vec4((soft.rgb + (b0 + b1 + b2 + b3 + b4) * %s) * ContrastMult + ContrastAdd, 1.0);\n"
      "}\n",
      soft_off, c_weight, s_weight, rad_off,
      rad_lim, rad_lim, rad_lim, rad_lim, rad_lim, rad_str);
  }
  return out;
}
