#include <cassert>
#include <cstdio>
#include <cmath>

#define GTASA_TEST_ENV 1
#include "entities/CPlaceable.h"
#include "entities/CEntity.h"
#include "entities/CPhysical.h"
#include "entities/CPed.h"

static void test_placeable() {
    printf("[Test] Running CPlaceable tests...\n");

    CPlaceable p1;
    assert(p1.GetMatrix() != nullptr);
    assert(std::fabs(p1.GetPosition().x) < 1e-4f);
    assert(std::fabs(p1.GetPosition().y) < 1e-4f);
    assert(std::fabs(p1.GetPosition().z) < 1e-4f);

    p1.SetPosition(10.0f, 20.0f, 30.0f);
    assert(std::fabs(p1.GetPosition().x - 10.0f) < 1e-4f);
    assert(std::fabs(p1.GetPosition().y - 20.0f) < 1e-4f);
    assert(std::fabs(p1.GetPosition().z - 30.0f) < 1e-4f);

    p1.SetHeading(1.57f);
    assert(std::fabs(p1.GetHeading() - 1.57f) < 1e-2f);

    p1.RemoveMatrix();
    assert(p1.GetPosition().x == 10.0f);
    assert(p1.GetPosition().y == 20.0f);
    assert(p1.GetPosition().z == 30.0f);

    printf("[Test] CPlaceable tests PASSED.\n");
}

static void test_entity() {
    printf("[Test] Running CEntity tests...\n");

    CEntity e1, e2;
    e1.SetPosition(0.0f, 0.0f, 0.0f);
    e2.SetPosition(3.0f, 4.0f, 0.0f);

    // Distance
    assert(std::fabs(e1.FindDistanceToEntity(e2) - 5.0f) < 1e-4f);

    // Model Index & Type
    e1.SetModelIndex(105);
    assert(e1.GetModelIndex() == 105);
    e1.SetType(ENTITY_TYPE_PED);
    assert(e1.GetType() == ENTITY_TYPE_PED);

    // Visibility
    e1.SetIsVisible(false);
    assert(!e1.IsVisible());
    e1.SetIsVisible(true);
    assert(e1.IsVisible());

    // Static
    e1.SetIsStatic(true);
    assert(e1.IsStatic());
    e1.SetIsStatic(false);
    assert(!e1.IsStatic());

    // References
    CEntity* refPtr1 = &e1;
    CEntity* refPtr2 = &e1;
    e1.RegisterReference(&refPtr1);
    e1.RegisterReference(&refPtr2);
    assert(refPtr1 == &e1);
    assert(refPtr2 == &e1);

    e1.CleanUpOldReference(&refPtr1);
    assert(refPtr1 == &e1); // Unlinked from list, not yet nulled

    e1.ResolveReferences(); // Nulls remaining references (&refPtr2)
    assert(refPtr2 == nullptr);

    printf("[Test] CEntity tests PASSED.\n");
}

static void test_physical() {
    printf("[Test] Running CPhysical tests...\n");

    CPhysical phys;
    phys.SetMass(50.0f);
    phys.SetTurnMass(100.0f);
    assert(phys.GetMass() == 50.0f);
    assert(phys.GetTurnMass() == 100.0f);

    // Apply linear force
    phys.ApplyMoveForce(CVector(100.0f, 0.0f, 0.0f));
    assert(std::fabs(phys.GetMoveSpeed().x - 2.0f) < 1e-4f); // 100 / 50 = 2.0

    // Apply turn force (Torque = offset x force)
    // Offset (0, 1, 0), Force (100, 0, 0) -> Torque (0, 0, -100)
    // TurnSpeed.z += -100 / 100 = -1.0
    phys.ApplyTurnForce(CVector(100.0f, 0.0f, 0.0f), CVector(0.0f, 1.0f, 0.0f));
    assert(std::fabs(phys.GetTurnSpeed().z - (-1.0f)) < 1e-4f);

    // Air resistance
    phys.m_fAirResistance = 0.5f;
    phys.ApplyAirResistance();
    assert(std::fabs(phys.GetMoveSpeed().x - 1.0f) < 1e-4f);
    assert(std::fabs(phys.GetTurnSpeed().z - (-0.5f)) < 1e-4f);

    printf("[Test] CPhysical tests PASSED.\n");
}

static void test_ped() {
    printf("[Test] Running CPed tests...\n");

    CPed ped(PED_TYPE_COP);
    assert(ped.GetPedType() == PED_TYPE_COP);
    assert(ped.GetHealth() == 100.0f);
    assert(ped.IsAlive());

    ped.SetArmour(50.0f);
    assert(ped.GetArmour() == 50.0f);

    // Damage & death
    ped.SetHealth(0.0f);
    assert(!ped.IsAlive());

    // Weapon slots
    assert(ped.GetWeaponSlot(WEAPON_UNARMED) == 0);
    assert(ped.GetWeaponSlot(WEAPON_BRASSKNUCKLE) == 0);
    assert(ped.GetWeaponSlot(WEAPON_BASEBALLBAT) == 1);
    assert(ped.GetWeaponSlot(WEAPON_PISTOL) == 2);
    assert(ped.GetWeaponSlot(WEAPON_DESERT_EAGLE) == 2);
    assert(ped.GetWeaponSlot(WEAPON_SHOTGUN) == 3);
    assert(ped.GetWeaponSlot(WEAPON_MP5) == 4);
    assert(ped.GetWeaponSlot(WEAPON_M4) == 5);
    assert(ped.GetWeaponSlot(WEAPON_SNIPERRIFLE) == 6);
    assert(ped.GetWeaponSlot(WEAPON_ROCKETLAUNCHER) == 7);
    assert(ped.GetWeaponSlot(WEAPON_GRENADE) == 8);

    ped.SetCurrentWeapon(5);
    ped.GetWeapon(5).Initialise(WEAPON_M4, 250);
    assert(ped.GetActiveWeapon().m_eWeaponType == WEAPON_M4);
    assert(ped.GetActiveWeapon().m_nTotalAmmo == 250);

    printf("[Test] CPed tests PASSED.\n");
}

int main() {
    printf("========================================\n");
    printf("   Running Entities & Peds Unit Tests   \n");
    printf("========================================\n");

    test_placeable();
    test_entity();
    test_physical();
    test_ped();

    printf("========================================\n");
    printf("  ALL ENTITY & PED TESTS PASSED!        \n");
    printf("========================================\n");
    return 0;
}
