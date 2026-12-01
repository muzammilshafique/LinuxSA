#ifndef GAME_WEAPONS_PICKUPS_H
#define GAME_WEAPONS_PICKUPS_H

#include "../core/CVector.h"
#include <cstdint>

struct tPickup {
    float m_fRevenue;           // 0x00
    uint32_t m_nQuantity;       // 0x04
    CVector m_vecPos;           // 0x08
    uint32_t m_nRegenerationTime; // 0x14
    uint16_t m_nModelIndex;     // 0x18
    uint16_t m_nReferenceIndex; // 0x1A
    uint8_t m_nType;            // 0x1C
    uint8_t m_nState;           // 0x1D
    uint16_t m_nIndex;          // 0x1E (offset 30)
    uint32_t m_nMonetaryValue;  // 0x20 (offset 32 .. 36 bytes)
};

static_assert(sizeof(tPickup) == 36, "tPickup ABI size must be 36 bytes");

class CPickups {
public:
    static constexpr int MAX_PICKUPS = 620;
    static tPickup aPickUps[MAX_PICKUPS];

    static int GetUniquePickupIndex(int index);
    static int GetNewUniquePickupIndex(int index);
};

#endif // GAME_WEAPONS_PICKUPS_H

