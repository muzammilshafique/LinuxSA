#include "CWorld.h"
#include "../entities/CPlaceable.h"

CPlayerInfo CWorld::Players[MAX_PLAYERS] = {};
uint8_t CWorld::PlayerInFocus = 0;

int CWorld::FindPlayerSlotWithPedPointer(void* pPed) {
    if (!pPed) return -1;
    if (Players[0].m_pPed == pPed) return 0;
    if (Players[1].m_pPed == pPed) return 1;
    return -1;
}

int CWorld::FindPlayerSlotWithVehiclePointer(CEntity* pVehicle) {
    (void)pVehicle;
    return -1;
}

CPed* FindPlayerPed(int playerIndex) {
    int idx = playerIndex;
    if (idx < 0) {
        idx = CWorld::PlayerInFocus;
    }
    if (idx >= 0 && idx < CWorld::MAX_PLAYERS) {
        return CWorld::Players[idx].m_pPed;
    }
    return nullptr;
}

CVector FindPlayerCoors(int playerIndex) {
    CPed* ped = FindPlayerPed(playerIndex);
    if (!ped) {
        return CVector(0.0f, 0.0f, 0.0f);
    }
    return ped->GetPosition();
}

CVehicle* FindPlayerVehicle(int playerIndex, bool bIncludeRemote) {
    (void)playerIndex;
    (void)bIncludeRemote;
    return nullptr;
}

