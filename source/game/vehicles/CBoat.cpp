#include "CBoat.h"
#include <cstring>

CBoat::CBoat() : CVehicle() {
    m_fSteerAngle = 0.0f;
    m_fGasPedal = 0.0f;
    m_fBreakPedal = 0.0f;
    m_fWaterResistance = 0.1f;
    m_fPropSpeed = 0.0f;
    m_bIsInWater = true;
    std::memset(_padBoat, 0, sizeof(_padBoat));
}

CBoat::CBoat(int modelIndex, uint8_t createdBy) : CVehicle(createdBy) {
    m_fSteerAngle = 0.0f;
    m_fGasPedal = 0.0f;
    m_fBreakPedal = 0.0f;
    m_fWaterResistance = 0.1f;
    m_fPropSpeed = 0.0f;
    m_bIsInWater = true;
    std::memset(_padBoat, 0, sizeof(_padBoat));
    SetModelIndex(static_cast<int16_t>(modelIndex));
}

CBoat::~CBoat() {
}

float CBoat::GetSteerAngle() const {
    return m_fSteerAngle;
}

void CBoat::SetSteerAngle(float angle) {
    m_fSteerAngle = angle;
}

float CBoat::GetGasPedal() const {
    return m_fGasPedal;
}

void CBoat::SetGasPedal(float gas) {
    m_fGasPedal = gas;
}

float CBoat::GetBreakPedal() const {
    return m_fBreakPedal;
}

void CBoat::SetBreakPedal(float brake) {
    m_fBreakPedal = brake;
}

float CBoat::GetWaterResistance() const {
    return m_fWaterResistance;
}

void CBoat::SetWaterResistance(float resistance) {
    m_fWaterResistance = resistance;
}

bool CBoat::IsInWater() const {
    return m_bIsInWater;
}

void CBoat::SetIsInWater(bool inWater) {
    m_bIsInWater = inWater;
}
