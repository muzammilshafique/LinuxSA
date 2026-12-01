#pragma once

#include "CVehicle.h"
#include "CDamageManager.h"
#include <cstdint>
#include <cstddef>

class CAutomobile : public CVehicle {
public:
    CDamageManager m_damageManager;            // 0x758 .. 0x770
    float          m_fSteerAngle;              // 0x770
    float          m_fGasPedal;                // 0x774
    float          m_fBreakPedal;              // 0x778
    float          m_fWheelSuspension[4];      // 0x77C .. 0x78C
    uint8_t        _padAutomobile[1244];       // 0x78C .. 0xC68 (3176 bytes)

    CAutomobile();
    CAutomobile(int modelIndex, uint8_t createdBy);
    virtual ~CAutomobile() override;

    CDamageManager& GetDamageManager();
    const CDamageManager& GetDamageManager() const;

    float GetSteerAngle() const;
    void SetSteerAngle(float angle);

    float GetGasPedal() const;
    void SetGasPedal(float gas);

    float GetBreakPedal() const;
    void SetBreakPedal(float brake);

    float GetWheelSuspension(int wheel) const;
    void SetWheelSuspension(int wheel, float suspension);

    void BlowUpCar(bool bNoAudio = false);
};

static_assert(sizeof(CAutomobile) == 3176, "CAutomobile size must be 3176 bytes (0xC68) to match ARM64 libGame.so");
static_assert(offsetof(CAutomobile, m_damageManager) == 0x758, "CAutomobile m_damageManager offset mismatch");
static_assert(offsetof(CAutomobile, m_fSteerAngle) == 0x770, "CAutomobile m_fSteerAngle offset mismatch");
static_assert(offsetof(CAutomobile, m_fGasPedal) == 0x774, "CAutomobile m_fGasPedal offset mismatch");
static_assert(offsetof(CAutomobile, m_fBreakPedal) == 0x778, "CAutomobile m_fBreakPedal offset mismatch");
