#pragma once

#include "entities/CPhysical.h"
#include "entities/CPed.h"
#include "tHandlingData.h"
#include <cstdint>
#include <cstddef>

enum eCarLock : uint32_t {
    CARLOCK_NOT_USED          = 0,
    CARLOCK_UNLOCKED          = 1,
    CARLOCK_LOCKED            = 2,
    CARLOCK_LOCKOUT_PLAYER_ONLY = 3,
    CARLOCK_LOCKED_PLAYER_INSIDE = 4,
    CARLOCK_INITIALLY_LOCKED  = 5,
    CARLOCK_FORCE_SHUT_DOORS  = 6,
    CARLOCK_SKIP_SHUT_DOORS   = 7,
};

enum eVehicleCreatedBy : uint8_t {
    RANDOM_VEHICLE   = 1,
    MISSION_VEHICLE  = 2,
    PARKED_VEHICLE   = 3,
    PERMANENT_VEHICLE = 4,
};

class CVehicle : public CPhysical {
public:
    uint8_t        _padPreHandling[784];   // 0x198 .. 0x4A8 (Audio entity & internal state)
    tHandlingData* m_pHandling;            // 0x4A8
    void*          m_pFlyingHandling;      // 0x4B0
    uint8_t        _padMidPassengers[232]; // 0x4B8 .. 0x5A0
    CPed*          m_pDriver;              // 0x5A0
    CPed*          m_apPassengers[8];      // 0x5A8 .. 0x5E8
    uint8_t        m_nNumPassengers;       // 0x5E8
    uint8_t        _padNumPass[3];         // 0x5E9 .. 0x5EC
    uint8_t        m_nMaxPassengers;       // 0x5EC
    uint8_t        _padMaxPass[3];         // 0x5ED .. 0x5F0
    uint8_t        _padPreCreatedBy[32];   // 0x5F0 .. 0x610
    uint8_t        m_nCreatedBy;           // 0x610
    uint8_t        _padCreatedBy[3];       // 0x611 .. 0x614
    uint8_t        _padPreHealth[32];      // 0x614 .. 0x634
    float          m_fHealth;              // 0x634
    uint8_t        _padPreLock[76];        // 0x638 .. 0x684
    uint32_t       m_nDoorLock;            // 0x684
    uint8_t        _padPostVehicle[208];   // 0x688 .. 0x758

    CVehicle();
    explicit CVehicle(uint8_t createdBy);
    virtual ~CVehicle() override;

    bool IsOnItsSide() const;
    bool IsDriver(const CPed* ped) const;
    bool IsDriver(int32_t modelIndex) const;
    bool IsPassenger(const CPed* ped) const;
    bool IsPassenger(int32_t modelIndex) const;
    bool CanPedOpenLocks(const CPed* ped) const;

    float GetHealth() const;
    void SetHealth(float health);

    CPed* GetDriver();
    const CPed* GetDriver() const;
    void SetDriver(CPed* ped);
    void RemoveDriver();

    CPed* GetPassenger(int slot);
    const CPed* GetPassenger(int slot) const;
    bool AddPassenger(CPed* ped);
    bool AddPassenger(CPed* ped, int slot);
    void RemovePassenger(CPed* ped);

    uint8_t GetNumPassengers() const;
    uint8_t GetMaxPassengers() const;

    tHandlingData* GetHandling();
    const tHandlingData* GetHandling() const;
    void SetHandling(tHandlingData* pHandling);
};

static_assert(sizeof(CVehicle) == 1880, "CVehicle size must be 1880 bytes (0x758) to match ARM64 libGame.so");
static_assert(offsetof(CVehicle, m_pHandling) == 0x4A8, "CVehicle m_pHandling offset mismatch");
static_assert(offsetof(CVehicle, m_pFlyingHandling) == 0x4B0, "CVehicle m_pFlyingHandling offset mismatch");
static_assert(offsetof(CVehicle, m_pDriver) == 0x5A0, "CVehicle m_pDriver offset mismatch");
static_assert(offsetof(CVehicle, m_apPassengers) == 0x5A8, "CVehicle m_apPassengers offset mismatch");
static_assert(offsetof(CVehicle, m_nNumPassengers) == 0x5E8, "CVehicle m_nNumPassengers offset mismatch");
static_assert(offsetof(CVehicle, m_nMaxPassengers) == 0x5EC, "CVehicle m_nMaxPassengers offset mismatch");
static_assert(offsetof(CVehicle, m_nCreatedBy) == 0x610, "CVehicle m_nCreatedBy offset mismatch");
static_assert(offsetof(CVehicle, m_fHealth) == 0x634, "CVehicle m_fHealth offset mismatch");
static_assert(offsetof(CVehicle, m_nDoorLock) == 0x684, "CVehicle m_nDoorLock offset mismatch");
