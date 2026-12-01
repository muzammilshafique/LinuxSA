#pragma once

#include <stdint.h>
#include <stdbool.h>

class CClock {
public:
    static uint8_t* p_ms_nGameClockHours;
    static uint8_t* p_ms_nGameClockMinutes;
    static uint16_t* p_ms_nGameClockSeconds;
    static uint8_t* p_ms_nGameClockDays;
    static uint8_t* p_ms_nGameClockMonths;
    static uint8_t* p_CurrentDay;
    static uint32_t* p_ms_nMillisecondsPerGameMinute;
    static uint32_t* p_ms_nLastClockTick;
    static bool* p_bClockHasBeenStored;

    static uint8_t* p_ms_Stored_nGameClockHours;
    static uint8_t* p_ms_Stored_nGameClockMinutes;
    static uint16_t* p_ms_Stored_nGameClockSeconds;
    static uint8_t* p_ms_Stored_nGameClockDays;
    static uint8_t* p_ms_Stored_nGameClockMonths;

    static void BindVariables();

    static void Initialise(uint32_t msPerMinute);
    static void SetGameClock(uint8_t hours, uint8_t minutes, uint8_t day);
    static void NormaliseGameClock();
    static uint32_t GetGameClockMinutesUntil(uint8_t targetHour, uint8_t targetMinute);
    static bool GetIsTimeInRange(uint8_t fromHour, uint8_t toHour);
    static void StoreClock();
    static void RestoreClock();
    static void OffsetClockByADay(uint32_t days);
};
