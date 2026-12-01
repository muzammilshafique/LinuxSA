#include "FxManager.h"
#include <cstring>

FxManager_c g_fxMan;

void FxSystem_c::SetVelAdd(RwV3d* pVel) {
    if (!pVel) return;
    const float* src = reinterpret_cast<const float*>(pVel);
    m_vecVelAdd.x = src[0];
    m_vecVelAdd.y = src[1];
    m_vecVelAdd.z = src[2];
}

bool FxSystem_c::GetBoundingSphereLcl(FxSphere_c* pSphere) {
    if (!m_pSphere || !pSphere) return false;
    std::memcpy(pSphere, m_pSphere, sizeof(FxSphere_c));
    return true;
}

void FxManager_c::DestroyAllFxSystems() {
    // Stub / managed by guest/native bridge
}
