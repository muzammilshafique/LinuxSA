#pragma once

#include <cstdint>
#include <cstddef>
#include "core/CVector.h"

class CAEAudioHardware {
public:
    uint8_t m_bInitialised;                             // 0x00
    uint8_t m_bDisableEffectsLoading;                   // 0x01
    uint8_t _pad02[4];                                  // 0x02
    int16_t m_aChannelFlags[32];                        // 0x06
    uint16_t m_nNumAvailableChannels;                   // 0x46 / 0x48 (padded)
    uint16_t m_nNumAllocatedChannels;                   // 0x4a
    uint16_t m_aChannelPlayTimes[32];                   // 0x4c
    float m_afChannelVolumes[60];                       // 0x8c / 0x88
    float m_afChannelFrequencyScalingFactors[30];       // 0x178
    float m_fMusicMasterScalingFactor;                  // 0x1f0
    float m_fEffectsMasterScalingFactor;                // 0x1f4
    float m_fMusicFaderScalingFactor;                   // 0x1f8
    float m_fEffectsFaderScalingFactor;                  // 0x1fc
    float m_fStreamFaderScalingFactor;                   // 0x200
    float m_fNonStreamFaderScalingFactor;                // 0x204

    static CAEAudioHardware* p_Instance;
    static void BindVariables();

    void SetMusicMasterScalingFactor(float f);
    float GetMusicMasterScalingFactor() const;
    void SetEffectsMasterScalingFactor(float f);
    float GetEffectsMasterScalingFactor() const;
    void SetMusicFaderScalingFactor(float f);
    void SetEffectsFaderScalingFactor(float f);
    float GetEffectsFaderScalingFactor() const;
    void SetStreamFaderScalingFactor(float f);
    void SetNonStreamFaderScalingFactor(float f);

    bool IsStreamingFromDVD() const { return false; }
    char GetDVDDriveLetter() const { return 0; }
    bool CheckDVD() const { return false; }

    void SetHRTF(int) {}
    void UpdateReverbEnvironment() {}

    uint16_t GetActualNumberOfHardwareChannels() const { return 32; }
    uint16_t GetNumAvailableChannels() const;

    void EnableEffectsLoading();
    void DisableEffectsLoading();

    void SetChannelFlags(short channel, unsigned short index, short flags);
    void SetChannelVolume(short channel, unsigned short index, float volume, unsigned char flags);
    void SetChannelFrequencyScalingFactor(short channel, unsigned short index, float factor);
    void SetChannelPosition(short channel, unsigned short index, CVector* pPos, unsigned char flags);
    void StopSound(short channel, unsigned short index);
};
