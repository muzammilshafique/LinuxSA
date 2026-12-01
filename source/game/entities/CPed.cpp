#include "CPed.h"
#include <cstring>

CWeapon::CWeapon() {
    m_eWeaponType = WEAPON_UNARMED;
    m_nState = 0;
    m_nAmmoInClip = 0;
    m_nTotalAmmo = 0;
    m_nTimeForNextShot = 0;
    std::memset(_padWeapon, 0, sizeof(_padWeapon));
}

void CWeapon::Initialise(eWeaponType type, uint32_t ammo) {
    m_eWeaponType = type;
    m_nTotalAmmo = ammo;
    m_nAmmoInClip = (ammo > 50) ? 50 : ammo;
}

CPed::CPed() : CPhysical() {
    std::memset(_padPedPre, 0, sizeof(_padPedPre));
    m_fHealth = 100.0f;
    m_fMaxHealth = 100.0f;
    m_fArmour = 0.0f;
    std::memset(_padPedMid, 0, sizeof(_padPedMid));
    m_nPedType = PED_TYPE_CIVMALE;
    std::memset(_padPedWeap, 0, sizeof(_padPedWeap));
    for (int i = 0; i < 13; i++) {
        m_aWeapons[i] = CWeapon();
    }
    std::memset(_padPedActive, 0, sizeof(_padPedActive));
    m_nActiveWeaponSlot = 0;
    std::memset(_padPedPost, 0, sizeof(_padPedPost));
    SetType(ENTITY_TYPE_PED);
}

CPed::CPed(ePedType pedType) : CPed() {
    m_nPedType = pedType;
}

CPed::~CPed() {
}

float CPed::GetHealth() const {
    return m_fHealth;
}

void CPed::SetHealth(float health) {
    m_fHealth = health;
}

float CPed::GetMaxHealth() const {
    return m_fMaxHealth;
}

void CPed::SetMaxHealth(float maxHealth) {
    m_fMaxHealth = maxHealth;
}

float CPed::GetArmour() const {
    return m_fArmour;
}

void CPed::SetArmour(float armour) {
    m_fArmour = armour;
}

uint32_t CPed::GetPedType() const {
    return m_nPedType;
}

void CPed::SetPedType(uint32_t pedType) {
    m_nPedType = pedType;
}

bool CPed::IsAlive() const {
    return m_fHealth > 0.0f;
}

int32_t CPed::GetWeaponSlot(eWeaponType type) const {
    switch (type) {
        case WEAPON_UNARMED:
        case WEAPON_BRASSKNUCKLE:
            return 0;
        case WEAPON_GOLFCLUB:
        case WEAPON_NIGHTSTICK:
        case WEAPON_KNIFE:
        case WEAPON_BASEBALLBAT:
        case WEAPON_SHOVEL:
        case WEAPON_POOLCUE:
        case WEAPON_KATANA:
        case WEAPON_CHAINSAW:
        case WEAPON_FLOWERS:
        case WEAPON_CANE:
            return 1;
        case WEAPON_PISTOL:
        case WEAPON_PISTOL_SILENCED:
        case WEAPON_DESERT_EAGLE:
            return 2;
        case WEAPON_SHOTGUN:
        case WEAPON_SAWNOFF:
        case WEAPON_SPAS12:
            return 3;
        case WEAPON_MICRO_UZI:
        case WEAPON_MP5:
        case WEAPON_TEC9:
            return 4;
        case WEAPON_AK47:
        case WEAPON_M4:
            return 5;
        case WEAPON_COUNTRYRIFLE:
        case WEAPON_SNIPERRIFLE:
            return 6;
        case WEAPON_ROCKETLAUNCHER:
        case WEAPON_HEATSEEKING_ROCKETLAUNCHER:
        case WEAPON_FLAMETHROWER:
        case WEAPON_MINIGUN:
            return 7;
        case WEAPON_GRENADE:
        case WEAPON_TEARGAS:
        case WEAPON_MOLOTOV:
        case WEAPON_SATCHEL_CHARGE:
            return 8;
        case WEAPON_SPRAYCAN:
        case WEAPON_EXTINGUISHER:
        case WEAPON_CAMERA:
            return 9;
        case WEAPON_DILDO1:
        case WEAPON_DILDO2:
        case WEAPON_VIBE1:
        case WEAPON_VIBE2:
            return 10;
        case WEAPON_NIGHTVISION:
        case WEAPON_INFRARED:
        case WEAPON_PARACHUTE:
            return 11;
        case WEAPON_DETONATOR:
            return 12;
        default:
            return 0;
    }
}

void CPed::SetCurrentWeapon(int32_t slot) {
    if (slot >= 0 && slot < 13) {
        m_nActiveWeaponSlot = (uint8_t)slot;
    }
}

CWeapon& CPed::GetWeapon(int32_t slot) {
    if (slot >= 0 && slot < 13) {
        return m_aWeapons[slot];
    }
    return m_aWeapons[0];
}

const CWeapon& CPed::GetWeapon(int32_t slot) const {
    if (slot >= 0 && slot < 13) {
        return m_aWeapons[slot];
    }
    return m_aWeapons[0];
}

CWeapon& CPed::GetActiveWeapon() {
    return GetWeapon(m_nActiveWeaponSlot);
}

const CWeapon& CPed::GetActiveWeapon() const {
    return GetWeapon(m_nActiveWeaponSlot);
}
