#include "CWeaponInfo.h"

static CWeaponInfo s_aWeaponInfo[100];

float CWeaponInfo::GetTargetHeadRange() const {
    return m_fTargetRange * 0.04f * static_cast<float>(m_nDamage + 2);
}

int CWeaponInfo::GetSkillStatIndex(eWeaponType weaponType) {
    if (weaponType == WEAPON_M4) {
        return 75; // STAT_M4_SKILL
    }
    if (weaponType >= WEAPON_PISTOL && weaponType <= WEAPON_TEC9) {
        return weaponType + 47;
    }
    return -1;
}

CWeaponInfo* CWeaponInfo::GetWeaponInfo(eWeaponType weaponType, int8_t skill) {
    int index = weaponType;
    if (skill == 1) {
        index = weaponType + 25;
    } else if (skill == 2) {
        index = weaponType + 36;
    } else if (skill == 3) {
        index = weaponType + 47;
    }
    if (index >= 0 && index < 100) {
        return &s_aWeaponInfo[index];
    }
    return &s_aWeaponInfo[0];
}

