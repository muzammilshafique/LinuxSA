#pragma once

#include "CVehicle.h"
#include <cstdint>
#include <cstddef>

class CBike : public CVehicle {
public:
    uint8_t  _padPreBike[216];        // 0x758 .. 0x830
    uint8_t  _padRideAnimData[128];   // 0x830 .. 0x8B0
    float    m_fSteerAngle;           // 0x8B0
    float    m_fGasPedal;             // 0x8B4
    float    m_fBreakPedal;           // 0x8B8
    float    m_fLeanAngle;            // 0x8BC
    bool     m_bIsDoingBurnout;       // 0x8C0
    uint8_t  _padBikePost[935];       // 0x8C1 .. 0xC68 (3176 bytes)

    CBike();
    CBike(int modelIndex, uint8_t createdBy);
    virtual ~CBike() override;

    float GetSteerAngle() const;
    void SetSteerAngle(float angle);

    float GetGasPedal() const;
    void SetGasPedal(float gas);

    float GetBreakPedal() const;
    void SetBreakPedal(float brake);

    float GetLeanAngle() const;
    void SetLeanAngle(float lean);

    bool IsDoingBurnout() const;
    void SetIsDoingBurnout(bool burnout);
};

static_assert(sizeof(CBike) == 3176, "CBike size must be 3176 bytes (0xC68) to match ARM64 libGame.so");
static_assert(offsetof(CBike, m_fSteerAngle) == 0x8B0, "CBike m_fSteerAngle offset mismatch");
