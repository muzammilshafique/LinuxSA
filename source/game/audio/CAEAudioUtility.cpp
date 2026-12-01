#include "CAEAudioUtility.h"
#include "game_native.h"
#include "system/core_system.h"
#include <cmath>
#include <cstdlib>

uint32_t CAEAudioUtility::GetCurrentTimeInMilliseconds() {
    return native_OS_TimeMS();
}

bool CAEAudioUtility::ResolveProbability(float prob) {
    if (prob >= 1.0f) {
        return true;
    }
    float r = (float)rand() / 2147483648.0f;
    return r < prob;
}

int CAEAudioUtility::GetRandomNumberInRange(int min, int max) {
    int range = max - min + 1;
    float r = (float)(rand() & 0xffff) / 65536.0f;
    return min + (int)(r * (float)range);
}

float CAEAudioUtility::GetRandomNumberInRange(float min, float max) {
    float r = (float)rand() / 2147483648.0f;
    return min + r * (max - min);
}

float CAEAudioUtility::AudioLog10(float val) {
    if (val < 0.00001f) {
        return -5.0f;
    }
    return log10f(val);
}

uint32_t CAEAudioUtility::ConvertFromBytesToMS(uint32_t bytes, uint32_t sampleRate, uint16_t channels) {
    float bytesPerMs = (float)(sampleRate * (uint32_t)channels) * 0.002f;
    if (bytesPerMs <= 0.0f) {
        return 0;
    }
    return (uint32_t)floorf((float)bytes / bytesPerMs);
}

uint32_t CAEAudioUtility::ConvertFromMSToBytes(uint32_t ms, uint32_t sampleRate, uint16_t channels) {
    float bytesPerMs = (float)(sampleRate * (uint32_t)channels) * 0.002f;
    uint32_t bytes = (uint32_t)floorf((float)ms * bytesPerMs);
    uint32_t block = (uint32_t)channels * 2;
    if (block == 0) {
        return bytes;
    }
    return bytes + (bytes % block);
}

float CAEAudioUtility::GetPiecewiseLinear(float val, short numPoints, float (*points)[2]) {
    if (!points || numPoints <= 0) {
        return 0.0f;
    }
    if (val >= points[numPoints - 1][0]) {
        return points[numPoints - 1][1];
    }
    if (val <= points[0][0]) {
        return points[0][1];
    }
    for (short i = 1; i < numPoints; ++i) {
        if (points[i][0] >= val) {
            float p0x = points[i - 1][0];
            float p0y = points[i - 1][1];
            float p1x = points[i][0];
            float p1y = points[i][1];
            float t = (val - p0x) / (p1x - p0x);
            return p0y + t * (p1y - p0y);
        }
    }
    return points[numPoints - 1][1];
}

int CAEAudioUtility::GetBankAndSoundFromScriptSlotAudioEvent(int* pEvent, int* pBank, int* pSound, int slot) {
    if (!pEvent || !pBank || !pSound) {
        return 0;
    }
    int eventId = *pEvent;
    if (eventId < 1800) {
        return 0;
    }

    if (eventId <= 1999) {
        uintptr_t tableAddr = game_native_find_symbol("g_ScriptAudioEvents");
        if (tableAddr) {
            int* table = *(int**)tableAddr;
            if (table) {
                *pBank = table[eventId - 1800];
            } else {
                *pBank = -1;
            }
        } else {
            *pBank = -1;
        }
        *pSound = -1;
        return 1;
    }

    if (eventId == 65535) {
        *pBank = 291;
        *pSound = (slot <= 3) ? (slot << 1) : 0;
        return 1;
    }

    int relativeId = eventId - 2000;
    *pBank = (relativeId / 200) + 147;
    *pSound = relativeId % 200;
    return 1;
}

void* CAEAudioUtility::FindVehicleOfPlayer() {
    static uintptr_t pFindVehicle = game_native_find_symbol("_Z17FindPlayerVehicleib");
    static uintptr_t pFindPed = game_native_find_symbol("_Z13FindPlayerPedi");

    void* vehicle = pFindVehicle ? (void*)game_native_call(pFindVehicle, 2, (uint64_t)-1, (uint64_t)1) : nullptr;
    if (vehicle) {
        return vehicle;
    }

    void* ped = pFindPed ? (void*)game_native_call(pFindPed, 1, (uint64_t)-1) : nullptr;
    if (!ped) {
        return nullptr;
    }

    uintptr_t pIntel = *(uintptr_t*)((uintptr_t)ped + 0x150);
    if (!pIntel) {
        return nullptr;
    }

    uint8_t state = *(uint8_t*)(pIntel + 0x5a) & 0x7;
    if (state == 2) {
        return (void*)pIntel;
    }
    return nullptr;
}
