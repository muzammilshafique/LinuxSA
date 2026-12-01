#pragma once

#include <cstdint>
#include <cstddef>

class CStats {
public:
    static float*   s_pStatTypesFloat;
    static int32_t* s_pStatTypesInt;
    static int32_t* s_pTimesMissionAttempted;

    static void BindVariables();

    static float GetStatValue(uint16_t stat_id);
    static void  SetStatValue(uint16_t stat_id, float val);
    static void  ModifyStat(uint16_t stat_id, float val);
    static void  IncrementStat(uint16_t stat_id, float val);
    static void  DecrementStat(uint16_t stat_id, float val);
    static bool  GetStatType(uint16_t stat_id);
    static int   ConvertToMins(int secs);
    static int   ConvertToSecs(int secs);
    static bool  CheckForThreshold(float* pVal, float newVal);
    static float GetPercentageProgress();
    static int   FindCriminalRatingNumber();
    static int   GetTimesMissionAttempted(uint8_t mission_id);
    static void  RegisterMissionAttempted(uint8_t mission_id);
    static void  RegisterMissionPassed(uint8_t mission_id);
};
