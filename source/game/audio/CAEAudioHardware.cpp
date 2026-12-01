#include "CAEAudioHardware.h"
#include "game_native.h"
#include <cstring>
#include <cmath>

static CAEAudioHardware s_fallback_Hardware = {
    1, 0, {0}, {0},
    32, 32, {0}, {0}, {0},
    1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f
};

CAEAudioHardware* CAEAudioHardware::p_Instance = &s_fallback_Hardware;

void CAEAudioHardware::BindVariables() {
    uintptr_t addr = game_native_find_symbol("AEAudioHardware");
    if (addr) {
        p_Instance = (CAEAudioHardware*)addr;
    }
}

void CAEAudioHardware::SetMusicMasterScalingFactor(float f) {
    p_Instance->m_fMusicMasterScalingFactor = f;
}

float CAEAudioHardware::GetMusicMasterScalingFactor() const {
    return p_Instance->m_fMusicMasterScalingFactor;
}

void CAEAudioHardware::SetEffectsMasterScalingFactor(float f) {
    p_Instance->m_fEffectsMasterScalingFactor = f;
}

float CAEAudioHardware::GetEffectsMasterScalingFactor() const {
    return p_Instance->m_fEffectsMasterScalingFactor;
}

void CAEAudioHardware::SetMusicFaderScalingFactor(float f) {
    p_Instance->m_fMusicFaderScalingFactor = f;
}

void CAEAudioHardware::SetEffectsFaderScalingFactor(float f) {
    p_Instance->m_fEffectsFaderScalingFactor = f;
}

float CAEAudioHardware::GetEffectsFaderScalingFactor() const {
    return p_Instance->m_fEffectsFaderScalingFactor;
}

void CAEAudioHardware::SetStreamFaderScalingFactor(float f) {
    p_Instance->m_fStreamFaderScalingFactor = f;
}

void CAEAudioHardware::SetNonStreamFaderScalingFactor(float f) {
    p_Instance->m_fNonStreamFaderScalingFactor = f;
}

uint16_t CAEAudioHardware::GetNumAvailableChannels() const {
    return p_Instance->m_nNumAvailableChannels;
}

void CAEAudioHardware::EnableEffectsLoading() {
    p_Instance->m_bDisableEffectsLoading = 0;
}

void CAEAudioHardware::DisableEffectsLoading() {
    p_Instance->m_bDisableEffectsLoading = 1;
}

void CAEAudioHardware::SetChannelFlags(short channel, unsigned short index, short flags) {
    if (channel < 0) return;
    uintptr_t base = (uintptr_t)p_Instance;
    uint16_t maxChannels = *(uint16_t*)(base + 0x4c + ((uint16_t)channel * 2));
    if (index >= maxChannels) return;
    *(int16_t*)(base + 0x06 + (channel + index) * 2) = flags;
}

void CAEAudioHardware::SetChannelVolume(short channel, unsigned short index, float volume, unsigned char flags) {
    (void)flags;
    if (channel < 0) return;
    uintptr_t base = (uintptr_t)p_Instance;
    uint16_t maxChannels = *(uint16_t*)(base + 0x4c + ((uint16_t)channel * 2));
    if (index >= maxChannels) return;
    if (std::isnan(volume)) {
        volume = -100.0f;
    }
    *(float*)(base + 0x88 + (channel + index) * 4) = volume;
}

void CAEAudioHardware::SetChannelFrequencyScalingFactor(short channel, unsigned short index, float factor) {
    if (channel < 0) return;
    uintptr_t base = (uintptr_t)p_Instance;
    uint16_t maxChannels = *(uint16_t*)(base + 0x4c + ((uint16_t)channel * 2));
    if (index >= maxChannels) return;
    *(float*)(base + 0x178 + (channel + index) * 4) = factor;
}

void CAEAudioHardware::SetChannelPosition(short channel, unsigned short index, CVector* pPos, unsigned char flags) {
    (void)flags;
    if (channel < 0) return;
    uintptr_t base = (uintptr_t)p_Instance;
    uint16_t maxChannels = *(uint16_t*)(base + 0x4c + ((uint16_t)channel * 2));
    if (index >= maxChannels) return;
    void* pChannel = *(void**)(base + 0xbf8 + (channel + index) * 8);
    if (pChannel) {
        static uintptr_t pSetPos = game_native_find_symbol("_ZN15CAEAudioChannel11SetPositionEP7CVector");
        if (pSetPos) {
            game_native_call(pSetPos, 2, (uint64_t)pChannel, (uint64_t)pPos);
        }
    }
}

void CAEAudioHardware::StopSound(short channel, unsigned short index) {
    if (channel < 0) return;
    uintptr_t base = (uintptr_t)p_Instance;
    uint16_t maxChannels = *(uint16_t*)(base + 0x4c + ((uint16_t)channel * 2));
    if (index >= maxChannels) return;
    void* pChannel = *(void**)(base + 0xbf8 + (channel + index) * 8);
    if (pChannel) {
        uintptr_t* vtable = *(uintptr_t**)pChannel;
        if (vtable) {
            uintptr_t pStop = vtable[8]; // slot +0x40
            if (pStop) {
                game_native_call(pStop, 1, (uint64_t)pChannel);
            }
        }
    }
}
