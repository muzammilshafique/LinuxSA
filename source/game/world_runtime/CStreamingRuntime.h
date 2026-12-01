#ifndef GAME_WORLD_RUNTIME_STREAMING_H
#define GAME_WORLD_RUNTIME_STREAMING_H

#include "../streaming/CStreamingInfo.h"
#include <cstdint>

class CStreamingRuntime {
public:
    static void SetModelIsDeletable(int modelId);
    static bool HasModelLoaded(int modelId);
};

#endif // GAME_WORLD_RUNTIME_STREAMING_H

