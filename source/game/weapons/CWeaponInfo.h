#ifndef GAME_WEAPONS_WEAPON_INFO_H
#define GAME_WEAPONS_WEAPON_INFO_H

#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Winvalid-offsetof"
#include "../entities/CPed.h"
#pragma GCC diagnostic pop
#include <cstdint>

class CWeaponInfo {
public:
    int32_t m_nFireType;        // 0x00
    float m_fTargetRange;       // 0x04
    float m_fWeaponRange;       // 0x08
    int32_t m_nModelId;         // 0x0C
    int32_t m_nModel2Id;        // 0x10
    int32_t m_nSlot;            // 0x14
    uint8_t m_pad18[24];        // 0x18
    int32_t m_nDamage;          // 0x30 (offset 48)
    uint8_t m_pad34[60];        // 0x34 .. 112 bytes

    float GetTargetHeadRange() const;
    static int GetSkillStatIndex(eWeaponType weaponType);
    static CWeaponInfo* GetWeaponInfo(eWeaponType weaponType, int8_t skill);
};

static_assert(sizeof(CWeaponInfo) == 112, "CWeaponInfo ABI size must be 112 bytes");

#endif // GAME_WEAPONS_WEAPON_INFO_H
