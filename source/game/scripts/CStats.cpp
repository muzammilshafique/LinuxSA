#include "CStats.h"
#include <algorithm>
#include <cmath>
#include <cstdio>

static float   s_fallbackStatTypesFloat[82] = {0};
static int32_t s_fallbackStatTypesInt[223] = {0};
static int32_t s_fallbackTimesMissionAttempted[100] = {0};

float*   CStats::s_pStatTypesFloat = s_fallbackStatTypesFloat;
int32_t* CStats::s_pStatTypesInt = s_fallbackStatTypesInt;
int32_t* CStats::s_pTimesMissionAttempted = s_fallbackTimesMissionAttempted;

#ifndef GTASA_TEST_ENV
#include "game_native.h"
#endif

void CStats::BindVariables() {
#ifndef GTASA_TEST_ENV
    float* pFloats = (float*)game_native_find_symbol("_ZN6CStats14StatTypesFloatE");
    if (pFloats) {
        s_pStatTypesFloat = pFloats;
    }

    int32_t* pInts = (int32_t*)game_native_find_symbol("_ZN6CStats12StatTypesIntE");
    if (pInts) {
        s_pStatTypesInt = pInts;
    }

    int32_t* pMissions = (int32_t*)game_native_find_symbol("_ZN6CStats21TimesMissionAttemptedE");
    if (pMissions) {
        s_pTimesMissionAttempted = pMissions;
    }
#endif
}

bool CStats::GetStatType(uint16_t stat_id) {
    return stat_id < 0x52; // true (1) = Float, false (0) = Int
}

float CStats::GetStatValue(uint16_t stat_id) {
    if (stat_id <= 0x51) {
        return s_pStatTypesFloat[stat_id];
    }
    int idx = (int)stat_id - 120;
    if (idx >= 0 && idx < 223) {
        return (float)s_pStatTypesInt[idx];
    }
    return 0.0f;
}

void CStats::SetStatValue(uint16_t stat_id, float val) {
    if (stat_id <= 0x51) {
        s_pStatTypesFloat[stat_id] = val;
    } else {
        int idx = (int)stat_id - 120;
        if (idx >= 0 && idx < 223) {
            int32_t clamped = (int32_t)val;
            if (clamped > 32767) clamped = 32767;
            if (clamped < -32768) clamped = -32768;
            s_pStatTypesInt[idx] = clamped;
        }
    }
}

void CStats::ModifyStat(uint16_t stat_id, float val) {
    if (val >= 0.0f) {
        IncrementStat(stat_id, val);
    } else {
        if (stat_id <= 0x51) {
            s_pStatTypesFloat[stat_id] = std::max(0.0f, s_pStatTypesFloat[stat_id] + val);
        } else {
            int idx = (int)stat_id - 120;
            if (idx >= 0 && idx < 223) {
                int32_t delta = (int32_t)(-val);
                if (delta > 32767) delta = 32767;
                if (delta < -32768) delta = -32768;
                int32_t result = s_pStatTypesInt[idx] - delta;
                s_pStatTypesInt[idx] = std::max((int32_t)0, result);
            }
        }
    }
}

void CStats::IncrementStat(uint16_t stat_id, float val) {
    if (stat_id <= 0x51) {
        s_pStatTypesFloat[stat_id] += val;
    } else {
        int idx = (int)stat_id - 120;
        if (idx >= 0 && idx < 223) {
            s_pStatTypesInt[idx] += (int32_t)val;
        }
    }
}

void CStats::DecrementStat(uint16_t stat_id, float val) {
    if (stat_id <= 0x51) {
        s_pStatTypesFloat[stat_id] = std::max(0.0f, s_pStatTypesFloat[stat_id] - val);
    } else {
        int idx = (int)stat_id - 120;
        if (idx >= 0 && idx < 223) {
            s_pStatTypesInt[idx] = std::max((int32_t)0, s_pStatTypesInt[idx] - (int32_t)val);
        }
    }
}

int CStats::ConvertToMins(int secs) {
    if (secs < 60) return 0;
    return secs / 60;
}

int CStats::ConvertToSecs(int secs) {
    return secs % 60;
}

bool CStats::CheckForThreshold(float* pVal, float newVal) {
    if (!pVal) return false;
    if (newVal > *pVal + 40.0f || newVal < *pVal - 40.0f) {
        *pVal = newVal;
        return true;
    }
    return false;
}

float CStats::GetPercentageProgress() {
    float maxProgress = s_pStatTypesFloat[1];
    if (maxProgress <= 0.0f) return 0.0f;
    float currentProgress = s_pStatTypesFloat[0];
    float pct = (currentProgress * 100.0f) / maxProgress;
    return std::min(100.0f, pct);
}

int CStats::FindCriminalRatingNumber() {
    float score = (float)s_pStatTypesInt[57]
                - (float)s_pStatTypesInt[13] * 3.0f
                - (float)s_pStatTypesInt[15] * 3.0f
                + (float)s_pStatTypesInt[4] * 30.0f
                + (float)s_pStatTypesInt[31]
                + (float)s_pStatTypesInt[32]
                + (float)s_pStatTypesInt[38] * 10.0f
                + (float)s_pStatTypesInt[39] * 10.0f
                + (float)s_pStatTypesInt[33];

    // Cheats penalty
    int32_t cheatsUsed = s_pStatTypesInt[17];
    if (cheatsUsed >= 1) {
        score -= (float)cheatsUsed * 10.0f;
    }

    int rating = (int)score;
    if (s_pStatTypesInt[6] >= 101 && s_pStatTypesInt[8] > 0) {
        rating += (int)((float)s_pStatTypesInt[6] * 500.0f / (float)s_pStatTypesInt[8]);
    }
    if (s_pStatTypesFloat[1] > 0.0f) {
        rating += (int)((s_pStatTypesFloat[0] / s_pStatTypesFloat[1]) * 1000.0f);
    }
    return rating;
}

int CStats::GetTimesMissionAttempted(uint8_t mission_id) {
    if (mission_id < 100) {
        return s_pTimesMissionAttempted[mission_id];
    }
    return 0;
}

void CStats::RegisterMissionAttempted(uint8_t mission_id) {
    if (mission_id < 100 && s_pTimesMissionAttempted[mission_id] != -1) {
        s_pTimesMissionAttempted[mission_id]++;
    }
}

void CStats::RegisterMissionPassed(uint8_t mission_id) {
    if (mission_id < 100) {
        s_pTimesMissionAttempted[mission_id] = -1;
    }
}
