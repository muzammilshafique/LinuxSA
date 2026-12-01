#include "core_world_runtime.h"
#include "../game_native.h"
#include "CWorld.h"
#include "CStreamingRuntime.h"
#include "CGame.h"

#include <cstdio>

extern "C" void game_native_world_runtime_init(void) {
    // NOTE: CWorld, CGame, and CStreamingRuntime native classes are implemented
    // and unit-tested standalone (core_world_runtime_test), but their backing
    // globals (CWorld::Players, CGame::currArea, etc.) are unbound host statics
    // rather than libGame.so guest globals. Do NOT install game_native_hook()
    // overrides for them: doing so breaks host arm64_tcg_call callers such as
    // FindPlayerPed (returning NULL) and CGame::CanSeeOutSideFromCurrArea
    // (always returning true even inside interiors like PROLOG1 interior 14).
    printf("[Native] Phase 15: World, Scene Graph, Streaming Runtime & Game Loop initialized (guest libGame.so authoritative).\n");
}

