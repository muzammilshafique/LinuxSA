#include "CDamageManager.h"
#include <cstring>
#include <algorithm>

CDamageManager::CDamageManager() {
    ResetDamageStatus();
}

void CDamageManager::ResetDamageStatus() {
    m_fWheelDamageEffect = 0.0f;
    m_nEngineStatus = 0;
    std::memset(m_anWheelsStatus, 0, sizeof(m_anWheelsStatus));
    std::memset(m_anDoorsStatus, 0, sizeof(m_anDoorsStatus));
    _pad = 0;
    m_nLightsStatus = 0;
    m_nPanelsStatus = 0;
}

uint8_t CDamageManager::GetEngineStatus() const {
    return m_nEngineStatus;
}

void CDamageManager::SetEngineStatus(uint32_t status) {
    m_nEngineStatus = (uint8_t)std::min(status, 250u);
}

uint8_t CDamageManager::GetWheelStatus(int wheel) const {
    if (wheel >= 0 && wheel < 4) {
        return m_anWheelsStatus[wheel];
    }
    return 0;
}

void CDamageManager::SetWheelStatus(int wheel, uint32_t status) {
    if (wheel >= 0 && wheel < 4) {
        m_anWheelsStatus[wheel] = (uint8_t)status;
    }
}

uint8_t CDamageManager::GetDoorStatus(eDoors door) const {
    if (door <= DOOR_REAR_RIGHT) {
        return m_anDoorsStatus[door];
    }
    return 0;
}

uint8_t CDamageManager::GetDoorStatus(int door) const {
    if (door >= 0 && door < 6) {
        return m_anDoorsStatus[door];
    }
    return 0;
}

void CDamageManager::SetDoorStatus(eDoors door, uint32_t status) {
    if (door <= DOOR_REAR_RIGHT) {
        m_anDoorsStatus[door] = (uint8_t)status;
    }
}

void CDamageManager::SetDoorStatus(int door, uint32_t status) {
    if (door >= 0 && door < 6) {
        m_anDoorsStatus[door] = (uint8_t)status;
    }
}

uint32_t CDamageManager::GetLightStatus(eLights light) const {
    uint32_t shift = (static_cast<uint32_t>(light) & 0x7) * 2;
    return (m_nLightsStatus >> shift) & 0x3;
}

void CDamageManager::SetLightStatus(eLights light, uint32_t status) {
    uint32_t shift = (static_cast<uint32_t>(light) & 0x7) * 2;
    uint32_t mask = ~(0x3u << shift);
    m_nLightsStatus = (m_nLightsStatus & mask) | ((status & 0x3u) << shift);
}

uint32_t CDamageManager::GetPanelStatus(int panel) const {
    uint32_t shift = (static_cast<uint32_t>(panel) & 0x7) * 4;
    return (m_nPanelsStatus >> shift) & 0xF;
}

void CDamageManager::SetPanelStatus(int panel, uint32_t status) {
    uint32_t shift = (static_cast<uint32_t>(panel) & 0x7) * 4;
    uint32_t mask = ~(0xFu << shift);
    m_nPanelsStatus = (m_nPanelsStatus & mask) | ((status & 0xFu) << shift);
}
