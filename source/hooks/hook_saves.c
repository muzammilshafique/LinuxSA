#include "hooks_internal.h"

/* Save System Hooks */
static uintptr_t s_orig_GenerateGameFilename = 0;
static uintptr_t s_orig_MakeValidSaveName = 0;
static uintptr_t s_orig_PopulateSlotInfo = 0;
static uintptr_t s_orig_Menu_PopulateSaves = 0;
static uintptr_t s_orig_CheckSlotDataValid = 0;
static uintptr_t s_orig_CheckDataNotCorrupt = 0;
static uintptr_t s_orig_OpenFileForReading = 0;
static uintptr_t s_orig_GenericLoad = 0;
static uintptr_t s_orig_CFileMgr_OpenFile = 0;
static uintptr_t s_orig_Menu_RetryMission = 0;
static uintptr_t s_orig_Menu_ShowMissionRetry = 0;
static uintptr_t s_orig_Menu_LoadSlot = 0;

static char *s_pValidSaveName = NULL;
static int32_t *s_pAllowMissionReplay = NULL;

static uint64_t C_PcSave_GenerateGameFilename_Hook(uint64_t this_ptr, uint64_t slot, uint64_t out_buf) {
  char *buf = (char *)(uintptr_t)out_buf;
  if (buf) {
    snprintf(buf, 260, "saves/GTASAsf%d.b", (int)slot + 1);
    debugPrintf("[SAVE-DIAG] GenerateGameFilename(this=%p, slot=%ld, out=%p) -> '%s'\n",
                (void *)(uintptr_t)this_ptr, (long)slot, (void *)buf, buf);
  }
  return (uint64_t)(uintptr_t)buf;
}

static uint64_t MakeValidSaveName_Hook(uint64_t slot) {
  debugPrintf("[SAVE-DIAG] MakeValidSaveName(slot=%lu) ENTER\n", slot);
  uint64_t ret = 0;
  if (s_orig_MakeValidSaveName)
    ret = arm64_tcg_call(s_orig_MakeValidSaveName, 1, slot);
  if (s_pValidSaveName) {
    snprintf(s_pValidSaveName, 260, "saves/GTASAsf%d.b", (int)slot + 1);
  }
  debugPrintf("[SAVE-DIAG] MakeValidSaveName(slot=%lu) EXIT -> %lu (name='%s')\n",
              slot, ret, s_pValidSaveName ? s_pValidSaveName : "(null)");
  return ret;
}

static uintptr_t s_orig_GetNameOfSavedGame = 0;
static const uint16_t s_fallback_empty_slot[] = { 'E', 'm', 'p', 't', 'y', ' ', 'S', 'l', 'o', 't', 0 };

static void PopulateEmptySlotNames(void) {
  uintptr_t pSlots = (uintptr_t)so_try_find_addr_rx(&game_mod, "_ZN19CGenericGameStorage8ms_SlotsE");
  uintptr_t pSlotFileName = (uintptr_t)so_try_find_addr_rx(&game_mod, "_ZN19CGenericGameStorage15ms_SlotFileNameE");
  uintptr_t pTheText = (uintptr_t)so_try_find_addr_rx(&game_mod, "TheText");
  if (!pTheText) {
    uintptr_t *pGOT = (uintptr_t *)((uintptr_t)game_mod.load_base + 0x8372b0);
    if (pGOT) pTheText = *pGOT;
  }
  uintptr_t pTextGet = so_try_find_addr_rx(&game_mod, "_ZN5CText3GetEPKc");
  if (!pSlots || !pSlotFileName) return;

  int32_t *slots = (int32_t *)pSlots;
  uint16_t (*slotFileName)[260] = (uint16_t (*)[260])pSlotFileName;

  const uint16_t *emptyText = NULL;
  if (pTheText && pTextGet) {
    emptyText = (const uint16_t *)(uintptr_t)arm64_tcg_call(pTextGet, 2, (uint64_t)pTheText, (uint64_t)(uintptr_t)"FEM_SL1");
  }
  if (!emptyText || !*emptyText) {
    emptyText = s_fallback_empty_slot;
  }

  for (int i = 0; i < 9; i++) {
    if (slots[i] != 0 || slotFileName[i][0] == 0) {
      int j = 0;
      while (emptyText[j] && j < 259) {
        slotFileName[i][j] = emptyText[j];
        j++;
      }
      slotFileName[i][j] = 0;
    }
  }
}

static uint64_t CGenericGameStorage_GetNameOfSavedGame_Hook(uint64_t slot) {
  uint16_t *name = NULL;
  if (s_orig_GetNameOfSavedGame)
    name = (uint16_t *)(uintptr_t)arm64_tcg_call(s_orig_GetNameOfSavedGame, 1, slot);
  if (!name || name[0] == 0) {
    uintptr_t pTheText = (uintptr_t)so_try_find_addr_rx(&game_mod, "TheText");
    if (!pTheText) {
      uintptr_t *pGOT = (uintptr_t *)((uintptr_t)game_mod.load_base + 0x8372b0);
      if (pGOT) pTheText = *pGOT;
    }
    uintptr_t pTextGet = so_try_find_addr_rx(&game_mod, "_ZN5CText3GetEPKc");
    if (pTheText && pTextGet) {
      uint64_t gxt_str = arm64_tcg_call(pTextGet, 2, (uint64_t)pTheText, (uint64_t)(uintptr_t)"FEM_SL1");
      if (gxt_str && *(const uint16_t *)(uintptr_t)gxt_str) {
        return gxt_str;
      }
    }
    return (uint64_t)(uintptr_t)s_fallback_empty_slot;
  }
  return (uint64_t)(uintptr_t)name;
}

static uint64_t C_PcSave_PopulateSlotInfo_Hook(void) {
  debugPrintf("[SAVE-DIAG] C_PcSave::PopulateSlotInfo() ENTER\n");
  uint64_t ret = 0;
  if (s_orig_PopulateSlotInfo)
    ret = arm64_tcg_call(s_orig_PopulateSlotInfo, 0);
  PopulateEmptySlotNames();
  debugPrintf("[SAVE-DIAG] C_PcSave::PopulateSlotInfo() EXIT -> %lu\n", ret);
  return ret;
}

static uint64_t Menu_PopulateSaves_Hook(uint64_t bForce) {
  debugPrintf("[SAVE-DIAG] Menu_PopulateSaves(bForce=%lu) ENTER\n", bForce);
  uint64_t ret = 0;
  if (s_orig_Menu_PopulateSaves)
    ret = arm64_tcg_call(s_orig_Menu_PopulateSaves, 1, bForce);
  PopulateEmptySlotNames();
  debugPrintf("[SAVE-DIAG] Menu_PopulateSaves EXIT -> %lu\n", ret);
  return ret;
}

static uint64_t CheckSlotDataValid_Hook(uint64_t slot, uint64_t bStreaming) {
  debugPrintf("[SAVE-DIAG] CheckSlotDataValid(slot=%lu, bStreaming=%lu) ENTER\n", slot, bStreaming);
  uint64_t ret = 0;
  if (s_orig_CheckSlotDataValid)
    ret = arm64_tcg_call(s_orig_CheckSlotDataValid, 2, slot, bStreaming);
  debugPrintf("[SAVE-DIAG] CheckSlotDataValid(slot=%lu) EXIT -> %lu\n", slot, ret);
  return ret;
}

static uint64_t CheckDataNotCorrupt_Hook(uint64_t slot, uint64_t filename) {
  debugPrintf("[SAVE-DIAG] CheckDataNotCorrupt(slot=%lu, fn='%s') ENTER\n", slot, filename ? (const char *)filename : "(null)");
  uint64_t ret = 0;
  if (s_orig_CheckDataNotCorrupt)
    ret = arm64_tcg_call(s_orig_CheckDataNotCorrupt, 2, slot, filename);
  debugPrintf("[SAVE-DIAG] CheckDataNotCorrupt(slot=%lu) EXIT -> %lu\n", slot, ret);
  return ret;
}

static uint64_t OpenFileForReading_Hook(uint64_t filename, uint64_t slot) {
  debugPrintf("[SAVE-DIAG] OpenFileForReading(fn='%s', slot=%lu) ENTER\n", filename ? (const char *)filename : "(null)", slot);
  uint64_t ret = 0;
  if (s_orig_OpenFileForReading)
    ret = arm64_tcg_call(s_orig_OpenFileForReading, 2, filename, slot);
  debugPrintf("[SAVE-DIAG] OpenFileForReading(slot=%lu) EXIT -> %lu\n", slot, ret);
  return ret;
}

static uint64_t GenericLoad_Hook(uint64_t pFailed) {
  debugPrintf("[SAVE-DIAG] GenericLoad(pFailed=%p) ENTER\n", (void *)pFailed);
  uint64_t ret = 0;
  if (s_orig_GenericLoad)
    ret = arm64_tcg_call(s_orig_GenericLoad, 1, pFailed);
  debugPrintf("[SAVE-DIAG] GenericLoad EXIT -> ret=%lu, failed=%d\n", ret, pFailed ? *(uint8_t *)pFailed : -1);
  return ret;
}

static uint64_t CFileMgr_OpenFile_Hook(uint64_t path, uint64_t mode) {
  const char *p = (const char *)path;
  const char *m = (const char *)mode;
  int is_save = p && (strstr(p, "GTASA") || strstr(p, "sf") || strstr(p, ".b"));
  if (is_save) {
    debugPrintf("[SAVE-DIAG] CFileMgr::OpenFile('%s', '%s') ENTER\n", p, m ? m : "(null)");
  }
  uint64_t ret = 0;
  if (s_orig_CFileMgr_OpenFile)
    ret = arm64_tcg_call(s_orig_CFileMgr_OpenFile, 2, path, mode);
  if (is_save) {
    debugPrintf("[SAVE-DIAG] CFileMgr::OpenFile('%s') EXIT -> %p\n", p, (void *)ret);
  }
  return ret;
}

static uint64_t Menu_ShowMissionRetry_Hook(void) {
  debugPrintf("[SAVE] Menu_ShowMissionRetry() suppressed to prevent unwanted mission reload\n");
  if (s_pAllowMissionReplay) {
    *s_pAllowMissionReplay = 0;
  }
  return 0;
}

static uint64_t Menu_RetryMission_Hook(void) {
  debugPrintf("[SAVE] Menu_RetryMission() blocked (prevented loading slot 9 / BMX intro save)\n");
  if (s_pAllowMissionReplay) {
    *s_pAllowMissionReplay = 0;
  }
  return 0;
}

static uintptr_t s_orig_ReportError = 0;
static uintptr_t s_orig_CStats_Load = 0;
static uintptr_t s_orig_CPools_Load = 0;
static uintptr_t s_orig_CGameLogic_Load = 0;
static uintptr_t s_orig_CPlayerInfo_Load = 0;
static uintptr_t s_orig_CTheScripts_Load = 0;

static const char *s_block_names[] = {
  "SimpleVariables", "IplStore", "StuntJumpManager", "Stats", "PostEffects",
  "AERadioTrackManager", "Gangs", "Pools", "ScriptSetupAfterPools", "GameLogic",
  "EntryExitManager", "PlayerInfo", "Shopping", "PathFind", "TheCarGenerators",
  "Garages", "TheScripts", "3dMarkers", "Pickups", "Restart",
  "SetPieces", "Streaming", "TheZones", "Radar", "TagManager",
  "PedType", "GangWars", "LoadBriefs", "Unknown"
};

static uint64_t ReportError_Hook(uint64_t block, uint64_t err) {
  const char *bname = (block < 28) ? s_block_names[block] : "Unknown";
  debugPrintf("[SAVE-DIAG] ReportError: Block %lu ('%s') failed with error %lu!\n", block, bname, err);
  fprintf(stderr, "[SAVE-DIAG] ReportError: Block %lu ('%s') failed with error %lu!\n", block, bname, err);
  if (s_orig_ReportError)
    return arm64_tcg_call(s_orig_ReportError, 2, block, err);
  return 0;
}

static uint64_t CStats_Load_Hook(void) {
  debugPrintf("[SAVE-DIAG] CStats::Load() ENTER\n");
  uint64_t ret = 0;
  if (s_orig_CStats_Load)
    ret = arm64_tcg_call(s_orig_CStats_Load, 0);
  debugPrintf("[SAVE-DIAG] CStats::Load() EXIT -> %lu\n", ret);
  return ret;
}

static uint64_t CPools_Load_Hook(void) {
  debugPrintf("[SAVE-DIAG] CPools::Load() ENTER\n");
  uint64_t ret = 0;
  if (s_orig_CPools_Load)
    ret = arm64_tcg_call(s_orig_CPools_Load, 0);
  debugPrintf("[SAVE-DIAG] CPools::Load() EXIT -> %lu\n", ret);
  return ret;
}

static uint64_t CGameLogic_Load_Hook(void) {
  debugPrintf("[SAVE-DIAG] CGameLogic::Load() ENTER\n");
  uint64_t ret = 0;
  if (s_orig_CGameLogic_Load)
    ret = arm64_tcg_call(s_orig_CGameLogic_Load, 0);
  debugPrintf("[SAVE-DIAG] CGameLogic::Load() EXIT -> %lu\n", ret);
  return ret;
}

static uint64_t CPlayerInfo_Load_Hook(uint64_t this_ptr) {
  debugPrintf("[SAVE-DIAG] CPlayerInfo::Load(%p) ENTER\n", (void *)this_ptr);
  uint64_t ret = 0;
  if (s_orig_CPlayerInfo_Load)
    ret = arm64_tcg_call(s_orig_CPlayerInfo_Load, 1, this_ptr);
  debugPrintf("[SAVE-DIAG] CPlayerInfo::Load() EXIT -> %lu\n", ret);
  return ret;
}

static uint64_t CTheScripts_Load_Hook(void) {
  debugPrintf("[SAVE-DIAG] CTheScripts::Load() ENTER\n");
  uint64_t ret = 0;
  if (s_orig_CTheScripts_Load)
    ret = arm64_tcg_call(s_orig_CTheScripts_Load, 0);
  debugPrintf("[SAVE-DIAG] CTheScripts::Load() EXIT -> %lu\n", ret);
  return ret;
}

static uint64_t Menu_LoadSlot_Hook(uint64_t slot) {
  debugPrintf("[SAVE-DIAG] Menu_LoadSlot(slot=%lu) ENTER\n", slot);
  uint64_t ret = 0;
  if (s_orig_Menu_LoadSlot)
    ret = arm64_tcg_call(s_orig_Menu_LoadSlot, 1, slot);
  debugPrintf("[SAVE-DIAG] Menu_LoadSlot(slot=%lu) EXIT -> %lu\n", slot, ret);
  return ret;
}

void hook_saves_install(void) {
  mkdir("saves", 0755);
  for (int i = 1; i <= 12; i++) {
    char old_path[64], new_path[64];
    snprintf(old_path, sizeof(old_path), "GTASAsf%d.b", i);
    snprintf(new_path, sizeof(new_path), "saves/GTASAsf%d.b", i);
    if (access(old_path, F_OK) == 0 && access(new_path, F_OK) != 0) {
      if (rename(old_path, new_path) == 0) {
        debugPrintf("saves: migrated '%s' -> '%s'\n", old_path, new_path);
      }
    }
  }

  s_pValidSaveName = (char *)so_try_find_addr_rx(&game_mod, "_ZN19CGenericGameStorage16ms_ValidSaveNameE");

  uintptr_t gen_fn = so_try_find_addr_rx(&game_mod, "_ZN8C_PcSave20GenerateGameFilenameEiPc");
  if (gen_fn) {
    hook_arm64(gen_fn, (uintptr_t)C_PcSave_GenerateGameFilename_Hook);
    debugPrintf("hooks: hooked C_PcSave::GenerateGameFilename at %p\n", (void *)gen_fn);
  }

  uintptr_t pDefaultPCSave = so_try_find_addr_rx(&game_mod, "DefaultPCSaveFileName");
  if (pDefaultPCSave) {
    strncpy((char *)pDefaultPCSave, "saves/GTASAsf", 260);
    debugPrintf("hooks: initialized DefaultPCSaveFileName to 'saves/GTASAsf'\n");
  }
  uintptr_t pMarketingPCSave = so_try_find_addr_rx(&game_mod, "MarketingPCSaveFileName");
  if (pMarketingPCSave) {
    strncpy((char *)pMarketingPCSave, "saves/GTASAmf", 260);
  }

  HOOK_GOT(0x849818, s_orig_GenerateGameFilename, C_PcSave_GenerateGameFilename_Hook, "GenerateGameFilename");
  HOOK_GOT(0x849828, s_orig_MakeValidSaveName, MakeValidSaveName_Hook, "MakeValidSaveName");
  HOOK_GOT(0x83ff68, s_orig_PopulateSlotInfo, C_PcSave_PopulateSlotInfo_Hook, "PopulateSlotInfo");
  HOOK_GOT(0x84d480, s_orig_Menu_PopulateSaves, Menu_PopulateSaves_Hook, "Menu_PopulateSaves");
  HOOK_GOT(0x83ff78, s_orig_CheckSlotDataValid, CheckSlotDataValid_Hook, "CheckSlotDataValid");
  HOOK_GOT(0x849820, s_orig_CheckDataNotCorrupt, CheckDataNotCorrupt_Hook, "CheckDataNotCorrupt");
  HOOK_GOT(0x8497e8, s_orig_OpenFileForReading, OpenFileForReading_Hook, "OpenFileForReading");
  HOOK_GOT(0x8461d8, s_orig_GenericLoad, GenericLoad_Hook, "GenericLoad");
  HOOK_GOT(0x83f3c8, s_orig_CFileMgr_OpenFile, CFileMgr_OpenFile_Hook, "CFileMgr::OpenFile");
  HOOK_GOT(0x844108, s_orig_Menu_ShowMissionRetry, Menu_ShowMissionRetry_Hook, "Menu_ShowMissionRetry");
  HOOK_GOT(0x84d4a0, s_orig_Menu_RetryMission, Menu_RetryMission_Hook, "Menu_RetryMission");
  HOOK_GOT(0x84d3d0, s_orig_Menu_LoadSlot, Menu_LoadSlot_Hook, "Menu_LoadSlot");
  HOOK_GOT(0x8484c8, s_orig_GetNameOfSavedGame, CGenericGameStorage_GetNameOfSavedGame_Hook, "GetNameOfSavedGame");
  HOOK_GOT(0x8497d0, s_orig_ReportError, ReportError_Hook, "ReportError");
  HOOK_GOT(0x849708, s_orig_CStats_Load, CStats_Load_Hook, "CStats::Load");
  HOOK_GOT(0x849728, s_orig_CPools_Load, CPools_Load_Hook, "CPools::Load");
  HOOK_GOT(0x849738, s_orig_CGameLogic_Load, CGameLogic_Load_Hook, "CGameLogic::Load");
  HOOK_GOT(0x849748, s_orig_CPlayerInfo_Load, CPlayerInfo_Load_Hook, "CPlayerInfo::Load");
  HOOK_GOT(0x849770, s_orig_CTheScripts_Load, CTheScripts_Load_Hook, "CTheScripts::Load");

  s_pAllowMissionReplay = (int32_t *)so_try_find_addr_rx(&game_mod, "AllowMissionReplay");
  if (s_pAllowMissionReplay) {
    *s_pAllowMissionReplay = 0;
    debugPrintf("hooks: initialized AllowMissionReplay to 0\n");
  }

  int32_t *pMissionReplaySetting = (int32_t *)so_try_find_addr_rx(&game_mod, "missionReplaySetting");
  if (pMissionReplaySetting) {
    *pMissionReplaySetting = 0;
    debugPrintf("hooks: disabled missionReplaySetting\n");
  }

  debugPrintf("hooks: hooked Save System GOT entries\n");
}
