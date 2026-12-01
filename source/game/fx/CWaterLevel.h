#ifndef GAME_FX_WATER_LEVEL_H
#define GAME_FX_WATER_LEVEL_H

#include "../core/CVector.h"
#include <cstdint>

struct CWaterVertex {
    int16_t x;          // 0
    int16_t y;          // 2
    float z;            // 4
    float u;            // 8
    float v;            // 12
    uint8_t flags1;     // 16
    uint8_t flags2;     // 17
    uint8_t _pad[2];    // 18..19
};

static_assert(sizeof(CWaterVertex) == 20, "CWaterVertex ABI size must be 20 bytes");

struct CWaterTriangle {
    int16_t m_wVertex[3];
};

struct CWaterQuad {
    int16_t m_wVertex[4];
    uint8_t m_nFlags;
    uint8_t _pad;
};

class CWaterLevel {
public:
    static uint32_t m_nWaterTimeOffset;
    static float m_CurrentFlowX;
    static float m_CurrentFlowY;
    static float m_CurrentDesiredFlowX;
    static float m_CurrentDesiredFlowY;
    static int m_nWaterConfiguration;

    static bool TestTriangleToGetWaterLevel(CWaterTriangle* pTri, float x, float y, float z,
                                            float* pOutWaterLevel, float* pOutWaveStrength, float* pOutDepth);
    static void AddWaveToResult(float x, float y, float* pWave, float fWaveMult, float fWaveFreq, CVector* pNormal);
    static void MarkQuadsAndPolysToBeRendered(int x, int y, bool bOutsideWorld);
};

#endif // GAME_FX_WATER_LEVEL_H
