#include "CVehicle.h"
#include <cstring>
#include <cmath>

CVehicle::CVehicle() : CPhysical() {
    std::memset(_padPreHandling, 0, sizeof(_padPreHandling));
    m_pHandling = nullptr;
    m_pFlyingHandling = nullptr;
    std::memset(_padMidPassengers, 0, sizeof(_padMidPassengers));
    m_pDriver = nullptr;
    for (int i = 0; i < 8; i++) {
        m_apPassengers[i] = nullptr;
    }
    m_nNumPassengers = 0;
    _padNumPass[0] = _padNumPass[1] = _padNumPass[2] = 0;
    m_nMaxPassengers = 8;
    _padMaxPass[0] = _padMaxPass[1] = _padMaxPass[2] = 0;
    std::memset(_padPreCreatedBy, 0, sizeof(_padPreCreatedBy));
    m_nCreatedBy = RANDOM_VEHICLE;
    _padCreatedBy[0] = _padCreatedBy[1] = _padCreatedBy[2] = 0;
    std::memset(_padPreHealth, 0, sizeof(_padPreHealth));
    m_fHealth = 1000.0f;
    std::memset(_padPreLock, 0, sizeof(_padPreLock));
    m_nDoorLock = CARLOCK_UNLOCKED;
    std::memset(_padPostVehicle, 0, sizeof(_padPostVehicle));

    SetType(ENTITY_TYPE_VEHICLE);
}

CVehicle::CVehicle(uint8_t createdBy) : CVehicle() {
    m_nCreatedBy = createdBy;
}

CVehicle::~CVehicle() {
    RemoveDriver();
    for (int i = 0; i < 8; i++) {
        if (m_apPassengers[i]) {
            RemovePassenger(m_apPassengers[i]);
        }
    }
}

bool CVehicle::IsOnItsSide() const {
    if (m_matrix) {
        return std::fabs(m_matrix->right.z) >= 0.8f;
    }
    return false;
}

bool CVehicle::IsDriver(const CPed* ped) const {
    return ped && m_pDriver == ped;
}

bool CVehicle::IsDriver(int32_t modelIndex) const {
    return m_pDriver && m_pDriver->m_nModelIndex == modelIndex;
}

bool CVehicle::IsPassenger(const CPed* ped) const {
    if (!ped) return false;
    for (int i = 0; i < 8; i++) {
        if (m_apPassengers[i] == ped) {
            return true;
        }
    }
    return false;
}

bool CVehicle::IsPassenger(int32_t modelIndex) const {
    for (int i = 0; i < 8; i++) {
        if (m_apPassengers[i] && m_apPassengers[i]->m_nModelIndex == modelIndex) {
            return true;
        }
    }
    return false;
}

bool CVehicle::CanPedOpenLocks(const CPed* ped) const {
    if (m_nDoorLock == CARLOCK_NOT_USED || m_nDoorLock == CARLOCK_UNLOCKED) {
        return true;
    }
    if (m_nDoorLock == CARLOCK_LOCKOUT_PLAYER_ONLY) {
        // Player cannot open, other peds can
        return ped ? (ped->GetPedType() != PED_TYPE_PLAYER1) : false;
    }
    return false;
}

float CVehicle::GetHealth() const {
    return m_fHealth;
}

void CVehicle::SetHealth(float health) {
    m_fHealth = health;
}

CPed* CVehicle::GetDriver() {
    return m_pDriver;
}

const CPed* CVehicle::GetDriver() const {
    return m_pDriver;
}

void CVehicle::SetDriver(CPed* ped) {
    m_pDriver = ped;
}

void CVehicle::RemoveDriver() {
    m_pDriver = nullptr;
}

CPed* CVehicle::GetPassenger(int slot) {
    if (slot >= 0 && slot < 8) {
        return m_apPassengers[slot];
    }
    return nullptr;
}

const CPed* CVehicle::GetPassenger(int slot) const {
    if (slot >= 0 && slot < 8) {
        return m_apPassengers[slot];
    }
    return nullptr;
}

bool CVehicle::AddPassenger(CPed* ped) {
    if (!ped || m_nNumPassengers >= m_nMaxPassengers) {
        return false;
    }
    for (int i = 0; i < 8; i++) {
        if (!m_apPassengers[i]) {
            m_apPassengers[i] = ped;
            m_nNumPassengers++;
            return true;
        }
    }
    return false;
}

bool CVehicle::AddPassenger(CPed* ped, int slot) {
    if (!ped || slot < 0 || slot >= 8 || m_apPassengers[slot]) {
        return false;
    }
    m_apPassengers[slot] = ped;
    m_nNumPassengers++;
    return true;
}

void CVehicle::RemovePassenger(CPed* ped) {
    if (!ped) return;
    for (int i = 0; i < 8; i++) {
        if (m_apPassengers[i] == ped) {
            m_apPassengers[i] = nullptr;
            if (m_nNumPassengers > 0) {
                m_nNumPassengers--;
            }
            return;
        }
    }
}

uint8_t CVehicle::GetNumPassengers() const {
    return m_nNumPassengers;
}

uint8_t CVehicle::GetMaxPassengers() const {
    return m_nMaxPassengers;
}

tHandlingData* CVehicle::GetHandling() {
    return m_pHandling;
}

const tHandlingData* CVehicle::GetHandling() const {
    return m_pHandling;
}

void CVehicle::SetHandling(tHandlingData* pHandling) {
    m_pHandling = pHandling;
}
