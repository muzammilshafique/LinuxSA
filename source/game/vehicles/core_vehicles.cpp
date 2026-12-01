#include "core_vehicles.h"
#include "CVehicle.h"
#include "CAutomobile.h"
#include "CBike.h"
#include "CBoat.h"
#include "CDamageManager.h"
#include "game_native.h"
#include <cstdio>

// CVehicle Trampolines
static bool wrap_CVehicle_IsOnItsSide(const CVehicle* self) {
    return self ? self->IsOnItsSide() : false;
}

static bool wrap_CVehicle_IsDriver_Ped(const CVehicle* self, const CPed* ped) {
    return self ? self->IsDriver(ped) : false;
}

static bool wrap_CVehicle_IsDriver_Id(const CVehicle* self, int32_t modelIndex) {
    return self ? self->IsDriver(modelIndex) : false;
}

static bool wrap_CVehicle_IsPassenger_Ped(const CVehicle* self, const CPed* ped) {
    return self ? self->IsPassenger(ped) : false;
}

static bool wrap_CVehicle_IsPassenger_Id(const CVehicle* self, int32_t modelIndex) {
    return self ? self->IsPassenger(modelIndex) : false;
}

// CDamageManager Trampolines
static void wrap_CDamageManager_ResetDamageStatus(CDamageManager* self) {
    if (self) self->ResetDamageStatus();
}

static void wrap_CDamageManager_SetDoorStatus(CDamageManager* self, eDoors door, uint32_t status) {
    if (self) self->SetDoorStatus(door, status);
}

static void wrap_CDamageManager_SetLightStatus(CDamageManager* self, eLights light, uint32_t status) {
    if (self) self->SetLightStatus(light, status);
}

static uint32_t wrap_CDamageManager_GetLightStatus(const CDamageManager* self, eLights light) {
    return self ? self->GetLightStatus(light) : 0;
}

static void wrap_CDamageManager_SetPanelStatus(CDamageManager* self, int panel, uint32_t status) {
    if (self) self->SetPanelStatus(panel, status);
}

static uint32_t wrap_CDamageManager_GetPanelStatus(const CDamageManager* self, int panel) {
    return self ? self->GetPanelStatus(panel) : 0;
}

static void wrap_CDamageManager_SetEngineStatus(CDamageManager* self, uint32_t status) {
    if (self) self->SetEngineStatus(status);
}

void game_native_vehicles_init(void) {
    int hooked = 0;
    auto hook = [&](const char* name, void* ptr) {
        if (game_native_hook(name, (uintptr_t)ptr)) {
            hooked++;
        }
    };

    // CVehicle hooks
    hook("_ZNK8CVehicle11IsOnItsSideEv", (void*)wrap_CVehicle_IsOnItsSide);
    hook("_ZNK8CVehicle8IsDriverEPK4CPed", (void*)wrap_CVehicle_IsDriver_Ped);
    hook("_ZNK8CVehicle8IsDriverEi", (void*)wrap_CVehicle_IsDriver_Id);
    hook("_ZNK8CVehicle11IsPassengerEPK4CPed", (void*)wrap_CVehicle_IsPassenger_Ped);
    hook("_ZNK8CVehicle11IsPassengerEi", (void*)wrap_CVehicle_IsPassenger_Id);

    // CDamageManager hooks
    hook("_ZN14CDamageManager17ResetDamageStatusEv", (void*)wrap_CDamageManager_ResetDamageStatus);
    hook("_ZN14CDamageManager13SetDoorStatusE6eDoorsj", (void*)wrap_CDamageManager_SetDoorStatus);
    hook("_ZN14CDamageManager14SetLightStatusE7eLightsj", (void*)wrap_CDamageManager_SetLightStatus);
    hook("_ZNK14CDamageManager14GetLightStatusE7eLights", (void*)wrap_CDamageManager_GetLightStatus);
    hook("_ZN14CDamageManager14SetPanelStatusEij", (void*)wrap_CDamageManager_SetPanelStatus);
    hook("_ZNK14CDamageManager14GetPanelStatusEi", (void*)wrap_CDamageManager_GetPanelStatus);
    hook("_ZN14CDamageManager15SetEngineStatusEj", (void*)wrap_CDamageManager_SetEngineStatus);

    printf("[Native Vehicles] Hooked %d vehicle & damage manager functions to native implementations.\n", hooked);
    fflush(stdout);
}
