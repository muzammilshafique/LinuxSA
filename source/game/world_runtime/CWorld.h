#ifndef GAME_WORLD_RUNTIME_WORLD_H
#define GAME_WORLD_RUNTIME_WORLD_H

#include "../core/CVector.h"
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Winvalid-offsetof"
#include "../entities/CPed.h"
#pragma GCC diagnostic pop
#include <cstdint>

class CEntity;
class CVehicle;

struct CPlayerInfo {
    CPed* m_pPed;               // 0x00
    uint8_t m_pad08[464];       // 0x08 .. 472 bytes
};

static_assert(sizeof(CPlayerInfo) == 472, "CPlayerInfo ABI size must be 472 bytes");

class CWorld {
public:
    static constexpr int MAX_PLAYERS = 2;
    static CPlayerInfo Players[MAX_PLAYERS];
    static uint8_t PlayerInFocus;

    static int FindPlayerSlotWithPedPointer(void* pPed);
    static int FindPlayerSlotWithVehiclePointer(CEntity* pVehicle);
};

// Global helper functions
CPed* FindPlayerPed(int playerIndex = -1);
CVector FindPlayerCoors(int playerIndex = -1);
CVehicle* FindPlayerVehicle(int playerIndex = -1, bool bIncludeRemote = false);

#endif // GAME_WORLD_RUNTIME_WORLD_H
