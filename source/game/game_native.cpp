#include "game_native.h"
#include "so_util.h"
#include "arm64_backend.h"

#include <cstdio>
#include <cstdarg>
#include <cstring>

extern "C" {
    extern so_module game_mod;
}

uintptr_t game_native_find_symbol(const char *symbol) {
    if (!symbol || !symbol[0]) return 0;
    return so_try_find_addr_rx(&game_mod, symbol);
}

bool game_native_hook(const char *symbol, uintptr_t native_func) {
    if (!symbol || !native_func) return false;
    uintptr_t target_addr = game_native_find_symbol(symbol);
    if (!target_addr) {
        printf("[Native] Warning: symbol not found for hook: %s\n", symbol);
        return false;
    }
    size_t size = so_find_size(&game_mod, symbol);
    if (size > 0 && size < 16) {
        printf("[Native] Skipping inline hook for '%s': symbol size %zu < 16 bytes (prevents code corruption)\n", symbol, size);
        return false;
    }
    hook_arm64_named(target_addr, native_func, symbol);
    return true;
}

uint64_t game_native_call(uintptr_t func_addr, int num_args, ...) {
    if (!func_addr) return 0;
    uint64_t args[8] = {0};
    va_list ap;
    va_start(ap, num_args);
    for (int i = 0; i < num_args && i < 8; i++) {
        args[i] = va_arg(ap, uint64_t);
    }
    va_end(ap);
    return arm64_backend_call_fp(func_addr, num_args, args, 0, nullptr);
}

#include "core/core_math.h"
#include "system/core_system.h"
#include "ui/core_ui.h"
#include "audio/core_audio.h"
#include "streaming/core_streaming.h"
#include "world/core_collision.h"
#include "scripts/core_scripts.h"
#include "entities/core_entities.h"
#include "vehicles/core_vehicles.h"
#include "renderware/core_renderware.h"
#include "ai/core_ai.h"
#include "fx/core_fx.h"
#include "camera/core_camera.h"
#include "weapons/core_weapons.h"
#include "world_runtime/core_world_runtime.h"

void game_native_install(void) {
    printf("[Native] Initializing native x86_64 game reimplementation layer...\n");

    // Phase 1: Core Math Layer (CVector, CMatrix, CQuaternion)
    core_math_install();

    // Phase 2: System & Platform Layer (CTimer, CClock, OS_Time)
    core_system_install();

    // Phase 3: UI & Font Layer (CFont, CSprite2d)
    core_ui_install();

    // Phase 4: Audio Engine Layer (CAEAudioUtility, CAESound, CAEAudioHardware)
    game_native_audio_init();

    // Phase 5: Streaming & Asset Management Layer (CKeyGen, CStreamingInfo)
    game_native_streaming_init();

    // Phase 6: World, Collision & Geometry Layer (CColPoint, CColSphere, CColBox, CColLine, CCollision)
    game_native_collision_init();

    // Phase 7: Mission Scripts & SCM Opcode VM (CStats, CCheat, CTheScripts, CRunningScript)
    game_native_scripts_init();

    // Phase 8: Entities, Peds & Characters (CPlaceable, CEntity, CPhysical, CPed)
    game_native_entities_init();

    // Phase 9: Vehicles & Automobile Physics (CVehicle, CAutomobile, CBike, CBoat, CDamageManager, tHandlingData)
    game_native_vehicles_init();

    // Phase 10: RenderWare Graphics & Pipeline Shaders (RwRaster, RwTexture, RpMaterial, RpGeometry, RpAtomic, CVisibilityPlugins)
    game_native_renderware_init();

    // Phase 11: Artificial Intelligence, Paths & Tasks (CTask, CTaskSimple, CTaskComplex, CTaskManager, CPathFind)
    game_native_ai_init();

    // Phase 12: Special Effects, Particles, Decals & Water (CBulletTraces, CShadows, CSkidmarks, CWaterLevel, FxManager)
    game_native_fx_init();

    // Phase 13: Game Logic, Camera, Weather & TimeCycle (CCam, CCamera, CTimeCycle, CWeather, CGameLogic)
    game_native_camera_init();

    // Phase 14: Weapons, Inventory, Pickups & Fire Dynamics (CWeaponInfo, CFire, CPickups)
    game_native_weapons_init();

    // Phase 15: World, Scene Graph, Streaming Runtime & Game Loop (CWorld, CStreamingRuntime, CGame)
    game_native_world_runtime_init();

    printf("[Native] Native game reimplementation layer initialized.\n");
    fflush(stdout);
}
