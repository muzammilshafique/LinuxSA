#include "hooks_internal.h"

/* RenderWare Camera Safety Hooks:
 * When scenes restart or transition (e.g. dying, restarting, or completing
 * missions), Scene.m_pRwCamera is destroyed/nullified. Stock RenderWare
 * functions unconditionally dereference cam->beginUpdate / cam->endUpdate
 * causing branches to NULL (0). Furthermore, psCameraBeginUpdate returns
 * error code 38 (ENOSYS) on failure, which Idle() treats as non-zero true.
 * These hooks sanitize NULL camera pointers and normalize error codes.
 */
static uintptr_t s_orig_RwCameraBeginUpdate = 0;
static uintptr_t s_orig_RwCameraEndUpdate = 0;
static uintptr_t s_orig_RsCameraBeginUpdate = 0;
static uintptr_t s_orig_psCameraBeginUpdate = 0;
static uintptr_t s_orig_RsCameraShowRaster = 0;
static uintptr_t s_orig_psCameraShowRaster = 0;
static uintptr_t s_orig_RwCameraClear = 0;
static uintptr_t s_orig_CameraSize = 0;
static uintptr_t s_orig_CHud_DrawRadar = 0;

static uint64_t RwCameraBeginUpdate_Hook(uint64_t cam) {
  if (!cam) return 0;
  if (s_orig_RwCameraBeginUpdate)
    return arm64_tcg_call(s_orig_RwCameraBeginUpdate, 1, cam);
  return 0;
}

static uint64_t RwCameraEndUpdate_Hook(uint64_t cam) {
  if (!cam) return 0;
  if (s_orig_RwCameraEndUpdate)
    return arm64_tcg_call(s_orig_RwCameraEndUpdate, 1, cam);
  return 0;
}

static uint64_t RsCameraBeginUpdate_Hook(uint64_t cam) {
  if (!cam) return 0;
  if (s_orig_RsCameraBeginUpdate) {
    uint64_t r = arm64_tcg_call(s_orig_RsCameraBeginUpdate, 1, cam);
    return (r == 1) ? 1 : 0;
  }
  return 0;
}

static uint64_t psCameraBeginUpdate_Hook(uint64_t cam) {
  if (!cam) return 0;
  if (s_orig_psCameraBeginUpdate) {
    uint64_t r = arm64_tcg_call(s_orig_psCameraBeginUpdate, 1, cam);
    return (r == 1) ? 1 : 0;
  }
  return 0;
}

static uint64_t RsCameraShowRaster_Hook(uint64_t cam) {
  if (!cam) return 0;
  if (s_orig_RsCameraShowRaster)
    return arm64_tcg_call(s_orig_RsCameraShowRaster, 1, cam);
  return 0;
}

static uint64_t psCameraShowRaster_Hook(uint64_t cam) {
  if (!cam) return 0;
  if (s_orig_psCameraShowRaster)
    return arm64_tcg_call(s_orig_psCameraShowRaster, 1, cam);
  return 0;
}

static uint64_t RwCameraClear_Hook(uint64_t cam, uint64_t rgba, uint64_t flags) {
  if (!cam) return 0;
  if (s_orig_RwCameraClear)
    return arm64_tcg_call(s_orig_RwCameraClear, 3, cam, rgba, flags);
  return 0;
}

static void CameraSize_Hook(uint64_t cam, uint64_t rect, float vw, float ar) {
  if (!cam) return;
  if (s_orig_CameraSize) {
    const uint64_t iargs[2] = { cam, rect };
    const float fargs[2] = { vw, ar };
    arm64_tcg_call_fp(s_orig_CameraSize, 2, iargs, 2, fargs);
  }
}

static void CHud_DrawRadar_Hook(void) {
  if (pTouchWidgets) {
    uint8_t *radar_widget = pTouchWidgets[161];
    if (radar_widget) {
      radar_widget[88] = 255; // m_nAlpha
      radar_widget[89] = 1;   // m_bEnabled
    }
  }
  if (pScriptDontDisplayRadar) {
    *pScriptDontDisplayRadar = 0;
  }
  if (s_orig_CHud_DrawRadar) {
    arm64_tcg_call(s_orig_CHud_DrawRadar, 0);
  }
}

void hook_rw_install(void) {
  HOOK_GOT(0x846460, s_orig_RwCameraEndUpdate, RwCameraEndUpdate_Hook, "RwCameraEndUpdate");
  HOOK_GOT(0x840098, s_orig_RwCameraBeginUpdate, RwCameraBeginUpdate_Hook, "RwCameraBeginUpdate");
  HOOK_GOT(0x846420, s_orig_RsCameraBeginUpdate, RsCameraBeginUpdate_Hook, "RsCameraBeginUpdate");
  HOOK_GOT(0x840090, s_orig_psCameraBeginUpdate, psCameraBeginUpdate_Hook, "psCameraBeginUpdate");
  HOOK_GOT(0x846468, s_orig_RsCameraShowRaster, RsCameraShowRaster_Hook, "RsCameraShowRaster");
  HOOK_GOT(0x8400a0, s_orig_psCameraShowRaster, psCameraShowRaster_Hook, "psCameraShowRaster");
  HOOK_GOT(0x846418, s_orig_RwCameraClear, RwCameraClear_Hook, "RwCameraClear");
  HOOK_GOT(0x846408, s_orig_CameraSize, CameraSize_Hook, "CameraSize");
  HOOK_GOT(0x848560, s_orig_CHud_DrawRadar, CHud_DrawRadar_Hook, "CHud::DrawRadar");

  debugPrintf("hooks: hooked RenderWare camera and CHud::DrawRadar GOT entries\n");
}
