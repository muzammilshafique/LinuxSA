#include "bike_pedal.h"
#include "controls.h"
#include "hook_skygfx.h"
#include "hooks_internal.h"
#include "hydra_vtol.h"

/* Live runtime toggles read inline by generated recompiled code
 * (recomp_runtime.cpp) */
extern int g_cfg_show_wanted_stars __attribute__((weak));
extern int g_cfg_no_offscreen_despawn __attribute__((weak));
extern int g_cfg_ps2_corona_rotation __attribute__((weak));
extern int g_cfg_reflection_interval __attribute__((weak));
extern int g_cfg_fast_postfx __attribute__((weak));
extern int g_cfg_max_rt_shadows __attribute__((weak));
extern int g_cfg_rt_shadow_interval __attribute__((weak));
extern float g_cfg_render_scale __attribute__((weak));
extern int g_cfg_fix_horizon_fog __attribute__((weak));
extern float g_cfg_building_lod_scale __attribute__((weak));
extern float g_cfg_detail_scan_dist __attribute__((weak));
extern float g_cfg_fly_stream_alt __attribute__((weak));
extern float g_cfg_stream_radius __attribute__((weak));
extern float g_cfg_vehicle_spawn_scale __attribute__((weak));
extern int g_cfg_sf_rainbow_flags __attribute__((weak));
extern int g_cfg_fix_skin_weights __attribute__((weak));
extern int g_cfg_disable_ped_spec __attribute__((weak));
extern int g_cfg_ps2_shading __attribute__((weak));
extern int g_cfg_ps2_car_reflections __attribute__((weak));
extern int g_cfg_fix_heli_plane_camera __attribute__((weak));

static uintptr_t s_fn_CHID_GetInputType = 0;

static inline int get_hid_input_type(void) {
  if (s_fn_CHID_GetInputType) {
    return (int)arm64_tcg_call(s_fn_CHID_GetInputType, 0);
  }
  return HYDRA_INPUT_KEYBOARD;
}

static inline bool is_keyboard_mode(void) {
  return get_hid_input_type() == HYDRA_INPUT_KEYBOARD;
}

/* CFont Token & String Safety Hooks:
 * Stock CFont::ParseToken contains an unbounded `while (*p != '~')` loop
 * that DOES NOT check for the null terminator ('\0'). If a string (such as
 * help text in Mission 1) contains an orphan, unclosed, or trailing '~',
 * stock ParseToken scans megabytes through process memory until it finds a
 * random '~' in the heap, causing a crash.
 */
static uintptr_t s_orig_CFont_ParseToken = 0;
static uintptr_t s_orig_CFont_RenderString = 0;
static uintptr_t s_orig_CHud_SetHelpMessage = 0;

/* ---------------------------------------------------------------------------
 * Physical-Device Help Popup Wording Fix (Keyboard+Mouse / Gamepad)
 *
 * Android mainv1.scm unconditionally invokes opcode 0x0A6D with touch-worded
 * GXT keys (e.g. "ANSWER" -> "Tap ~m~~widget_phone~ to answer your cell
 * phone.") for ~98 help prompts even when using Keyboard+Mouse
 * (GetInputType()==2) or Gamepad (GetInputType()==1).
 *
 * Hook CHud::SetHelpMessage (GOT 0x83ff50) and, ONLY when an active physical
 * HID device is in use (GetInputType() != 0), rewrite "Tap"/"tap" immediately
 * preceding a ~m~~widget_*~ icon into "Press"/"press" while preserving every
 * native ~m~~widget_*~ token intact so GTA:SA renders the real physical button
 * icon (ButtonsKeyboard keycap + live bound key letter, or Xbox/PS icon).
 * ---------------------------------------------------------------------------
 */
static bool u16_starts_with_ascii(const uint16_t *p, const char *lit) {
  while (*lit) {
    if (*p != (uint16_t)(unsigned char)*lit)
      return false;
    p++;
    lit++;
  }
  return true;
}

static bool u16_contains_ascii(const uint16_t *s, const char *needle) {
  for (; *s; s++) {
    if (u16_starts_with_ascii(s, needle))
      return true;
  }
  return false;
}

static bool rewrite_tap_to_press_u16(const uint16_t *src, uint16_t *dst,
                                     size_t max_chars) {
  if (!src || !dst || max_chars < 2)
    return false;
  if (!u16_contains_ascii(src, "~widget_"))
    return false;

  bool changed = false;
  size_t i = 0, out = 0;
  while (src[i] && out + 8 < max_chars) {
    bool at_word_start = (i == 0 || src[i - 1] == ' ' || src[i - 1] == '\n' ||
                          src[i - 1] == '~');
    if (at_word_start && (src[i] == 'T' || src[i] == 't') &&
        src[i + 1] == 'a' && src[i + 2] == 'p' && src[i + 3] == ' ') {
      const uint16_t *after = &src[i + 4];
      bool is_on = u16_starts_with_ascii(after, "on ~m~~widget_");
      bool is_match = u16_starts_with_ascii(after, "~m~~widget_") ||
                      u16_starts_with_ascii(after, "and hold ~m~~widget_") ||
                      is_on;
      if (is_match) {
        bool upper = (src[i] == 'T');
        dst[out++] = upper ? 'P' : 'p';
        dst[out++] = 'r';
        dst[out++] = 'e';
        dst[out++] = 's';
        dst[out++] = 's';
        dst[out++] = ' ';
        i += is_on ? 7 : 4; /* skip "Tap on " or "Tap " */
        changed = true;
        continue;
      }
    }
    dst[out++] = src[i++];
  }
  dst[out] = 0;
  return changed;
}

static void CHud_SetHelpMessage_Hook(uint64_t gxtKey, uint64_t text_ptr,
                                     uint64_t bQuick, uint64_t bPermanent,
                                     uint64_t bAddToBrief,
                                     uint64_t nMinAccess) {
  if (!s_orig_CHud_SetHelpMessage)
    return;

  uint16_t buf[512];
  if (text_ptr && s_fn_CHID_GetInputType &&
      (int)arm64_tcg_call(s_fn_CHID_GetInputType, 0) != 0) {
    if (rewrite_tap_to_press_u16((const uint16_t *)(uintptr_t)text_ptr, buf,
                                 512)) {
      arm64_tcg_call(s_orig_CHud_SetHelpMessage, 6, gxtKey,
                     (uint64_t)(uintptr_t)buf, bQuick, bPermanent, bAddToBrief,
                     nMinAccess);
      return;
    }
  }
  arm64_tcg_call(s_orig_CHud_SetHelpMessage, 6, gxtKey, text_ptr, bQuick,
                 bPermanent, bAddToBrief, nMinAccess);
}

static int RenderStat_Format_Hook(uint64_t this_ptr, uint64_t maxlen,
                                  const char *fmt, ...) {
  (void)this_ptr;
  (void)maxlen;
  static char *s_pGString = NULL;
  if (!s_pGString) {
    s_pGString = (char *)so_try_find_addr_rx(&game_mod, "gString");
    if (!s_pGString) {
      uintptr_t *pGOT = (uintptr_t *)((uintptr_t)game_mod.load_base + 0x8373c0);
      if (pGOT)
        s_pGString = (char *)*pGOT;
    }
  }
  if (!s_pGString || !fmt)
    return 0;
  va_list ap;
  va_start(ap, fmt);
  int ret = vsnprintf(s_pGString, 256, fmt, ap);
  va_end(ap);
  debugPrintf("[STAT-POPUP] RenderStat_Format: fmt='%s' -> '%s' (ret=%d)\n",
              fmt, s_pGString, ret);
  return ret;
}

static int MySnprintf_Hook(char *dest, size_t maxlen, const char *fmt, ...) {
  if (!dest || !fmt)
    return 0;
  va_list ap;
  va_start(ap, fmt);
  int ret = vsnprintf(dest, maxlen == (size_t)-1 ? 1024 : maxlen, fmt, ap);
  va_end(ap);
  return ret;
}

static uint64_t CFont_ParseToken_Hook(uint64_t text_ptr, uint64_t color_ptr,
                                      uint64_t isShadow, uint64_t tag_ptr) {
  if (!text_ptr)
    return 0;
  const uint16_t *text = (const uint16_t *)(uintptr_t)text_ptr;
  if (!*text)
    return text_ptr;

  const uint16_t *p = text + 1;
  size_t len = 0;
  while (*p != 0 && *p != 0x7e && len < 64) {
    p++;
    len++;
  }

  if (*p != 0x7e) {
    static int s_logged_unclosed = 0;
    if (s_logged_unclosed++ < 10) {
      debugPrintf("hooks: CFont::ParseToken: caught unclosed/orphan token at "
                  "%p (len=%zu), safely skipped\n",
                  (void *)(uintptr_t)text_ptr, len);
    }
    return (uint64_t)(uintptr_t)(text + 1);
  }

  if (s_orig_CFont_ParseToken) {
    uint64_t ret = arm64_tcg_call(s_orig_CFont_ParseToken, 4, text_ptr,
                                  color_ptr, isShadow, tag_ptr);
    if (ret > text_ptr && ret <= (text_ptr + 128 * sizeof(uint16_t))) {
      return ret;
    }
    return (uint64_t)(uintptr_t)(p + 1);
  }

  return (uint64_t)(uintptr_t)(p + 1);
}

static void CFont_RenderString_Hook(uint64_t start, uint64_t end, float x,
                                    float y, float scale) {
  if (!start)
    return;
  const uint16_t *pStart = (const uint16_t *)(uintptr_t)start;
  if (!*pStart)
    return;
  if (end && end < start)
    return;
  if (end && (end - start) > (1024 * sizeof(uint16_t))) {
    end = start + (1024 * sizeof(uint16_t));
  }
  if (s_orig_CFont_RenderString) {
    const uint64_t iargs[2] = {start, end};
    const float fargs[3] = {x, y, scale};
    arm64_tcg_call_fp(s_orig_CFont_RenderString, 2, iargs, 3, fargs);
  }
}

/* ---------------------------------------------------------------------------
 * Gameplay Settings Hooks: Sprint Any Surface, Air Resistance, Touch Widgets
 * ---------------------------------------------------------------------------
 */
static uint64_t SurfaceInfos_CantSprintOn_Ret0(uint64_t this_ptr,
                                               uint64_t surfaceId) {
  (void)this_ptr;
  (void)surfaceId;
  return 0;
}

static uint64_t CCullZones_DoExtraAirResistance_Ret0(void) { return 0; }

static uintptr_t s_orig_CTouchInterface_DrawAll = 0;

static void CTouchInterface_DrawAll_Hook(uint64_t bInMenu) {
  if (!s_orig_CTouchInterface_DrawAll)
    return;

  /* Control mobile touch button visibility cleanly without hiding HUD/Radar
   * (bit-10 HUD widgets always draw regardless of CHID::m_pInstance[0]). */
  int want_touch = linux_input_should_draw_touch_controls();
  if (pCHID_m_pInstance) {
    void *saved = pCHID_m_pInstance[0];
    if (config.mobile_widgets && saved != NULL) {
      /* User forced mobile touch widgets visible: temporarily clear HID slot 0
       * so CHID::Replaces returns 0 during DrawAll. */
      pCHID_m_pInstance[0] = NULL;
      arm64_tcg_call(s_orig_CTouchInterface_DrawAll, 1, bInMenu);
      pCHID_m_pInstance[0] = saved;
      return;
    }
    if (!want_touch && saved == NULL && hook_is_chid_keyboard_live()) {
      /* Touch timeout expired or touch_controls_auto=0: hide non-HUD touch
       * widgets while preserving Radar, Health, Wanted Stars, and Shop List. */
      pCHID_m_pInstance[0] = s_pCHIDKeyboardPC;
      arm64_tcg_call(s_orig_CTouchInterface_DrawAll, 1, bInMenu);
      pCHID_m_pInstance[0] = saved;
      return;
    }
  }
  arm64_tcg_call(s_orig_CTouchInterface_DrawAll, 1, bInMenu);
}

static uintptr_t s_orig_CTouchInterface_Update = 0;
static uintptr_t s_fn_CPad_GetPad = 0;
static uintptr_t s_fn_CWidgetPlayerInfo_PassesDisplayConditions = 0;

/* Preserve upper HUD (CWidgetPlayerInfo: health, wanted stars, weapons, money)
 * when entering a Pay 'n' Spray or garage (`DisablePlayerControls == 0x4`).
 * Stock Android CTouchInterface::IsTouched(160) & CTouchInterface::Update()
 * treat any non-zero DisablePlayerControls as "hide all widgets lacking bit
 * 0x4", causing CWidgetPlayerInfo (widget 160, flags 0x402) to fade out during
 * spray. Temporarily grant bit 0x4 during CTouchInterface::Update() ONLY when
 * DisablePlayerControls is strictly garage-locked (0x4) and
 * CWidgetPlayerInfo::PassesDisplayConditions() returns true (so pause, menu,
 * widescreen cutscenes, photo mode, and scripted HUD-off still hide it). */
static void CTouchInterface_Update_Hook(void) {
  uint8_t *player_info = pTouchWidgets ? pTouchWidgets[160] : NULL;
  uint32_t saved_flags = 0;
  bool preserve_hud = false;

  if (player_info && s_fn_CPad_GetPad &&
      s_fn_CWidgetPlayerInfo_PassesDisplayConditions) {
    uint64_t pad = arm64_tcg_call(s_fn_CPad_GetPad, 1, (uint64_t)0);
    uint16_t disable_flags =
        pad ? *(uint16_t *)((uint8_t *)(uintptr_t)pad + 0x110) : 0;
    if (disable_flags == 0x4 &&
        arm64_tcg_call(s_fn_CWidgetPlayerInfo_PassesDisplayConditions, 1,
                       (uint64_t)(uintptr_t)player_info)) {
      saved_flags = *(uint32_t *)(player_info + 0x8c);
      *(uint32_t *)(player_info + 0x8c) = saved_flags | 0x4U;
      player_info[89] = 1; /* m_bEnabled */
      int32_t *pFrames = (int32_t *)(player_info + 0x88);
      if (*pFrames < 1)
        *pFrames = 1;
      preserve_hud = true;
    }
  }

  if (s_orig_CTouchInterface_Update) {
    arm64_tcg_call(s_orig_CTouchInterface_Update, 0);
  }

  if (preserve_hud && player_info) {
    *(uint32_t *)(player_info + 0x8c) = saved_flags;
  }
}

/* ---------------------------------------------------------------------------
 * Aircraft (Plane / Hydra / Helicopter) Keyboard & Gamepad Flight Controls
 *
 * Fixes two gaps in the Android v2.11.311 port + static recomp patches:
 *   1. Keyboard Arrow keys (Up=79, Down=80, Left=81, Right=82) were bypassed by
 *      a64recomp branch patches that skipped mouse-flight blocks (0x5a..0x5d),
 *      so Left/Right/Up/Down arrows had zero effect on planes and helicopters.
 *   2. Gamepad Shoulder buttons (L1=38, R1=39 = MAPPING_TURRET_LEFT/RIGHT)
 *      were never read by CPlane::ProcessControlInputs() and relied on broken
 *      touch-widget gating in CHeli::ProcessControlInputs(), while single-side
 *      L1/R1 triggers MAPPING_VEHICLE_LOOK_LEFT/RIGHT (19/20) camera snapping.
 * ---------------------------------------------------------------------------
 */
static uintptr_t s_orig_CHeli_ProcessControlInputs = 0;
static uintptr_t s_orig_CHIDJoystick_InternalIsPressed = 0;
static uintptr_t s_fn_CHID_IsPressed = 0;
static uintptr_t s_fn_FindPlayerVehicle = 0;
static uint64_t s_active_aircraft_ptr = 0;

/* ---------------------------------------------------------------------------
 * Gamepad Overhaul: CPad Actions, L1+R1 Look-Behind, Hydra R3 VTOL, & Missing
 * PS3/Pad Mapping Injection
 *
 * Strictly gated on is_gamepad_mode() (CHID::GetInputType() == 1) so
 * Keyboard+Mouse controls (type == 2) remain completely unchanged.
 * ---------------------------------------------------------------------------
 */
static uintptr_t s_fn_CHID_IsJustPressed = 0;
static uintptr_t s_fn_CPad_FindPlayerPed = 0;
static uint8_t *s_pUserPause = NULL;
static uint8_t *s_pCodePause = NULL;

static uintptr_t s_orig_CPad_CycleCameraModeDownJustDown = 0;
static uintptr_t s_orig_CPad_ConversationYesJustDown = 0;
static uintptr_t s_orig_CPad_ConversationNoJustDown = 0;
static uintptr_t s_orig_CPad_CycleWeaponLeftJustDown = 0;
static uintptr_t s_orig_CPad_CycleWeaponRightJustDown = 0;
static uintptr_t s_orig_CPad_NextStationJustUp = 0;
static uintptr_t s_orig_CPad_LastStationJustUp = 0;
static uintptr_t s_orig_CPad_SniperZoomIn = 0;
static uintptr_t s_orig_CPad_SniperZoomOut = 0;
static uintptr_t s_orig_CPad_GetLookBehindForCar = 0;
static uintptr_t s_orig_CPad_GetLookLeft = 0;
static uintptr_t s_orig_CPad_GetLookRight = 0;
static uintptr_t s_orig_CPad_GetCarGunFired = 0;
static uintptr_t s_orig_CPad_CarGunJustDown = 0;
static uintptr_t s_orig_CPad_GetDisplayVitalStats = 0;

static uintptr_t s_orig_CHIDJoystickMogaPro_Ctor = 0;
static uintptr_t s_orig_CHIDJoystickPS3_Ctor = 0;
static uintptr_t s_orig_CHIDJoystickIOSSimple_Ctor = 0;
static uintptr_t s_orig_CHIDJoystickIOSExtended_Ctor = 0;
static uintptr_t s_orig_CHIDJoystickAmazon_Ctor = 0;
static uintptr_t s_orig_CHIDJoystickXbox360_Ctor = 0;

static inline bool is_gamepad_mode(void) {
  return s_fn_CHID_GetInputType &&
         (int)arm64_tcg_call(s_fn_CHID_GetInputType, 0) == 1;
}

static inline bool is_game_paused(void) {
  return (s_pUserPause && (*s_pUserPause & 1)) ||
         (s_pCodePause && (*s_pCodePause & 1));
}

static inline bool pad_controls_disabled(uint64_t pad_ptr) {
  return !pad_ptr || *(uint16_t *)((uintptr_t)pad_ptr + 0x110) != 0;
}

static inline bool chid_is_pressed(int mapping) {
  if (!s_fn_CHID_IsPressed)
    return false;
  return arm64_tcg_call(s_fn_CHID_IsPressed, 2, (uint64_t)(uint32_t)mapping,
                        0) != 0;
}

static inline bool chid_is_just_pressed(int mapping) {
  if (!s_fn_CHID_IsJustPressed)
    return false;
  return arm64_tcg_call(s_fn_CHID_IsJustPressed, 1,
                        (uint64_t)(uint32_t)mapping) != 0;
}

static inline uint64_t get_player_vehicle(void) {
  if (!s_fn_FindPlayerVehicle)
    return 0;
  return arm64_tcg_call(s_fn_FindPlayerVehicle, 2, (uint64_t)(int64_t)-1, 0);
}

static inline uint64_t get_player_ped(void) {
  if (!s_fn_CPad_FindPlayerPed)
    return 0;
  return arm64_tcg_call(s_fn_CPad_FindPlayerPed, 1, (uint64_t)(int64_t)-1);
}

static uint64_t chid_joystick_ctor_common(uintptr_t orig, uint64_t this_ptr,
                                          uint64_t name_ptr) {
  uint64_t ret = this_ptr;
  if (orig)
    ret = arm64_tcg_call(orig, 2, this_ptr, name_ptr);
  controls_ensure_joystick_mappings((void *)(uintptr_t)this_ptr);
  return ret;
}

#define DEFINE_JOYSTICK_CTOR_HOOK(sym, orig_var)                               \
  static uint64_t sym(uint64_t this_ptr, uint64_t name_ptr) {                  \
    return chid_joystick_ctor_common(orig_var, this_ptr, name_ptr);            \
  }

DEFINE_JOYSTICK_CTOR_HOOK(CHIDJoystickMogaPro_Ctor_Hook,
                          s_orig_CHIDJoystickMogaPro_Ctor)
DEFINE_JOYSTICK_CTOR_HOOK(CHIDJoystickPS3_Ctor_Hook,
                          s_orig_CHIDJoystickPS3_Ctor)
DEFINE_JOYSTICK_CTOR_HOOK(CHIDJoystickIOSSimple_Ctor_Hook,
                          s_orig_CHIDJoystickIOSSimple_Ctor)
DEFINE_JOYSTICK_CTOR_HOOK(CHIDJoystickIOSExtended_Ctor_Hook,
                          s_orig_CHIDJoystickIOSExtended_Ctor)
DEFINE_JOYSTICK_CTOR_HOOK(CHIDJoystickAmazon_Ctor_Hook,
                          s_orig_CHIDJoystickAmazon_Ctor)
DEFINE_JOYSTICK_CTOR_HOOK(CHIDJoystickXbox360_Ctor_Hook,
                          s_orig_CHIDJoystickXbox360_Ctor)

static uint64_t CPad_CycleCameraModeDownJustDown_Hook(uint64_t pad_ptr) {
  uint64_t orig =
      s_orig_CPad_CycleCameraModeDownJustDown
          ? arm64_tcg_call(s_orig_CPad_CycleCameraModeDownJustDown, 1, pad_ptr)
          : 0;
  if (orig & 1ULL)
    return 1;
  if (!is_gamepad_mode() || is_game_paused())
    return 0;
  return chid_is_just_pressed(9) ? 1 : 0; /* MAPPING_CAMERA_CLOSER -> Select */
}

static uint64_t pad_hid_just_pressed_or_orig(uint64_t pad_ptr,
                                             uintptr_t orig_fn, int mapping) {
  uint64_t orig = orig_fn ? arm64_tcg_call(orig_fn, 1, pad_ptr) : 0;
  if (!is_gamepad_mode())
    return orig;
  if (pad_controls_disabled(pad_ptr))
    return 0;
  if (orig & 1ULL)
    return 1;
  return chid_is_just_pressed(mapping) ? 1 : 0;
}

static uint64_t CPad_ConversationYesJustDown_Hook(uint64_t pad_ptr) {
  return pad_hid_just_pressed_or_orig(pad_ptr,
                                      s_orig_CPad_ConversationYesJustDown, 42);
}

static uint64_t CPad_ConversationNoJustDown_Hook(uint64_t pad_ptr) {
  return pad_hid_just_pressed_or_orig(pad_ptr,
                                      s_orig_CPad_ConversationNoJustDown, 43);
}

static uint64_t pad_weapon_cycle_hook(uint64_t pad_ptr, uintptr_t orig_fn,
                                      int mapping) {
  if (!is_gamepad_mode()) {
    return orig_fn ? arm64_tcg_call(orig_fn, 1, pad_ptr) : 0;
  }
  if (pad_controls_disabled(pad_ptr) ||
      *(uint8_t *)((uintptr_t)pad_ptr + 0x131) != 0 || is_game_paused()) {
    return 0;
  }
  /* D-Pad L/R tunes radio inside vehicles instead of switching drive-by SMGs.
   */
  if (get_player_vehicle() != 0)
    return 0;
  if (orig_fn && (arm64_tcg_call(orig_fn, 1, pad_ptr) & 1ULL))
    return 1;
  return chid_is_just_pressed(mapping) ? 1 : 0;
}

static uint64_t CPad_CycleWeaponLeftJustDown_Hook(uint64_t pad_ptr) {
  return pad_weapon_cycle_hook(pad_ptr, s_orig_CPad_CycleWeaponLeftJustDown,
                               16);
}

static uint64_t CPad_CycleWeaponRightJustDown_Hook(uint64_t pad_ptr) {
  return pad_weapon_cycle_hook(pad_ptr, s_orig_CPad_CycleWeaponRightJustDown,
                               15);
}

static uint64_t pad_station_hook(uint64_t pad_ptr, uintptr_t orig_fn,
                                 int mapping) {
  if (!is_gamepad_mode()) {
    return orig_fn ? arm64_tcg_call(orig_fn, 1, pad_ptr) : 0;
  }
  if (pad_controls_disabled(pad_ptr))
    return 0;
  if (orig_fn && (arm64_tcg_call(orig_fn, 1, pad_ptr) & 1ULL))
    return 1;
  if (get_player_vehicle() == 0)
    return 0;
  return chid_is_just_pressed(mapping) ? 1 : 0;
}

static uint64_t CPad_NextStationJustUp_Hook(uint64_t pad_ptr) {
  return pad_station_hook(pad_ptr, s_orig_CPad_NextStationJustUp, 13);
}

static uint64_t CPad_LastStationJustUp_Hook(uint64_t pad_ptr) {
  return pad_station_hook(pad_ptr, s_orig_CPad_LastStationJustUp, 12);
}

static uint64_t pad_sniper_zoom_hook(uint64_t pad_ptr, uintptr_t orig_fn,
                                     int mapping) {
  if (!is_gamepad_mode()) {
    return orig_fn ? arm64_tcg_call(orig_fn, 1, pad_ptr) : 0;
  }
  if (pad_controls_disabled(pad_ptr))
    return 0;
  if (orig_fn && (arm64_tcg_call(orig_fn, 1, pad_ptr) & 1ULL))
    return 1;
  return chid_is_pressed(mapping) ? 1 : 0;
}

static uint64_t CPad_SniperZoomIn_Hook(uint64_t pad_ptr) {
  return pad_sniper_zoom_hook(pad_ptr, s_orig_CPad_SniperZoomIn, 34);
}

static uint64_t CPad_SniperZoomOut_Hook(uint64_t pad_ptr) {
  return pad_sniper_zoom_hook(pad_ptr, s_orig_CPad_SniperZoomOut, 35);
}

static uint64_t CPad_GetLookBehindForCar_Hook(uint64_t pad_ptr) {
  if (!is_gamepad_mode()) {
    return s_orig_CPad_GetLookBehindForCar
               ? arm64_tcg_call(s_orig_CPad_GetLookBehindForCar, 1, pad_ptr)
               : 0;
  }
  if (pad_controls_disabled(pad_ptr))
    return 0;
  uint64_t ped = get_player_ped();
  if (ped && (*(uint8_t *)((uintptr_t)ped + 0x585) & 1) == 0)
    return 0;

  if ((chid_is_pressed(19) && chid_is_pressed(20)) ||
      (controls_get_mapping(21) >= 0 && chid_is_pressed(21))) {
    return 1;
  }
  return s_orig_CPad_GetLookBehindForCar
             ? (arm64_tcg_call(s_orig_CPad_GetLookBehindForCar, 1, pad_ptr) &
                1ULL)
             : 0;
}

static uint64_t CPad_GetLookLeft_Hook(uint64_t pad_ptr, uint64_t bWeaponInCar) {
  if (is_gamepad_mode() && get_player_vehicle() != 0 && chid_is_pressed(19) &&
      chid_is_pressed(20)) {
    return 0; /* L1+R1 chord looks behind instead of side-glancing */
  }
  return s_orig_CPad_GetLookLeft
             ? arm64_tcg_call(s_orig_CPad_GetLookLeft, 2, pad_ptr, bWeaponInCar)
             : 0;
}

static uint64_t CPad_GetLookRight_Hook(uint64_t pad_ptr,
                                       uint64_t bWeaponInCar) {
  if (is_gamepad_mode() && get_player_vehicle() != 0 && chid_is_pressed(19) &&
      chid_is_pressed(20)) {
    return 0; /* L1+R1 chord looks behind instead of side-glancing */
  }
  return s_orig_CPad_GetLookRight ? arm64_tcg_call(s_orig_CPad_GetLookRight, 2,
                                                   pad_ptr, bWeaponInCar)
                                  : 0;
}

static uint64_t CPad_GetCarGunFired_Hook(uint64_t pad_ptr,
                                         uint64_t bCheckPrimary,
                                         uint64_t bCheckAircraft) {
  if (!is_gamepad_mode()) {
    return s_orig_CPad_GetCarGunFired
               ? arm64_tcg_call(s_orig_CPad_GetCarGunFired, 3, pad_ptr,
                                bCheckPrimary, bCheckAircraft)
               : 0;
  }
  if (pad_controls_disabled(pad_ptr) ||
      *(uint8_t *)((uintptr_t)pad_ptr + 0x118) != 0) {
    return 0;
  }
  /* Aircraft primary gun (Rustler / Hunter 30mm / Seasparrow / RC Baron) stays
   * on HID 88 (Square). */
  if ((bCheckAircraft & 1ULL) && (bCheckPrimary & 1ULL) &&
      chid_is_pressed(88)) {
    return 2;
  }
  /* Car / bike / boat / firetruck / drive-by fire uses MAPPING_VEHICLE_FIRE
   * (Circle), keeping R2 strictly for accelerate and L1/R1 strictly for look
   * left/right. */
  if (get_player_vehicle() == 0)
    return 0;
  int btn = controls_get_mapping(MAPPING_CUSTOM_VEHICLE_FIRE);
  return (btn >= 0 && linux_input_is_gamepad_button_down(btn)) ? 1 : 0;
}

static uint64_t CPad_CarGunJustDown_Hook(uint64_t pad_ptr) {
  static int s_prev_car_gun = 0;
  if (!is_gamepad_mode()) {
    s_prev_car_gun = 0;
    return s_orig_CPad_CarGunJustDown
               ? arm64_tcg_call(s_orig_CPad_CarGunJustDown, 1, pad_ptr)
               : 0;
  }
  if (pad_controls_disabled(pad_ptr) || get_player_vehicle() == 0) {
    s_prev_car_gun = 0;
    return 0;
  }
  int btn = controls_get_mapping(MAPPING_CUSTOM_VEHICLE_FIRE);
  int now = (btn >= 0) ? linux_input_is_gamepad_button_down(btn) : 0;
  int just = (now && !s_prev_car_gun) ? 1 : 0;
  s_prev_car_gun = now;
  return (uint64_t)just;
}

static uint64_t CPad_GetDisplayVitalStats_Hook(uint64_t pad_ptr,
                                               uint64_t ped_ptr) {
  /* Suppress Vital Stats inside vehicles on Gamepad so holding Circle to shoot,
   * drop bombs, or fire missiles does not open the stats overlay. */
  if (is_gamepad_mode() && get_player_vehicle() != 0) {
    return 0;
  }
  return s_orig_CPad_GetDisplayVitalStats
             ? arm64_tcg_call(s_orig_CPad_GetDisplayVitalStats, 2, pad_ptr,
                              ped_ptr)
             : 0;
}

/* ---------------------------------------------------------------------------
 * Restore Classic "Quit Game" Button on Main Menu (Title & Pause Screen)
 *
 * Early GTA:SA Android versions included a "Quit Game" item (menu_mainquit /
 * FEP_QUI) at the far right of MainMenuScreen, which later releases removed.
 * Native textures ("menu_mainquit" in menu texdb) and localized strings
 * ("FEP_QUI" = "Quit Game", "FEQ_SRW" = "Are you sure you want to quit the
 * game?") still ship in GAME/assets. Append the item at the end of
 * MainMenuScreen::AddAllItems so it appears on the rightmost side, and push a
 * native YesNoScreen confirmation before cleanly quitting.
 * ---------------------------------------------------------------------------
 */
static uintptr_t s_orig_MainMenuScreen_AddAllItems = 0;
static uintptr_t s_fn_FlowScreen_AddItem = 0;
static uintptr_t s_fn_YesNoScreen_Ctor = 0;
static uintptr_t s_fn_MobileMenu_AddScreen = 0;
static uintptr_t s_fn_OS_Quit = 0;
static uintptr_t s_menu_quit_thunk = 0;
static uintptr_t s_confirm_quit_thunk = 0;

static void Menu_ConfirmQuit_Callback(uint64_t userdata) {
  (void)userdata;
  uintptr_t *pRsGlobalSlot =
      (uintptr_t *)((uintptr_t)game_mod.load_base + 0x837290);
  if (pRsGlobalSlot && *pRsGlobalSlot) {
    *(uint32_t *)((uint8_t *)(uintptr_t)*pRsGlobalSlot + 0x14) = 1;
  }
  jni_quit_requested = 1;
  if (s_fn_OS_Quit) {
    arm64_tcg_call(s_fn_OS_Quit, 0);
  }
}

static void Menu_QuitGame_Callback(void) {
  if (!s_fn_YesNoScreen_Ctor || !s_fn_MobileMenu_AddScreen ||
      !s_confirm_quit_thunk) {
    Menu_ConfirmQuit_Callback(0);
    return;
  }

  uintptr_t *pGOT_Znwm =
      (uintptr_t *)((uintptr_t)game_mod.load_base + 0x83f1d0);
  uint64_t screen = (pGOT_Znwm && *pGOT_Znwm)
                        ? arm64_tcg_call(*pGOT_Znwm, 1, (uint64_t)0x80)
                        : (uint64_t)(uintptr_t)calloc(1, 0x80);
  if (!screen) {
    Menu_ConfirmQuit_Callback(0);
    return;
  }

  arm64_tcg_call(s_fn_YesNoScreen_Ctor, 7, screen,
                 (uint64_t)(uintptr_t)"FEP_QUI", (uint64_t)(uintptr_t)"FEQ_SRW",
                 (uint64_t)s_confirm_quit_thunk, (uint64_t)0, (uint64_t)0,
                 (uint64_t)1);

  uintptr_t *pTheMenuSlot =
      (uintptr_t *)((uintptr_t)game_mod.load_base + 0x8373f0);
  uintptr_t the_menu = pTheMenuSlot ? *pTheMenuSlot : 0;
  if (!the_menu) {
    Menu_ConfirmQuit_Callback(0);
    return;
  }

  uint32_t num_screens = *(uint32_t *)((uint8_t *)(uintptr_t)the_menu + 0x24);
  if (num_screens > 0) {
    uintptr_t *screens = *(uintptr_t **)((uint8_t *)(uintptr_t)the_menu + 0x28);
    if (screens && screens[num_screens - 1]) {
      uintptr_t vtable = *(uintptr_t *)(uintptr_t)screen;
      uintptr_t fn_set_prev = vtable ? *(uintptr_t *)(vtable + 0x28) : 0;
      if (fn_set_prev) {
        arm64_tcg_call(fn_set_prev, 2, screen,
                       (uint64_t)screens[num_screens - 1]);
      }
    }
  }

  arm64_tcg_call(s_fn_MobileMenu_AddScreen, 3, (uint64_t)the_menu, screen,
                 (uint64_t)1);
}

static void MainMenuScreen_AddAllItems_Hook(uint64_t this_ptr) {
  if (s_orig_MainMenuScreen_AddAllItems) {
    arm64_tcg_call(s_orig_MainMenuScreen_AddAllItems, 1, this_ptr);
  }
  if (this_ptr && s_fn_FlowScreen_AddItem && s_menu_quit_thunk) {
    arm64_tcg_call(s_fn_FlowScreen_AddItem, 4, this_ptr,
                   (uint64_t)(uintptr_t)"menu_mainquit",
                   (uint64_t)(uintptr_t)"FEP_QUI", (uint64_t)s_menu_quit_thunk);
  }
}

static float get_timer_timestep(void) {
  uintptr_t *pSlot = (uintptr_t *)((uintptr_t)game_mod.load_base + 0x837478);
  if (pSlot && *pSlot) {
    float ts = *(float *)(*pSlot);
    if (ts > 0.0f && ts < 10.0f)
      return ts;
  }
  return 1.0f;
}

static float slew_axis(float curr, float target, float rate) {
  float step = get_timer_timestep() * rate;
  if (step > 1.0f)
    step = 1.0f;
  if (step < 0.0f)
    step = 0.0f;
  float v = curr + step * (target - curr);
  if (v > 1.0f)
    v = 1.0f;
  if (v < -1.0f)
    v = -1.0f;
  return v;
}

static inline bool is_oskey_down(int oskey) {
  if (!pGameKeys || oskey < 0 || oskey >= 100)
    return false;
  uint32_t st = pGameKeys[oskey];
  return st == 2 || st == 3;
}

static inline bool is_chid_mapping_pressed(uint32_t mapping) {
  if (!s_fn_CHID_IsPressed)
    return false;
  return (arm64_tcg_call(s_fn_CHID_IsPressed, 2, (uint64_t)mapping, 0) &
          1ULL) != 0;
}

/* ---------------------------------------------------------------------------
 * Phase 6: Bicycle Tap-to-Sprint + MAPPING_BIKE_PEDAL (KB & Gamepad only)
 * Phase 7: Slow Walk (Alt + WASD on Keyboard, on-foot only)
 *
 * All bridge functions below are pure host C (zero guest re-entrancy) so they
 * can be called directly from recompiled A64_RECOMP_FN code without touching
 * the guest stack.
 * --------------------------------------------------------------------------- */
static BikePedalState s_bike_pedal = {0};

int gtasa_bike_pedal_update(uint64_t veh_ptr, int input_type, int accel_down) {
  return bike_pedal_step(&s_bike_pedal, veh_ptr, input_type, accel_down != 0)
             ? 1
             : 0;
}

int gtasa_bike_pedal_override_accel(int input_type, uint32_t veh_subclass) {
  if (input_type != BIKE_INPUT_GAMEPAD || veh_subclass != VEHICLE_SUBCLASS_BMX)
    return -1;
  int pedal_btn = controls_get_mapping(MAPPING_CUSTOM_BIKE_PEDAL);
  if (pedal_btn < 0)
    return -1; /* BUTTON_UNUSED: fall back to MAPPING_ACCELERATE (R2) */
  return linux_input_is_gamepad_button_down(pedal_btn) ? 255 : 0;
}

int gtasa_bike_pedal_is_down(int input_type, uint32_t veh_subclass) {
  if (input_type == BIKE_INPUT_TOUCH || veh_subclass != VEHICLE_SUBCLASS_BMX ||
      !s_bike_pedal.initialized) {
    return 0;
  }
  return s_bike_pedal.down ? 1 : 0;
}

int gtasa_bike_pedal_is_just_down(int input_type, uint32_t veh_subclass) {
  if (input_type == BIKE_INPUT_TOUCH || veh_subclass != VEHICLE_SUBCLASS_BMX ||
      !s_bike_pedal.initialized) {
    return 0;
  }
  return s_bike_pedal.just_down ? 1 : 0;
}

int gtasa_bike_pedal_suppress_handbrake(int input_type, uint32_t veh_subclass) {
  return bike_pedal_suppress_handbrake(
             input_type, veh_subclass == VEHICLE_SUBCLASS_BMX,
             controls_get_mapping(MAPPING_CUSTOM_BIKE_PEDAL),
             controls_get_mapping(7))
             ? 1
             : 0;
}

static inline bool is_scancode_down(int sc) {
  if (sc <= 0)
    return false;
  int oskey = linux_input_scancode_to_oskey((SDL_Scancode)sc);
  return oskey >= 0 && (linux_input_is_key_down(oskey) || is_oskey_down(oskey));
}

int gtasa_is_kb_slow_walk_active(int input_type, int in_vehicle) {
  if (input_type != BIKE_INPUT_KEYBOARD || in_vehicle != 0)
    return 0;
  int sc = controls_get_kb_extra_scancode(KB_EXTRA_WALK);
  if (sc < 0)
    return 0; /* KEY_UNUSED */
  if (is_scancode_down(sc))
    return 1;
  /* When bound to default LAlt, also accept RAlt for convenience. */
  if (sc == SDL_SCANCODE_LALT &&
      (linux_input_is_key_down(69) || is_oskey_down(69))) {
    return 1;
  }
  return 0;
}

static uint64_t CHIDJoystick_InternalIsPressed_Hook(uint64_t this_ptr,
                                                    uint64_t mapping,
                                                    uint64_t out_val_ptr) {
  uint64_t ret = 0;
  if (s_orig_CHIDJoystick_InternalIsPressed) {
    ret = arm64_tcg_call(s_orig_CHIDJoystick_InternalIsPressed, 3, this_ptr,
                         mapping, out_val_ptr);
  }
  /* While piloting a plane or helicopter on gamepad, L1/R1 steer
   * rudder/tail-rotor yaw (38/39). Suppress single-sided Look Left/Right
   * (19/20) so steering with a shoulder button doesn't snap the camera
   * sideways, while keeping L1+R1 look-back. */
  if ((ret & 1ULL) && (mapping == 19 || mapping == 20) &&
      s_active_aircraft_ptr != 0 && !is_keyboard_mode() &&
      s_fn_FindPlayerVehicle) {
    uint64_t player_veh =
        arm64_tcg_call(s_fn_FindPlayerVehicle, 2, (uint64_t)(uint32_t)-1, 0);
    if (player_veh != 0 && player_veh == s_active_aircraft_ptr) {
      uint32_t other = (mapping == 19) ? 20 : 19;
      uint64_t other_ret = arm64_tcg_call(s_orig_CHIDJoystick_InternalIsPressed,
                                          3, this_ptr, (uint64_t)other, 0);
      if ((other_ret & 1ULL) == 0) {
        if (out_val_ptr)
          *(float *)(uintptr_t)out_val_ptr = 0.0f;
        return 0;
      }
    }
  }
  return ret;
}

/* ---------------------------------------------------------------------------
 * Manual Hydra VTOL & Landing Gear Control (Keyboard+Mouse & Gamepad ONLY)
 *
 * In libGame.so v2.11.311, stock CPlane::ProcessControlInputs() @ 0x6cc7c8
 * auto-toggles landing gear by altitude (30m) for all input modes, auto-tilts
 * Hydra thrusters on speed/accel/brake in Touch & Gamepad modes, and flips
 * thrusters on releasing S in Keyboard mode.
 *
 * Our recomp_g_6cc7c8 patch keeps Touch (GetInputType()==0) on 100% stock
 * mobile auto-gear and auto-VTOL, while giving Gamepad (1) and Keyboard (2)
 * full manual control:
 *   - Landing Gear : 2 / G (Keyboard), L3 (Gamepad) via
 * CHID::IsJustPressed(102)
 *   - Hydra VTOL   :
 *       Keyboard : Hold Num 8 / 8 (tilt toward Forward Jet 0, stops at STOL
 *                  angle on release), Hold Num 2 / 9 (tilt toward Hover 5000),
 *                  Tap LAlt / RMB (smooth full Jet <-> Hover toggle)
 *       Gamepad  : Hold DPAD_UP (MAPPING_CUSTOM_HYDRA_VTOL_UP) to tilt toward
 *                  Forward Jet (0), Hold DPAD_DOWN (MAPPING_CUSTOM_HYDRA_VTOL_DOWN)
 *                  to tilt toward Vertical Hover (5000) — stopping at STOL
 *                  intermediate angle on release just like Keyboard Num 8/9 —
 *                  plus Tap R3 (MAPPING_CUSTOM_HYDRA_VTOL) for full toggle.
 *                  Keeps Right Stick 100% free for flying camera look.
 *       Touch    : Unmodified stock mobile auto-VTOL & auto-gear
 * ---------------------------------------------------------------------------
 */
static uintptr_t s_orig_CPlane_ProcessControlInputs = 0;
static HydraVtolState s_hydra_vtol_state = {0};

static void CPlane_ProcessControlInputs_Core(uint64_t plane_ptr,
                                             uint64_t pad_id) {
  if (s_orig_CPlane_ProcessControlInputs) {
    arm64_tcg_call(s_orig_CPlane_ProcessControlInputs, 2, plane_ptr, pad_id);
  }
  if (!plane_ptr || is_game_paused())
    return;

  uint16_t model = *(uint16_t *)((uint8_t *)(uintptr_t)plane_ptr + 0x32);
  if (model != 520)
    return;
  if (plane_ptr != get_player_vehicle())
    return;

  int input_type = get_hid_input_type();
  uint16_t cur_angle = *(uint16_t *)((uint8_t *)(uintptr_t)plane_ptr + 0xa88);

  int16_t **ppLimit = (int16_t **)((uintptr_t)game_mod.load_base + 0x83d848);
  float **ppRate = (float **)((uintptr_t)game_mod.load_base + 0x83d850);

  HydraVtolInput in;
  memset(&in, 0, sizeof(in));
  in.input_type = input_type;
  in.limit = (ppLimit && *ppLimit && **ppLimit > 0) ? (int32_t)**ppLimit : 5000;
  in.rate =
      (ppRate && *ppRate && fabsf(**ppRate) > 0.0f) ? fabsf(**ppRate) : 25.0f;
  in.timestep = get_timer_timestep();

  if (input_type == HYDRA_INPUT_KEYBOARD) {
    int sc_up = controls_get_kb_extra_scancode(KB_EXTRA_HYDRA_VTOL_UP);
    int sc_down = controls_get_kb_extra_scancode(KB_EXTRA_HYDRA_VTOL_DOWN);
    int sc_toggle = controls_get_kb_extra_scancode(KB_EXTRA_HYDRA_VTOL_TOGGLE);
    in.fly_hold =
        is_scancode_down(sc_up) ||
        (sc_up == SDL_SCANCODE_KP_8 && is_oskey_down(22)); /* + top-row 8 */
    in.hover_hold =
        is_scancode_down(sc_down) ||
        (sc_down == SDL_SCANCODE_KP_2 && is_oskey_down(23)); /* + top-row 9 */
    bool rmb_down = false;
    if (sc_toggle == SDL_SCANCODE_LALT && pGamePointers) {
      uint32_t rmb_state = ((uint32_t *)pGamePointers)[1];
      rmb_down = (rmb_state == 2 || rmb_state == 3);
    }
    in.toggle_down = is_scancode_down(sc_toggle) || rmb_down;
  } else if (input_type == HYDRA_INPUT_GAMEPAD) {
    int btn = controls_get_mapping(MAPPING_CUSTOM_HYDRA_VTOL);
    int btn_up = controls_get_mapping(MAPPING_CUSTOM_HYDRA_VTOL_UP);
    int btn_down = controls_get_mapping(MAPPING_CUSTOM_HYDRA_VTOL_DOWN);
    in.fly_hold = (btn_up >= 0 && linux_input_is_gamepad_button_down(btn_up));
    in.hover_hold =
        (btn_down >= 0 && linux_input_is_gamepad_button_down(btn_down));
    in.toggle_down = (btn >= 0 && linux_input_is_gamepad_button_down(btn));
  }

  int prev_latched = s_hydra_vtol_state.latched_dir;
  uint16_t new_angle = cur_angle;
  int32_t dir_hint = 1;
  if (!hydra_vtol_step(&s_hydra_vtol_state, plane_ptr, cur_angle, &in,
                       &new_angle, &dir_hint)) {
    return;
  }

  if (s_hydra_vtol_state.latched_dir != prev_latched &&
      s_hydra_vtol_state.latched_dir != 0) {
    debugPrintf("hydra: manual VTOL toggle -> %s\n",
                s_hydra_vtol_state.latched_dir < 0 ? "FORWARD JET (0)"
                                                   : "VERTICAL HOVER (5000)");
  }

  *(uint16_t *)((uint8_t *)(uintptr_t)plane_ptr + 0xa8a) = cur_angle;
  *(uint16_t *)((uint8_t *)(uintptr_t)plane_ptr + 0xa88) = new_angle;
  *(int32_t *)((uintptr_t)game_mod.load_base + 0x884b78) = dir_hint;
}

static void CPlane_ProcessControlInputs_Hook(uint64_t plane_ptr,
                                             uint64_t pad_id) {
  CPlane_ProcessControlInputs_Core(plane_ptr, pad_id);
  if (!plane_ptr)
    return;

  s_active_aircraft_ptr = plane_ptr;
  float *pRudder = (float *)((uint8_t *)(uintptr_t)plane_ptr + 0xbc8);
  float *pPitch = (float *)((uint8_t *)(uintptr_t)plane_ptr + 0xbcc);
  float orig_rudder = *pRudder;

  static uint64_t s_kb_rudder_plane = 0;
  static float s_kb_rudder = 0.0f;
  if (s_kb_rudder_plane != plane_ptr) {
    s_kb_rudder_plane = plane_ptr;
    s_kb_rudder = 0.0f;
  }

  if (is_keyboard_mode()) {
    /* On keyboard, keep A/D (handled in CPlane_ProcessControlInputs_Core)
     * strictly on roll/tilt (+0xbd0) for aircraft, and drive rudder/yaw (+0xbc8)
     * strictly from Left/Right Arrow (or Q/E on non-Hydra planes) — matching
     * gamepad Left Stick vs L1/R1. For Vortex hovercraft (model 539), preserve
     * stock A/D rudder steering from CPlane_ProcessControlInputs_Core. */
    uint16_t model = *(uint16_t *)((uint8_t *)(uintptr_t)plane_ptr + 0x32);
    if (model != 539) {
      int pitch_dir = (is_oskey_down(80) ? 1 : 0) -
                      (is_oskey_down(79) ? 1 : 0); /* Down / Up Arrow */
      int yaw_dir = (is_oskey_down(82) ? 1 : 0) -
                    (is_oskey_down(81) ? 1 : 0); /* Right / Left Arrow */

      /* On non-Hydra planes, also let Q/E (MAPPING_TURRET_LEFT/RIGHT = 38/39)
       * work as rudder. On Hydra (model 520), Q/E fire missiles/flares per
       * controls.c. */
      if (yaw_dir == 0 && model != 520) {
        yaw_dir = (is_chid_mapping_pressed(39) ? 1 : 0) -
                  (is_chid_mapping_pressed(38) ? 1 : 0);
      }

      if (pitch_dir != 0) {
        *pPitch = slew_axis(*pPitch, (float)pitch_dir, 0.12f);
      }

      s_kb_rudder = slew_axis(s_kb_rudder, (float)yaw_dir, 0.15f);
      if (yaw_dir == 0 && s_kb_rudder > -1e-4f && s_kb_rudder < 1e-4f) {
        s_kb_rudder = 0.0f;
      }
      *pRudder = s_kb_rudder;
    }
  } else if (is_gamepad_mode()) {
    s_kb_rudder = 0.0f;
    /* Gamepad mode: L1/R1 shoulder buttons (MAPPING_TURRET_LEFT/RIGHT = 38/39)
     * control rudder yaw cleanly without requiring left-stick bank. */
    int yaw_dir = (is_chid_mapping_pressed(39) ? 1 : 0) -
                  (is_chid_mapping_pressed(38) ? 1 : 0);
    if (yaw_dir != 0) {
      *pRudder = slew_axis(*pRudder, (float)yaw_dir, 0.15f);
    }
  } else {
    s_kb_rudder = 0.0f;
  }

  /* Keep ground wheel steer angle (+0x600) in sync whenever rudder (+0xbc8)
   * changed */
  if (*pRudder != orig_rudder) {
    uint8_t *mat = *(uint8_t **)((uint8_t *)(uintptr_t)plane_ptr + 0x18);
    uint8_t *handling = *(uint8_t **)((uint8_t *)(uintptr_t)plane_ptr + 0x4a8);
    if (handling) {
      float fwd_speed = 0.0f;
      if (mat) {
        const float *vel =
            (const float *)((uint8_t *)(uintptr_t)plane_ptr + 0x68);
        const float *up = (const float *)(mat + 0x10);
        fwd_speed = vel[0] * up[0] + vel[1] * up[1] + vel[2] * up[2];
      }
      float factor = 1.0f - fwd_speed;
      if (factor < 0.1f)
        factor = 0.1f;
      float steer_lock = *(float *)(handling + 0xa0);
      float steer_angle =
          steer_lock * (-3.14159265f / 180.0f) * (*pRudder) * factor;
      *(float *)((uint8_t *)(uintptr_t)plane_ptr + 0x600) = steer_angle;
    }
  }
}

static void CHeli_ProcessControlInputs_Hook(uint64_t heli_ptr,
                                            uint64_t pad_id) {
  if (s_orig_CHeli_ProcessControlInputs) {
    arm64_tcg_call(s_orig_CHeli_ProcessControlInputs, 2, heli_ptr, pad_id);
  }
  if (!heli_ptr)
    return;

  s_active_aircraft_ptr = heli_ptr;
  float *pYaw = (float *)((uint8_t *)(uintptr_t)heli_ptr + 0xbcc);
  float *pPitch = (float *)((uint8_t *)(uintptr_t)heli_ptr + 0xbd0);

  if (is_keyboard_mode()) {
    int yaw_dir = (is_oskey_down(82) ? 1 : 0) -
                  (is_oskey_down(81) ? 1 : 0); /* Right / Left Arrow */
    if (yaw_dir == 0) {
      yaw_dir = (is_chid_mapping_pressed(39) ? 1 : 0) -
                (is_chid_mapping_pressed(38) ? 1 : 0); /* E / Q */
    }
    if (yaw_dir != 0) {
      *pYaw = (float)yaw_dir;
    }

    int pitch_dir = (is_oskey_down(80) ? 1 : 0) -
                    (is_oskey_down(79) ? 1 : 0); /* Down / Up Arrow */
    if (pitch_dir != 0) {
      *pPitch = (float)pitch_dir;
    }
  } else {
    /* Gamepad mode: read L1/R1 shoulder buttons (38/39) directly via CHID
     * instead of touch widgets 26/27 so tail-rotor yaw always works. */
    int yaw_dir = (is_chid_mapping_pressed(39) ? 1 : 0) -
                  (is_chid_mapping_pressed(38) ? 1 : 0);
    if (yaw_dir != 0) {
      *pYaw = (float)yaw_dir;
    }
  }
}

/* ---------------------------------------------------------------------------
 * Phase 4: San Fierro / World Crane Spinning Fix (64-bit Save Flag Shift Cure)
 *
 * Root cause in Android 64-bit libGame.so v2.11.311:
 *   CObjectSaveStructure grew CEntity::m_nFlags from 4 to 8 bytes, shifting
 *   m_nObjectFlags to +0x2a. Loading 32-bit/PC saves reads bytes 05 00 00 00
 *   from 0x00050000, setting bit 0 (bIsPickup = 1) on 60+ world/mission
 *   CObjects including Doherty Tower Crane arm TwrCrane_M_01 (1384). Because
 *   TwrCrane_M_01 also has m_bHasPreRenderEffects=1 (red tip beacon 2dfx),
 *   CEntity::PreRender() calls CPickups::DoPickUpEffects(TwrCrane_M_01) every
 *   frame, spinning the 40-meter crane arm like a floating weapon pickup!
 *
 * Fix:
 *   1. Hook CPools::LoadObjectPool(): clear corrupted bIsPickup (bit 0) on all
 *      mission objects loaded from ObjectPool (pickups live in BLOCK[18], never
 *      ObjectPool), and auto-realign any mid-spin TwrCrane_M_01 (1384) to its
 *      paired LODCrane_M_01 (1403) so existing saves heal immediately.
 *   2. Guard CPickups::DoPickUpEffects() & DoMineEffects() against crane models
 *      so no crane can ever be spun by pickup effects while staying 100%
 *      controllable by crane1/2/3.scm when the player enters the crane.
 * ---------------------------------------------------------------------------
 */
static uintptr_t s_orig_CPools_LoadObjectPool = 0;
static uintptr_t s_orig_CPickups_DoPickUpEffects = 0;
static uintptr_t s_orig_CPickups_DoMineEffects = 0;
static uintptr_t s_fn_CEntity_DeleteRwObject = 0;
static uintptr_t s_fn_CEntity_SetModelIndex = 0;

static inline int32_t remap_sf_rainbow_model_id(int16_t mid) {
  if (mid == 3853)
    return 1226;
  if (mid == 3854)
    return 1308;
  if (mid == 3855)
    return 1350;
  return -1;
}

static void sanitize_sf_rainbow_objects(void) {
  if (config.sf_rainbow_flags == 0)
    return;
  uint8_t **ppPool = (uint8_t **)((uintptr_t)game_mod.load_base + 0xa019e0);
  uint8_t *pool = ppPool ? *ppPool : NULL;
  if (!pool)
    return;
  uint8_t *objects = *(uint8_t **)(pool + 0x00);
  uint8_t *byteMap = *(uint8_t **)(pool + 0x08);
  int32_t size = *(int32_t *)(pool + 0x10);
  if (!objects || !byteMap || size <= 0)
    return;

  int remapped = 0, hidden = 0;
  for (int32_t i = 0; i < size; i++) {
    if (byteMap[i] & 0x80)
      continue;
    uint8_t *obj = objects + (size_t)i * 0x220;
    int16_t mid = *(int16_t *)(obj + 0x32);
    int32_t new_mid = remap_sf_rainbow_model_id(mid);
    if (new_mid < 0)
      continue;

    if (s_fn_CEntity_DeleteRwObject) {
      arm64_tcg_call(s_fn_CEntity_DeleteRwObject, 1, (uint64_t)(uintptr_t)obj);
    }
    if (config.sf_rainbow_flags == 1) {
      if (s_fn_CEntity_SetModelIndex) {
        arm64_tcg_call(s_fn_CEntity_SetModelIndex, 2, (uint64_t)(uintptr_t)obj,
                       (uint64_t)(uint32_t)new_mid);
      } else {
        *(int16_t *)(obj + 0x32) = (int16_t)new_mid;
      }
      remapped++;
    } else if (config.sf_rainbow_flags == 2) {
      uint64_t *pFlags = (uint64_t *)(obj + 0x28);
      *pFlags &= ~0x81ULL;
      hidden++;
    }
  }
  if (remapped > 0 || hidden > 0) {
    debugPrintf("sf-rainbow-fix: LoadObjectPool sanitized %d saved object(s) "
                "(remapped=%d, hidden=%d)\n",
                remapped + hidden, remapped, hidden);
  }
}

static inline bool is_crane_model_id(int16_t mid) {
  return (mid >= 1376 && mid <= 1406) || mid == 2917 || mid == 3474 ||
         mid == 10825 || (mid >= 16328 && mid <= 16337);
}

static uint64_t CPools_LoadObjectPool_Hook(void) {
  uint64_t ret = 0;
  if (s_orig_CPools_LoadObjectPool) {
    ret = arm64_tcg_call(s_orig_CPools_LoadObjectPool, 0);
  }

  /* CPools::ms_pObjectPool @ 0xa019e0:
   *   +0x00: uint8_t *m_pObjects (stride 0x220 = 544 bytes per CObject)
   *   +0x08: int8_t  *m_byteMap  (negative => empty slot)
   *   +0x10: int32_t  m_nSize */
  uint8_t **ppPool = (uint8_t **)((uintptr_t)game_mod.load_base + 0xa019e0);
  uint8_t *pool = ppPool ? *ppPool : NULL;
  if (!pool)
    return ret;

  uint8_t *objs = *(uint8_t **)(pool + 0x00);
  int8_t *bmap = *(int8_t **)(pool + 0x08);
  int32_t size = *(int32_t *)(pool + 0x10);
  if (!objs || !bmap || size <= 0 || size > 4096)
    return ret;

  int sanitized = 0;
  int realigned = 0;
  for (int i = 0; i < size; i++) {
    if (bmap[i] < 0)
      continue;
    uint8_t *obj = objs + (size_t)i * 0x220;
    if (*(uint8_t *)(obj + 0x1a0) != 2)
      continue; /* Only mission objects from CObject::Load */
    uint32_t obj_flags = *(uint32_t *)(obj + 0x1a4);
    if (obj_flags & 1U) {
      *(uint32_t *)(obj + 0x1a4) = obj_flags & ~1U;
      sanitized++;

      /* If TwrCrane_M_01 (1384) was saved mid-spin, realign its orientation
       * matrix to its stationary paired LODCrane_M_01 (1403) at the same pos.
       */
      int16_t mid = *(int16_t *)(obj + 0x32);
      uint8_t *mat = *(uint8_t **)(obj + 0x18);
      if (mid == 1384 && mat) {
        float ox = *(float *)(mat + 0x30);
        float oy = *(float *)(mat + 0x34);
        float oz = *(float *)(mat + 0x38);
        for (int j = 0; j < size; j++) {
          if (bmap[j] < 0)
            continue;
          uint8_t *lod = objs + (size_t)j * 0x220;
          if (*(int16_t *)(lod + 0x32) != 1403)
            continue;
          uint8_t *lmat = *(uint8_t **)(lod + 0x18);
          if (!lmat)
            continue;
          float dx = *(float *)(lmat + 0x30) - ox;
          float dy = *(float *)(lmat + 0x34) - oy;
          float dz = *(float *)(lmat + 0x38) - oz;
          if (dx * dx + dy * dy + dz * dz < 1.0f) {
            memcpy(mat, lmat, 0x2c); /* Copy right/up/at 3x3 orientation */
            realigned++;
            break;
          }
        }
      }
    }
  }
  if (sanitized > 0 || realigned > 0) {
    debugPrintf("crane-fix: LoadObjectPool cleared bogus bIsPickup on %d "
                "object(s), realigned %d tower crane(s)\n",
                sanitized, realigned);
  }
  sanitize_sf_rainbow_objects();
  return ret;
}

static void CPickups_DoPickUpEffects_Hook(uint64_t entity) {
  if (entity) {
    int16_t mid = *(int16_t *)((uintptr_t)entity + 0x32);
    if (is_crane_model_id(mid)) {
      *(uint32_t *)((uintptr_t)entity + 0x1a4) &= ~1U;
      return;
    }
  }
  if (s_orig_CPickups_DoPickUpEffects) {
    arm64_tcg_call(s_orig_CPickups_DoPickUpEffects, 1, entity);
  }
}

static void CPickups_DoMineEffects_Hook(uint64_t entity) {
  if (entity) {
    int16_t mid = *(int16_t *)((uintptr_t)entity + 0x32);
    if (is_crane_model_id(mid)) {
      *(uint32_t *)((uintptr_t)entity + 0x1a4) &= ~1U;
      return;
    }
  }
  if (s_orig_CPickups_DoMineEffects) {
    arm64_tcg_call(s_orig_CPickups_DoMineEffects, 1, entity);
  }
}

/* ---------------------------------------------------------------------------
 * Native PS2 Color Filter (SkyGFX-derived timecycle color grading)
 * ---------------------------------------------------------------------------
 */
static uintptr_t s_orig_emu_SetAltRTGrading = 0;
static uintptr_t s_orig_emu_SetAltRTContrast = 0;
static uint8_t *s_pCurrentColours = NULL;
static int32_t *s_pCurrArea = NULL;
static uint8_t *s_pNightVision = NULL;
static uint8_t *s_pInfraredVision = NULL;
static float *s_pPauseDesat = NULL;
static SkyGfxColorFilterState s_ps2_filter_state = {{1.0f, 1.0f, 1.0f}, 0, -1};
static bool s_ps2_filter_logged = false;

static inline float clampf_val(float v, float lo, float hi) {
  return v < lo ? lo : (v > hi ? hi : v);
}

static void compute_ps2_grade_factors(float ps2_rgb[3]) {
  ps2_rgb[0] = ps2_rgb[1] = ps2_rgb[2] = 1.0f;

  if (!config.ps2_color_filter || !s_pCurrentColours)
    return;
  if ((s_pNightVision && *s_pNightVision) ||
      (s_pInfraredVision && *s_pInfraredVision)) {
    s_ps2_filter_state.initialized = 0;
    return;
  }

  /* CTimeCycle::m_CurrentColours verified offsets in libGame.so v2.11.311:
   *   +0x78: float postfx1[4] (R, G, B, A in 0..255)
   *   +0x88: float postfx2[4] (R, G, B, A in 0..255) */
  const float *p1 = (const float *)(s_pCurrentColours + 0x78);
  const float *p2 = (const float *)(s_pCurrentColours + 0x88);
  float target_rgb[3];
  skygfx_compute_ps2_color_filter(p1, p2, target_rgb);

  int curr_area = s_pCurrArea ? *s_pCurrArea : 0;
  float ts = is_game_paused() ? 0.0f : get_timer_timestep();
  skygfx_ps2_filter_smooth_step(&s_ps2_filter_state, target_rgb, ts, curr_area,
                                0, ps2_rgb);
}

/* Strip Mobile colorcycle.dat's wild 0.84..1.65 contrast & milky bias swings
 * while preserving darkness filter, screen fades, Brightness slider, and camera
 * flash. */
static float compute_mobile_exposure_scalar(float in_avg,
                                            const float in_bias[3],
                                            float out_bias[3]) {
  out_bias[0] = in_bias[0];
  out_bias[1] = in_bias[1];
  out_bias[2] = in_bias[2];

  if (!s_pCurrentColours) {
    return clampf_val(in_avg, 0.0f, 2.0f);
  }

  const float *ccR = (const float *)(s_pCurrentColours + 0xac);
  const float *ccG = (const float *)(s_pCurrentColours + 0xbc);
  const float *ccB = (const float *)(s_pCurrentColours + 0xcc);
  float cc_avg = (ccR[0] + ccG[1] + ccB[2]) * (1.0f / 3.0f);
  float scalar = (cc_avg > 0.05f) ? clampf_val(in_avg / cc_avg, 0.0f, 2.0f)
                                  : clampf_val(in_avg, 0.0f, 2.0f);

  out_bias[0] = clampf_val(in_bias[0] - ccR[3] * scalar, -0.05f, 1.0f);
  out_bias[1] = clampf_val(in_bias[1] - ccG[3] * scalar, -0.05f, 1.0f);
  out_bias[2] = clampf_val(in_bias[2] - ccB[3] * scalar, -0.05f, 1.0f);
  return scalar;
}

static void emu_SetAltRTGrading_Hook(const float *r_in, const float *g_in,
                                     const float *b_in) {
  if (!s_orig_emu_SetAltRTGrading)
    return;
  if (!config.ps2_color_filter || !r_in || !g_in || !b_in ||
      (r_in[0] + g_in[1] + b_in[2]) < 0.05f ||
      (s_pNightVision && *s_pNightVision) ||
      (s_pInfraredVision && *s_pInfraredVision)) {
    /* Reset smoother during black fades (save loads / cutscenes) and vision
     * modes so the first visible frame after loading snaps immediately to the
     * right PS2 color filter. */
    s_ps2_filter_state.initialized = 0;
    arm64_tcg_call(s_orig_emu_SetAltRTGrading, 3, (uint64_t)(uintptr_t)r_in,
                   (uint64_t)(uintptr_t)g_in, (uint64_t)(uintptr_t)b_in);
    return;
  }

  float ps2_rgb[3];
  compute_ps2_grade_factors(ps2_rgb);

  /* Pause menu desaturation (0.0 during gameplay, ramps up to 0.8 when paused).
   * Never bail out on colorcycle.dat off-diagonals — 72/184 normal weathers
   * (including Los Santos smog/cloudy) have non-zero off-diagonals up to 0.36!
   */
  float pause_desat =
      s_pPauseDesat ? clampf_val(*s_pPauseDesat, 0.0f, 0.8f) : 0.0f;

  float in_avg = (r_in[0] + g_in[1] + b_in[2]) * (1.0f / 3.0f);
  float in_bias[3] = {r_in[3], g_in[3], b_in[3]};
  float bias[3];
  float scalar = (pause_desat > 0.001f)
                     ? 1.0f
                     : compute_mobile_exposure_scalar(in_avg, in_bias, bias);
  if (pause_desat > 0.001f) {
    bias[0] = bias[1] = bias[2] = 0.0f;
  }

  float r_out[4] = {scalar * ps2_rgb[0], 0.0f, 0.0f, bias[0]};
  float g_out[4] = {0.0f, scalar * ps2_rgb[1], 0.0f, bias[1]};
  float b_out[4] = {0.0f, 0.0f, scalar * ps2_rgb[2], bias[2]};

  if (pause_desat > 0.001f) {
    float t = clampf_val(pause_desat * (1.0f / 0.8f), 0.0f, 1.0f);
    for (int i = 0; i < 4; i++) {
      r_out[i] += (r_in[i] - r_out[i]) * t;
      g_out[i] += (g_in[i] - g_out[i]) * t;
      b_out[i] += (b_in[i] - b_out[i]) * t;
    }
  }

  if (!s_ps2_filter_logged) {
    s_ps2_filter_logged = true;
    debugPrintf("ps2-filter: SkyGFX PS2 ColorFilter active via Grading path "
                "rgb=(%.2f,%.2f,%.2f) scalar=%.2f\n",
                ps2_rgb[0], ps2_rgb[1], ps2_rgb[2], scalar);
  }

  arm64_tcg_call(s_orig_emu_SetAltRTGrading, 3, (uint64_t)(uintptr_t)r_out,
                 (uint64_t)(uintptr_t)g_out, (uint64_t)(uintptr_t)b_out);
}

static void emu_SetAltRTContrast_Hook(float rS, float gS, float bS, float rB,
                                      float gB, float bB) {
  if (!s_orig_emu_SetAltRTContrast)
    return;
  if (!config.ps2_color_filter || (rS + gS + bS) < 0.05f ||
      (s_pNightVision && *s_pNightVision) ||
      (s_pInfraredVision && *s_pInfraredVision)) {
    s_ps2_filter_state.initialized = 0;
    const float passthrough[6] = {rS, gS, bS, rB, gB, bB};
    arm64_tcg_call_fp(s_orig_emu_SetAltRTContrast, 0, NULL, 6, passthrough);
    return;
  }

  float ps2_rgb[3];
  compute_ps2_grade_factors(ps2_rgb);

  float in_avg = (rS + gS + bS) * (1.0f / 3.0f);
  float in_bias[3] = {rB, gB, bB};
  float bias[3];
  float scalar = compute_mobile_exposure_scalar(in_avg, in_bias, bias);

  if (!s_ps2_filter_logged) {
    s_ps2_filter_logged = true;
    debugPrintf("ps2-filter: SkyGFX PS2 ColorFilter active via Contrast path "
                "rgb=(%.2f,%.2f,%.2f) scalar=%.2f\n",
                ps2_rgb[0], ps2_rgb[1], ps2_rgb[2], scalar);
  }

  const float fargs[6] = {
      scalar * ps2_rgb[0],
      scalar * ps2_rgb[1],
      scalar * ps2_rgb[2],
      bias[0],
      bias[1],
      bias[2],
  };
  arm64_tcg_call_fp(s_orig_emu_SetAltRTContrast, 0, NULL, 6, fargs);
}

/* ---------------------------------------------------------------------------
 * CWorldScan & CCullZones Memory Safety Fixes
 * ---------------------------------------------------------------------------
 */
#define MAX_EXTRA_BLOCKS 1024
static int s_extra_blocks_x[MAX_EXTRA_BLOCKS];
static int s_extra_blocks_y[MAX_EXTRA_BLOCKS];
static int *pNumExtraBlocks = NULL;

static void CWorldScan__SetExtraRectangleToScan_Hook(float minX, float maxX,
                                                     float minY, float maxY) {
  int startX = (int)floorf(minX);
  int endX = (int)ceilf(maxX);
  if (startX >= endX)
    return;

  int startY = (int)floorf(minY);
  int endY = (int)ceilf(maxY);
  if (startY >= endY)
    return;

  if (!pNumExtraBlocks)
    return;
  int cur = *pNumExtraBlocks;
  for (int x = startX; x < endX; x++) {
    for (int y = startY; y < endY; y++) {
      if (cur < MAX_EXTRA_BLOCKS) {
        s_extra_blocks_x[cur] = x;
        s_extra_blocks_y[cur] = y;
        cur++;
      }
    }
  }
  *pNumExtraBlocks = cur;
}

static int *pNumAttributeZones = NULL;
static int *pNumMirrorAttributeZones = NULL;
static int *pNumTunnelAttributeZones = NULL;
static int *pCurrentFlags_Camera = NULL;
static int *pCurrentFlags_Player = NULL;

static void CCullZones__Init_Hook(void) {
  if (pNumAttributeZones)
    *pNumAttributeZones = 0;
  if (pNumMirrorAttributeZones)
    *pNumMirrorAttributeZones = 0;
  if (pNumTunnelAttributeZones)
    *pNumTunnelAttributeZones = 0;
  if (pCurrentFlags_Camera)
    *pCurrentFlags_Camera = 0;
  if (pCurrentFlags_Player)
    *pCurrentFlags_Player = 0;
  if (pNumExtraBlocks)
    *pNumExtraBlocks = 0;
}

static void (*CFileLoader__LoadCullZone_orig)(const char *line) = NULL;

static void CFileLoader__LoadCullZone_Hook(const char *line) {
  if (pNumMirrorAttributeZones &&
      (*pNumMirrorAttributeZones < 0 || *pNumMirrorAttributeZones >= 72)) {
    debugPrintf(
        "LoadCullZone: sanitizing invalid NumMirrorAttributeZones=%d to 0\n",
        *pNumMirrorAttributeZones);
    *pNumMirrorAttributeZones = 0;
  }
  if (pNumTunnelAttributeZones &&
      (*pNumTunnelAttributeZones < 0 || *pNumTunnelAttributeZones >= 40)) {
    debugPrintf(
        "LoadCullZone: sanitizing invalid NumTunnelAttributeZones=%d to 0\n",
        *pNumTunnelAttributeZones);
    *pNumTunnelAttributeZones = 0;
  }
  if (pNumAttributeZones &&
      (*pNumAttributeZones < 0 || *pNumAttributeZones >= 1300)) {
    debugPrintf("LoadCullZone: sanitizing invalid NumAttributeZones=%d to 0\n",
                *pNumAttributeZones);
    *pNumAttributeZones = 0;
  }

  if (CFileLoader__LoadCullZone_orig) {
    arm64_tcg_call((uintptr_t)CFileLoader__LoadCullZone_orig, 1,
                   (uint64_t)line);
  }
}

static uintptr_t s_orig_TDB_Register = 0;
static uintptr_t s_orig_TDB_Unregister = 0;

static void TextureDatabaseRuntime_Register_Hook(uint64_t db) {
  if (!db)
    return;
  if (s_orig_TDB_Register)
    arm64_tcg_call(s_orig_TDB_Register, 1, db);
}

static void TextureDatabaseRuntime_Unregister_Hook(uint64_t db) {
  if (!db)
    return;
  if (s_orig_TDB_Unregister)
    arm64_tcg_call(s_orig_TDB_Unregister, 1, db);
}

/* ---------------------------------------------------------------------------
 * Phase 2: Horizon Fog Sync, Extended Outdoor Draw Distance & CRenderer Lists
 *
 * - Relocates CRenderer::ms_aVisibleEntityPtrs (1000->4096), ms_aVisibleLodPtrs
 *   (1000->4096), and ms_aVisibleSuperLodPtrs (56->1024) via GOT so extended
 * draw distances can never overflow .bss (AddEntityToRenderList has no bounds
 * check).
 * - Hooks CTimeCycle::Update (GOT 0x8462d8) to:
 *   1. Sync m_BelowHorizonGrey to SkyBottomRGB when fix_horizon_fog=1 so the
 *      below-horizon sky cap blends invisibly into 100%-fogged geometry.
 *   2. Scale outdoor fFarClip, fFogStart, and fLodDistMult by
 * draw_distance_scale while leaving interiors (CGame::currArea != 0) and
 * extra-colour zones intact.
 * ---------------------------------------------------------------------------
 */
static uintptr_t s_vis_entity_ptrs[4096];
static uintptr_t s_vis_lod_ptrs[4096];
static uintptr_t s_vis_superlod_ptrs[1024];

static uintptr_t s_orig_CTimeCycle_Update = 0;
static uint8_t *s_pBelowHorizonGrey = NULL;
static int32_t *s_pExtraColourOn = NULL;
static uintptr_t *s_ppModelInfoPtrs = NULL;
static uint32_t *s_pStreamingMemAvail = NULL;
static int s_world_tuning_applied = 0;

/* One-time post-IPL world tuning (runs on first live gameplay tick after all
 * .ide/.ipl files have finished loading and FindPlayerPed(-1) != NULL):
 *   1. Boosts outdoor tree models in vegepart.ide (IDs 615..792, excluding
 *      lod_veg 783..788, small bushes 647/762, and sub-100m ground clutter)
 *      so trees render out to config.tree_draw_distance without EVER altering
 *      IPL bIsBigBuilding / collision flags.
 *   2. Raises CStreaming::ms_memoryAvailable from mobile stream.ini's 13.2 MB
 *      to 128 MB when extended visibility is active so trees/buildings do not
 *      evict and pop in while flying. */
static void apply_post_load_world_tuning(void) {
  if (s_world_tuning_applied)
    return;
  if (get_player_ped() == 0)
    return;
  s_world_tuning_applied = 1;

  const float lod_scale = clampf_val(config.building_lod_scale, 0.5f, 3.0f);
  const float tree_dist =
      (config.tree_draw_distance > 0.0f)
          ? clampf_val(config.tree_draw_distance, 150.0f, 800.0f)
          : 0.0f;

  if (s_pStreamingMemAvail && (tree_dist > 0.0f || lod_scale > 1.001f ||
                               config.draw_distance_scale > 1.001f)) {
    const uint32_t target_mem = 128U * 1024U * 1024U;
    if (*s_pStreamingMemAvail < target_mem) {
      uint32_t prev = *s_pStreamingMemAvail;
      *s_pStreamingMemAvail = target_mem;
      debugPrintf("world-tuning: raised CStreaming::ms_memoryAvailable %u -> "
                  "%u bytes (128 MB)\n",
                  prev, target_mem);
    }
  }

  if (tree_dist > 0.0f && s_ppModelInfoPtrs) {
    /* Compensate for Max Draw Distance m_fLODDistMultiplier (~1.4 *
     * building_lod_scale) so boosted trees reach ~tree_draw_distance regardless
     * of building_lod_scale. */
    const float target_mi_dist = tree_dist / (1.4f * lod_scale);
    int boosted = 0;
    for (int id = 615; id <= 792; id++) {
      if ((id >= 783 && id <= 788) || id == 647 || id == 762)
        continue;
      uint8_t *mi = (uint8_t *)s_ppModelInfoPtrs[id];
      if (!mi)
        continue;
      float *pDist = (float *)(mi + 0x38);
      float orig = *pDist;
      if (orig >= 100.0f && orig <= 305.0f && target_mi_dist > orig) {
        *pDist = target_mi_dist;
        boosted++;
      }
    }
    debugPrintf("world-tuning: boosted %d tree models to target=%.1fm "
                "(mi_dist=%.1f, lod_scale=%.2f)\n",
                boosted, tree_dist, target_mi_dist, lod_scale);
  }
}

static void CTimeCycle_Update_Hook(void) {
  if (s_orig_CTimeCycle_Update) {
    arm64_tcg_call(s_orig_CTimeCycle_Update, 0);
  }
  if (!s_world_tuning_applied) {
    apply_post_load_world_tuning();
  }
  if (!s_pCurrentColours)
    return;

  if (config.fix_horizon_fog && s_pBelowHorizonGrey) {
    uint16_t r = *(uint16_t *)(s_pCurrentColours + 0x2a);
    uint16_t g = *(uint16_t *)(s_pCurrentColours + 0x2c);
    uint16_t b = *(uint16_t *)(s_pCurrentColours + 0x2e);
    s_pBelowHorizonGrey[0] = (uint8_t)(r > 255 ? 255 : r);
    s_pBelowHorizonGrey[1] = (uint8_t)(g > 255 ? 255 : g);
    s_pBelowHorizonGrey[2] = (uint8_t)(b > 255 ? 255 : b);
    s_pBelowHorizonGrey[3] = 255;
  }

  const float scale = config.draw_distance_scale;
  if (scale <= 1.001f)
    return;
  if (s_pCurrArea && *s_pCurrArea != 0)
    return;
  if (s_pExtraColourOn && *s_pExtraColourOn != 0)
    return;

  float *pFarClip = (float *)(s_pCurrentColours + 0x50);
  float *pFogStart = (float *)(s_pCurrentColours + 0x54);
  float *pLodMult = (float *)(s_pCurrentColours + 0xa8);

  const float old_far = *pFarClip;
  const float old_fog = *pFogStart;
  if (old_far < 120.0f)
    return;

  float new_far;
  if (old_far >= 350.0f) {
    new_far = old_far * scale;
    /* Lift abnormally short clear-sky city clips (e.g. SUNNY_SF / EXTRASUNNY_SF
     * 450m) */
    if (old_fog >= 0.0f) {
      const float min_clear_far = 650.0f * scale;
      if (new_far < min_clear_far)
        new_far = min_clear_far;
    }
    if (new_far > 2400.0f)
      new_far = 2400.0f;
  } else {
    /* Preserve dense fog / sandstorm / underwater mood with a gentle boost */
    const float fog_scale = 1.0f + (scale - 1.0f) * 0.4f;
    new_far = old_far * fog_scale;
  }

  float new_fog = old_fog;
  if (old_fog > 0.0f) {
    new_fog = old_fog * (new_far / old_far);
    const float max_fog_start = new_far * 0.40f;
    if (new_fog > max_fog_start)
      new_fog = max_fog_start;
  }
  if (new_far - new_fog < 150.0f) {
    new_fog = new_far - 150.0f;
  }

  *pFarClip = new_far;
  *pFogStart = new_fog;

  /* Avoid double-multiplying building LOD distance when building_lod_scale
   * > 1.0 (CCamera::Process @ 0x471c80 already scales m_fLODDistMultiplier by
   * building_lod_scale). Double-boosting pushed high-detail building range past
   * detail_scan, causing far building flicker at the handoff boundary and extra
   * draws. */
  if (config.building_lod_scale <= 1.001f) {
    const float lod_boost = 1.0f + (scale - 1.0f) * 0.5f;
    float new_lod = (*pLodMult) * lod_boost;
    if (new_lod > 2.2f)
      new_lod = 2.2f;
    *pLodMult = new_lod;
  }
}

void hook_fixes_install(void) {
  /* Sync inline runtime config flags consumed directly by recompiled code */
  if (&g_cfg_show_wanted_stars)
    g_cfg_show_wanted_stars = config.show_wanted_stars ? 1 : 0;
  if (&g_cfg_no_offscreen_despawn)
    g_cfg_no_offscreen_despawn = config.no_offscreen_despawn ? 1 : 0;
  if (&g_cfg_ps2_corona_rotation)
    g_cfg_ps2_corona_rotation = config.ps2_corona_rotation ? 1 : 0;
  if (&g_cfg_reflection_interval) {
    int v = config.reflection_update_interval;
    const char *env_ri = getenv("GTASA_REFL_INTERVAL");
    if (env_ri && env_ri[0])
      v = atoi(env_ri);
    g_cfg_reflection_interval = (v < 1) ? 1 : (v > 8 ? 8 : v);
  }
  if (&g_cfg_fast_postfx)
    g_cfg_fast_postfx = config.fast_postfx ? 1 : 0;
  if (&g_cfg_max_rt_shadows) {
    int v = config.max_rt_shadows;
    g_cfg_max_rt_shadows = (v < 1) ? 1 : (v > 12 ? 12 : v);
  }
  if (&g_cfg_rt_shadow_interval) {
    int v = config.rt_shadow_update_interval;
    g_cfg_rt_shadow_interval = (v < 1) ? 1 : (v > 4 ? 4 : v);
  }
  if (&g_cfg_render_scale) {
    float s = config.render_scale;
    if (!(s >= 0.5f)) s = 0.5f;
    if (s > 1.0f) s = 1.0f;
    g_cfg_render_scale = s;
  }
  if (&g_cfg_fix_horizon_fog)
    g_cfg_fix_horizon_fog = config.fix_horizon_fog ? 1 : 0;
  if (&g_cfg_sf_rainbow_flags) {
    int v = config.sf_rainbow_flags;
    g_cfg_sf_rainbow_flags = (v < 0) ? 0 : (v > 2 ? 2 : v);
  }
  if (&g_cfg_fix_skin_weights)
    g_cfg_fix_skin_weights = config.fix_skin_weights ? 1 : 0;
  if (&g_cfg_disable_ped_spec)
    g_cfg_disable_ped_spec = config.disable_ped_spec ? 1 : 0;
  if (&g_cfg_ps2_shading)
    g_cfg_ps2_shading = config.ps2_shading ? 1 : 0;
  if (&g_cfg_ps2_car_reflections)
    g_cfg_ps2_car_reflections = config.ps2_car_reflections ? 1 : 0;
  if (&g_cfg_fix_heli_plane_camera)
    g_cfg_fix_heli_plane_camera = config.fix_heli_plane_camera ? 1 : 0;
  s_fn_CEntity_DeleteRwObject =
      so_try_find_addr_rx(&game_mod, "_ZN7CEntity14DeleteRwObjectEv");
  s_fn_CEntity_SetModelIndex =
      so_try_find_addr_rx(&game_mod, "_ZN7CEntity13SetModelIndexEj");
  {
    float lod_scale = clampf_val(config.building_lod_scale, 0.5f, 3.0f);
    float tree_dist =
        (config.tree_draw_distance > 0.0f)
            ? clampf_val(config.tree_draw_distance, 150.0f, 800.0f)
            : 0.0f;
    float veh_scale = clampf_val(config.vehicle_spawn_scale, 1.0f, 2.5f);
    float detail_scan = 300.0f;
    if (lod_scale > 1.001f) {
      /* Scan 85m past the smooth LOD fade start (435m fade / 520m scan at 2.0x)
       * so every child of a multi-building LOD block stays inside ScanWorld's
       * sector frustum until fade completes (eliminates far-building Z-fighting
       * / flicker). */
      float lod_scan = 300.0f + 220.0f * (lod_scale - 1.0f);
      if (lod_scan > detail_scan)
        detail_scan = lod_scan;
    }
    float tree_scan = (tree_dist > 300.0f) ? (tree_dist + 85.0f) : tree_dist;
    if (tree_scan > detail_scan)
      detail_scan = tree_scan;
    if (175.0f * veh_scale > detail_scan)
      detail_scan = 175.0f * veh_scale;
    if (detail_scan > 800.0f)
      detail_scan = 800.0f;
    /* Only expand airborne streaming radius/altitude when long-range flying
     * trees (> 300m) are enabled, avoiding 3.5x streaming-area overhead during
     * normal ground gameplay. */
    int extended_flight = (tree_dist > 300.0f) ? 1 : 0;

    if (&g_cfg_building_lod_scale)
      g_cfg_building_lod_scale = lod_scale;
    if (&g_cfg_detail_scan_dist)
      g_cfg_detail_scan_dist = detail_scan;
    if (&g_cfg_fly_stream_alt)
      g_cfg_fly_stream_alt = extended_flight ? 180.0f : 50.0f;
    if (&g_cfg_stream_radius)
      g_cfg_stream_radius = extended_flight ? 150.0f : 80.0f;
    if (&g_cfg_vehicle_spawn_scale)
      g_cfg_vehicle_spawn_scale = veh_scale;
  }

  s_fn_CHID_GetInputType =
      so_try_find_addr_rx(&game_mod, "_ZN4CHID12GetInputTypeEv");
  s_fn_CHID_IsPressed =
      so_try_find_addr_rx(&game_mod, "_ZN4CHID9IsPressedE10HIDMappingPf");
  s_fn_CHID_IsJustPressed =
      so_try_find_addr_rx(&game_mod, "_ZN4CHID13IsJustPressedE10HIDMapping");
  s_fn_FindPlayerVehicle =
      so_try_find_addr_rx(&game_mod, "_Z17FindPlayerVehicleib");
  s_fn_CPad_FindPlayerPed =
      so_try_find_addr_rx(&game_mod, "_Z13FindPlayerPedi");

  uintptr_t *ppUserPause =
      (uintptr_t *)((uintptr_t)game_mod.load_base + 0x8373d8);
  uintptr_t *ppCodePause =
      (uintptr_t *)((uintptr_t)game_mod.load_base + 0x8373e0);
  if (ppUserPause && *ppUserPause)
    s_pUserPause = (uint8_t *)(*ppUserPause);
  if (ppCodePause && *ppCodePause)
    s_pCodePause = (uint8_t *)(*ppCodePause);

  /* Ensure CHIDJoystick subclasses inject mappings missing on PS3 (e.g., 102
   * landing gear) */
  HOOK_GOT(0x84d1e0, s_orig_CHIDJoystickMogaPro_Ctor,
           CHIDJoystickMogaPro_Ctor_Hook,
           "CHIDJoystickMogaPro::CHIDJoystickMogaPro");
  HOOK_GOT(0x84d6a0, s_orig_CHIDJoystickPS3_Ctor, CHIDJoystickPS3_Ctor_Hook,
           "CHIDJoystickPS3::CHIDJoystickPS3");
  HOOK_GOT(0x84d6e8, s_orig_CHIDJoystickIOSSimple_Ctor,
           CHIDJoystickIOSSimple_Ctor_Hook,
           "CHIDJoystickIOSSimple::CHIDJoystickIOSSimple");
  HOOK_GOT(0x84d6f8, s_orig_CHIDJoystickIOSExtended_Ctor,
           CHIDJoystickIOSExtended_Ctor_Hook,
           "CHIDJoystickIOSExtended::CHIDJoystickIOSExtended");
  HOOK_GOT(0x84d710, s_orig_CHIDJoystickAmazon_Ctor,
           CHIDJoystickAmazon_Ctor_Hook,
           "CHIDJoystickAmazon::CHIDJoystickAmazon");
  HOOK_GOT(0x84d720, s_orig_CHIDJoystickXbox360_Ctor,
           CHIDJoystickXbox360_Ctor_Hook,
           "CHIDJoystickXbox360::CHIDJoystickXbox360");

  /* Gamepad CPad action & look-behind hooks */
  HOOK_GOT(0x845790, s_orig_CPad_CycleCameraModeDownJustDown,
           CPad_CycleCameraModeDownJustDown_Hook,
           "CPad::CycleCameraModeDownJustDown");
  HOOK_GOT(0x842e88, s_orig_CPad_ConversationYesJustDown,
           CPad_ConversationYesJustDown_Hook, "CPad::ConversationYesJustDown");
  HOOK_GOT(0x842e80, s_orig_CPad_ConversationNoJustDown,
           CPad_ConversationNoJustDown_Hook, "CPad::ConversationNoJustDown");
  HOOK_GOT(0x8457d8, s_orig_CPad_CycleWeaponLeftJustDown,
           CPad_CycleWeaponLeftJustDown_Hook, "CPad::CycleWeaponLeftJustDown");
  HOOK_GOT(0x8457e0, s_orig_CPad_CycleWeaponRightJustDown,
           CPad_CycleWeaponRightJustDown_Hook,
           "CPad::CycleWeaponRightJustDown");
  HOOK_GOT(0x841288, s_orig_CPad_NextStationJustUp, CPad_NextStationJustUp_Hook,
           "CPad::NextStationJustUp");
  HOOK_GOT(0x841290, s_orig_CPad_LastStationJustUp, CPad_LastStationJustUp_Hook,
           "CPad::LastStationJustUp");
  HOOK_GOT(0x8455d0, s_orig_CPad_SniperZoomIn, CPad_SniperZoomIn_Hook,
           "CPad::SniperZoomIn");
  HOOK_GOT(0x8455c8, s_orig_CPad_SniperZoomOut, CPad_SniperZoomOut_Hook,
           "CPad::SniperZoomOut");
  HOOK_GOT(0x845420, s_orig_CPad_GetLookBehindForCar,
           CPad_GetLookBehindForCar_Hook, "CPad::GetLookBehindForCar");
  HOOK_GOT(0x845428, s_orig_CPad_GetLookLeft, CPad_GetLookLeft_Hook,
           "CPad::GetLookLeft");
  HOOK_GOT(0x845430, s_orig_CPad_GetLookRight, CPad_GetLookRight_Hook,
           "CPad::GetLookRight");
  HOOK_GOT(0x845658, s_orig_CPad_GetCarGunFired, CPad_GetCarGunFired_Hook,
           "CPad::GetCarGunFired");
  HOOK_GOT(0x846810, s_orig_CPad_CarGunJustDown, CPad_CarGunJustDown_Hook,
           "CPad::CarGunJustDown");
  HOOK_GOT(0x8468f0, s_orig_CPad_GetDisplayVitalStats,
           CPad_GetDisplayVitalStats_Hook, "CPad::GetDisplayVitalStats");

  /* Classic Main Menu "Quit Game" item + confirmation dialog */
  s_fn_FlowScreen_AddItem =
      so_try_find_addr_rx(&game_mod, "_ZN10FlowScreen7AddItemEPKcS1_PFvvE");
  s_fn_YesNoScreen_Ctor =
      so_try_find_addr_rx(&game_mod, "_ZN11YesNoScreenC2EPKcS1_PFvPvES2_S4_b");
  s_fn_MobileMenu_AddScreen = so_try_find_addr_rx(
      &game_mod, "_ZN10MobileMenu9AddScreenEP10MenuScreenb");
  s_fn_OS_Quit = so_try_find_addr_rx(&game_mod, "_Z7OS_Quitv");
  s_menu_quit_thunk = arm64_tcg_create_host_thunk(
      (uintptr_t)Menu_QuitGame_Callback, "Menu_QuitGame");
  s_confirm_quit_thunk = arm64_tcg_create_host_thunk(
      (uintptr_t)Menu_ConfirmQuit_Callback, "Menu_ConfirmQuit");
  HOOK_GOT(0x84d458, s_orig_MainMenuScreen_AddAllItems,
           MainMenuScreen_AddAllItems_Hook, "MainMenuScreen::AddAllItems");

  s_pCurrentColours = (uint8_t *)so_try_find_addr_rx(
      &game_mod, "_ZN10CTimeCycle16m_CurrentColoursE");
  s_pBelowHorizonGrey = (uint8_t *)so_try_find_addr_rx(
      &game_mod, "_ZN10CTimeCycle18m_BelowHorizonGreyE");
  s_pCurrArea =
      (int32_t *)so_try_find_addr_rx(&game_mod, "_ZN5CGame8currAreaE");
  s_pExtraColourOn = (int32_t *)so_try_find_addr_rx(
      &game_mod, "_ZN10CTimeCycle16m_bExtraColourOnE");
  s_pNightVision = (uint8_t *)so_try_find_addr_rx(
      &game_mod, "_ZN12CPostEffects14m_bNightVisionE");
  s_pInfraredVision = (uint8_t *)so_try_find_addr_rx(
      &game_mod, "_ZN12CPostEffects17m_bInfraredVisionE");
  s_pPauseDesat = (float *)((uintptr_t)game_mod.load_base + 0xc90538);
  s_ppModelInfoPtrs = (uintptr_t *)so_try_find_addr_rx(
      &game_mod, "_ZN10CModelInfo16ms_modelInfoPtrsE");
  s_pStreamingMemAvail = (uint32_t *)so_try_find_addr_rx(
      &game_mod, "_ZN10CStreaming18ms_memoryAvailableE");

  /* Expand CRenderer visible entity/LOD/super-LOD pointer lists via GOT so
   * extended draw distances never overflow stock 1000/1000/56 .bss arrays. */
  uintptr_t vis_ent_sym =
      so_try_find_addr_rx(&game_mod, "_ZN9CRenderer21ms_aVisibleEntityPtrsE");
  uintptr_t vis_lod_sym =
      so_try_find_addr_rx(&game_mod, "_ZN9CRenderer18ms_aVisibleLodPtrsE");
  uintptr_t vis_slod_sym =
      so_try_find_addr_rx(&game_mod, "_ZN9CRenderer23ms_aVisibleSuperLodPtrsE");
  uintptr_t *pGOT_VisEnt =
      (uintptr_t *)((uintptr_t)game_mod.load_base + 0x83a488);
  uintptr_t *pGOT_VisLod =
      (uintptr_t *)((uintptr_t)game_mod.load_base + 0x83a490);
  uintptr_t *pGOT_VisSLod =
      (uintptr_t *)((uintptr_t)game_mod.load_base + 0x83a4a0);
  if (pGOT_VisEnt && (!vis_ent_sym || *pGOT_VisEnt == vis_ent_sym))
    *pGOT_VisEnt = (uintptr_t)s_vis_entity_ptrs;
  if (pGOT_VisLod && (!vis_lod_sym || *pGOT_VisLod == vis_lod_sym))
    *pGOT_VisLod = (uintptr_t)s_vis_lod_ptrs;
  if (pGOT_VisSLod && (!vis_slod_sym || *pGOT_VisSLod == vis_slod_sym))
    *pGOT_VisSLod = (uintptr_t)s_vis_superlod_ptrs;

  HOOK_GOT(0x8462d8, s_orig_CTimeCycle_Update, CTimeCycle_Update_Hook,
           "CTimeCycle::Update");

  // Fix CWorldScan ExtraBlocks buffer overflow into CCullZones variables
  pNumExtraBlocks = (int *)so_try_find_addr_rx(&game_mod, "NumExtraBlocks");
  if (pNumExtraBlocks)
    *pNumExtraBlocks = 0;

  uintptr_t eb_x = so_try_find_addr_rx(&game_mod, "ExtraBlocksX");
  uintptr_t eb_y = so_try_find_addr_rx(&game_mod, "ExtraBlocksY");
  uintptr_t *pGOT_ExtraBlocksX =
      (uintptr_t *)((uintptr_t)game_mod.load_base + 0x83c748);
  uintptr_t *pGOT_ExtraBlocksY =
      (uintptr_t *)((uintptr_t)game_mod.load_base + 0x83c750);
  if (pGOT_ExtraBlocksX && (!eb_x || *pGOT_ExtraBlocksX == eb_x)) {
    *pGOT_ExtraBlocksX = (uintptr_t)s_extra_blocks_x;
  }
  if (pGOT_ExtraBlocksY && (!eb_y || *pGOT_ExtraBlocksY == eb_y)) {
    *pGOT_ExtraBlocksY = (uintptr_t)s_extra_blocks_y;
  }

  uintptr_t set_extra = so_try_find_addr_rx(
      &game_mod, "_ZN10CWorldScan23SetExtraRectangleToScanEffff");
  if (set_extra) {
    hook_arm64(set_extra, (uintptr_t)CWorldScan__SetExtraRectangleToScan_Hook);
  }

  // Resolve and initialize CCullZones
  pNumAttributeZones = (int *)so_try_find_addr_rx(
      &game_mod, "_ZN10CCullZones17NumAttributeZonesE");
  pNumMirrorAttributeZones = (int *)so_try_find_addr_rx(
      &game_mod, "_ZN10CCullZones23NumMirrorAttributeZonesE");
  pNumTunnelAttributeZones = (int *)so_try_find_addr_rx(
      &game_mod, "_ZN10CCullZones23NumTunnelAttributeZonesE");
  pCurrentFlags_Camera = (int *)so_try_find_addr_rx(
      &game_mod, "_ZN10CCullZones19CurrentFlags_CameraE");
  pCurrentFlags_Player = (int *)so_try_find_addr_rx(
      &game_mod, "_ZN10CCullZones19CurrentFlags_PlayerE");

  CCullZones__Init_Hook();

  uintptr_t cull_init =
      so_try_find_addr_rx(&game_mod, "_ZN10CCullZones4InitEv");
  if (cull_init) {
    hook_arm64(cull_init, (uintptr_t)CCullZones__Init_Hook);
  }

  uintptr_t cull_load =
      so_try_find_addr_rx(&game_mod, "_ZN11CFileLoader12LoadCullZoneEPKc");
  uintptr_t *pGOT_LoadCullZone =
      (uintptr_t *)((uintptr_t)game_mod.load_base + 0x849300);
  if (pGOT_LoadCullZone && (!cull_load || *pGOT_LoadCullZone == cull_load)) {
    CFileLoader__LoadCullZone_orig = (void *)*pGOT_LoadCullZone;
    *pGOT_LoadCullZone = arm64_tcg_create_host_thunk(
        (uintptr_t)CFileLoader__LoadCullZone_Hook, "LoadCullZone");
  }

  uintptr_t cloud_saves = so_try_find_addr_rx(&game_mod, "UseCloudSaves");
  if (cloud_saves)
    *(uint8_t *)cloud_saves = 0;

  HOOK_GOT(0x84b018, s_orig_CFont_ParseToken, CFont_ParseToken_Hook,
           "CFont::ParseToken");
  HOOK_GOT(0x84b028, s_orig_CFont_RenderString, CFont_RenderString_Hook,
           "CFont::RenderString");

  HOOK_GOT(0x83f178, s_orig_TDB_Register, TextureDatabaseRuntime_Register_Hook,
           "TextureDatabaseRuntime::Register");
  HOOK_GOT(0x8482a0, s_orig_TDB_Unregister,
           TextureDatabaseRuntime_Unregister_Hook,
           "TextureDatabaseRuntime::Unregister");

  /* Native help popups: keep ~m~~widget_*~ intact so GTA:SA renders native
   * keycap / controller button icons, while fixing Android mainv1.scm's
   * hardcoded "Tap" wording to "Press" whenever a physical HID device
   * (Keyboard+Mouse or Gamepad) is active. */
  HOOK_GOT(0x83ff50, s_orig_CHud_SetHelpMessage, CHud_SetHelpMessage_Hook,
           "CHud::SetHelpMessage");
  HOOK_GOT(0x846648, s_orig_CTouchInterface_DrawAll,
           CTouchInterface_DrawAll_Hook, "CTouchInterface::DrawAll");
  s_fn_CPad_GetPad = so_try_find_addr_rx(&game_mod, "_ZN4CPad6GetPadEi");
  s_fn_CWidgetPlayerInfo_PassesDisplayConditions = so_try_find_addr_rx(
      &game_mod, "_ZN17CWidgetPlayerInfo23PassesDisplayConditionsEv");
  HOOK_GOT(0x8466a8, s_orig_CTouchInterface_Update, CTouchInterface_Update_Hook,
           "CTouchInterface::Update");

  /* Aircraft (Plane / Hydra / Helicopter) + shoulder yaw without camera
   * side-snap */
  s_fn_CHID_IsPressed =
      so_try_find_addr_rx(&game_mod, "_ZN4CHID9IsPressedE10HIDMappingPf");
  s_fn_FindPlayerVehicle =
      so_try_find_addr_rx(&game_mod, "_Z17FindPlayerVehicleib");
  HOOK_GOT(0x831450, s_orig_CPlane_ProcessControlInputs,
           CPlane_ProcessControlInputs_Hook, "CPlane::ProcessControlInputs");
  HOOK_GOT(0x830f80, s_orig_CHeli_ProcessControlInputs,
           CHeli_ProcessControlInputs_Hook, "CHeli::ProcessControlInputs");

  /* Hook CHIDJoystick::InternalIsPressed across all joystick vtables so holding
   * L1/R1 in aircraft suppresses single-side Vehicle Look Left/Right camera
   * snap. */
  static const uintptr_t joystick_is_pressed_vt_slots[] = {
      0x832480, 0x832558, 0x832b50, 0x832c28, 0x8347d8,
      0x834e58, 0x835078, 0x8356a0, 0x835d50, 0x835e28,
  };
  uintptr_t is_pressed_thunk = arm64_tcg_create_host_thunk(
      (uintptr_t)CHIDJoystick_InternalIsPressed_Hook,
      "CHIDJoystick::InternalIsPressed");
  for (size_t i = 0; i < sizeof(joystick_is_pressed_vt_slots) /
                             sizeof(joystick_is_pressed_vt_slots[0]);
       i++) {
    uintptr_t *pSlot = (uintptr_t *)((uintptr_t)game_mod.load_base +
                                     joystick_is_pressed_vt_slots[i]);
    if (pSlot && *pSlot) {
      if (!s_orig_CHIDJoystick_InternalIsPressed) {
        s_orig_CHIDJoystick_InternalIsPressed = *pSlot;
      }
      *pSlot = is_pressed_thunk;
    }
  }

  /* Crane spinning fix: sanitize corrupted bIsPickup flag from 32-bit saves &
   * guard pickup effects */
  HOOK_GOT(0x849e20, s_orig_CPools_LoadObjectPool, CPools_LoadObjectPool_Hook,
           "CPools::LoadObjectPool");
  HOOK_GOT(0x843b30, s_orig_CPickups_DoPickUpEffects,
           CPickups_DoPickUpEffects_Hook, "CPickups::DoPickUpEffects");
  HOOK_GOT(0x843b60, s_orig_CPickups_DoMineEffects, CPickups_DoMineEffects_Hook,
           "CPickups::DoMineEffects");

  if (config.ps2_color_filter) {
    HOOK_GOT(0x84b178, s_orig_emu_SetAltRTGrading, emu_SetAltRTGrading_Hook,
             "emu_SetAltRTGrading");
    HOOK_GOT(0x84b170, s_orig_emu_SetAltRTContrast, emu_SetAltRTContrast_Hook,
             "emu_SetAltRTContrast");
  }

  if (config.sprint_any_surface) {
    uintptr_t dummy = 0;
    HOOK_GOT(0x846fa8, dummy, SurfaceInfos_CantSprintOn_Ret0,
             "SurfaceInfos_c::CantSprintOn");
    (void)dummy;
    uintptr_t fn =
        so_try_find_addr_rx(&game_mod, "_ZN14SurfaceInfos_c12CantSprintOnEj");
    if (fn)
      hook_arm64(fn, (uintptr_t)SurfaceInfos_CantSprintOn_Ret0);
  }

  if (config.remove_air_resistance) {
    uintptr_t dummy = 0;
    HOOK_GOT(0x8416d8, dummy, CCullZones_DoExtraAirResistance_Ret0,
             "CCullZones::DoExtraAirResistanceForPlayer");
    (void)dummy;
    uintptr_t fn = so_try_find_addr_rx(
        &game_mod, "_ZN10CCullZones29DoExtraAirResistanceForPlayerEv");
    if (fn)
      hook_arm64(fn, (uintptr_t)CCullZones_DoExtraAirResistance_Ret0);
  }

  hook_arm64((uintptr_t)game_mod.load_base + 0x365408,
             (uintptr_t)RenderStat_Format_Hook);
  hook_arm64((uintptr_t)game_mod.load_base + 0x70c22c,
             (uintptr_t)MySnprintf_Hook);

  debugPrintf("hooks: installed fixes, PS2 visuals (shading=%d radiosity=%d "
              "car_refl=%d corona=%d color_filter=%d skin16=%d ped_spec_off=%d), "
              "and gameplay toggles (fly_cam=%d wanted=%d despawn=%d sprint=%d air=%d)\n",
              config.ps2_shading, config.ps2_radiosity,
              config.ps2_car_reflections, config.ps2_corona_rotation,
              config.ps2_color_filter, config.fix_skin_weights,
              config.disable_ped_spec, config.fix_heli_plane_camera,
              config.show_wanted_stars, config.no_offscreen_despawn,
              config.sprint_any_surface, config.remove_air_resistance);
}
