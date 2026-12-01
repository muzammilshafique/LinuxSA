#pragma once

#include <stdint.h>
#include <stdbool.h>

class CTimer {
public:
    static bool* p_m_UserPause;
    static bool* p_m_CodePause;
    static float* p_ms_fTimeScale;
    static float* p_ms_fTimeStep;
    static uint32_t* p_m_snTimeInMilliseconds;
    static uint32_t* p_m_FrameCounter;

    static void BindVariables();

    static bool GetIsSlowMotionActive();
    static void StartUserPause();
    static void EndUserPause();
    static uint32_t GetCyclesPerMillisecond();
    static uint32_t GetCyclesPerFrame();
    static uint32_t GetCurrentTimeInCycles();
    static void Suspend();
    static void Resume();
    static void Stop();
};
