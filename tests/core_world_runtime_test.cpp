#include <cassert>
#include <cstdio>
#include "../source/game/world_runtime/CWorld.h"
#include "../source/game/world_runtime/CStreamingRuntime.h"
#include "../source/game/world_runtime/CGame.h"

int main() {
    printf("[Test] Running Phase 15 World Runtime & Game Loop Tests...\n");

    // 1. CGame
    CGame::currArea = 0;
    assert(CGame::CanSeeOutSideFromCurrArea());
    CGame::currArea = 1; // interior
    assert(!CGame::CanSeeOutSideFromCurrArea());

    // 2. CWorld
    CPed dummyPed;
    dummyPed.SetPosition(CVector(150.0f, -250.0f, 15.0f));
    CWorld::Players[0].m_pPed = &dummyPed;
    CWorld::Players[1].m_pPed = nullptr;

    assert(CWorld::FindPlayerSlotWithPedPointer(&dummyPed) == 0);
    assert(CWorld::FindPlayerSlotWithPedPointer(nullptr) == -1);

    CPed* found = FindPlayerPed(0);
    assert(found == &dummyPed);

    CVector coors = FindPlayerCoors(0);
    assert(coors.x == 150.0f);
    assert(coors.y == -250.0f);
    assert(coors.z == 15.0f);

    printf("[Test] Phase 15 World Runtime & Game Loop Tests passed successfully!\n");
    return 0;
}

