#pragma once

#include "CVehicle.h"
#include <cstdint>
#include <cstddef>

class CBoat : public CVehicle {
public:
    float    m_fSteerAngle;           // 0x758
    float    m_fGasPedal;             // 0x75C
    float    m_fBreakPedal;           // 0x760
    float    m_fWaterResistance;      // 0x764
    float    m_fPropSpeed;            // 0x768
    bool     m_bIsInWater;            // 0x76C
    uint8_t  _padBoat[1275];          // 0x76D .. 0xC68 (3176 bytes)

    CBoat();
    CBoat(int modelIndex, uint8_t createdBy);
    virtual ~CBoat() override;

    float GetSteerAngle() const;
    void SetSteerAngle(float angle);

    float GetGasPedal() const;
    void SetGasPedal(float gas);

    float GetBreakPedal() const;
    void SetBreakPedal(float brake);

    float GetWaterResistance() const;
    void SetWaterResistance(float resistance);

    bool IsInWater() const;
    void SetIsInWater(bool inWater);
};

static_assert(sizeof(CBoat) == 3176, "CBoat size must be 3176 bytes (0xC68) to match ARM64 libGame.so");
static_assert(offsetof(CBoat, m_fSteerAngle) == 0x758, "CBoat m_fSteerAngle offset mismatch");
