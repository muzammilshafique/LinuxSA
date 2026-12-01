#pragma once

#include "core/CVector.h"
#include <cstdint>
#include <cstddef>

struct tHandlingData {
    int      m_nVehicleId;                         // 0x00
    float    fMass;                                // 0x04
    float    fInvMass;                             // 0x08
    float    fTurnMass;                            // 0x0C
    float    fDragMult;                            // 0x10
    CVector  vecCentreOfMass;                      // 0x14 .. 0x20
    uint8_t  nPercentSubmerged;                     // 0x20
    uint8_t  _pad21[3];                            // 0x21 .. 0x24
    float    fBuoyancyConstant;                    // 0x24
    float    fTractionMultiplier;                  // 0x28
    float    fTractionLoss;                        // 0x2C
    float    fTractionBias;                        // 0x30
    uint8_t  nNumberOfGears;                       // 0x34
    char     cDriveType;                           // 0x35 ('F', 'R', '4')
    char     cEngineType;                          // 0x36 ('P', 'D', 'E')
    uint8_t  _pad37;                               // 0x37
    float    fEngineAcceleration;                  // 0x38
    float    fEngineInertia;                       // 0x3C
    float    fMaxVelocity;                         // 0x40
    float    fBrakeDeceleration;                   // 0x44
    float    fBrakeBias;                           // 0x48
    float    fSteeringLock;                        // 0x4C
    float    fSuspensionForceLevel;                // 0x50
    float    fSuspensionDampingLevel;              // 0x54
    float    fSuspensionHighSpdComDamp;            // 0x58
    float    fSuspensionUpperLimit;                // 0x5C
    float    fSuspensionLowerLimit;                // 0x60
    float    fSuspensionBiasBetweenFrontAndRear;   // 0x64
    float    fSuspensionAntiDiveMultiplier;        // 0x68
    float    fCollisionDamageMultiplier;           // 0x6C
    float    fSeatOffsetDistance;                  // 0x70
    uint32_t nMonetaryValue;                       // 0x74
    uint32_t m_nModelFlags;                        // 0x78
    uint32_t m_nHandlingFlags;                     // 0x7C
    uint8_t  m_nFrontLights;                       // 0x80
    uint8_t  m_nRearLights;                        // 0x81
    uint8_t  m_nAnimGroup;                         // 0x82
    uint8_t  _pad83;                               // 0x83
    uint8_t  _padHandling[92];                     // 0x84 .. 0xE0 (224 bytes)

    tHandlingData() {
        m_nVehicleId = -1;
        fMass = 1500.0f;
        fInvMass = 1.0f / 1500.0f;
        fTurnMass = 3000.0f;
        fDragMult = 1.5f;
        vecCentreOfMass = CVector(0.0f, 0.0f, 0.0f);
        nPercentSubmerged = 65;
        _pad21[0] = _pad21[1] = _pad21[2] = 0;
        fBuoyancyConstant = 100.0f;
        fTractionMultiplier = 1.0f;
        fTractionLoss = 1.0f;
        fTractionBias = 0.5f;
        nNumberOfGears = 5;
        cDriveType = '4';
        cEngineType = 'P';
        _pad37 = 0;
        fEngineAcceleration = 10.0f;
        fEngineInertia = 5.0f;
        fMaxVelocity = 150.0f;
        fBrakeDeceleration = 10.0f;
        fBrakeBias = 0.5f;
        fSteeringLock = 35.0f;
        fSuspensionForceLevel = 1.0f;
        fSuspensionDampingLevel = 0.1f;
        fSuspensionHighSpdComDamp = 0.0f;
        fSuspensionUpperLimit = 0.3f;
        fSuspensionLowerLimit = -0.15f;
        fSuspensionBiasBetweenFrontAndRear = 0.5f;
        fSuspensionAntiDiveMultiplier = 0.0f;
        fCollisionDamageMultiplier = 1.0f;
        fSeatOffsetDistance = 0.25f;
        nMonetaryValue = 25000;
        m_nModelFlags = 0;
        m_nHandlingFlags = 0;
        m_nFrontLights = 0;
        m_nRearLights = 0;
        m_nAnimGroup = 0;
        _pad83 = 0;
        for (int i = 0; i < 92; i++) _padHandling[i] = 0;
    }
};

static_assert(sizeof(tHandlingData) == 224, "tHandlingData size must be 224 bytes");
static_assert(offsetof(tHandlingData, fMass) == 0x04, "tHandlingData fMass offset mismatch");
static_assert(offsetof(tHandlingData, vecCentreOfMass) == 0x14, "tHandlingData vecCentreOfMass offset mismatch");
static_assert(offsetof(tHandlingData, fTractionMultiplier) == 0x28, "tHandlingData fTractionMultiplier offset mismatch");
static_assert(offsetof(tHandlingData, fMaxVelocity) == 0x40, "tHandlingData fMaxVelocity offset mismatch");
