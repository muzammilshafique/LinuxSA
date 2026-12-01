#ifndef GAME_FX_SHADOWS_H
#define GAME_FX_SHADOWS_H

#include "../core/CVector.h"
#include <cstdint>

struct RwTexture;
class CEntity;
class CVehicle;

struct CPermanentShadow {
    CVector m_vecPos;           // 0x00
    float m_fFrontX;            // 0x0C
    float m_fFrontY;            // 0x10
    float m_fSideX;             // 0x14
    float m_fSideY;             // 0x18
    float m_fFrontSize;         // 0x1C
    float m_fSideSize;          // 0x20
    uint32_t m_nCreationTime;   // 0x24
    uint32_t m_nLifeTime;       // 0x28
    uint32_t _pad2C;            // 0x2C
    RwTexture* m_pTexture;      // 0x30 (48)
    int16_t m_nIntensity;       // 0x38 (56)
    uint8_t m_nType;            // 0x3A (58)
    uint8_t m_nRed;             // 0x3B (59)
    uint8_t m_nGreen;           // 0x3C (60)
    uint8_t m_nBlue;            // 0x3D (61)
    uint8_t _pad3E[2];          // 0x3E (62)
};

static_assert(sizeof(CPermanentShadow) == 64, "CPermanentShadow size must be 64 bytes");

class CShadows {
public:
    static constexpr int MAX_PERMANENT_SHADOWS = 48;
    static CPermanentShadow aPermanentShadows[MAX_PERMANENT_SHADOWS];

    static void RemoveOilInArea(float minX, float maxX, float minY, float maxY);
    static void GunShotSetsOilOnFire(const CVector* pStart, const CVector* pEnd);
    static void TidyUpShadows();
};

#endif // GAME_FX_SHADOWS_H
