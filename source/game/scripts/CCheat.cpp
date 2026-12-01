#include "CCheat.h"
#include "CStats.h"
#include <cstdio>
#include <cstdint>

float CCheat::s_fFallbackTimeScale = 1.0f;
float* CCheat::s_pTimeScale = &CCheat::s_fFallbackTimeScale;

#ifndef GTASA_TEST_ENV
#include "game_native.h"
static uintptr_t s_fnFindPlayerPed = 0;
static uintptr_t s_fnCheatWantedLevel = 0;
static uintptr_t s_fnRebuildPlayer = 0;
static uintptr_t s_fnHealthCheat = 0;
#endif

void CCheat::BindVariables() {
#ifndef GTASA_TEST_ENV
    float* pTimeScale = (float*)game_native_find_symbol("_ZN6CTimer13ms_fTimeScaleE");
    if (pTimeScale) {
        s_pTimeScale = pTimeScale;
    }
    s_fnFindPlayerPed = game_native_find_symbol("_Z13FindPlayerPedi");
    s_fnCheatWantedLevel = game_native_find_symbol("_ZN10CPlayerPed16CheatWantedLevelEi");
    s_fnRebuildPlayer = game_native_find_symbol("_ZN8CClothes13RebuildPlayerEP10CPlayerPedb");
    s_fnHealthCheat = game_native_find_symbol("_ZN6CCheat11HealthCheatEv");
#endif
}

void CCheat::FastTimeCheat() {
    if (*s_pTimeScale < 4.0f) {
        *s_pTimeScale += *s_pTimeScale;
    }
}

void CCheat::SlowTimeCheat() {
    if (*s_pTimeScale > 0.25f) {
        *s_pTimeScale *= 0.5f;
    }
}

void CCheat::TheGamblerCheat() {
    CStats::SetStatValue(81, 1000.0f);
}

void CCheat::FatCheat() {
    CStats::SetStatValue(21, 1000.0f);
#ifndef GTASA_TEST_ENV
    if (s_fnFindPlayerPed && s_fnRebuildPlayer) {
        uint64_t player = game_native_call(s_fnFindPlayerPed, 1, (uint64_t)-1);
        if (player) {
            game_native_call(s_fnRebuildPlayer, 2, player, 0);
        }
    }
#endif
}

void CCheat::MuscleCheat() {
    CStats::SetStatValue(23, 1000.0f);
#ifndef GTASA_TEST_ENV
    if (s_fnFindPlayerPed && s_fnRebuildPlayer) {
        uint64_t player = game_native_call(s_fnFindPlayerPed, 1, (uint64_t)-1);
        if (player) {
            game_native_call(s_fnRebuildPlayer, 2, player, 0);
        }
    }
#endif
}

void CCheat::SkinnyCheat() {
    CStats::SetStatValue(21, 0.0f);
    CStats::SetStatValue(23, 0.0f);
#ifndef GTASA_TEST_ENV
    if (s_fnFindPlayerPed && s_fnRebuildPlayer) {
        uint64_t player = game_native_call(s_fnFindPlayerPed, 1, (uint64_t)-1);
        if (player) {
            game_native_call(s_fnRebuildPlayer, 2, player, 0);
        }
    }
#endif
}

void CCheat::MoneyArmourHealthCheat() {
#ifndef GTASA_TEST_ENV
    if (s_fnFindPlayerPed) {
        uint64_t player = game_native_call(s_fnFindPlayerPed, 1, (uint64_t)-1);
        if (player) {
            // Restore armor to 100.0f (offset 1716)
            *(float*)(player + 1716) = 100.0f;
            if (s_fnHealthCheat) {
                game_native_call(s_fnHealthCheat, 0);
            }
        }
    }
#endif
}

void CCheat::WantedLevelUpCheat() {
#ifndef GTASA_TEST_ENV
    if (s_fnFindPlayerPed && s_fnCheatWantedLevel) {
        uint64_t player = game_native_call(s_fnFindPlayerPed, 1, (uint64_t)-1);
        if (player) {
            // Wanted structure pointer is at [player + 1344]
            uint64_t pWantedStruct = *(uint64_t*)(player + 1344);
            int currentLevel = 0;
            if (pWantedStruct) {
                uint64_t pWanted = *(uint64_t*)pWantedStruct;
                if (pWanted) {
                    currentLevel = *(int32_t*)(pWanted + 44);
                }
            }
            int newLevel = currentLevel + 2;
            if (newLevel > 6) newLevel = 6;
            game_native_call(s_fnCheatWantedLevel, 2, player, (uint64_t)newLevel);
        }
    }
#endif
}

void CCheat::WantedLevelDownCheat() {
#ifndef GTASA_TEST_ENV
    if (s_fnFindPlayerPed && s_fnCheatWantedLevel) {
        uint64_t player = game_native_call(s_fnFindPlayerPed, 1, (uint64_t)-1);
        if (player) {
            game_native_call(s_fnCheatWantedLevel, 2, player, 0);
        }
    }
#endif
}
