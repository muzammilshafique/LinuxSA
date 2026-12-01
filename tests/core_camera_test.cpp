#include <cassert>
#include <cstdio>
#include <cmath>
#include "../source/game/camera/CCam.h"
#include "../source/game/camera/CCamera.h"
#include "../source/game/camera/CTimeCycle.h"
#include "../source/game/camera/CWeather.h"
#include "../source/game/camera/CGameLogic.h"
#include "../source/game/system/CClock.h"

int main() {
    printf("[Test] Running Phase 13 Camera, Weather, TimeCycle & GameLogic Tests...\n");

    // 1. CTimeCycle
    CTimeCycle::m_CurrentColours.ambRed = 0.5f;
    CTimeCycle::m_CurrentColours.ambGreen = 0.6f;
    CTimeCycle::m_CurrentColours.ambBlue = 0.7f;
    CTimeCycle::m_fBrightness = 2.0f;

    assert(std::fabs(CTimeCycle::GetAmbientRed() - 1.0f) < 0.001f);
    assert(std::fabs(CTimeCycle::GetAmbientGreen() - 1.2f) < 0.001f);
    assert(std::fabs(CTimeCycle::GetAmbientBlue() - 1.4f) < 0.001f);

    CTimeCycle::m_ExtraColour = 5;
    CTimeCycle::m_ExtraColourWeatherType = 2;
    CTimeCycle::StopExtraColour(true);
    assert(CTimeCycle::m_ExtraColour == 0);
    assert(CTimeCycle::m_ExtraColourWeatherType == 2);
    CTimeCycle::StopExtraColour(false);
    assert(CTimeCycle::m_ExtraColourWeatherType == 0);

    // 2. CWeather
    CWeather::ForceWeather(1);
    assert(CWeather::ForcedWeatherType == 1);
    CWeather::ForceWeatherNow(4);
    assert(CWeather::ForcedWeatherType == 4);
    assert(CWeather::OldWeatherType == 4);
    assert(CWeather::NewWeatherType == 4);
    CWeather::ReleaseWeather();
    assert(CWeather::ForcedWeatherType == -1);

    // 3. CGameLogic
    assert(!CGameLogic::IsCoopGameGoingOn());
    uint8_t min = 10;
    uint8_t hour = 12;
    CClock::p_ms_nGameClockMinutes = &min;
    CClock::p_ms_nGameClockHours = &hour;
    CGameLogic::PassTime(65);
    // 10 + 65 = 75 mins -> 1 hour 15 mins -> hour = 13, min = 15
    assert(min == 15);
    assert(hour == 13);

    // 4. CCam & CCamera
    CCamera cam;
    cam.m_nActiveCam = 0;
    cam.m_asCams[0].m_nMode = 17; // flyby / cutscene
    cam.m_asCams[0].m_nFinishTime = 42000;
    assert(cam.GetCutSceneFinishTime() == 42000);

    cam.m_asCams[0].m_nMode = 4; // 3rd person follow ped
    assert(cam.m_asCams[0].Using3rdPersonMouseCam());

    printf("[Test] Phase 13 Camera, Weather, TimeCycle & GameLogic Tests passed successfully!\n");
    return 0;
}

