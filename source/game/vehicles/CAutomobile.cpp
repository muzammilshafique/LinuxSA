#include "CAutomobile.h"
#include <cstring>

CAutomobile::CAutomobile() : CVehicle() {
    m_damageManager.ResetDamageStatus();
    m_fSteerAngle = 0.0f;
    m_fGasPedal = 0.0f;
    m_fBreakPedal = 0.0f;
    for (int i = 0; i < 4; i++) {
        m_fWheelSuspension[i] = 1.0f;
    }
    std::memset(_padAutomobile, 0, sizeof(_padAutomobile));
}

CAutomobile::CAutomobile(int modelIndex, uint8_t createdBy) : CVehicle(createdBy) {
    m_damageManager.ResetDamageStatus();
    m_fSteerAngle = 0.0f;
    m_fGasPedal = 0.0f;
    m_fBreakPedal = 0.0f;
    for (int i = 0; i < 4; i++) {
        m_fWheelSuspension[i] = 1.0f;
    }
    std::memset(_padAutomobile, 0, sizeof(_padAutomobile));
    SetModelIndex(static_cast<int16_t>(modelIndex));
}

CAutomobile::~CAutomobile() {
}

CDamageManager& CAutomobile::GetDamageManager() {
    return m_damageManager;
}

const CDamageManager& CAutomobile::GetDamageManager() const {
    return m_damageManager;
}

float CAutomobile::GetSteerAngle() const {
    return m_fSteerAngle;
}

void CAutomobile::SetSteerAngle(float angle) {
    m_fSteerAngle = angle;
}

float CAutomobile::GetGasPedal() const {
    return m_fGasPedal;
}

void CAutomobile::SetGasPedal(float gas) {
    m_fGasPedal = gas;
}

float CAutomobile::GetBreakPedal() const {
    return m_fBreakPedal;
}

void CAutomobile::SetBreakPedal(float brake) {
    m_fBreakPedal = brake;
}

float CAutomobile::GetWheelSuspension(int wheel) const {
    if (wheel >= 0 && wheel < 4) {
        return m_fWheelSuspension[wheel];
    }
    return 1.0f;
}

void CAutomobile::SetWheelSuspension(int wheel, float suspension) {
    if (wheel >= 0 && wheel < 4) {
        m_fWheelSuspension[wheel] = suspension;
    }
}

void CAutomobile::BlowUpCar(bool /*bNoAudio*/) {
    SetHealth(0.0f);
    m_damageManager.SetEngineStatus(250);
    for (int i = 0; i < 4; i++) {
        m_damageManager.SetWheelStatus(i, 2); // burst
    }
}
