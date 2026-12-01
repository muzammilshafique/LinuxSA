#include "core_weapons.h"
#include "../game_native.h"
#include "CWeaponInfo.h"
#include "CFire.h"
#include "CPickups.h"

#include <cstdio>

static int hook_CWeaponInfo_GetSkillStatIndex(eWeaponType type) {
    return CWeaponInfo::GetSkillStatIndex(type);
}

static float hook_CWeaponInfo_GetTargetHeadRange(CWeaponInfo* pThis) {
    return pThis->GetTargetHeadRange();
}

static int hook_CFireManager_GetNumFiresInArea(CFireManager* pThis, float minX, float minY, float minZ, float maxX, float maxY, float maxZ) {
    return pThis->GetNumFiresInArea(minX, minY, minZ, maxX, maxY, maxZ);
}

static int hook_CPickups_GetUniquePickupIndex(int index) {
    return CPickups::GetUniquePickupIndex(index);
}

static int hook_CPickups_GetNewUniquePickupIndex(int index) {
    return CPickups::GetNewUniquePickupIndex(index);
}

extern "C" void game_native_weapons_init(void) {
    printf("[Native] Initializing Phase 14: Weapons, Inventory, Pickups & Fire Dynamics...\n");

    // Hook CWeaponInfo
    game_native_hook("_ZN11CWeaponInfo17GetSkillStatIndexE11eWeaponType", (uintptr_t)hook_CWeaponInfo_GetSkillStatIndex);
    game_native_hook("_ZN11CWeaponInfo18GetTargetHeadRangeEv", (uintptr_t)hook_CWeaponInfo_GetTargetHeadRange);

    // Hook CFireManager
    game_native_hook("_ZN12CFireManager17GetNumFiresInAreaEffffff", (uintptr_t)hook_CFireManager_GetNumFiresInArea);

    // Hook CPickups
    game_native_hook("_ZN8CPickups20GetUniquePickupIndexEi", (uintptr_t)hook_CPickups_GetUniquePickupIndex);
    game_native_hook("_ZN8CPickups23GetNewUniquePickupIndexEi", (uintptr_t)hook_CPickups_GetNewUniquePickupIndex);

    printf("[Native] Phase 14: Weapons, Inventory, Pickups & Fire Dynamics initialized.\n");
}

