#include "CPickups.h"

tPickup CPickups::aPickUps[MAX_PICKUPS];

int CPickups::GetUniquePickupIndex(int index) {
    if (index < 0 || index >= MAX_PICKUPS) return index;
    uint32_t gen = aPickUps[index].m_nIndex;
    return (index & 0xFFFF) | (gen << 16);
}

int CPickups::GetNewUniquePickupIndex(int index) {
    if (index < 0 || index >= MAX_PICKUPS) return index;
    uint16_t gen = aPickUps[index].m_nIndex;
    if (gen >= 0xFFFE) {
        gen = 1;
    } else {
        gen++;
    }
    aPickUps[index].m_nIndex = gen;
    return (index & 0xFFFF) | ((uint32_t)gen << 16);
}

