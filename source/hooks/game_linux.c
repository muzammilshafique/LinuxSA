/* Linux platform hooks for the Android ARM64 game.
 *
 * Derived from the MIT-licensed gtasa_nx thread/platform hooks (game.c).
 * Do NOT apply that file's instruction-offset gameplay patches here: those
 * offsets target a different game build. The known v2.11.264 BuildPixelSource
 * offset is strcat, not the specular-lighting instruction; patching it corrupts
 * GLSL. The Linux path uses symbol-only platform hooks for v2.11.311 instead.
 */

#include "hooks_internal.h"

extern void linux_release_sdl_context(void);

/* Shared game engine pointers defined here, declared extern in hooks_internal.h */
float *pCutsceneTimer = NULL;
uint8_t *pCutsceneRunning = NULL;
uint32_t *pCutsceneLoadStatus = NULL;
uint32_t *pCutscenePlayStatus = NULL;
uint8_t *pGamePads = NULL;
uint32_t *pGameKeys = NULL;
uint8_t *pGamePointers = NULL;
int *pLastDevice = NULL;
uintptr_t pfn_OS_TimeMS = 0;
uint8_t **pTouchWidgets = NULL;
uint8_t *pScriptDontDisplayRadar = NULL;
uint8_t *pGMenu = NULL;
float *pVecMouseDelta = NULL;
void *pTheCamera = NULL;
uintptr_t pfn_CheckForInputChange = 0;
void **pCHID_m_pInstance = NULL;
int *pCHID_currentInstanceIndex = NULL;
uintptr_t pfn_FindPlayerPed = 0;
uintptr_t pfn_ClearWeaponTarget = 0;
void *s_pCHIDKeyboardPC = NULL;

typedef struct {
  void *(*func)(void *);
  void *arg;
  char name[16];
} GameThreadStart;

static void *game_thread_start(void *arg) {
  GameThreadStart start = *(GameThreadStart *)arg;
  free(arg);
  pthread_setname_np(pthread_self(), start.name);
  if (strcmp(start.name, "RenderQueue") == 0)
    linux_release_sdl_context();
  thread_registry_add();
  /* Leave glibc's thread pointer intact. The game obtains JNIEnv through the
   * hook below and pthread TLS through our Bionic import adapters. */
  if (arm64_tcg_is_guest_code((uintptr_t)start.func)) {
    return (void *)(uintptr_t)arm64_tcg_call((uintptr_t)start.func, 1, (uint64_t)start.arg);
  }
  return start.func(start.arg);
}

static void *current_jni_env(void) {
  return fake_env;
}

/* NVThreadSpawnJNIThread(long*, const Android pthread_attr_t*, const char*,
 *                        void* (*)(void*), void*)
 * Android attributes are not layout-compatible with glibc. Use Linux defaults
 * rather than reinterpret them; retain a joinable native pthread_t handle.
 */
static int spawn_jni_thread(long *tid, const void *attr, const char *name,
                            void *(*func)(void *), void *arg) {
  (void)attr;
  _Static_assert(sizeof(pthread_t) == sizeof(long), "Android thread handle size");
  GameThreadStart *start = calloc(1, sizeof(*start));
  if (!start)
    return ENOMEM;
  start->func = func;
  start->arg = arg;
  strlcpy(start->name, name ? name : "game", sizeof(start->name));
  pthread_t thread;
  int err = pthread_create(&thread, NULL, game_thread_start, start);
  if (err) {
    free(start);
    return err;
  }
  if (tid)
    memcpy(tid, &thread, sizeof(thread));
  debugPrintf("thread: started %s\n", name ? name : "game");
  return 0;
}

static int screen_get_width(void) { return screen_width; }
static int screen_get_height(void) { return screen_height; }

extern size_t recomp_get_function_count(void) __attribute__((weak));

void patch_game(void) {
  if (!game_mod.load_virtbase) {
    debugPrintf("hooks: libGame.so not loaded, installing native subsystems only\n");
    game_native_install();
    return;
  }
  if (arm64_backend_is_native() && (!recomp_get_function_count || recomp_get_function_count() == 0)) {
    debugPrintf("hooks: native fallback backend active (no recompiled functions), skipping trampoline patching\n");
    /* Resolve shared engine symbols if present */
    pCutsceneTimer = (float *)so_try_find_addr_rx(&game_mod, "_ZN12CCutsceneMgr16ms_cutsceneTimerE");
    pCutsceneRunning = (uint8_t *)so_try_find_addr_rx(&game_mod, "_ZN12CCutsceneMgr10ms_runningE");
    pCutsceneLoadStatus = (uint32_t *)so_try_find_addr_rx(&game_mod, "_ZN12CCutsceneMgr21ms_cutsceneLoadStatusE");
    pCutscenePlayStatus = (uint32_t *)so_try_find_addr_rx(&game_mod, "_ZN12CCutsceneMgr21ms_cutscenePlayStatusE");
    pGamePads = (uint8_t *)so_try_find_addr_rx(&game_mod, "Pads");
    pGameKeys = (uint32_t *)so_try_find_addr_rx(&game_mod, "keys");
    pGamePointers = (uint8_t *)so_try_find_addr_rx(&game_mod, "pointers");
    pLastDevice = (int *)so_try_find_addr_rx(&game_mod, "lastDevice");
    pfn_OS_TimeMS = so_try_find_addr_rx(&game_mod, "_Z9OS_TimeMSv");
    pTouchWidgets = (uint8_t **)so_try_find_addr_rx(&game_mod, "_ZN15CTouchInterface10m_pWidgetsE");
    pScriptDontDisplayRadar = (uint8_t *)so_try_find_addr_rx(&game_mod, "_ZN4CHud23bScriptDontDisplayRadarE");
    pVecMouseDelta = (float *)so_try_find_addr_rx(&game_mod, "_ZN4CPad13vecMouseDeltaE");
    pGMenu = (uint8_t *)so_try_find_addr_rx(&game_mod, "gMobileMenu");
    pTheCamera = (void *)so_try_find_addr_rx(&game_mod, "TheCamera");
    pfn_CheckForInputChange = so_try_find_addr_rx(&game_mod, "_ZN4CHID19CheckForInputChangeEv");
    pCHID_m_pInstance = (void **)so_try_find_addr_rx(&game_mod, "_ZN4CHID11m_pInstanceE");
    pCHID_currentInstanceIndex = (int *)so_try_find_addr_rx(&game_mod, "_ZN4CHID20currentInstanceIndexE");
    pfn_FindPlayerPed = so_try_find_addr_rx(&game_mod, "_Z13FindPlayerPedi");
    pfn_ClearWeaponTarget = so_try_find_addr_rx(&game_mod, "_ZN10CPlayerPed17ClearWeaponTargetEv");
    game_native_install();
    return;
  }
  /* Whole-function replacements only, no displaced-instruction trampolines.
   * These platform entry signatures are present in the target v2.11.311
   * Android library; no version-sensitive gameplay offsets are applied. */
  const DynLibFunction hooks[] = {
    {"_Z22NVThreadSpawnJNIThreadPlPK14pthread_attr_tPKcPFPvS5_ES5_",
     (uintptr_t)spawn_jni_thread},
    {"_Z24NVThreadGetCurrentJNIEnvv", (uintptr_t)current_jni_env},
    {"_Z17OS_ScreenGetWidthv", (uintptr_t)screen_get_width},
    {"_Z18OS_ScreenGetHeightv", (uintptr_t)screen_get_height},
  };
  for (size_t i = 0; i < sizeof(hooks) / sizeof(hooks[0]); i++)
    hook_arm64(so_find_addr(&game_mod, hooks[i].symbol), hooks[i].func);

  /* Resolve shared engine symbols used across hook subsystems */
  pCutsceneTimer = (float *)so_try_find_addr_rx(&game_mod, "_ZN12CCutsceneMgr16ms_cutsceneTimerE");
  pCutsceneRunning = (uint8_t *)so_try_find_addr_rx(&game_mod, "_ZN12CCutsceneMgr10ms_runningE");
  pCutsceneLoadStatus = (uint32_t *)so_try_find_addr_rx(&game_mod, "_ZN12CCutsceneMgr21ms_cutsceneLoadStatusE");
  pCutscenePlayStatus = (uint32_t *)so_try_find_addr_rx(&game_mod, "_ZN12CCutsceneMgr21ms_cutscenePlayStatusE");
  pGamePads = (uint8_t *)so_try_find_addr_rx(&game_mod, "Pads");
  pGameKeys = (uint32_t *)so_try_find_addr_rx(&game_mod, "keys");
  pGamePointers = (uint8_t *)so_try_find_addr_rx(&game_mod, "pointers");
  pLastDevice = (int *)so_try_find_addr_rx(&game_mod, "lastDevice");
  pfn_OS_TimeMS = so_try_find_addr_rx(&game_mod, "_Z9OS_TimeMSv");
  pTouchWidgets = (uint8_t **)so_try_find_addr_rx(&game_mod, "_ZN15CTouchInterface10m_pWidgetsE");
  pScriptDontDisplayRadar = (uint8_t *)so_try_find_addr_rx(&game_mod, "_ZN4CHud23bScriptDontDisplayRadarE");
  pVecMouseDelta = (float *)so_try_find_addr_rx(&game_mod, "_ZN4CPad13vecMouseDeltaE");
  pGMenu = (uint8_t *)so_try_find_addr_rx(&game_mod, "gMobileMenu");
  pTheCamera = (void *)so_try_find_addr_rx(&game_mod, "TheCamera");
  pfn_CheckForInputChange = so_try_find_addr_rx(&game_mod, "_ZN4CHID19CheckForInputChangeEv");
  pCHID_m_pInstance = (void **)so_try_find_addr_rx(&game_mod, "_ZN4CHID11m_pInstanceE");
  pCHID_currentInstanceIndex = (int *)so_try_find_addr_rx(&game_mod, "_ZN4CHID20currentInstanceIndexE");
  pfn_FindPlayerPed = so_try_find_addr_rx(&game_mod, "_Z13FindPlayerPedi");
  pfn_ClearWeaponTarget = so_try_find_addr_rx(&game_mod, "_ZN10CPlayerPed17ClearWeaponTargetEv");

  /* Install modular hook subsystems in sequence */
  hook_fixes_install();
  hook_saves_install();
  hook_rw_install();
  hook_input_install();
  hook_patches_install();
  game_native_install();

#ifdef GTASA_FREE_AIM
  debugPrintf("hooks: Linux platform + v2.11.311-validated free-aim latch\n");
#else
  debugPrintf("hooks: Linux platform only; version-sensitive gameplay offsets disabled\n");
#endif
}
