#include "CGame.h"

int32_t CGame::currArea = 0;
bool CGame::bMissionPackGame = false;

bool CGame::CanSeeOutSideFromCurrArea() {
    return currArea == 0;
}

