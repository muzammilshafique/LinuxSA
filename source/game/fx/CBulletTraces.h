#ifndef GAME_FX_BULLET_TRACES_H
#define GAME_FX_BULLET_TRACES_H

#include "../core/CVector.h"
#include <cstdint>

class CEntity;

struct CBulletTrace {
    CVector m_vecStart;         // 0x00
    CVector m_vecEnd;           // 0x0C
    uint8_t m_bExists;          // 0x18
    uint8_t _pad19[3];          // 0x19
    uint32_t m_nCreationTime;   // 0x1C
    uint32_t m_nLifeTime;       // 0x20
    float m_fRadius;            // 0x24
    uint8_t m_nTransparency;    // 0x28
    uint8_t _pad29[3];          // 0x29
};

static_assert(sizeof(CBulletTrace) == 44, "CBulletTrace ABI size must be 44 bytes");

class CBulletTraces {
public:
    static constexpr int MAX_BULLET_TRACES = 16;
    static CBulletTrace aTraces[MAX_BULLET_TRACES];

    static void Init();
    static void Update();
    static void AddTrace(CVector* pStart, CVector* pEnd, float fRadius, uint32_t nLifeTime, uint8_t nTransparency);
    static void AddTrace(CVector* pStart, CVector* pEnd, int weaponType, CEntity* pEntity);
};

#endif // GAME_FX_BULLET_TRACES_H

