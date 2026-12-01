#ifndef GAME_WEAPONS_FIRE_H
#define GAME_WEAPONS_FIRE_H

#include "../core/CVector.h"
#include <cstdint>

class CEntity;

struct CFire {
    uint8_t m_nFlags;           // 0x00 (bit 0 & 1: active)
    uint8_t _pad1[3];           // 0x01
    CVector m_vecPos;           // 0x04
    CEntity* m_pEntity;         // 0x10
    CEntity* m_pCreator;        // 0x18
    uint32_t m_nTimeToBurn;     // 0x20
    float m_fStrength;          // 0x24
    uint8_t _pad28[16];         // 0x28 .. 56 bytes
};

static_assert(sizeof(CFire) == 56, "CFire ABI size must be 56 bytes");

class CFireManager {
public:
    static constexpr int MAX_FIRES = 60;
    CFire m_aFires[MAX_FIRES];

    int GetNumFiresInArea(float minX, float minY, float minZ, float maxX, float maxY, float maxZ);
};

extern CFireManager gFireManager;

#endif // GAME_WEAPONS_FIRE_H

