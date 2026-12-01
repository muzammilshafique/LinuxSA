#include "CWaterLevel.h"
#include "../system/CTimer.h"
#include <cmath>

uint32_t CWaterLevel::m_nWaterTimeOffset = 0;
float CWaterLevel::m_CurrentFlowX = 0.0f;
float CWaterLevel::m_CurrentFlowY = 0.0f;
float CWaterLevel::m_CurrentDesiredFlowX = 0.0f;
float CWaterLevel::m_CurrentDesiredFlowY = 0.0f;
int CWaterLevel::m_nWaterConfiguration = 0;

void CWaterLevel::AddWaveToResult(float x, float y, float* pWave, float fWaveMult, float fWaveFreq, CVector* pNormal) {
    if (!pWave) return;

    float halfX = x * 0.5f;
    float halfY = y * 0.5f;
    float floorX = std::floor(halfX);
    float floorY = std::floor(halfY);
    float fractX = halfX - floorX;
    float fractY = halfY - floorY;

    uint32_t currentTime = CTimer::p_m_snTimeInMilliseconds ? *CTimer::p_m_snTimeInMilliseconds : 0;
    uint32_t timeDiff = currentTime - m_nWaterTimeOffset;
    float timePhase = (float)(timeDiff % 6641) * (2.0f * 3.14159265f / 6641.0f);

    float wave = std::sin(fractX * fWaveFreq + timePhase) * std::cos(fractY * fWaveFreq + timePhase) * fWaveMult;
    *pWave += wave;

    if (pNormal) {
        pNormal->x += -std::cos(fractX * fWaveFreq + timePhase) * fWaveMult * 0.1f;
        pNormal->y += -std::sin(fractY * fWaveFreq + timePhase) * fWaveMult * 0.1f;
        pNormal->z += 1.0f;
    }
}

bool CWaterLevel::TestTriangleToGetWaterLevel(CWaterTriangle* pTri, float x, float y, float z,
                                             float* pOutWaterLevel, float* pOutWaveStrength, float* pOutDepth) {
    (void)pTri;
    (void)x;
    (void)y;
    (void)z;
    if (pOutWaterLevel) *pOutWaterLevel = 0.0f;
    if (pOutWaveStrength) *pOutWaveStrength = 0.0f;
    if (pOutDepth) *pOutDepth = 0.0f;
    return false;
}

void CWaterLevel::MarkQuadsAndPolysToBeRendered(int x, int y, bool bOutsideWorld) {
    (void)x;
    (void)y;
    (void)bOutsideWorld;
}
