#pragma once

#include "CEntity.h"
#include <cstdint>
#include <cstddef>

class CPhysical : public CEntity {
public:
    uint32_t _pad60;                    // 0x60
    uint32_t m_nPhysicalFlags;          // 0x64
    CVector  m_vecMoveSpeed;            // 0x68 .. 0x74
    CVector  m_vecTurnSpeed;            // 0x74 .. 0x80
    CVector  m_vecMoveFriction;         // 0x80 .. 0x8C
    CVector  m_vecTurnFriction;         // 0x8C .. 0x98
    CVector  m_vecMoveSpeedAvg;         // 0x98 .. 0xA4
    CVector  m_vecTurnSpeedAvg;         // 0xA4 .. 0xB0
    float    m_fMass;                   // 0xB0
    float    m_fTurnMass;               // 0xB4
    float    m_fAirResistance;          // 0xB8
    float    m_fElasticity;             // 0xBC
    float    m_fBuoyancyConstant;       // 0xC0
    uint32_t _padc4;                    // 0xC4
    CVector  m_vecCentreOfMass;         // 0xC8 .. 0xD4
    uint32_t _padCom;                   // 0xD4
    void*    m_pEntryInfoList;          // 0xD8
    void*    m_pMovingListNode;         // 0xE0
    uint8_t  _padPhysical[176];         // 0xE8 .. 0x198

    CPhysical();
    virtual ~CPhysical() override;

    void ApplyMoveForce(const CVector& force);
    void ApplyTurnForce(const CVector& force, const CVector& offset);
    void ApplyFrictionMoveForce(const CVector& force);
    void ApplyFrictionTurnForce(const CVector& force, const CVector& offset);
    void ApplyAirResistance();

    const CVector& GetMoveSpeed() const;
    void SetMoveSpeed(const CVector& speed);
    void SetMoveSpeed(float x, float y, float z);

    const CVector& GetTurnSpeed() const;
    void SetTurnSpeed(const CVector& turnSpeed);
    void SetTurnSpeed(float x, float y, float z);

    float GetMass() const;
    void SetMass(float mass);

    float GetTurnMass() const;
    void SetTurnMass(float turnMass);
};

static_assert(sizeof(CPhysical) == 408, "CPhysical size must be 408 bytes to match ARM64 libGame.so");
static_assert(offsetof(CPhysical, m_vecMoveSpeed) == 0x68, "CPhysical m_vecMoveSpeed offset mismatch");
static_assert(offsetof(CPhysical, m_vecTurnSpeed) == 0x74, "CPhysical m_vecTurnSpeed offset mismatch");
static_assert(offsetof(CPhysical, m_fMass) == 0xB0, "CPhysical m_fMass offset mismatch");
static_assert(offsetof(CPhysical, m_fTurnMass) == 0xB4, "CPhysical m_fTurnMass offset mismatch");
static_assert(offsetof(CPhysical, m_vecCentreOfMass) == 0xC8, "CPhysical m_vecCentreOfMass offset mismatch");
