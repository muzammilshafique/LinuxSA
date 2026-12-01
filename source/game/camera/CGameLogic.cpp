#include "CGameLogic.h"
#include "../system/CClock.h"

static bool s_bCoopActive = false;
static bool s_bLaRiotsActive = false;

bool CGameLogic::IsCoopGameGoingOn() {
    return s_bCoopActive;
}

bool CGameLogic::LaRiotsActiveHere() {
    return s_bLaRiotsActive;
}

void CGameLogic::PassTime(unsigned int minutes) {
    if (CClock::p_ms_nGameClockMinutes) {
        *CClock::p_ms_nGameClockMinutes += minutes;
        CClock::NormaliseGameClock();
    }
}

