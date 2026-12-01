#include "core_audio.h"
#include "CAEAudioUtility.h"
#include "CAESound.h"
#include "CAEAudioHardware.h"
#include "game_native.h"
#include <cstdio>

void game_native_audio_init() {
    CAEAudioHardware::BindVariables();

    int hooked = 0;
    auto hook = [&](const char* name, void* ptr) {
        if (game_native_hook(name, (uintptr_t)ptr)) {
            hooked++;
        }
    };

    // CAEAudioUtility math hooks
    hook("_ZN15CAEAudioUtility28GetCurrentTimeInMillisecondsEv", (void*)CAEAudioUtility::GetCurrentTimeInMilliseconds);
    hook("_ZN15CAEAudioUtility18ResolveProbabilityEf", (void*)CAEAudioUtility::ResolveProbability);
    hook("_ZN15CAEAudioUtility22GetRandomNumberInRangeEff", (void*)(float(*)(float, float))CAEAudioUtility::GetRandomNumberInRange);
    hook("_ZN15CAEAudioUtility22GetRandomNumberInRangeEii", (void*)(int(*)(int, int))CAEAudioUtility::GetRandomNumberInRange);
    hook("_ZN15CAEAudioUtility10AudioLog10Ef", (void*)CAEAudioUtility::AudioLog10);
    hook("_ZN15CAEAudioUtility20ConvertFromBytesToMSEjjt", (void*)CAEAudioUtility::ConvertFromBytesToMS);
    hook("_ZN15CAEAudioUtility20ConvertFromMSToBytesEjjt", (void*)CAEAudioUtility::ConvertFromMSToBytes);
    hook("_ZN15CAEAudioUtility18GetPiecewiseLinearEfsPA2_f", (void*)CAEAudioUtility::GetPiecewiseLinear);
    hook("_ZN15CAEAudioUtility39GetBankAndSoundFromScriptSlotAudioEventEPiS0_S0_i", (void*)CAEAudioUtility::GetBankAndSoundFromScriptSlotAudioEvent);

    // Note: CAEAudioHardware channel operations (SetChannelPosition, SetChannelVolume, etc.)
    // and CAESound references are managed in guest ARM64 until CAEAudioChannel is fully ported.

    printf("[Native Audio] Hooked %d CAE functions to native implementations.\n", hooked);
}
