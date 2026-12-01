#include <cassert>
#include <cstdio>
#include <cmath>
#include "audio/CAEAudioUtility.h"
#include "audio/CAESound.h"
#include "audio/CAEAudioHardware.h"

extern "C" uint32_t native_OS_TimeMS(void) {
    return 123456;
}

extern "C" uintptr_t game_native_find_symbol(const char *) {
    return 0;
}

extern "C" uint64_t game_native_call(uintptr_t, int, ...) {
    return 0;
}

extern "C" bool game_native_hook(const char *, uintptr_t) {
    return true;
}

static void test_audio_utility() {
    assert(CAEAudioUtility::GetCurrentTimeInMilliseconds() == 123456);

    // Probability
    assert(CAEAudioUtility::ResolveProbability(0.0f) == false);
    assert(CAEAudioUtility::ResolveProbability(1.0f) == true);
    assert(CAEAudioUtility::ResolveProbability(2.0f) == true);

    // Random range
    for (int i = 0; i < 100; i++) {
        int r = CAEAudioUtility::GetRandomNumberInRange(10, 20);
        assert(r >= 10 && r <= 20);

        float rf = CAEAudioUtility::GetRandomNumberInRange(5.0f, 15.0f);
        assert(rf >= 5.0f && rf <= 15.0f);
    }

    // AudioLog10
    assert(CAEAudioUtility::AudioLog10(0.0f) == -5.0f);
    assert(CAEAudioUtility::AudioLog10(0.000001f) == -5.0f);
    assert(fabs(CAEAudioUtility::AudioLog10(1.0f) - 0.0f) < 0.001f);
    assert(fabs(CAEAudioUtility::AudioLog10(10.0f) - 1.0f) < 0.001f);

    // Time to bytes & bytes to time
    // 1000 ms at 44100Hz 16-bit mono (channels=1) = 88200 bytes
    uint32_t bytes = CAEAudioUtility::ConvertFromMSToBytes(1000, 44100, 1);
    assert(bytes == 88200);
    uint32_t ms = CAEAudioUtility::ConvertFromBytesToMS(88200, 44100, 1);
    assert(ms == 999 || ms == 1000); // IEEE 754 float32 0.002f gives 999.99994f which floors (fcvtms) to 999

    // Piecewise linear interpolation
    float points[3][2] = {
        {0.0f, 10.0f},
        {50.0f, 30.0f},
        {100.0f, 100.0f}
    };
    assert(CAEAudioUtility::GetPiecewiseLinear(-10.0f, 3, points) == 10.0f);
    assert(CAEAudioUtility::GetPiecewiseLinear(150.0f, 3, points) == 100.0f);
    assert(fabs(CAEAudioUtility::GetPiecewiseLinear(25.0f, 3, points) - 20.0f) < 0.001f);
    assert(fabs(CAEAudioUtility::GetPiecewiseLinear(50.0f, 3, points) - 30.0f) < 0.001f);
    assert(fabs(CAEAudioUtility::GetPiecewiseLinear(75.0f, 3, points) - 65.0f) < 0.001f);

    // Audio script slot event decoding
    int eventId = 1700;
    int bank = 0, sound = 0;
    assert(CAEAudioUtility::GetBankAndSoundFromScriptSlotAudioEvent(&eventId, &bank, &sound, 0) == 0);

    eventId = 2000;
    assert(CAEAudioUtility::GetBankAndSoundFromScriptSlotAudioEvent(&eventId, &bank, &sound, 0) == 1);
    assert(bank == 147 && sound == 0);

    eventId = 2205;
    assert(CAEAudioUtility::GetBankAndSoundFromScriptSlotAudioEvent(&eventId, &bank, &sound, 0) == 1);
    assert(bank == 148 && sound == 5);
}

static void test_sound() {
    assert(sizeof(CAESound) == 128);

    CAESound sound(1, 2, nullptr, CVector(10.0f, 20.0f, 30.0f), 0.8f, 50.0f, 1.0f, 1.0f, 0, 0, 44100.0f);
    assert(sound.m_nBankSlotId == 1);
    assert(sound.m_nSoundIdInSlot == 2);
    assert(sound.m_vecCurrPosition.x == 10.0f);
    assert(sound.m_vecCurrPosition.y == 20.0f);
    assert(sound.m_vecCurrPosition.z == 30.0f);
    assert(sound.m_fVolume == 0.8f);

    // Flag tests
    sound.m_nFlags = 0;
    assert(!sound.GetFrontEnd());
    sound.SetIndividualEnvironment(1, 1);
    assert(sound.GetFrontEnd());
    sound.SetIndividualEnvironment(1, 0);
    assert(!sound.GetFrontEnd());

    // Multiple flags
    sound.SetIndividualEnvironment(1 | 2 | 8, 1);
    assert(sound.GetFrontEnd());
    assert(sound.GetUncancellable());
    assert(sound.GetPlayPhysically());
    assert(!sound.GetUnpausable());

    // PlayTime update
    sound.m_nLoopStart = 0;
    sound.m_nInterpolationTime = 0;
    sound.m_nLoopCount = 0;
    sound.m_fFrequencyScalingFactor = 1.0f;
    sound.UpdatePlayTime(100, 10, 50);
    assert(sound.m_nLoopCount == 50);
    sound.UpdatePlayTime(100, 10, 60); // 50 + 60 = 110 >= 100 -> loopStart + (110 % 100) = 10 + 10 = 20
    assert(sound.m_nLoopCount == 20);

    sound.StopSound();
    assert(sound.m_nSoundHeadRoom == 1);
}

static void test_audio_hardware() {
    CAEAudioHardware hw;
    CAEAudioHardware::p_Instance = &hw;

    assert(hw.GetActualNumberOfHardwareChannels() == 32);
    assert(!hw.IsStreamingFromDVD());
    assert(hw.GetDVDDriveLetter() == 0);
    assert(!hw.CheckDVD());

    hw.SetMusicMasterScalingFactor(0.75f);
    assert(fabs(hw.GetMusicMasterScalingFactor() - 0.75f) < 0.001f);

    hw.SetEffectsMasterScalingFactor(0.9f);
    assert(fabs(hw.GetEffectsMasterScalingFactor() - 0.9f) < 0.001f);

    hw.SetMusicFaderScalingFactor(0.5f);
    hw.SetEffectsFaderScalingFactor(0.6f);
    assert(fabs(hw.GetEffectsFaderScalingFactor() - 0.6f) < 0.001f);

    hw.DisableEffectsLoading();
    assert(hw.m_bDisableEffectsLoading == 1);
    hw.EnableEffectsLoading();
    assert(hw.m_bDisableEffectsLoading == 0);
}

int main() {
    printf("[Test] Running Audio Subsystem Unit Tests...\n");
    test_audio_utility();
    test_sound();
    test_audio_hardware();
    printf("[Test] All Audio Subsystem Unit Tests Passed Successfully!\n");
    return 0;
}
