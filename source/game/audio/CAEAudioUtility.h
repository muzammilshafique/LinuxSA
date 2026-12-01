#pragma once

#include <cstdint>

class CAEAudioUtility {
public:
    static uint32_t GetCurrentTimeInMilliseconds();
    static bool ResolveProbability(float prob);
    static int GetRandomNumberInRange(int min, int max);
    static float GetRandomNumberInRange(float min, float max);
    static float AudioLog10(float val);
    static uint32_t ConvertFromBytesToMS(uint32_t bytes, uint32_t sampleRate, uint16_t channels);
    static uint32_t ConvertFromMSToBytes(uint32_t ms, uint32_t sampleRate, uint16_t channels);
    static float GetPiecewiseLinear(float val, short numPoints, float (*points)[2]);
    static int GetBankAndSoundFromScriptSlotAudioEvent(int* pEvent, int* pBank, int* pSound, int slot);
    static void* FindVehicleOfPlayer();
};
