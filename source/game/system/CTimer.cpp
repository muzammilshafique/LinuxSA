#include "CTimer.h"
#include "game_native.h"

// Static storage / fallbacks for standalone test environment
static bool s_fallback_UserPause = false;
static bool s_fallback_CodePause = false;
static float s_fallback_TimeScale = 1.0f;
static float s_fallback_TimeStep = 1.0f;
static uint32_t s_fallback_TimeInMs = 0;
static uint32_t s_fallback_FrameCounter = 0;

bool* CTimer::p_m_UserPause = &s_fallback_UserPause;
bool* CTimer::p_m_CodePause = &s_fallback_CodePause;
float* CTimer::p_ms_fTimeScale = &s_fallback_TimeScale;
float* CTimer::p_ms_fTimeStep = &s_fallback_TimeStep;
uint32_t* CTimer::p_m_snTimeInMilliseconds = &s_fallback_TimeInMs;
uint32_t* CTimer::p_m_FrameCounter = &s_fallback_FrameCounter;

static uint32_t s_suspendCount = 0;

void CTimer::BindVariables() {
    uintptr_t addr;
    addr = game_native_find_symbol("_ZN6CTimer11m_UserPauseE");
    if (addr) p_m_UserPause = (bool*)addr;

    addr = game_native_find_symbol("_ZN6CTimer11m_CodePauseE");
    if (addr) p_m_CodePause = (bool*)addr;

    addr = game_native_find_symbol("_ZN6CTimer13ms_fTimeScaleE");
    if (addr) p_ms_fTimeScale = (float*)addr;

    addr = game_native_find_symbol("_ZN6CTimer12ms_fTimeStepE");
    if (addr) p_ms_fTimeStep = (float*)addr;

    addr = game_native_find_symbol("_ZN6CTimer22m_snTimeInMillisecondsE");
    if (addr) p_m_snTimeInMilliseconds = (uint32_t*)addr;

    addr = game_native_find_symbol("_ZN6CTimer14m_FrameCounterE");
    if (addr) p_m_FrameCounter = (uint32_t*)addr;
}

bool CTimer::GetIsSlowMotionActive() {
    return (*p_ms_fTimeScale) < 1.0f;
}

void CTimer::StartUserPause() {
    *p_m_UserPause = true;
}

void CTimer::EndUserPause() {
    *p_m_UserPause = false;
}

uint32_t CTimer::GetCyclesPerMillisecond() {
    return 1000;
}

uint32_t CTimer::GetCyclesPerFrame() {
    return 20000;
}

uint32_t CTimer::GetCurrentTimeInCycles() {
    return (*p_m_snTimeInMilliseconds) * 1000;
}

void CTimer::Suspend() {
    s_suspendCount++;
}

void CTimer::Resume() {
    if (s_suspendCount > 0) {
        s_suspendCount--;
    }
}

void CTimer::Stop() {
    // Preserves current time upon stop
}
