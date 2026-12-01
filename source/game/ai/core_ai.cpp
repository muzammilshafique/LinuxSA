#include "core_ai.h"
#include "CTask.h"
#include "CTaskManager.h"
#include "CPathFind.h"
#include "game_native.h"
#include <cstdio>

// CPathFind Trampolines (Pure math and coordinate routines)
static int wrap_CPathFind_FindXRegionForCoors(CPathFind* /*self*/, float x) {
    return CPathFind::FindXRegionForCoors(x);
}

static int wrap_CPathFind_FindYRegionForCoors(CPathFind* /*self*/, float y) {
    return CPathFind::FindYRegionForCoors(y);
}

static float wrap_CPathFind_FindXCoorsForRegion(CPathFind* /*self*/, int region) {
    return CPathFind::FindXCoorsForRegion(region);
}

static float wrap_CPathFind_FindYCoorsForRegion(CPathFind* /*self*/, int region) {
    return CPathFind::FindYCoorsForRegion(region);
}

static bool wrap_CPathFind_ThisNodeHasToBeSwitchedOff(CPathFind* /*self*/, CPathNode* node) {
    return CPathFind::ThisNodeHasToBeSwitchedOff(node);
}

// CTaskManager Trampolines (Pure pointer array lookups - no guest virtual function dispatch)
static CTask* wrap_CTaskManager_GetActiveTask(const CTaskManager* self) {
    if (!self) return nullptr;
    return self->GetActiveTask();
}

static bool wrap_CTaskManager_HasTaskSecondary(const CTaskManager* self, const CTask* task) {
    if (!self) return false;
    return self->HasTaskSecondary(task);
}

void game_native_ai_init(void) {
    int hooked = 0;
    auto hook = [&](const char* name, void* ptr) {
        if (game_native_hook(name, (uintptr_t)ptr)) {
            hooked++;
        }
    };

    // CPathFind coordinate & region calculation hooks
    hook("_ZN9CPathFind19FindXRegionForCoorsEf", (void*)wrap_CPathFind_FindXRegionForCoors);
    hook("_ZN9CPathFind19FindYRegionForCoorsEf", (void*)wrap_CPathFind_FindYRegionForCoors);
    hook("_ZN9CPathFind19FindXCoorsForRegionEi", (void*)wrap_CPathFind_FindXCoorsForRegion);
    hook("_ZN9CPathFind19FindYCoorsForRegionEi", (void*)wrap_CPathFind_FindYCoorsForRegion);
    hook("_ZN9CPathFind26ThisNodeHasToBeSwitchedOffEP9CPathNode", (void*)wrap_CPathFind_ThisNodeHasToBeSwitchedOff);

    // CTaskManager pointer inspection hooks (pure non-virtual pointer array queries)
    hook("_ZNK12CTaskManager13GetActiveTaskEv", (void*)wrap_CTaskManager_GetActiveTask);
    hook("_ZNK12CTaskManager16HasTaskSecondaryEPK5CTask", (void*)wrap_CTaskManager_HasTaskSecondary);

    printf("[Native AI] Hooked %d AI, Task & PathFind functions to native implementations.\n", hooked);
    fflush(stdout);
}
