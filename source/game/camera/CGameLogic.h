#ifndef GAME_CAMERA_GAME_LOGIC_H
#define GAME_CAMERA_GAME_LOGIC_H

#include "../core/CVector.h"
#include <cstdint>

class CPlayerPed;

class CGameLogic {
public:
    static bool IsCoopGameGoingOn();
    static bool LaRiotsActiveHere();
    static void PassTime(unsigned int minutes);
};

#endif // GAME_CAMERA_GAME_LOGIC_H

