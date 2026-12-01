#include "CPhysical.h"
#include <cstring>

CPhysical::CPhysical() : CEntity() {
    _pad60 = 0;
    m_nPhysicalFlags = 0;
    m_vecMoveSpeed = CVector(0.0f, 0.0f, 0.0f);
    m_vecTurnSpeed = CVector(0.0f, 0.0f, 0.0f);
    m_vecMoveFriction = CVector(0.0f, 0.0f, 0.0f);
    m_vecTurnFriction = CVector(0.0f, 0.0f, 0.0f);
    m_vecMoveSpeedAvg = CVector(0.0f, 0.0f, 0.0f);
    m_vecTurnSpeedAvg = CVector(0.0f, 0.0f, 0.0f);
    m_fMass = 100.0f;
    m_fTurnMass = 100.0f;
    m_fAirResistance = 0.99f;
    m_fElasticity = 0.8f;
    m_fBuoyancyConstant = 0.8f;
    _padc4 = 0;
    m_vecCentreOfMass = CVector(0.0f, 0.0f, 0.0f);
    _padCom = 0;
    m_pEntryInfoList = nullptr;
    m_pMovingListNode = nullptr;
    std::memset(_padPhysical, 0, sizeof(_padPhysical));
}

CPhysical::~CPhysical() {
}

void CPhysical::ApplyMoveForce(const CVector& force) {
    if (m_fMass > 0.0f) {
        m_vecMoveSpeed += force * (1.0f / m_fMass);
    }
}

void CPhysical::ApplyTurnForce(const CVector& force, const CVector& offset) {
    if (m_fTurnMass > 0.0f) {
        CVector torque = CrossProduct(offset, force);
        m_vecTurnSpeed += torque * (1.0f / m_fTurnMass);
    }
}

void CPhysical::ApplyFrictionMoveForce(const CVector& force) {
    if (m_fMass > 0.0f) {
        m_vecMoveFriction += force * (1.0f / m_fMass);
    }
}

void CPhysical::ApplyFrictionTurnForce(const CVector& force, const CVector& offset) {
    if (m_fTurnMass > 0.0f) {
        CVector torque = CrossProduct(offset, force);
        m_vecTurnFriction += torque * (1.0f / m_fTurnMass);
    }
}

void CPhysical::ApplyAirResistance() {
    m_vecMoveSpeed *= m_fAirResistance;
    m_vecTurnSpeed *= m_fAirResistance;
}

const CVector& CPhysical::GetMoveSpeed() const {
    return m_vecMoveSpeed;
}

void CPhysical::SetMoveSpeed(const CVector& speed) {
    m_vecMoveSpeed = speed;
}

void CPhysical::SetMoveSpeed(float x, float y, float z) {
    m_vecMoveSpeed = CVector(x, y, z);
}

const CVector& CPhysical::GetTurnSpeed() const {
    return m_vecTurnSpeed;
}

void CPhysical::SetTurnSpeed(const CVector& turnSpeed) {
    m_vecTurnSpeed = turnSpeed;
}

void CPhysical::SetTurnSpeed(float x, float y, float z) {
    m_vecTurnSpeed = CVector(x, y, z);
}

float CPhysical::GetMass() const {
    return m_fMass;
}

void CPhysical::SetMass(float mass) {
    m_fMass = mass;
}

float CPhysical::GetTurnMass() const {
    return m_fTurnMass;
}

void CPhysical::SetTurnMass(float turnMass) {
    m_fTurnMass = turnMass;
}
