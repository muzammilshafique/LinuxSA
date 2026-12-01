#include <cassert>
#include <cstdio>
#include <cmath>

#define GTASA_TEST_ENV 1
#include "vehicles/tHandlingData.h"
#include "vehicles/CDamageManager.h"
#include "vehicles/CVehicle.h"
#include "vehicles/CAutomobile.h"
#include "vehicles/CBike.h"
#include "vehicles/CBoat.h"
#include "entities/CPed.h"

static void test_damage_manager() {
    printf("[Test] Running CDamageManager tests...\n");

    CDamageManager dmg;
    assert(dmg.GetEngineStatus() == 0);
    assert(dmg.GetWheelStatus(0) == 0);
    assert(dmg.GetDoorStatus(DOOR_BONNET) == 0);
    assert(dmg.GetLightStatus(LIGHT_FRONT_LEFT) == 0);
    assert(dmg.GetPanelStatus(PANEL_FRONT_LEFT) == 0);

    // Engine status clamping (max 250)
    dmg.SetEngineStatus(100);
    assert(dmg.GetEngineStatus() == 100);
    dmg.SetEngineStatus(300);
    assert(dmg.GetEngineStatus() == 250);

    // Wheels
    for (int i = 0; i < 4; i++) {
        dmg.SetWheelStatus(i, i + 1);
        assert(dmg.GetWheelStatus(i) == i + 1);
    }

    // Doors
    for (int i = 0; i < 6; i++) {
        dmg.SetDoorStatus(i, (i % 3) + 1);
        assert(dmg.GetDoorStatus(i) == ((i % 3) + 1));
    }

    // Lights (2 bits each: 0..3)
    dmg.SetLightStatus(LIGHT_FRONT_LEFT, 1);
    dmg.SetLightStatus(LIGHT_FRONT_RIGHT, 2);
    dmg.SetLightStatus(LIGHT_REAR_RIGHT, 3);
    dmg.SetLightStatus(LIGHT_REAR_LEFT, 0);
    assert(dmg.GetLightStatus(LIGHT_FRONT_LEFT) == 1);
    assert(dmg.GetLightStatus(LIGHT_FRONT_RIGHT) == 2);
    assert(dmg.GetLightStatus(LIGHT_REAR_RIGHT) == 3);
    assert(dmg.GetLightStatus(LIGHT_REAR_LEFT) == 0);

    // Panels (4 bits each: 0..15)
    dmg.SetPanelStatus(PANEL_FRONT_LEFT, 5);
    dmg.SetPanelStatus(PANEL_FRONT_RIGHT, 10);
    dmg.SetPanelStatus(PANEL_WINDSCREEN, 15);
    assert(dmg.GetPanelStatus(PANEL_FRONT_LEFT) == 5);
    assert(dmg.GetPanelStatus(PANEL_FRONT_RIGHT) == 10);
    assert(dmg.GetPanelStatus(PANEL_WINDSCREEN) == 15);

    // Reset
    dmg.ResetDamageStatus();
    assert(dmg.GetEngineStatus() == 0);
    assert(dmg.GetWheelStatus(0) == 0);
    assert(dmg.GetDoorStatus(0) == 0);
    assert(dmg.GetLightStatus(LIGHT_FRONT_LEFT) == 0);
    assert(dmg.GetPanelStatus(PANEL_FRONT_LEFT) == 0);

    printf("[Test] CDamageManager tests PASSED.\n");
}

static void test_handling_data() {
    printf("[Test] Running tHandlingData tests...\n");

    tHandlingData handling;
    assert(handling.fMass == 1500.0f);
    assert(std::fabs(handling.fInvMass - (1.0f / 1500.0f)) < 1e-6f);
    assert(handling.fMaxVelocity == 150.0f);
    assert(handling.nNumberOfGears == 5);
    assert(handling.cDriveType == '4');

    printf("[Test] tHandlingData tests PASSED.\n");
}

static void test_vehicle() {
    printf("[Test] Running CVehicle tests...\n");

    CVehicle veh;
    assert(veh.GetHealth() == 1000.0f);
    assert(veh.GetNumPassengers() == 0);
    assert(veh.GetMaxPassengers() == 8);
    assert(veh.GetDriver() == nullptr);
    assert(veh.GetType() == ENTITY_TYPE_VEHICLE);

    // Orientation / On Its Side
    assert(!veh.IsOnItsSide());
    veh.AllocateMatrix();
    veh.GetMatrix()->right.z = 0.85f;
    assert(veh.IsOnItsSide());
    veh.GetMatrix()->right.z = 0.5f;
    assert(!veh.IsOnItsSide());

    // Driver management
    CPed driver(PED_TYPE_PLAYER1);
    driver.SetModelIndex(0); // CJ
    veh.SetDriver(&driver);
    assert(veh.GetDriver() == &driver);
    assert(veh.IsDriver(&driver));
    assert(veh.IsDriver(0));
    assert(!veh.IsDriver(105));

    // Passenger management
    CPed pass1(PED_TYPE_GANG1);
    pass1.SetModelIndex(105);
    CPed pass2(PED_TYPE_GANG1);
    pass2.SetModelIndex(106);

    assert(veh.AddPassenger(&pass1));
    assert(veh.GetNumPassengers() == 1);
    assert(veh.IsPassenger(&pass1));
    assert(veh.IsPassenger(105));
    assert(!veh.IsPassenger(&pass2));

    assert(veh.AddPassenger(&pass2));
    assert(veh.GetNumPassengers() == 2);
    assert(veh.IsPassenger(&pass2));
    assert(veh.IsPassenger(106));

    veh.RemovePassenger(&pass1);
    assert(veh.GetNumPassengers() == 1);
    assert(!veh.IsPassenger(&pass1));
    assert(veh.IsPassenger(&pass2));

    veh.RemoveDriver();
    assert(veh.GetDriver() == nullptr);
    assert(!veh.IsDriver(&driver));

    // Locks
    veh.m_nDoorLock = CARLOCK_UNLOCKED;
    assert(veh.CanPedOpenLocks(&driver));
    veh.m_nDoorLock = CARLOCK_LOCKED;
    assert(!veh.CanPedOpenLocks(&driver));

    printf("[Test] CVehicle tests PASSED.\n");
}

static void test_automobile() {
    printf("[Test] Running CAutomobile tests...\n");

    CAutomobile car(411, MISSION_VEHICLE); // Infernus
    assert(car.GetModelIndex() == 411);
    assert(car.m_nCreatedBy == MISSION_VEHICLE);
    assert(car.GetHealth() == 1000.0f);

    // Controls
    car.SetSteerAngle(0.35f);
    assert(car.GetSteerAngle() == 0.35f);
    car.SetGasPedal(1.0f);
    assert(car.GetGasPedal() == 1.0f);
    car.SetBreakPedal(0.5f);
    assert(car.GetBreakPedal() == 0.5f);

    // Suspension
    car.SetWheelSuspension(0, 0.8f);
    assert(car.GetWheelSuspension(0) == 0.8f);

    // Damage Manager & BlowUp
    car.BlowUpCar();
    assert(car.GetHealth() == 0.0f);
    assert(car.GetDamageManager().GetEngineStatus() == 250);
    assert(car.GetDamageManager().GetWheelStatus(0) == 2);

    printf("[Test] CAutomobile tests PASSED.\n");
}

static void test_bike_and_boat() {
    printf("[Test] Running CBike & CBoat tests...\n");

    CBike bike(522, RANDOM_VEHICLE); // NRG-500
    assert(bike.GetModelIndex() == 522);
    bike.SetLeanAngle(0.45f);
    assert(bike.GetLeanAngle() == 0.45f);
    bike.SetIsDoingBurnout(true);
    assert(bike.IsDoingBurnout());

    CBoat boat(452, PARKED_VEHICLE); // Speeder
    assert(boat.GetModelIndex() == 452);
    assert(boat.IsInWater());
    boat.SetWaterResistance(0.25f);
    assert(boat.GetWaterResistance() == 0.25f);

    printf("[Test] CBike & CBoat tests PASSED.\n");
}

int main() {
    printf("========================================\n");
    printf("     Running Vehicles Unit Tests        \n");
    printf("========================================\n");

    test_damage_manager();
    test_handling_data();
    test_vehicle();
    test_automobile();
    test_bike_and_boat();

    printf("========================================\n");
    printf("  ALL VEHICLE & PHYSICS TESTS PASSED!   \n");
    printf("========================================\n");
    return 0;
}
