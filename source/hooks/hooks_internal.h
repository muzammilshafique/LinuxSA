#ifndef GTASA_HOOKS_INTERNAL_H
#define GTASA_HOOKS_INTERNAL_H

#ifndef _GNU_SOURCE
#define _GNU_SOURCE
#endif

#include <errno.h>
#include <math.h>
#include <pthread.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/mman.h>
#include <sys/stat.h>
#include <unistd.h>

#include <SDL3/SDL.h>

#include "config.h"
#include "controls.h"
#include "hooks.h"
#include "input_linux.h"
#include "jni_fake.h"
#include "so_util.h"
#include "util.h"
#include "arm64_tcg.h"

#define HOOK_GOT(offset, orig_var, hook_fn, name) do { \
  uintptr_t *pGOT = (uintptr_t *)((uintptr_t)game_mod.load_base + (offset)); \
  if (pGOT && *pGOT) { \
    orig_var = *pGOT; \
    *pGOT = arm64_tcg_create_host_thunk((uintptr_t)(hook_fn), name); \
  } \
} while (0)

/* Memory patching utilities */
void patch_instruction(uintptr_t addr, uint32_t instruction);
void patch_qword(uintptr_t addr, uint64_t value);

/* Shared game module */
extern so_module game_mod;

/* Shared game engine pointers resolved at initialization */
extern float *pCutsceneTimer;
extern uint8_t *pCutsceneRunning;
extern uint32_t *pCutsceneLoadStatus;
extern uint32_t *pCutscenePlayStatus;
extern uint8_t *pGamePads;
extern uint32_t *pGameKeys;
extern uint8_t *pGamePointers;
extern int *pLastDevice;
extern uintptr_t pfn_OS_TimeMS;
extern uint8_t **pTouchWidgets;
extern uint8_t *pScriptDontDisplayRadar;
extern uint8_t *pGMenu;
extern float *pVecMouseDelta;
extern void *pTheCamera;
extern uintptr_t pfn_CheckForInputChange;
extern void **pCHID_m_pInstance;
extern int *pCHID_currentInstanceIndex;
extern uintptr_t pfn_FindPlayerPed;
extern uintptr_t pfn_ClearWeaponTarget;
extern void *s_pCHIDKeyboardPC;
bool hook_is_chid_keyboard_live(void);

/* Subsystem hook installers */
void hook_fixes_install(void);
void hook_saves_install(void);
void hook_rw_install(void);
void hook_input_install(void);
void hook_patches_install(void);
void game_native_install(void);

#endif /* GTASA_HOOKS_INTERNAL_H */
