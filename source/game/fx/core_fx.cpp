#include "core_fx.h"
#include "../game_native.h"
#include "CBulletTraces.h"
#include "CShadows.h"
#include "CSkidmarks.h"
#include "CWaterLevel.h"
#include "FxManager.h"

#include <cstdio>
#include <cstring>

static void hook_CBulletTraces_Init() {
    CBulletTraces::Init();
}

static void hook_CBulletTraces_Update() {
    CBulletTraces::Update();
}

static void hook_CBulletTraces_AddTrace1(CVector* pStart, CVector* pEnd, float fRadius, uint32_t nLifeTime, uint8_t nTransparency) {
    CBulletTraces::AddTrace(pStart, pEnd, fRadius, nLifeTime, nTransparency);
}

static void hook_CBulletTraces_AddTrace2(CVector* pStart, CVector* pEnd, int weaponType, CEntity* pEntity) {
    CBulletTraces::AddTrace(pStart, pEnd, weaponType, pEntity);
}

static void hook_CShadows_RemoveOilInArea(float minX, float maxX, float minY, float maxY) {
    CShadows::RemoveOilInArea(minX, maxX, minY, maxY);
}

static void hook_CShadows_GunShotSetsOilOnFire(const CVector* pStart, const CVector* pEnd) {
    CShadows::GunShotSetsOilOnFire(pStart, pEnd);
}

static void hook_CShadows_TidyUpShadows() {
    CShadows::TidyUpShadows();
}

static void hook_CSkidmarks_Clear() {
    CSkidmarks::Clear();
}

static void hook_CSkidmarks_Init() {
    CSkidmarks::Init();
}

static void hook_CSkidmarks_Shutdown() {
    CSkidmarks::Shutdown();
}

static void hook_CWaterLevel_AddWaveToResult(float x, float y, float* pWave, float fWaveMult, float fWaveFreq, CVector* pNormal) {
    CWaterLevel::AddWaveToResult(x, y, pWave, fWaveMult, fWaveFreq, pNormal);
}

extern "C" void game_native_fx_init(void) {
    printf("[Native] Initializing Phase 12: Special Effects, Particles, Decals & Water...\n");

    // Hook CBulletTraces
    game_native_hook("_ZN13CBulletTraces4InitEv", (uintptr_t)hook_CBulletTraces_Init);
    game_native_hook("_ZN13CBulletTraces6UpdateEv", (uintptr_t)hook_CBulletTraces_Update);
    game_native_hook("_ZN13CBulletTraces8AddTraceEP7CVectorS1_fjh", (uintptr_t)hook_CBulletTraces_AddTrace1);
    game_native_hook("_ZN13CBulletTraces8AddTraceEP7CVectorS1_iP7CEntity", (uintptr_t)hook_CBulletTraces_AddTrace2);

    // Hook CShadows
    game_native_hook("_ZN8CShadows15RemoveOilInAreaEffff", (uintptr_t)hook_CShadows_RemoveOilInArea);
    game_native_hook("_ZN8CShadows20GunShotSetsOilOnFireEPK7CVectorS2_", (uintptr_t)hook_CShadows_GunShotSetsOilOnFire);
    game_native_hook("_ZN8CShadows13TidyUpShadowsEv", (uintptr_t)hook_CShadows_TidyUpShadows);

    // Hook CSkidmarks
    game_native_hook("_ZN10CSkidmarks5ClearEv", (uintptr_t)hook_CSkidmarks_Clear);
    game_native_hook("_ZN10CSkidmarks4InitEv", (uintptr_t)hook_CSkidmarks_Init);
    game_native_hook("_ZN10CSkidmarks8ShutdownEv", (uintptr_t)hook_CSkidmarks_Shutdown);

    // Hook CWaterLevel
    game_native_hook("_ZN11CWaterLevel15AddWaveToResultEffPfffP7CVector", (uintptr_t)hook_CWaterLevel_AddWaveToResult);

    printf("[Native] Phase 12: Special Effects, Particles, Decals & Water initialized.\n");
}
