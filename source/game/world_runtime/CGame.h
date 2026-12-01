#ifndef GAME_WORLD_RUNTIME_GAME_H
#define GAME_WORLD_RUNTIME_GAME_H

#include <cstdint>

class CGame {
public:
    static int32_t currArea;
    static bool bMissionPackGame;

    static bool CanSeeOutSideFromCurrArea();
};

#endif // GAME_WORLD_RUNTIME_GAME_H

