#include "CAESound.h"
#include "game_native.h"
#include <cstring>

static void CallCleanUpOldReference(CEntity** pEntity) {
    static uintptr_t pFunc = game_native_find_symbol("_ZN7CEntity19CleanUpOldReferenceEPPS_");
    if (pFunc && pEntity && *pEntity) {
        game_native_call(pFunc, 1, (uint64_t)pEntity);
    }
}

static void CallRegisterReference(CEntity** pEntity) {
    static uintptr_t pFunc = game_native_find_symbol("_ZN7CEntity17RegisterReferenceEPPS_");
    if (pFunc && pEntity && *pEntity) {
        game_native_call(pFunc, 1, (uint64_t)pEntity);
    }
}

CAESound::CAESound() {
    Initialise(0, 0, nullptr, CVector(0.0f, 0.0f, 0.0f), 0.0f, 0.0f, 0.0f, 1.0f, 0, 0, 1.0f, 0);
}

CAESound::CAESound(CAESound& other) {
    Initialise(0, 0, nullptr, CVector(0.0f, 0.0f, 0.0f), 0.0f, 0.0f, 0.0f, 1.0f, 0, 0, 1.0f, 0);
    *this = other;
}

CAESound::CAESound(short bankSlotId, short soundId, CAEAudioEntity* baseAudio, CVector pos,
                   float volume, float maxDistance, float speed, float timeScale,
                   uint8_t environment, uint16_t flags, float frequency) {
    Initialise(bankSlotId, soundId, baseAudio, pos, volume, maxDistance, speed, timeScale,
               environment, flags, frequency, 0);
}

CAESound::~CAESound() {
    StopSound();
}

void CAESound::Initialise(short bankSlotId, short soundId, CAEAudioEntity* baseAudio, CVector pos,
                          float volume, float maxDistance, float speed, float timeScale,
                          uint8_t environment, uint16_t flags, float frequency, short loopStart) {
    m_nBankSlotId = bankSlotId;
    m_nSoundIdInSlot = soundId;
    m_pBaseAudio = baseAudio;
    m_pEntity = nullptr;
    m_nEvent = 0;
    m_fMaxVolume = volume;
    m_fVolume = volume;
    m_fSoundDistance = maxDistance;
    m_fSpeed = speed;
    m_fFrequency = frequency;
    m_vecCurrPosition = pos;
    m_vecPrevPosition = pos;
    m_nLastUpdateTime = 0;
    m_nStartTime = 0;
    m_nPlayTime = 0;
    m_fDistance = 0.0f;
    m_fMinDistance = 0.0f;
    m_fTimeScale = timeScale;
    m_nEnvironment = environment;
    m_nFlags = flags;
    m_nSoundHeadRoom = 0;
    m_nLoopCount = 0;
    m_nLoopStart = loopStart;
    m_fLoopEnd = 0.0f;
    m_fFrequencyScalingFactor = 1.0f;
    m_nInterpolationTime = 0;
    m_fDopplerFactor = 1.0f;
    m_nFlags2 = 0;
}

CAESound& CAESound::operator=(CAESound& other) {
    if (this == &other) {
        return *this;
    }

    if (m_pEntity) {
        CallCleanUpOldReference(&m_pEntity);
        m_pEntity = nullptr;
    }

    m_nBankSlotId = other.m_nBankSlotId;
    m_nSoundIdInSlot = other.m_nSoundIdInSlot;
    m_pBaseAudio = other.m_pBaseAudio;
    m_nEvent = other.m_nEvent;
    m_fMaxVolume = other.m_fMaxVolume;
    m_fVolume = other.m_fVolume;
    m_fSoundDistance = other.m_fSoundDistance;
    m_fSpeed = other.m_fSpeed;
    m_fFrequency = other.m_fFrequency;
    m_vecCurrPosition = other.m_vecCurrPosition;
    m_vecPrevPosition = other.m_vecPrevPosition;
    m_nLastUpdateTime = other.m_nLastUpdateTime;
    m_nStartTime = other.m_nStartTime;
    m_nPlayTime = other.m_nPlayTime;
    m_fDistance = other.m_fDistance;
    m_fMinDistance = other.m_fMinDistance;
    m_fTimeScale = other.m_fTimeScale;
    m_nEnvironment = other.m_nEnvironment;
    m_nFlags = other.m_nFlags;
    m_nSoundHeadRoom = other.m_nSoundHeadRoom;
    m_nLoopCount = other.m_nLoopCount;
    m_nLoopStart = other.m_nLoopStart;
    m_fLoopEnd = other.m_fLoopEnd;
    m_fFrequencyScalingFactor = other.m_fFrequencyScalingFactor;
    m_nInterpolationTime = other.m_nInterpolationTime;
    m_fDopplerFactor = other.m_fDopplerFactor;
    m_nFlags2 = other.m_nFlags2;

    m_pEntity = other.m_pEntity;
    if (m_pEntity) {
        CallRegisterReference(&m_pEntity);
    }

    return *this;
}

void CAESound::SetIndividualEnvironment(uint16_t mask, uint16_t enable) {
    if (enable) {
        m_nFlags |= mask;
    } else {
        m_nFlags &= ~mask;
    }
}

void CAESound::SetPosition(CVector pos) {
    m_vecPrevPosition = m_vecCurrPosition;
    m_vecCurrPosition = pos;
}

void CAESound::StopSound() {
    m_nSoundHeadRoom = 1;
    if (m_pEntity) {
        CallCleanUpOldReference(&m_pEntity);
        m_pEntity = nullptr;
    }
}

void CAESound::StopSoundAndForget() {
    m_nSoundHeadRoom = 1;
    m_nFlags &= ~4; // clear RequestUpdates
    m_pBaseAudio = nullptr;
    if (m_pEntity) {
        CallCleanUpOldReference(&m_pEntity);
        m_pEntity = nullptr;
    }
}

void CAESound::UpdatePlayTime(short loopEnd, short loopStart, short playTimeStep) {
    m_nFlags2 = loopEnd;
    if (m_nLoopStart != 0) {
        return;
    }
    if (m_nInterpolationTime != 0) {
        m_nLoopCount = -1;
        return;
    }
    float playTime = (float)m_nLoopCount + (float)playTimeStep * m_fFrequencyScalingFactor;
    int32_t val = (int32_t)playTime;
    if (val < -32768) val = -32768;
    if (val > 32767) val = 32767;
    m_nLoopCount = (int16_t)val;
    if (m_nLoopCount < loopEnd) {
        return;
    }
    if (loopEnd == 0 || loopStart == 0) {
        m_nLoopCount = -1;
        return;
    }
    int16_t rem = m_nLoopCount % loopEnd;
    m_nLoopCount = loopStart + rem;
}
