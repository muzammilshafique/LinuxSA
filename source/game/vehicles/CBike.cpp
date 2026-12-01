#include "CBike.h"
#include <cstring>

CBike::CBike() : CVehicle() {
    std::memset(_padPreBike, 0, sizeof(_padPreBike));
    std::memset(_padRideAnimData, 0, sizeof(_padRideAnimData));
    m_fSteerAngle = 0.0f;
    m_fGasPedal = 0.0f;
    m_fBreakPedal = 0.0f;
    m_fLeanAngle = 0.0f;
    m_bIsDoingBurnout = false;
    std::memset(_padBikePost, 0, sizeof(_padBikePost));
}

CBike::CBike(int modelIndex, uint8_t createdBy) : CVehicle(createdBy) {
    std::memset(_padPreBike, 0, sizeof(_padPreBike));
    std::memset(_padRideAnimData, 0, sizeof(_padRideAnimData));
    m_fSteerAngle = 0.0f;
    m_fGasPedal = 0.0f;
    m_fBreakPedal = 0.0f;
    m_fLeanAngle = 0.0f;
    m_bIsDoingBurnout = false;
    std::memset(_padBikePost, 0, sizeof(_padBikePost));
    SetModelIndex(static_cast<int16_t>(modelIndex));
}

CBike::~CBike() {
}

float CBike::GetSteerAngle() const {
    return m_fSteerAngle;
}

void CBike::SetSteerAngle(float angle) {
    m_fSteerAngle = angle;
}

float CBike::GetGasPedal() const {
    return m_fGasPedal;
}

void CBike::SetGasPedal(float gas) {
    m_fGasPedal = gas;
}

float CBike::GetBreakPedal() const {
    return m_fBreakPedal;
}

void CBike::SetBreakPedal(float brake) {
    m_fBreakPedal = brake;
}

float CBike::GetLeanAngle() const {
    return m_fLeanAngle;
}

void CBike::SetLeanAngle(float lean) {
    m_fLeanAngle = lean;
}

bool CBike::IsDoingBurnout() const {
    return m_bIsDoingBurnout;
}

void CBike::SetIsDoingBurnout(bool burnout) {
    m_bIsDoingBurnout = burnout;
}
