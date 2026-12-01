#include "CCamera.h"

CCamera TheCamera;

uint32_t CCamera::GetCutSceneFinishTime() {
    uint8_t active = m_nActiveCam;
    if (active < 3 && m_asCams[active].m_nMode == 17) {
        return m_asCams[active].m_nFinishTime;
    }
    uint8_t other = 1 - (active & 1);
    if (other < 3 && m_asCams[other].m_nMode == 17) {
        return m_asCams[other].m_nFinishTime;
    }
    return 0;
}

void CCamera::SetRwCamera(RwCamera* pRwCamera) {
    m_pRwCamera = pRwCamera;
}

