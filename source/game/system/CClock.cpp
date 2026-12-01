#include "CClock.h"
#include "game_native.h"

// Fallbacks for standalone unit testing
static uint8_t s_fallback_Hours = 12;
static uint8_t s_fallback_Minutes = 0;
static uint16_t s_fallback_Seconds = 0;
static uint8_t s_fallback_Days = 1;
static uint8_t s_fallback_Months = 1;
static uint8_t s_fallback_CurrentDay = 1;
static uint32_t s_fallback_MsPerMinute = 1000;
static uint32_t s_fallback_LastTick = 0;
static bool s_fallback_ClockStored = false;

static uint8_t s_fallback_Stored_Hours = 12;
static uint8_t s_fallback_Stored_Minutes = 0;
static uint16_t s_fallback_Stored_Seconds = 0;
static uint8_t s_fallback_Stored_Days = 1;
static uint8_t s_fallback_Stored_Months = 1;

uint8_t* CClock::p_ms_nGameClockHours = &s_fallback_Hours;
uint8_t* CClock::p_ms_nGameClockMinutes = &s_fallback_Minutes;
uint16_t* CClock::p_ms_nGameClockSeconds = &s_fallback_Seconds;
uint8_t* CClock::p_ms_nGameClockDays = &s_fallback_Days;
uint8_t* CClock::p_ms_nGameClockMonths = &s_fallback_Months;
uint8_t* CClock::p_CurrentDay = &s_fallback_CurrentDay;
uint32_t* CClock::p_ms_nMillisecondsPerGameMinute = &s_fallback_MsPerMinute;
uint32_t* CClock::p_ms_nLastClockTick = &s_fallback_LastTick;
bool* CClock::p_bClockHasBeenStored = &s_fallback_ClockStored;

uint8_t* CClock::p_ms_Stored_nGameClockHours = &s_fallback_Stored_Hours;
uint8_t* CClock::p_ms_Stored_nGameClockMinutes = &s_fallback_Stored_Minutes;
uint16_t* CClock::p_ms_Stored_nGameClockSeconds = &s_fallback_Stored_Seconds;
uint8_t* CClock::p_ms_Stored_nGameClockDays = &s_fallback_Stored_Days;
uint8_t* CClock::p_ms_Stored_nGameClockMonths = &s_fallback_Stored_Months;

void CClock::BindVariables() {
    uintptr_t addr;
    addr = game_native_find_symbol("_ZN6CClock18ms_nGameClockHoursE");
    if (addr) p_ms_nGameClockHours = (uint8_t*)addr;

    addr = game_native_find_symbol("_ZN6CClock20ms_nGameClockMinutesE");
    if (addr) p_ms_nGameClockMinutes = (uint8_t*)addr;

    addr = game_native_find_symbol("_ZN6CClock20ms_nGameClockSecondsE");
    if (addr) p_ms_nGameClockSeconds = (uint16_t*)addr;

    addr = game_native_find_symbol("_ZN6CClock17ms_nGameClockDaysE");
    if (addr) p_ms_nGameClockDays = (uint8_t*)addr;

    addr = game_native_find_symbol("_ZN6CClock19ms_nGameClockMonthsE");
    if (addr) p_ms_nGameClockMonths = (uint8_t*)addr;

    addr = game_native_find_symbol("_ZN6CClock10CurrentDayE");
    if (addr) p_CurrentDay = (uint8_t*)addr;

    addr = game_native_find_symbol("_ZN6CClock29ms_nMillisecondsPerGameMinuteE");
    if (addr) p_ms_nMillisecondsPerGameMinute = (uint32_t*)addr;

    addr = game_native_find_symbol("_ZN6CClock17ms_nLastClockTickE");
    if (addr) p_ms_nLastClockTick = (uint32_t*)addr;

    addr = game_native_find_symbol("_ZN6CClock19bClockHasBeenStoredE");
    if (addr) p_bClockHasBeenStored = (bool*)addr;

    addr = game_native_find_symbol("_ZN6CClock25ms_Stored_nGameClockHoursE");
    if (addr) p_ms_Stored_nGameClockHours = (uint8_t*)addr;

    addr = game_native_find_symbol("_ZN6CClock27ms_Stored_nGameClockMinutesE");
    if (addr) p_ms_Stored_nGameClockMinutes = (uint8_t*)addr;

    addr = game_native_find_symbol("_ZN6CClock27ms_Stored_nGameClockSecondsE");
    if (addr) p_ms_Stored_nGameClockSeconds = (uint16_t*)addr;

    addr = game_native_find_symbol("_ZN6CClock24ms_Stored_nGameClockDaysE");
    if (addr) p_ms_Stored_nGameClockDays = (uint8_t*)addr;

    addr = game_native_find_symbol("_ZN6CClock26ms_Stored_nGameClockMonthsE");
    if (addr) p_ms_Stored_nGameClockMonths = (uint8_t*)addr;
}

void CClock::Initialise(uint32_t msPerMinute) {
    *p_ms_nMillisecondsPerGameMinute = msPerMinute;
    *p_ms_nGameClockHours = 12;
    *p_ms_nGameClockMinutes = 0;
    *p_ms_nGameClockSeconds = 0;
    *p_ms_nGameClockDays = 1;
    *p_ms_nGameClockMonths = 1;
    *p_CurrentDay = 1;
    *p_bClockHasBeenStored = false;
}

void CClock::SetGameClock(uint8_t hours, uint8_t minutes, uint8_t day) {
    *p_ms_nGameClockHours = hours;
    *p_ms_nGameClockMinutes = minutes;
    *p_ms_nGameClockSeconds = 0;
    if (day > 0) {
        *p_CurrentDay = day;
        *p_ms_nGameClockDays += 1;
    }
    NormaliseGameClock();
}

void CClock::NormaliseGameClock() {
    if (*p_ms_nGameClockSeconds >= 60) {
        *p_ms_nGameClockMinutes += *p_ms_nGameClockSeconds / 60;
        *p_ms_nGameClockSeconds %= 60;
    }

    if (*p_ms_nGameClockMinutes >= 60) {
        *p_ms_nGameClockHours += *p_ms_nGameClockMinutes / 60;
        *p_ms_nGameClockMinutes %= 60;
    }

    if (*p_ms_nGameClockHours >= 24) {
        *p_ms_nGameClockDays += *p_ms_nGameClockHours / 24;
        *p_ms_nGameClockHours %= 24;
    }

    if (*p_ms_nGameClockDays >= 32) {
        *p_ms_nGameClockMonths += 1;
        *p_ms_nGameClockDays = 1;
    }

    if (*p_ms_nGameClockMonths >= 13) {
        *p_ms_nGameClockMonths = 1;
    }
}

uint32_t CClock::GetGameClockMinutesUntil(uint8_t targetHour, uint8_t targetMinute) {
    uint32_t currentTotal = (uint32_t)(*p_ms_nGameClockHours) * 60 + (uint32_t)(*p_ms_nGameClockMinutes);
    uint32_t targetTotal  = (uint32_t)targetHour * 60 + (uint32_t)targetMinute;
    if (targetTotal < currentTotal) {
        targetTotal += 1440; // 24 * 60
    }
    return targetTotal - currentTotal;
}

bool CClock::GetIsTimeInRange(uint8_t fromHour, uint8_t toHour) {
    uint8_t currentHour = *p_ms_nGameClockHours;
    if (fromHour > toHour) {
        return (currentHour >= fromHour || currentHour < toHour);
    }
    return (currentHour >= fromHour && currentHour < toHour);
}

void CClock::StoreClock() {
    *p_ms_Stored_nGameClockHours   = *p_ms_nGameClockHours;
    *p_ms_Stored_nGameClockMinutes = *p_ms_nGameClockMinutes;
    *p_ms_Stored_nGameClockSeconds = *p_ms_nGameClockSeconds;
    *p_ms_Stored_nGameClockDays    = *p_ms_nGameClockDays;
    *p_ms_Stored_nGameClockMonths  = *p_ms_nGameClockMonths;
    *p_bClockHasBeenStored = true;
}

void CClock::RestoreClock() {
    if (*p_bClockHasBeenStored) {
        *p_ms_nGameClockHours   = *p_ms_Stored_nGameClockHours;
        *p_ms_nGameClockMinutes = *p_ms_Stored_nGameClockMinutes;
        *p_ms_nGameClockSeconds = *p_ms_Stored_nGameClockSeconds;
        *p_ms_nGameClockDays    = *p_ms_Stored_nGameClockDays;
        *p_ms_nGameClockMonths  = *p_ms_Stored_nGameClockMonths;
    }
}

void CClock::OffsetClockByADay(uint32_t days) {
    *p_ms_nGameClockDays += (uint8_t)days;
    NormaliseGameClock();
}
