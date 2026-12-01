#include <cassert>
#include <cstdio>
#include <cmath>
#include "../source/game/weapons/CWeaponInfo.h"
#include "../source/game/weapons/CFire.h"
#include "../source/game/weapons/CPickups.h"

int main() {
    printf("[Test] Running Phase 14 Weapons, Pickups & Fire Tests...\n");

    // 1. CWeaponInfo
    assert(CWeaponInfo::GetSkillStatIndex(WEAPON_M4) == 75);
    assert(CWeaponInfo::GetSkillStatIndex(WEAPON_PISTOL) == 22 + 47); // 69
    assert(CWeaponInfo::GetSkillStatIndex(WEAPON_KATANA) == -1);

    CWeaponInfo winfo;
    winfo.m_fTargetRange = 30.0f;
    winfo.m_nDamage = 23;
    // 30.0 * 0.04 * (23 + 2) = 1.2 * 25 = 30.0
    assert(std::fabs(winfo.GetTargetHeadRange() - 30.0f) < 0.001f);

    // 2. CFireManager
    CFireManager fireMan;
    for (int i = 0; i < CFireManager::MAX_FIRES; ++i) {
        fireMan.m_aFires[i].m_nFlags = 0;
    }
    fireMan.m_aFires[0].m_nFlags = 1; // active
    fireMan.m_aFires[0].m_vecPos = CVector(10.0f, 10.0f, 5.0f);
    fireMan.m_aFires[1].m_nFlags = 1; // active
    fireMan.m_aFires[1].m_vecPos = CVector(100.0f, 100.0f, 5.0f);

    int count = fireMan.GetNumFiresInArea(0.0f, 0.0f, 0.0f, 20.0f, 20.0f, 10.0f);
    assert(count == 1);

    // 3. CPickups
    CPickups::aPickUps[5].m_nIndex = 10;
    int uIndex = CPickups::GetUniquePickupIndex(5);
    assert(uIndex == (5 | (10 << 16)));

    int newUIndex = CPickups::GetNewUniquePickupIndex(5);
    assert(CPickups::aPickUps[5].m_nIndex == 11);
    assert(newUIndex == (5 | (11 << 16)));

    printf("[Test] Phase 14 Weapons, Pickups & Fire Tests passed successfully!\n");
    return 0;
}

