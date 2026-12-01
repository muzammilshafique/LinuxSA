#include <cassert>
#include <cstdio>
#include <cmath>
#include "../source/game/fx/CBulletTraces.h"
#include "../source/game/fx/CShadows.h"
#include "../source/game/fx/CSkidmarks.h"
#include "../source/game/fx/CWaterLevel.h"
#include "../source/game/fx/FxManager.h"
#include "../source/game/system/CTimer.h"

extern "C" uintptr_t game_native_find_symbol(const char *) {
    return 0;
}

int main() {
    printf("[Test] Running Phase 12 Core FX Tests...\n");

    // 1. CBulletTraces test
    CBulletTraces::Init();
    for (int i = 0; i < CBulletTraces::MAX_BULLET_TRACES; ++i) {
        assert(CBulletTraces::aTraces[i].m_bExists == 0);
    }

    CVector start(0.0f, 0.0f, 1.0f);
    CVector end(10.0f, 0.0f, 1.0f);
    *CTimer::p_m_snTimeInMilliseconds = 1000;
    CBulletTraces::AddTrace(&start, &end, 0.1f, 500, 255);

    assert(CBulletTraces::aTraces[0].m_bExists == 1);
    assert(CBulletTraces::aTraces[0].m_nCreationTime == 1000);
    assert(CBulletTraces::aTraces[0].m_nLifeTime == 500);

    // Update before expire
    *CTimer::p_m_snTimeInMilliseconds = 1200;
    CBulletTraces::Update();
    assert(CBulletTraces::aTraces[0].m_bExists == 1);

    // Update after expire
    *CTimer::p_m_snTimeInMilliseconds = 1600;
    CBulletTraces::Update();
    assert(CBulletTraces::aTraces[0].m_bExists == 0);

    // 2. CShadows test
    for (int i = 0; i < CShadows::MAX_PERMANENT_SHADOWS; ++i) {
        CShadows::aPermanentShadows[i].m_nType = 0;
    }
    CShadows::aPermanentShadows[0].m_vecPos = CVector(100.0f, 200.0f, 5.0f);
    CShadows::aPermanentShadows[0].m_nType = 8; // oil
    CShadows::aPermanentShadows[1].m_vecPos = CVector(500.0f, 500.0f, 5.0f);
    CShadows::aPermanentShadows[1].m_nType = 4; // oil

    CShadows::RemoveOilInArea(50.0f, 150.0f, 150.0f, 250.0f);
    assert(CShadows::aPermanentShadows[0].m_nType == 0);
    assert(CShadows::aPermanentShadows[1].m_nType == 4);

    // 3. CSkidmarks test
    CSkidmarks::Init();
    CSkidmarks::aSkidmarks[0].m_nNumVertices = 12;
    CSkidmarks::aSkidmarks[5].m_nNumVertices = 8;
    CSkidmarks::Clear();
    assert(CSkidmarks::aSkidmarks[0].m_nNumVertices == 0);
    assert(CSkidmarks::aSkidmarks[5].m_nNumVertices == 0);

    // 4. CWaterLevel test
    float wave = 0.0f;
    CVector normal(0.0f, 0.0f, 0.0f);
    CWaterLevel::AddWaveToResult(100.0f, 100.0f, &wave, 1.0f, 0.5f, &normal);
    assert(normal.z == 1.0f);

    // 5. FxSystem_c test
    FxSystem_c fxSys;
    FxSphere_c lclSphere;
    lclSphere.m_vecCenter = CVector(1.0f, 2.0f, 3.0f);
    lclSphere.m_fRadius = 5.0f;
    fxSys.m_pSphere = &lclSphere;
    fxSys.m_nPlayStatus = 2;

    assert(fxSys.GetPlayStatus() == 2);
    FxSphere_c outSphere;
    bool gotSphere = fxSys.GetBoundingSphereLcl(&outSphere);
    assert(gotSphere);
    assert(outSphere.m_fRadius == 5.0f);

    printf("[Test] Phase 12 Core FX Tests passed successfully!\n");
    return 0;
}
