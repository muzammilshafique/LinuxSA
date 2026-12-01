#pragma once

#include <cstdint>
#include <cstddef>
#include "core/CVector.h"

class CEntity;
class CAEAudioEntity;

class CAESound {
public:
    int16_t m_nBankSlotId;              // 0x00
    int16_t m_nSoundIdInSlot;          // 0x02
    int32_t _pad04;                     // 0x04
    CAEAudioEntity* m_pBaseAudio;       // 0x08
    CEntity* m_pEntity;                 // 0x10
    uint32_t m_nEvent;                  // 0x18
    float m_fMaxVolume;                 // 0x1c
    float m_fVolume;                    // 0x20
    float m_fSoundDistance;             // 0x24
    float m_fSpeed;                     // 0x28
    float m_fFrequency;                 // 0x2c
    CVector m_vecCurrPosition;          // 0x30
    CVector m_vecPrevPosition;          // 0x3c
    uint32_t m_nLastUpdateTime;         // 0x48
    uint32_t m_nStartTime;              // 0x4c
    uint32_t m_nPlayTime;               // 0x50
    float m_fDistance;                  // 0x54
    float m_fMinDistance;               // 0x58
    float m_fTimeScale;                 // 0x5c
    uint8_t m_nEnvironment;             // 0x60
    uint8_t _pad61;                     // 0x61
    uint16_t m_nFlags;                  // 0x62
    uint16_t m_nSoundHeadRoom;          // 0x64
    uint16_t _pad66;                    // 0x66
    int16_t m_nLoopCount;               // 0x68
    int16_t m_nLoopStart;               // 0x6a
    float m_fLoopEnd;                   // 0x6c
    float m_fFrequencyScalingFactor;    // 0x70
    int16_t m_nInterpolationTime;       // 0x74
    int16_t _pad76;                     // 0x76
    float m_fDopplerFactor;             // 0x78
    uint16_t m_nFlags2;                 // 0x7c
    uint16_t _pad7e;                    // 0x7e

    CAESound();
    CAESound(CAESound& other);
    CAESound(short bankSlotId, short soundId, CAEAudioEntity* baseAudio, CVector pos,
             float volume, float maxDistance, float speed, float timeScale,
             uint8_t environment, uint16_t flags, float frequency);
    ~CAESound();

    CAESound& operator=(CAESound& other);

    void Initialise(short bankSlotId, short soundId, CAEAudioEntity* baseAudio, CVector pos,
                    float volume, float maxDistance, float speed, float timeScale,
                    uint8_t environment, uint16_t flags, float frequency, short loopStart);

    bool GetFrontEnd() const { return (m_nFlags & 1) != 0; }
    bool GetUncancellable() const { return ((m_nFlags >> 1) & 1) != 0; }
    bool GetRequestUpdates() const { return ((m_nFlags >> 2) & 1) != 0; }
    bool GetPlayPhysically() const { return ((m_nFlags >> 3) & 1) != 0; }
    bool GetUnpausable() const { return ((m_nFlags >> 4) & 1) != 0; }
    bool GetStartPercentage() const { return ((m_nFlags >> 5) & 1) != 0; }
    bool GetMusicMastered() const { return ((m_nFlags >> 6) & 1) != 0; }
    bool GetLifespanTiedToPhysicalEntity() const { return ((m_nFlags >> 7) & 1) != 0; }
    bool GetUnduckable() const { return ((m_nFlags >> 8) & 1) != 0; }
    bool GetUncompressable() const { return ((m_nFlags >> 9) & 1) != 0; }
    bool GetRolledOff() const { return ((m_nFlags >> 10) & 1) != 0; }
    bool GetSmoothDucking() const { return ((m_nFlags >> 11) & 1) != 0; }
    bool GetForcedFront() const { return ((m_nFlags >> 12) & 1) != 0; }

    void SetIndividualEnvironment(uint16_t mask, uint16_t enable);
    void SetPosition(CVector pos);
    void StopSound();
    void StopSoundAndForget();
    void UpdatePlayTime(short loopEnd, short loopStart, short playTimeStep);
};

static_assert(sizeof(CAESound) == 128, "CAESound size must be 128 bytes to match ARM64 libGame.so");
static_assert(offsetof(CAESound, m_pEntity) == 0x10, "CAESound m_pEntity offset mismatch");
static_assert(offsetof(CAESound, m_vecCurrPosition) == 0x30, "CAESound m_vecCurrPosition offset mismatch");
static_assert(offsetof(CAESound, m_vecPrevPosition) == 0x3c, "CAESound m_vecPrevPosition offset mismatch");
static_assert(offsetof(CAESound, m_nFlags) == 0x62, "CAESound m_nFlags offset mismatch");
static_assert(offsetof(CAESound, m_nSoundHeadRoom) == 0x64, "CAESound m_nSoundHeadRoom offset mismatch");
static_assert(offsetof(CAESound, m_fFrequencyScalingFactor) == 0x70, "CAESound m_fFrequencyScalingFactor offset mismatch");
static_assert(offsetof(CAESound, m_fDopplerFactor) == 0x78, "CAESound m_fDopplerFactor offset mismatch");
static_assert(offsetof(CAESound, m_nFlags2) == 0x7c, "CAESound m_nFlags2 offset mismatch");
