#pragma once

#include "CPhysical.h"
#include <cstdint>
#include <cstddef>

enum eWeaponType : uint32_t {
    WEAPON_UNARMED = 0,
    WEAPON_BRASSKNUCKLE = 1,
    WEAPON_GOLFCLUB = 2,
    WEAPON_NIGHTSTICK = 3,
    WEAPON_KNIFE = 4,
    WEAPON_BASEBALLBAT = 5,
    WEAPON_SHOVEL = 6,
    WEAPON_POOLCUE = 7,
    WEAPON_KATANA = 8,
    WEAPON_CHAINSAW = 9,
    WEAPON_DILDO1 = 10,
    WEAPON_DILDO2 = 11,
    WEAPON_VIBE1 = 12,
    WEAPON_VIBE2 = 13,
    WEAPON_FLOWERS = 14,
    WEAPON_CANE = 15,
    WEAPON_GRENADE = 16,
    WEAPON_TEARGAS = 17,
    WEAPON_MOLOTOV = 18,
    WEAPON_PISTOL = 22,
    WEAPON_PISTOL_SILENCED = 23,
    WEAPON_DESERT_EAGLE = 24,
    WEAPON_SHOTGUN = 25,
    WEAPON_SAWNOFF = 26,
    WEAPON_SPAS12 = 27,
    WEAPON_MICRO_UZI = 28,
    WEAPON_MP5 = 29,
    WEAPON_AK47 = 30,
    WEAPON_M4 = 31,
    WEAPON_TEC9 = 32,
    WEAPON_COUNTRYRIFLE = 33,
    WEAPON_SNIPERRIFLE = 34,
    WEAPON_ROCKETLAUNCHER = 35,
    WEAPON_HEATSEEKING_ROCKETLAUNCHER = 36,
    WEAPON_FLAMETHROWER = 37,
    WEAPON_MINIGUN = 38,
    WEAPON_SATCHEL_CHARGE = 39,
    WEAPON_DETONATOR = 40,
    WEAPON_SPRAYCAN = 41,
    WEAPON_EXTINGUISHER = 42,
    WEAPON_CAMERA = 43,
    WEAPON_NIGHTVISION = 44,
    WEAPON_INFRARED = 45,
    WEAPON_PARACHUTE = 46,
};

enum ePedType : uint32_t {
    PED_TYPE_PLAYER1 = 0,
    PED_TYPE_PLAYER2 = 1,
    PED_TYPE_PLAYER_NETWORK = 2,
    PED_TYPE_PLAYER_UNUSED = 3,
    PED_TYPE_CIVMALE = 4,
    PED_TYPE_CIVFEMALE = 5,
    PED_TYPE_COP = 6,
    PED_TYPE_GANG1 = 7,  // Grove Street Families
    PED_TYPE_GANG2 = 8,  // Ballas
    PED_TYPE_GANG3 = 9,  // Vagos
    PED_TYPE_GANG4 = 10, // San Fierro Rifa
    PED_TYPE_GANG5 = 11, // Da Nang Boys
    PED_TYPE_GANG6 = 12, // Mafia
    PED_TYPE_GANG7 = 13, // Mountain Cloud Triad
    PED_TYPE_GANG8 = 14, // Varrios Los Aztecas
    PED_TYPE_GANG9 = 15,
    PED_TYPE_GANG10 = 16,
    PED_TYPE_DEALER = 17,
    PED_TYPE_MEDIC = 18,
    PED_TYPE_FIREMAN = 19,
    PED_TYPE_CRIMINAL = 20,
    PED_TYPE_BUM = 21,
    PED_TYPE_PROSTITUTE = 22,
    PED_TYPE_SPECIAL = 23,
    PED_TYPE_MISSION1 = 24,
};

class CWeapon {
public:
    eWeaponType m_eWeaponType;      // 0x00
    uint32_t    m_nState;           // 0x04
    uint32_t    m_nAmmoInClip;      // 0x08
    uint32_t    m_nTotalAmmo;       // 0x0C
    uint32_t    m_nTimeForNextShot; // 0x10
    uint8_t     _padWeapon[12];     // 0x14 .. 0x20

    CWeapon();
    void Initialise(eWeaponType type, uint32_t ammo);
};
static_assert(sizeof(CWeapon) == 32, "CWeapon must be 32 bytes");

class CPed : public CPhysical {
public:
    uint8_t  _padPedPre[1300];           // 0x198 .. 0x6AC
    float    m_fHealth;                  // 0x6AC
    float    m_fMaxHealth;               // 0x6B0
    float    m_fArmour;                  // 0x6B4
    uint8_t  _padPedMid[104];            // 0x6B8 .. 0x720
    uint32_t m_nPedType;                 // 0x720
    uint8_t  _padPedWeap[12];            // 0x724 .. 0x730
    CWeapon  m_aWeapons[13];             // 0x730 .. 0x8D0
    uint8_t  _padPedActive[12];          // 0x8D0 .. 0x8DC
    uint8_t  m_nActiveWeaponSlot;        // 0x8DC
    uint8_t  _padPedPost[203];           // 0x8DD .. 0x9A8

    CPed();
    explicit CPed(ePedType pedType);
    virtual ~CPed() override;

    float GetHealth() const;
    void SetHealth(float health);

    float GetMaxHealth() const;
    void SetMaxHealth(float maxHealth);

    float GetArmour() const;
    void SetArmour(float armour);

    uint32_t GetPedType() const;
    void SetPedType(uint32_t pedType);

    bool IsAlive() const;

    int32_t GetWeaponSlot(eWeaponType type) const;
    void SetCurrentWeapon(int32_t slot);
    CWeapon& GetWeapon(int32_t slot);
    const CWeapon& GetWeapon(int32_t slot) const;
    CWeapon& GetActiveWeapon();
    const CWeapon& GetActiveWeapon() const;
};

static_assert(sizeof(CPed) == 2472, "CPed size must be 2472 bytes (0x9A8) to match ARM64 libGame.so");
static_assert(offsetof(CPed, m_fHealth) == 0x6AC, "CPed m_fHealth offset mismatch");
static_assert(offsetof(CPed, m_fMaxHealth) == 0x6B0, "CPed m_fMaxHealth offset mismatch");
static_assert(offsetof(CPed, m_fArmour) == 0x6B4, "CPed m_fArmour offset mismatch");
static_assert(offsetof(CPed, m_nPedType) == 0x720, "CPed m_nPedType offset mismatch");
static_assert(offsetof(CPed, m_aWeapons) == 0x730, "CPed m_aWeapons offset mismatch");
static_assert(offsetof(CPed, m_nActiveWeaponSlot) == 0x8DC, "CPed m_nActiveWeaponSlot offset mismatch");
