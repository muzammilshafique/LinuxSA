/* hook_input.c -- Clean, device-aware native input & cutscene skip hooks.
 *
 * Lets libGame.so's own CHID / CHIDKeyboardPC / CHIDJoystick / CPad / MobileMenu
 * subsystems handle keyboard+mouse, gamepad, and touch natively with seamless
 * hot-switching, full main-menu mouse support, zero camera spinning, and
 * accidental-skip protection for cutscenes.
 */
#include "hooks_internal.h"
#include "game/system/core_system.h"

#ifdef GTASA_FREE_AIM
extern volatile int g_dpad_down; // main_linux.c, published by input_linux.c
__attribute__((weak)) extern void free_aim_stub(void);
__attribute__((visibility("hidden"))) uintptr_t faim_ret_shift, faim_ret_else;
__attribute__((visibility("hidden"))) uintptr_t findlock_cont;
static int g_free_aim = 0;
#endif

static uintptr_t s_fn_CHID_GetInputType = 0;
static uintptr_t s_fn_TDB_GetDatabase = 0;
static uintptr_t s_fn_CTouchInterface_LoadTextureDB = 0;
static uintptr_t s_fn_CTouchInterface_UnloadTextureDB = 0;
static uintptr_t s_fn_CSprite2d_SetTexture = 0;
static uintptr_t s_fn_CPlayerPed_ClearWeaponTarget = 0;
static uintptr_t s_fn_CEntity_CleanUpOldReference = 0;
static uintptr_t s_fn_CGameLogic_IsCoopGameGoingOn = 0;
static void *s_MobileSettings_settings = NULL;

/* Saved original targets for GOT hooks */
static uintptr_t s_orig_OS_GamepadIsConnected = 0;
static uintptr_t s_orig_OS_PointerLock = 0;
static uintptr_t s_orig_OS_PointerGetType = 0;
static uintptr_t s_orig_LIB_InputUpdate = 0;
static uintptr_t s_orig_CPad_UpdateMouse = 0;
static uintptr_t s_orig_AimWeaponLeftRight = 0;
static uintptr_t s_orig_AimWeaponUpDown = 0;
static uintptr_t s_orig_CHIDKeyboardPC_Constructor = 0;
static uintptr_t s_orig_CHIDKeyboardPC_Destructor = 0;
static uintptr_t s_orig_CHIDKeyboard_Destructor = 0;
static uintptr_t s_orig_CHIDKeyboardPC_DoDefaultMappings = 0;
static void *s_kb_sprite_retried_for = NULL;

bool hook_is_chid_keyboard_live(void) {
  if (!s_pCHIDKeyboardPC || !pCHID_m_pInstance) return false;
  for (int i = 0; i < 4; i++) {
    if (pCHID_m_pInstance[i] == s_pCHIDKeyboardPC) {
      return true;
    }
  }
  return false;
}
static uintptr_t s_orig_CHIDKeyboard_SaveMappingsToDisk = 0;
static uintptr_t s_orig_CCutsceneMgr_StartCutscene = 0;
static uintptr_t s_orig_IsCutsceneSkipButtonBeingPressed = 0;
static uintptr_t s_orig_Menu_NewGame = 0;
static uintptr_t s_orig_Menu_SwitchOffToGame = 0;
static uintptr_t s_orig_MobileSettings_IsFreeAimMode = 0;
static uintptr_t s_orig_MobileSettings_IsLockOnMode = 0;
static uintptr_t s_orig_FindWeaponLockOnTarget = 0;

/* Returns 0=Touch, 1=Gamepad, 2=Keyboard+Mouse. */
static inline int get_chid_input_type(void) {
  if (s_fn_CHID_GetInputType) {
    return (int)arm64_tcg_call(s_fn_CHID_GetInputType, 0);
  }
  return 2;
}

static inline uint32_t get_engine_time_ms(void) {
  return native_OS_TimeMS();
}

/* ---------------------------------------------------------------------------
 * Phase 2: Cutscene timing clamp + auto-skip guard
 * --------------------------------------------------------------------------- */
static uint32_t s_cutscene_guard_until = 0;
static uint32_t s_cutscene_clamp_until = 0;
static uint32_t s_last_skip_poll_ms = 0;
static bool s_cutscene_release_seen = false;
static uint8_t s_prev_cutscene_running = 0;
static char s_prev_cutscene_name[32] = {0};
static bool s_cutscene_skip_logged = false;
static bool s_ctimer_suspended = false;
static uint64_t s_ctimer_suspend_start_us = 0;

/* Dedicated cutscene X-ray tracer enabled via GTASA_CUTSCENE_TRACE=1 (or GTASA_DEBUG_LOG=1).
 * Writes low-noise, high-signal state transitions to stderr and GAME/cutscene_trace.log. */
static int cutscene_trace_enabled(void) {
  static int s_cached = -1;
  if (s_cached == -1) {
    const char *v = getenv("GTASA_CUTSCENE_TRACE");
    if (v && *v && strcmp(v, "0") != 0 && strcasecmp(v, "false") != 0 && strcasecmp(v, "off") != 0) {
      s_cached = 1;
    } else {
      const char *d = getenv("GTASA_DEBUG_LOG");
      s_cached = (d && *d && strcmp(d, "0") != 0 && strcasecmp(d, "false") != 0 && strcasecmp(d, "off") != 0) ? 1 : 0;
    }
  }
  return s_cached;
}

static void cutscene_trace_printf(const char *fmt, ...) {
  if (!cutscene_trace_enabled()) return;
  static FILE *s_trace_file = NULL;
  static pthread_mutex_t s_trace_lock = PTHREAD_MUTEX_INITIALIZER;

  uint32_t ms = native_OS_TimeMS();
  pthread_mutex_lock(&s_trace_lock);
  if (!s_trace_file) {
    char path[1024];
    get_game_path(path, sizeof(path), "cutscene_trace.log");
    s_trace_file = fopen(path, "w");
  }
  va_list ap;
  if (s_trace_file) {
    fprintf(s_trace_file, "[CUT +%u.%03us] ", (unsigned)(ms / 1000U), (unsigned)(ms % 1000U));
    va_start(ap, fmt);
    vfprintf(s_trace_file, fmt, ap);
    va_end(ap);
    fflush(s_trace_file);
  }
  fprintf(stderr, "[CUT +%u.%03us] ", (unsigned)(ms / 1000U), (unsigned)(ms % 1000U));
  va_start(ap, fmt);
  vfprintf(stderr, fmt, ap);
  va_end(ap);
  fflush(stderr);
  pthread_mutex_unlock(&s_trace_lock);
}

static inline const char *get_cutscene_name_safe(void) {
  if (!game_mod.load_base) return "";
  return (const char *)((uintptr_t)game_mod.load_base + 0xc10ba8);
}

static void cutscene_trace_dump_state(const char *tag, bool force) {
  if (!cutscene_trace_enabled() || !game_mod.load_base) return;
  uintptr_t base = (uintptr_t)game_mod.load_base;

  const char *name = get_cutscene_name_safe();
  uint32_t load_st = *(volatile uint32_t *)(base + 0x8d1c2c);
  uint32_t play_st = *(volatile uint32_t *)(base + 0xc10bd0);
  uint8_t running = *(volatile uint8_t *)(base + 0x8d1c31);
  uint8_t proc = *(volatile uint8_t *)(base + 0x8d1c32);
  uint8_t skipped = *(volatile uint8_t *)(base + 0x8d1c34);
  uint8_t fade_end = *(volatile uint8_t *)(base + 0xc13024);
  uint8_t has_cam = *(volatile uint8_t *)(base + 0xc13025);
  float cs_timer = *(volatile float *)(base + 0xc10bd4);
  int32_t num_objs = *(volatile int32_t *)(base + 0xc10be4);
  int32_t curr_area = *(volatile int32_t *)(base + 0xa00238);
  float f_step = *(volatile float *)(base + 0xa1a364);
  float f_step_nc = *(volatile float *)(base + 0xa1a368);
  uint32_t sn_ms = *(volatile uint32_t *)(base + 0xa1a33c);

  uint8_t cam_fin = 0, fly_started = 0, fading = 0, active_cam = 0;
  uint16_t cam_mode = 0, fade_dir = 0;
  uint32_t cam_fin_ms = 0;
  float cam_t = 0.0f, spline_pos = 0.0f, fade_alpha = 0.0f;
  float *spline_ptr = NULL;
  int spline_cnt = 0;
  float spline_t0 = 0.0f, spline_tend = 0.0f;
  if (pTheCamera) {
    uint8_t *cam = (uint8_t *)pTheCamera;
    cam_fin = *(volatile uint8_t *)(cam + 0x25);
    fly_started = *(volatile uint8_t *)(cam + 0x39);
    fading = *(volatile uint8_t *)(cam + 0x57);
    active_cam = *(volatile uint8_t *)(cam + 0x5f) & 1U;
    spline_pos = *(volatile float *)(cam + 0x144);
    fade_alpha = *(volatile float *)(cam + 0xc28);
    fade_dir = *(volatile uint16_t *)(cam + 0xc5c);
    uint8_t *ccam = cam + 0x178 + (size_t)active_cam * 0x228;
    cam_mode = *(volatile uint16_t *)(ccam + 0xe);
    cam_fin_ms = *(volatile uint32_t *)(ccam + 0x10);
    cam_t = *(volatile float *)(ccam + 0x68);
    spline_ptr = *(float *volatile *)(cam + 0x958);
    if (spline_ptr && (uintptr_t)spline_ptr >= 0x10000ULL) {
      int cnt = (int)spline_ptr[0];
      spline_cnt = cnt;
      if (cnt > 0 && cnt < 4096) {
        spline_t0 = spline_ptr[1];
        spline_tend = spline_ptr[cnt * 10 - 9];
      }
    }
  }

  uint8_t *aud = (uint8_t *)(base + 0x85b968);
  uint8_t aud_req = *(volatile uint8_t *)(aud + 0x0);
  int32_t aud_track = *(volatile int32_t *)(aud + 0x4);
  int32_t aud_st = *(volatile int32_t *)(aud + 0x8);
  int32_t aud_play_ms = *(volatile int32_t *)(aud + 0x24);
  int32_t aud_strm = *(volatile int32_t *)(aud + 0x28);

  static char s_last_name[32] = {0};
  static uint32_t s_last_load = 0xffffffffU, s_last_play = 0xffffffffU, s_last_fin_ms = 0xffffffffU;
  static uint8_t s_last_run = 0xff, s_last_proc = 0xff, s_last_skip = 0xff, s_last_has_cam = 0xff;
  static uint8_t s_last_cam_fin = 0xff, s_last_fly = 0xff, s_last_fading = 0xff;
  static uint16_t s_last_mode = 0xffff;
  static int32_t s_last_aud_st = -999, s_last_area = -999;
  static float s_last_cam_t = -1.0f, s_last_cs_timer = -1.0f;
  static uint32_t s_last_periodic_ms = 0;

  bool active = (load_st != 0 || play_st != 0 || running != 0 || proc != 0 || cam_mode == 0x11);
  bool changed = (strncmp(name, s_last_name, 31) != 0 ||
                  load_st != s_last_load || play_st != s_last_play ||
                  running != s_last_run || proc != s_last_proc ||
                  skipped != s_last_skip || has_cam != s_last_has_cam ||
                  cam_fin != s_last_cam_fin || fly_started != s_last_fly ||
                  cam_mode != s_last_mode || cam_fin_ms != s_last_fin_ms ||
                  aud_st != s_last_aud_st || (active && fading != s_last_fading) ||
                  (active && curr_area != s_last_area));
  bool big_jump = active && ((s_last_cam_t >= 0.0f && fabsf(cam_t - s_last_cam_t) > 250.0f) ||
                             (s_last_cs_timer >= 0.0f && fabsf(cs_timer - s_last_cs_timer) > 0.25f));
  uint32_t now_ms = native_OS_TimeMS();
  bool periodic = active && (now_ms - s_last_periodic_ms >= 250U);

  if (!force && !changed && !big_jump && !periodic) {
    return;
  }

  snprintf(s_last_name, sizeof(s_last_name), "%.31s", name);
  s_last_load = load_st;
  s_last_play = play_st;
  s_last_run = running;
  s_last_proc = proc;
  s_last_skip = skipped;
  s_last_has_cam = has_cam;
  s_last_cam_fin = cam_fin;
  s_last_fly = fly_started;
  s_last_fading = fading;
  s_last_mode = cam_mode;
  s_last_fin_ms = cam_fin_ms;
  s_last_aud_st = aud_st;
  s_last_area = curr_area;
  s_last_cam_t = cam_t;
  s_last_cs_timer = cs_timer;
  s_last_periodic_ms = now_ms;

  cutscene_trace_printf(
      "%s%s name='%.24s' load=%u play=%u run=%u proc=%u skip=%u hasCam=%u fadeEnd=%u "
      "csT=%.3fs objs=%d area=%d | cam(act=%u mode=0x%x finMs=%u camT=%.1fms pos=%.4f fin=%u fly=%u "
      "spl=%p[n=%d t0=%.2f tE=%.2f]) | fade(on=%u dir=%u a=%.1f) | dt(step=%.3f nc=%.3f sn=%u) | "
      "aud(req=%u trk=%d st=%d playMs=%d strm=%d)\n",
      tag, big_jump ? "[JUMP]" : "", name,
      (unsigned)load_st, (unsigned)play_st, (unsigned)running, (unsigned)proc,
      (unsigned)skipped, (unsigned)has_cam, (unsigned)fade_end,
      (double)cs_timer, (int)num_objs, (int)curr_area,
      (unsigned)active_cam, (unsigned)cam_mode, (unsigned)cam_fin_ms,
      (double)cam_t, (double)spline_pos, (unsigned)cam_fin, (unsigned)fly_started,
      (void *)spline_ptr, spline_cnt, (double)spline_t0, (double)spline_tend,
      (unsigned)fading, (unsigned)fade_dir, (double)fade_alpha,
      (double)f_step, (double)f_step_nc, (unsigned)sn_ms,
      (unsigned)aud_req, (int)aud_track, (int)aud_st, (int)aud_play_ms, (int)aud_strm);
}

static void arm_cutscene_clamp_window(uint32_t window_ms) {
  uint32_t now = get_engine_time_ms();
  uint32_t target = now + window_ms;
  if (s_cutscene_clamp_until == 0 || (int32_t)(target - s_cutscene_clamp_until) > 0) {
    s_cutscene_clamp_until = target;
  }
}

static bool is_cutscene_timing_protected(uint32_t now_ms) {
  if ((pCutsceneLoadStatus && *pCutsceneLoadStatus != 0) ||
      (pCutscenePlayStatus && *pCutscenePlayStatus != 0) ||
      (pCutsceneRunning && *pCutsceneRunning != 0)) {
    return true;
  }
  if (s_cutscene_clamp_until != 0 && (int32_t)(now_ms - s_cutscene_clamp_until) < 0) {
    return true;
  }
  return false;
}

/* Hook for _Z21GetOSWPerformanceTimev (0x4c485c), invoked via CTimer's
 * m_pTimeFunction pointer during Update(), Suspend(), and Resume().
 * Clamps large single-frame stalls (>60ms) during active cutscenes so
 * CTimer::ms_fTimeStepNonClipped matches CTimer::ms_fTimeStep's 3.0f cap
 * and never warps CCam::Process_FlyBy / CCutsceneMgr past part 1. */
static uint64_t GetOSWPerformanceTime_Hook(void) {
  double sec = native_OS_TimeAccurate();
  uint64_t now_us = (sec > 0.0) ? (uint64_t)(sec * 1000000.0) : 0ULL;

  if (!game_mod.load_base) {
    return now_us;
  }

  uint8_t b_init = *(volatile uint8_t *)((uintptr_t)game_mod.load_base + 0xa1a394);
  uint32_t n_suspend = *(volatile uint32_t *)((uintptr_t)game_mod.load_base + 0xa1a390);
  uint64_t *p_prev_us = (uint64_t *)((uintptr_t)game_mod.load_base + 0xa1a398);

  uint32_t now_ms = (uint32_t)(now_us / 1000ULL);
  bool prev_susp = s_ctimer_suspended;
  uint64_t raw_delta_us = 0;
  bool clamped = native_ctimer_filter_perf_sample(now_us, b_init, n_suspend,
                                                  &s_ctimer_suspended, p_prev_us,
                                                  is_cutscene_timing_protected(now_ms),
                                                  60000ULL, &raw_delta_us);
  if (cutscene_trace_enabled()) {
    if (!prev_susp && s_ctimer_suspended) {
      s_ctimer_suspend_start_us = now_us;
      if (is_cutscene_timing_protected(now_ms)) {
        cutscene_trace_dump_state("CTimer::Suspend", true);
      }
    } else if (prev_susp && !s_ctimer_suspended) {
      if (is_cutscene_timing_protected(now_ms)) {
        uint64_t susp_ms = (now_us >= s_ctimer_suspend_start_us)
                               ? ((now_us - s_ctimer_suspend_start_us) / 1000ULL)
                               : 0ULL;
        cutscene_trace_printf("CTimer::Resume dur=%llums\n", (unsigned long long)susp_ms);
        cutscene_trace_dump_state("CTimer::ResumeState", true);
      }
    } else if (b_init == 1 && n_suspend == 0) {
      cutscene_trace_dump_state("Tick", false);
    }
  }
  if (clamped) {
    cutscene_trace_printf("CLAMP stall %llums -> 60ms (name='%.24s' load=%u play=%u run=%u)\n",
                          (unsigned long long)(raw_delta_us / 1000ULL),
                          get_cutscene_name_safe(),
                          pCutsceneLoadStatus ? (unsigned)*pCutsceneLoadStatus : 0U,
                          pCutscenePlayStatus ? (unsigned)*pCutscenePlayStatus : 0U,
                          pCutsceneRunning ? (unsigned)*pCutsceneRunning : 0U);
  }
  return now_us;
}

static void arm_cutscene_guard(uint32_t grace_ms, const char *reason) {
  uint32_t now = get_engine_time_ms();
  uint32_t target = now + grace_ms;
  if (s_cutscene_guard_until == 0 || (int32_t)(target - s_cutscene_guard_until) > 0) {
    s_cutscene_guard_until = target;
  }
  s_cutscene_release_seen = false;
  s_cutscene_skip_logged = false;
  linux_input_clear_pending_skip();
  if (reason) {
    cutscene_trace_printf("GUARD armed %ums (%s, name='%.24s', now=%u, until=%u)\n",
                          (unsigned)grace_ms, reason, get_cutscene_name_safe(),
                          (unsigned)now, (unsigned)s_cutscene_guard_until);
  }
}

static void CCutsceneMgr_StartCutscene_Hook(void) {
  arm_cutscene_guard(1500, "StartCutscene");
  arm_cutscene_clamp_window(5000);
  s_prev_cutscene_name[0] = '\0';
  cutscene_trace_dump_state("StartCutscene(PRE)", true);
  if (s_orig_CCutsceneMgr_StartCutscene) {
    arm64_tcg_call(s_orig_CCutsceneMgr_StartCutscene, 0);
  }
  cutscene_trace_dump_state("StartCutscene(POST)", true);
}

static void Menu_NewGame_Hook(void) {
  /* Starting a new game transitions into the airport intro after map loading. */
  arm_cutscene_guard(2500, "NewGame");
  arm_cutscene_clamp_window(10000);
  s_last_skip_poll_ms = 0;
  s_prev_cutscene_running = 0;
  s_prev_cutscene_name[0] = '\0';
  cutscene_trace_dump_state("Menu_NewGame", true);
  if (s_orig_Menu_NewGame) {
    arm64_tcg_call(s_orig_Menu_NewGame, 0);
  }
}

static void Menu_SwitchOffToGame_Hook(void) {
  arm_cutscene_guard(1500, "SwitchOffToGame");
  arm_cutscene_clamp_window(5000);
  s_last_skip_poll_ms = 0;
  s_prev_cutscene_running = 0;
  s_prev_cutscene_name[0] = '\0';
  cutscene_trace_dump_state("Menu_SwitchOffToGame", true);
  if (s_orig_Menu_SwitchOffToGame) {
    arm64_tcg_call(s_orig_Menu_SwitchOffToGame, 0);
  }
}

static bool is_unskippable_cutscene(void) {
  uint8_t running = pCutsceneRunning ? *pCutsceneRunning : 0;
  if (!running) return false;
  const char *name = get_cutscene_name_safe();
  return (strcasecmp(name, "cat3") == 0 ||
          strcasecmp(name, "cat4") == 0 ||
          strcasecmp(name, "zero1") == 0 ||
          strcasecmp(name, "la1fin1") == 0 ||
          strcasecmp(name, "bcrash1") == 0);
}

static int IsCutsceneSkipButtonBeingPressed_Hook(void) {
  uint32_t now = get_engine_time_ms();
  uint8_t running = pCutsceneRunning ? *pCutsceneRunning : 0;
  const char *cur_name = running ? get_cutscene_name_safe() : "";
  bool name_changed = running && cur_name[0] != '\0' &&
                      strncasecmp(cur_name, s_prev_cutscene_name, sizeof(s_prev_cutscene_name) - 1) != 0;

  /* Arm a fresh guard on ANY cutscene start or back-to-back transition:
   * - mocap cutscene rising edge (*pCutsceneRunning 0 -> 1)
   * - back-to-back cutscene name change (e.g. PROLOG1 -> PROLOG3)
   * - scripted cutscene / post-load start (poll gap > 250ms, e.g. New Game intro
   *   which runs in CRunningScript::Process with *pCutsceneRunning == 0 after a
   *   multi-second map load!) */
  if ((running && !s_prev_cutscene_running) ||
      name_changed ||
      s_last_skip_poll_ms == 0 ||
      (int32_t)(now - s_last_skip_poll_ms) > 250) {
    const char *reason = !running ? "scripted_or_postload_start"
                                  : (name_changed ? "mocap_name_change" : "mocap_start");
    arm_cutscene_guard(1500, reason);
    arm_cutscene_clamp_window(5000);
  }
  s_prev_cutscene_running = running;
  if (running && cur_name[0] != '\0') {
    snprintf(s_prev_cutscene_name, sizeof(s_prev_cutscene_name), "%.31s", cur_name);
  } else {
    s_prev_cutscene_name[0] = '\0';
  }
  s_last_skip_poll_ms = now;

  if (s_cutscene_guard_until != 0 && (int32_t)(now - s_cutscene_guard_until) < 0) {
    linux_input_clear_pending_skip();
    return 0;
  }

  /* Require all skip keys/buttons to be released at least once after the grace
   * window before allowing a fresh press to skip the cutscene. */
  if (!s_cutscene_release_seen) {
    if (linux_input_any_skip_key_held()) {
      linux_input_clear_pending_skip();
      return 0;
    }
    s_cutscene_release_seen = true;
    linux_input_clear_pending_skip();
    return 0;
  }

  /* Honor the 5 unskippable story cutscenes just like stock libGame.so. */
  if (is_unskippable_cutscene()) {
    linux_input_clear_pending_skip();
    return 0;
  }

  /* Only skip on a genuine fresh physical user press (Space, Enter, Esc,
   * Gamepad South/Start, or touchscreen tap) — never stale LMB/touch/pad state. */
  if (linux_input_consume_cutscene_skip_edge()) {
    if (!s_cutscene_skip_logged) {
      s_cutscene_skip_logged = true;
      cutscene_trace_printf("SKIP ACCEPTED (mocap=%u name='%.24s' t=%.2fs)\n",
                            (unsigned)running, get_cutscene_name_safe(),
                            pCutsceneTimer ? (double)*pCutsceneTimer : 0.0);
      cutscene_trace_dump_state("SkipAccepted", true);
    }
    return 1;
  }
  return 0;
}

/* ---------------------------------------------------------------------------
 * Phase 3: Native Gamepad, Pointer Lock, Input Flush, Mouse Look & Mappings
 * --------------------------------------------------------------------------- */
static int OS_GamepadIsConnected_Hook(unsigned int pad, int *type) {
  int connected = linux_input_is_gamepad_connected((int)pad);
  if (type) {
    if (config.prompt_type == 8) {
      *type = 8; // Force PlayStation (CHIDJoystickPS3)
    } else if (config.prompt_type == 1) {
      *type = 1; // Force Xbox (CHIDJoystickXbox360)
    } else {
      *type = linux_input_get_gamepad_type((int)pad);
    }
  }
  return connected;
}

static void OS_PointerLock_Hook(uint64_t lock) {
  /* linux_input_set_pointer_lock() is strictly transition-only so repeated
   * per-frame OS_PointerLock(0) calls in menus never wipe mouse clicks. */
  linux_input_set_pointer_lock(lock ? 1 : 0);
  if (s_orig_OS_PointerLock) {
    arm64_tcg_call(s_orig_OS_PointerLock, 1, lock);
  }
}

static uint64_t OS_PointerGetType_Hook(uint64_t pointerId) {
  if (pointerId == 0) return 1; // 1 = Mouse pointer
  return 2; // 2 = Touch
}

static void LIB_InputUpdate_Hook(int arg) {
  /* Stock LIB_InputUpdate(int arg) @ 0x7d7064 is called TWICE per gameplay frame:
   *   1) implOnDrawFrame calls LIB_InputUpdate(0) -> no-op when (*pUpdated & 1)
   *   2) UpdateInput()   calls LIB_InputUpdate(1) -> real tick that ages buttons
   * If we flush queued key edges during the no-op arg==0 call, UpdateInput()'s
   * LIB_InputUpdate(1) immediately ages JustPressed(2)->Held(3) and
   * JustReleased(0)->Idle(1) before gameplay logic ever sees them (killing F,
   * Esc, Space, V, etc. while leaving held WASD working!). Match stock guard! */
  uint8_t **ppUpdated = (uint8_t **)((uintptr_t)game_mod.load_base + 0x83ec80);
  if (arg == 0 && ppUpdated && *ppUpdated && ((**ppUpdated) & 1)) {
    return;
  }

  /* 1. Run stock LIB_InputUpdate so ButtonContainer<100/3>::Update() ages the
   *    previous frame's JustPressed (2 -> 3) and JustReleased (0 -> 1) states. */
  if (s_orig_LIB_InputUpdate) {
    arm64_tcg_call(s_orig_LIB_InputUpdate, 1, (uint64_t)arg);
  }

  /* 2. Feed this frame's queued key/mouse edge transitions, synchronized
   *    active+staged pointer coordinates, and mouse wheel into libGame.so. */
  linux_input_flush_to_engine();

  /* 3. Wait until the "mobile" texture database is loaded (in CGame::InitialiseRenderWare)
   *    before instantiating CHIDKeyboardPC / CHIDJoystick via CheckForInputChange!
   *    Otherwise CHIDKeyboard::CHIDKeyboard("ButtonsKeyboard") runs while GetDatabase("mobile")
   *    returns NULL, permanently leaving m_HelpSprite (+0x18) NULL so help popups render a blank
   *    gap where the physical keycap / gamepad button icon belongs. */
  static bool s_mobile_tdb_ready = false;
  if (!s_mobile_tdb_ready && s_fn_TDB_GetDatabase) {
    static const char s_mobile_name[] = "mobile";
    if (arm64_tcg_call(s_fn_TDB_GetDatabase, 1, (uint64_t)(uintptr_t)s_mobile_name) != 0) {
      s_mobile_tdb_ready = true;
    }
  }

  /* Self-healing guard: if a *live* CHIDKeyboardPC was constructed before "mobile" was
   * ready, bind its ButtonsKeyboard sprite (+0x18) once per instance once loaded. */
  if (s_mobile_tdb_ready && hook_is_chid_keyboard_live() &&
      s_kb_sprite_retried_for != s_pCHIDKeyboardPC &&
      *(void **)((uint8_t *)s_pCHIDKeyboardPC + 0x18) == NULL &&
      s_fn_CTouchInterface_LoadTextureDB && s_fn_CSprite2d_SetTexture &&
      s_fn_CTouchInterface_UnloadTextureDB) {
    s_kb_sprite_retried_for = s_pCHIDKeyboardPC;
    uint64_t db = arm64_tcg_call(s_fn_CTouchInterface_LoadTextureDB, 0);
    if (db) {
      static char s_tex_kb[] = "ButtonsKeyboard";
      arm64_tcg_call(s_fn_CSprite2d_SetTexture, 2,
                     (uint64_t)((uintptr_t)s_pCHIDKeyboardPC + 0x18),
                     (uint64_t)(uintptr_t)s_tex_kb);
      arm64_tcg_call(s_fn_CTouchInterface_UnloadTextureDB, 1, db);
      debugPrintf("input: bound ButtonsKeyboard help icon sprite (tex=%p)\n",
                  *(void **)((uint8_t *)s_pCHIDKeyboardPC + 0x18));
    }
  }

  /* Activate CHIDKeyboardPC once on boot (after "mobile" texdb is ready) when no physical
   * gamepad is attached, using unmapped OSKey 73 (Insert) instead of Space so it never
   * triggers cutscene skip. When a gamepad IS connected, CHID::CheckForInputChange picks it
   * up natively and hot-switches seamlessly whenever keyboard, mouse, or gamepad is used. */
  static bool s_boot_hid_checked = false;
  if (!s_boot_hid_checked && (s_mobile_tdb_ready || !s_fn_TDB_GetDatabase)) {
    s_boot_hid_checked = true;
    if (pGameKeys && pfn_CheckForInputChange && linux_input_physical_gamepad_count() == 0) {
      uint32_t old_k = pGameKeys[73];
      pGameKeys[73] = 2; /* OSKey 73 (Insert): triggers CHIDKeyboardPC allocation without firing any action */
      arm64_tcg_call(pfn_CheckForInputChange, 0);
      pGameKeys[73] = old_k ? old_k : 1;
      return;
    }
  }

  if (pfn_CheckForInputChange && (s_mobile_tdb_ready || !s_fn_TDB_GetDatabase)) {
    arm64_tcg_call(pfn_CheckForInputChange, 0);
  }
}

static void CPad_UpdateMouse_Hook(uint64_t this_ptr) {
  float m_dx = 0.0f, m_dy = 0.0f;
  linux_input_get_mouse_delta(&m_dx, &m_dy);
  if (pVecMouseDelta) {
    pVecMouseDelta[0] = m_dx;
    pVecMouseDelta[1] = m_dy;
  }
  if (s_orig_CPad_UpdateMouse) {
    arm64_tcg_call(s_orig_CPad_UpdateMouse, 1, this_ptr);
  }
}

extern float recomp_get_last_ret_f32(void) __attribute__((weak));

static float AimWeaponLeftRight_Hook(uint64_t pad, uint64_t ped, uint64_t bLook) {
  /* In Gamepad (1) or Touch (0) mode, delegate 100% to stock engine logic! */
  if (get_chid_input_type() != 2) {
    if (s_orig_AimWeaponLeftRight) {
      arm64_tcg_call(s_orig_AimWeaponLeftRight, 3, pad, ped, bLook);
      if (&recomp_get_last_ret_f32 && recomp_get_last_ret_f32) {
        return recomp_get_last_ret_f32();
      }
    }
    if (pad) {
      if (*(uint16_t *)((uint8_t *)pad + 0x110) != 0) return 0.0f;
      int16_t rx = *(int16_t *)((uint8_t *)pad + 4);
      if (rx != 0) return (float)rx;
    }
    return 0.0f;
  }

  /* Keyboard+Mouse mode (type == 2): feed smooth relative mouse look! */
  if (pad && *(uint16_t *)((uint8_t *)pad + 0x110) != 0) {
    return 0.0f;
  }
  if (!linux_input_is_pointer_locked()) {
    return 0.0f;
  }
  if (pVecMouseDelta && fabsf(pVecMouseDelta[0]) > 1e-5f) {
    if (bLook) *(uint8_t *)(uintptr_t)bLook = 1;
    /* Scaled to match Process_FollowCar_SA (-0.00096 rad/unit) with FollowPed_SA (-0.0105 rad/unit). */
    return pVecMouseDelta[0] * 10.0f;
  }
  return 0.0f;
}

static int64_t AimWeaponUpDown_Hook(uint64_t pad, uint64_t ped, uint64_t bLook) {
  /* In Gamepad (1) or Touch (0) mode, delegate 100% to stock engine logic! */
  if (get_chid_input_type() != 2) {
    if (s_orig_AimWeaponUpDown) {
      return (int64_t)arm64_tcg_call(s_orig_AimWeaponUpDown, 3, pad, ped, bLook);
    }
    return 0;
  }

  /* Keyboard+Mouse mode (type == 2): feed smooth vertical mouse look! */
  if (pad && *(uint16_t *)((uint8_t *)pad + 0x110) != 0) {
    return 0;
  }
  if (!linux_input_is_pointer_locked()) {
    return 0;
  }
  if (pVecMouseDelta && fabsf(pVecMouseDelta[1]) > 1e-5f) {
    if (bLook) *(uint8_t *)(uintptr_t)bLook = 1;
    float v = -pVecMouseDelta[1] * 10.0f;
    if (v > 32767.0f) v = 32767.0f;
    if (v < -32768.0f) v = -32768.0f;
    return (int64_t)(int16_t)v;
  }
  return 0;
}

static void CHIDKeyboardPC_DoDefaultMappings_Hook(uint64_t this_ptr) {
  controls_populate_pc_defaults((void *)(uintptr_t)this_ptr);
}

static uint64_t CHIDKeyboardPC_Constructor_Hook(uint64_t this_ptr, uint64_t name_ptr) {
  uint64_t ret = 0;
  if (s_orig_CHIDKeyboardPC_Constructor) {
    ret = arm64_tcg_call(s_orig_CHIDKeyboardPC_Constructor, 2, this_ptr, name_ptr);
  }
  s_pCHIDKeyboardPC = (void *)(uintptr_t)this_ptr;
  s_kb_sprite_retried_for = NULL;
  controls_apply_keyboard_bindings((void *)(uintptr_t)this_ptr);
  return ret;
}

static uint64_t CHIDKeyboardPC_Destructor_Hook(uint64_t this_ptr) {
  if (s_pCHIDKeyboardPC == (void *)(uintptr_t)this_ptr) {
    s_pCHIDKeyboardPC = NULL;
    s_kb_sprite_retried_for = NULL;
  }
  if (s_orig_CHIDKeyboardPC_Destructor) {
    return arm64_tcg_call(s_orig_CHIDKeyboardPC_Destructor, 1, this_ptr);
  }
  return this_ptr;
}

static uint64_t CHIDKeyboard_Destructor_Hook(uint64_t this_ptr) {
  if (s_pCHIDKeyboardPC == (void *)(uintptr_t)this_ptr) {
    s_pCHIDKeyboardPC = NULL;
    s_kb_sprite_retried_for = NULL;
  }
  if (s_orig_CHIDKeyboard_Destructor) {
    return arm64_tcg_call(s_orig_CHIDKeyboard_Destructor, 1, this_ptr);
  }
  return this_ptr;
}

static uint64_t CHIDKeyboard_SaveMappingsToDisk_Hook(uint64_t this_ptr) {
  uint64_t ret = 0;
  if (s_orig_CHIDKeyboard_SaveMappingsToDisk) {
    ret = arm64_tcg_call(s_orig_CHIDKeyboard_SaveMappingsToDisk, 1, this_ptr);
  }
  controls_sync_from_keyboard((void *)(uintptr_t)this_ptr);
  return ret;
}

/* ---------------------------------------------------------------------------
 * Free-Aim & Lock-On (device-aware: KB/M free-aim, Gamepad respects free_aim)
 * --------------------------------------------------------------------------- */
#ifdef GTASA_FREE_AIM
__attribute__((visibility("hidden"))) void free_aim_maybe(void *playerPed) {
  static int prev = 0;
  int now = g_dpad_down;
  if (now && !prev) {
    int aim_btn = controls_get_mapping(36);
    if (aim_btn >= 0 && linux_input_is_gamepad_button_down(aim_btn)) {
      g_free_aim = 1;
      if (s_fn_CPlayerPed_ClearWeaponTarget) {
        arm64_tcg_call(s_fn_CPlayerPed_ClearWeaponTarget, 1, (uint64_t)playerPed);
      }
    }
  }
  prev = now;
}
#endif

static int MobileSettings_IsFreeAimMode_Hook(void *this_ptr) {
  (void)this_ptr;
  if (get_chid_input_type() == 2) {
    return 1; /* Keyboard+Mouse always uses free-aim */
  }
#ifdef GTASA_FREE_AIM
  if (config.free_aim || g_free_aim)
    return 1;
#else
  if (config.free_aim)
    return 1;
#endif
  if (get_chid_input_type() == 1)
    return 0; /* Gamepad lock-on when config.free_aim == 0 */
  if (!s_MobileSettings_settings ||
      *(int *)((uint8_t *)s_MobileSettings_settings + 256) != 1)
    return 0;
  if (s_fn_CGameLogic_IsCoopGameGoingOn)
    return arm64_tcg_call(s_fn_CGameLogic_IsCoopGameGoingOn, 0) ? 0 : 1;
  return 1;
}

static int MobileSettings_IsLockOnMode_Hook(void *this_ptr) {
  return MobileSettings_IsFreeAimMode_Hook(this_ptr) ? 0 : 1;
}

static void CPlayerPed_FindWeaponLockOnTarget_Hook(void *this_ptr) {
  if (MobileSettings_IsFreeAimMode_Hook(NULL)) {
    return;
  }
  if (s_orig_FindWeaponLockOnTarget) {
    arm64_tcg_call(s_orig_FindWeaponLockOnTarget, 1, (uint64_t)this_ptr);
  }
}

static void CPlayerPed_Clear3rdPersonMouseTarget_Hook(void *this_ptr) {
#ifdef GTASA_FREE_AIM
  g_free_aim = 0;
#endif
  if (!this_ptr) return;
  void **ref = (void **)((uint8_t *)this_ptr + 0x988);
  if (*ref != NULL) {
    if (s_fn_CEntity_CleanUpOldReference) {
      arm64_tcg_call(s_fn_CEntity_CleanUpOldReference, 2, (uint64_t)*ref, (uint64_t)ref);
    }
    *ref = NULL;
  }
}

void hook_input_install(void) {
  s_fn_CHID_GetInputType = so_try_find_addr_rx(&game_mod, "_ZN4CHID12GetInputTypeEv");
  s_fn_TDB_GetDatabase = so_try_find_addr_rx(&game_mod, "_ZN22TextureDatabaseRuntime11GetDatabaseEPKc");
  s_fn_CTouchInterface_LoadTextureDB = so_try_find_addr_rx(&game_mod, "_ZN15CTouchInterface13LoadTextureDBEv");
  s_fn_CTouchInterface_UnloadTextureDB = so_try_find_addr_rx(&game_mod, "_ZN15CTouchInterface15UnloadTextureDBEP22TextureDatabaseRuntime");
  s_fn_CSprite2d_SetTexture = so_try_find_addr_rx(&game_mod, "_ZN9CSprite2d10SetTextureEPc");
  s_fn_CPlayerPed_ClearWeaponTarget = so_try_find_addr_rx(&game_mod, "_ZN10CPlayerPed17ClearWeaponTargetEv");
  s_fn_CEntity_CleanUpOldReference = so_try_find_addr_rx(&game_mod, "_ZN7CEntity19CleanUpOldReferenceEPPS_");
  s_fn_CGameLogic_IsCoopGameGoingOn = so_try_find_addr_rx(&game_mod, "_ZN10CGameLogic17IsCoopGameGoingOnEv");
  s_MobileSettings_settings = (void *)so_try_find_addr_rx(&game_mod, "_ZN14MobileSettings8settingsE");

  /* Initialize gamepad remapping (controls.txt) and keyboard AddMapping/ReplaceMapping */
  controls_init(&game_mod);

  /* Gamepad detection & prompt icon type */
  HOOK_GOT(0x840240, s_orig_OS_GamepadIsConnected, OS_GamepadIsConnected_Hook, "OS_GamepadIsConnected");
  uintptr_t gp_conn = so_try_find_addr_rx(&game_mod, "_Z21OS_GamepadIsConnectedjP13OSGamepadType");
  if (gp_conn) {
    hook_arm64(gp_conn, (uintptr_t)OS_GamepadIsConnected_Hook);
  }

  /* Cutscene timing clamp + auto-skip guard (via GOT so real stock IsCutsceneSkipButtonBeingPressed stays callable!) */
  uintptr_t fn_perf_time = so_try_find_addr_rx(&game_mod, "_Z21GetOSWPerformanceTimev");
  if (fn_perf_time) {
    hook_arm64(fn_perf_time, (uintptr_t)GetOSWPerformanceTime_Hook);
  }
  HOOK_GOT(0x844408, s_orig_CCutsceneMgr_StartCutscene, CCutsceneMgr_StartCutscene_Hook, "CCutsceneMgr::StartCutscene");
  HOOK_GOT(0x840728, s_orig_IsCutsceneSkipButtonBeingPressed, IsCutsceneSkipButtonBeingPressed_Hook, "CCutsceneMgr::IsCutsceneSkipButtonBeingPressed");
  HOOK_GOT(0x84d4e8, s_orig_Menu_NewGame, Menu_NewGame_Hook, "Menu_NewGame");
  HOOK_GOT(0x84d378, s_orig_Menu_SwitchOffToGame, Menu_SwitchOffToGame_Hook, "Menu_SwitchOffToGame");

  /* Core native input, pointer lock, mouse delta & keyboard defaults */
  HOOK_GOT(0x840150, s_orig_LIB_InputUpdate, LIB_InputUpdate_Hook, "LIB_InputUpdate");
  HOOK_GOT(0x846778, s_orig_OS_PointerLock, OS_PointerLock_Hook, "OS_PointerLock");
  HOOK_GOT(0x84d420, s_orig_OS_PointerGetType, OS_PointerGetType_Hook, "OS_PointerGetType");
  HOOK_GOT(0x846760, s_orig_CPad_UpdateMouse, CPad_UpdateMouse_Hook, "CPad::UpdateMouse");
  HOOK_GOT(0x845538, s_orig_AimWeaponLeftRight, AimWeaponLeftRight_Hook, "CPad::AimWeaponLeftRight");
  HOOK_GOT(0x845540, s_orig_AimWeaponUpDown, AimWeaponUpDown_Hook, "CPad::AimWeaponUpDown");

  HOOK_GOT(0x84d6d8, s_orig_CHIDKeyboardPC_DoDefaultMappings, CHIDKeyboardPC_DoDefaultMappings_Hook, "CHIDKeyboardPC::DoDefaultMappings");
  uintptr_t do_defaults = so_try_find_addr_rx(&game_mod, "_ZN14CHIDKeyboardPC17DoDefaultMappingsEv");
  if (do_defaults) {
    hook_arm64(do_defaults, (uintptr_t)CHIDKeyboardPC_DoDefaultMappings_Hook);
  }
  HOOK_GOT(0x84d6e0, s_orig_CHIDKeyboardPC_Constructor, CHIDKeyboardPC_Constructor_Hook, "CHIDKeyboardPC::CHIDKeyboardPC");
  HOOK_GOT(0x834cb0, s_orig_CHIDKeyboardPC_Destructor, CHIDKeyboardPC_Destructor_Hook, "CHIDKeyboardPC::~CHIDKeyboardPC");
  HOOK_GOT(0x84d6d0, s_orig_CHIDKeyboard_Destructor, CHIDKeyboard_Destructor_Hook, "CHIDKeyboard::~CHIDKeyboard");
  HOOK_GOT(0x84d5b0, s_orig_CHIDKeyboard_SaveMappingsToDisk, CHIDKeyboard_SaveMappingsToDisk_Hook, "CHIDKeyboard::SaveMappingsToDisk");

  /* Device-aware Free-Aim / Lock-On */
  HOOK_GOT(0x840028, s_orig_MobileSettings_IsFreeAimMode, MobileSettings_IsFreeAimMode_Hook, "MobileSettings::IsFreeAimMode");
  HOOK_GOT(0x840038, s_orig_MobileSettings_IsLockOnMode, MobileSettings_IsLockOnMode_Hook, "MobileSettings::IsLockOnMode");
  HOOK_GOT(0x84abd8, s_orig_FindWeaponLockOnTarget, CPlayerPed_FindWeaponLockOnTarget_Hook, "CPlayerPed::FindWeaponLockOnTarget");

  uintptr_t fn_free = so_try_find_addr_rx(&game_mod, "_ZN14MobileSettings13IsFreeAimModeEv");
  if (fn_free) hook_arm64(fn_free, (uintptr_t)MobileSettings_IsFreeAimMode_Hook);
  uintptr_t fn_lock = so_try_find_addr_rx(&game_mod, "_ZN14MobileSettings12IsLockOnModeEv");
  if (fn_lock) hook_arm64(fn_lock, (uintptr_t)MobileSettings_IsLockOnMode_Hook);
  uintptr_t fn_clear = so_try_find_addr_rx(&game_mod, "_ZN10CPlayerPed25Clear3rdPersonMouseTargetEv");
  if (fn_clear) hook_arm64(fn_clear, (uintptr_t)CPlayerPed_Clear3rdPersonMouseTarget_Hook);

#ifdef GTASA_FREE_AIM
  if (free_aim_stub &&
      so_try_find_addr_rx(&game_mod,
                          "_ZN23CTaskSimplePlayerOnFoot19ProcessPlayerWeaponEP10CPlayerPed")) {
    uintptr_t rx = so_find_addr_rx(
        &game_mod, "_ZN23CTaskSimplePlayerOnFoot19ProcessPlayerWeaponEP10CPlayerPed");
    faim_ret_shift = rx + 0x1588;
    faim_ret_else = rx + 0x158c;
    hook_arm64(so_find_addr(
                   &game_mod,
                   "_ZN23CTaskSimplePlayerOnFoot19ProcessPlayerWeaponEP10CPlayerPed") +
                   0x14ac,
               (uintptr_t)free_aim_stub);
  }
#endif

  debugPrintf("hooks: installed clean native input, cutscene guard, mouse look, and aiming hooks\n");
}
