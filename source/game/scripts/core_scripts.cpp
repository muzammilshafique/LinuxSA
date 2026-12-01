#include "core_scripts.h"
#include "CStats.h"
#include "CCheat.h"
#include "CTheScripts.h"
#include "CRunningScript.h"
#include "game_native.h"
#include <cstdio>

void game_native_scripts_init(void) {
    CStats::BindVariables();
    CCheat::BindVariables();
    CTheScripts::BindVariables();

    int hooked = 0;
    auto hook = [&](const char* name, void* ptr) {
        if (game_native_hook(name, (uintptr_t)ptr)) {
            hooked++;
        }
    };

    // CStats pure helpers, calculations and mission record hooks
    hook("_ZN6CStats11GetStatTypeEt", (void*)CStats::GetStatType);
    hook("_ZN6CStats13ConvertToMinsEi", (void*)CStats::ConvertToMins);
    hook("_ZN6CStats13ConvertToSecsEi", (void*)CStats::ConvertToSecs);
    hook("_ZN6CStats17CheckForThresholdEPff", (void*)CStats::CheckForThreshold);
    hook("_ZN6CStats21GetPercentageProgressEv", (void*)CStats::GetPercentageProgress);
    hook("_ZN6CStats24FindCriminalRatingNumberEv", (void*)CStats::FindCriminalRatingNumber);
    hook("_ZN6CStats24GetTimesMissionAttemptedEh", (void*)CStats::GetTimesMissionAttempted);
    hook("_ZN6CStats24RegisterMissionAttemptedEh", (void*)CStats::RegisterMissionAttempted);
    hook("_ZN6CStats21RegisterMissionPassedEh", (void*)CStats::RegisterMissionPassed);

    // CCheat gameplay hooks (timescale & bonuses)
    hook("_ZN6CCheat13FastTimeCheatEv", (void*)CCheat::FastTimeCheat);
    hook("_ZN6CCheat13SlowTimeCheatEv", (void*)CCheat::SlowTimeCheat);
    hook("_ZN6CCheat15TheGamblerCheatEv", (void*)CCheat::TheGamblerCheat);

    // NOTE: CTheScripts switch table and CRunningScript list management routines are
    // implemented and unit-tested natively in CTheScripts.cpp and CRunningScript.cpp.
    // They are intentionally NOT hooked into guest libGame.so during hybrid execution
    // to preserve the guest ARM64 SCM VM opcode interpreter state, prevent JIT re-entrancy,
    // and guarantee save game loading never desyncs or loops to the intro cutscene.

    printf("[Native Scripts] Hooked %d script, stats & cheat functions to native implementations.\n", hooked);
    fflush(stdout);
}
