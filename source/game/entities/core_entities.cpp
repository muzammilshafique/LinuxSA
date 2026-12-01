#include "core_entities.h"
#include "CPlaceable.h"
#include "CEntity.h"
#include "CPhysical.h"
#include "CPed.h"
#include "game_native.h"
#include <cstdio>

// CEntity Trampolines
static void wrap_CEntity_SetIsStatic(CEntity* self, bool isStatic) {
    self->SetIsStatic(isStatic);
}

// CPed Trampolines
static bool wrap_CCarEnterExit_IsPedHealthy(const CPed* ped) {
    return ped ? ped->IsAlive() : false;
}

static int32_t wrap_CPed_GetWeaponSlot(const CPed* ped, eWeaponType type) {
    return ped ? ped->GetWeaponSlot(type) : 0;
}

void game_native_entities_init(void) {
    int hooked = 0;
    auto hook = [&](const char* name, void* ptr) {
        if (game_native_hook(name, (uintptr_t)ptr)) {
            hooked++;
        }
    };

    // Hook verified, safe entity & ped functions
    hook("_ZN7CEntity11SetIsStaticEb", (void*)wrap_CEntity_SetIsStatic);
    hook("_ZN13CCarEnterExit12IsPedHealthyERK4CPed", (void*)wrap_CCarEnterExit_IsPedHealthy);
    hook("_ZN4CPed13GetWeaponSlotE11eWeaponType", (void*)wrap_CPed_GetWeaponSlot);

    printf("[Native Entities] Hooked %d entity & ped functions to native implementations.\n", hooked);
    fflush(stdout);
}
