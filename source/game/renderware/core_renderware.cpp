#include "core_renderware.h"
#include "rw_types.h"
#include "RwRaster.h"
#include "RwTexture.h"
#include "RpMaterial.h"
#include "RpGeometry.h"
#include "RpAtomic.h"
#include "CVisibilityPlugins.h"
#include "game_native.h"
#include <cstdio>
#include <cstring>

// RwTexture Trampolines
static RwTexture* wrap_RwTextureSetName(RwTexture* texture, const char* name) {
    if (texture) {
        texture->SetName(name);
    }
    return texture;
}

static RwTexture* wrap_RwTextureSetMaskName(RwTexture* texture, const char* maskName) {
    if (texture) {
        texture->SetMaskName(maskName);
    }
    return texture;
}

// RpMaterial Trampolines
static RpMaterial* wrap_RpMaterialSetTexture(RpMaterial* material, RwTexture* texture) {
    if (material) {
        material->SetTexture(texture);
    }
    return material;
}

// CVisibilityPlugins Trampolines
static int32_t wrap_CVisibilityPlugins_GetClumpAlpha(const RpClump* clump) {
    return CVisibilityPlugins::GetClumpAlpha(clump);
}

static void wrap_CVisibilityPlugins_SetClumpAlpha(RpClump* clump, int32_t alpha) {
    CVisibilityPlugins::SetClumpAlpha(clump, alpha);
}

void game_native_renderware_init(void) {
    int hooked = 0;
    auto hook = [&](const char* name, void* ptr) {
        if (game_native_hook(name, (uintptr_t)ptr)) {
            hooked++;
        }
    };

    // Bind plugin offset variables from libGame.so if available
    uintptr_t pClumpOffset = game_native_find_symbol("_ZN18CVisibilityPlugins20ms_clumpPluginOffsetE");
    if (pClumpOffset) {
        CVisibilityPlugins::ms_clumpPluginOffset = *reinterpret_cast<int32_t*>(pClumpOffset);
    }

    uintptr_t pAtomicOffset = game_native_find_symbol("_ZN18CVisibilityPlugins21ms_atomicPluginOffsetE");
    if (pAtomicOffset) {
        CVisibilityPlugins::ms_atomicPluginOffset = *reinterpret_cast<int32_t*>(pAtomicOffset);
    }

    uintptr_t pFrameOffset = game_native_find_symbol("_ZN18CVisibilityPlugins20ms_framePluginOffsetE");
    if (pFrameOffset) {
        CVisibilityPlugins::ms_framePluginOffset = *reinterpret_cast<int32_t*>(pFrameOffset);
    }

    // Install verified hooks
    hook("_Z16RwTextureSetNameP9RwTexturePKc", (void*)wrap_RwTextureSetName);
    hook("_Z20RwTextureSetMaskNameP9RwTexturePKc", (void*)wrap_RwTextureSetMaskName);
    hook("_Z20RpMaterialSetTextureP10RpMaterialP9RwTexture", (void*)wrap_RpMaterialSetTexture);
    hook("_ZN18CVisibilityPlugins13GetClumpAlphaEP7RpClump", (void*)wrap_CVisibilityPlugins_GetClumpAlpha);
    hook("_ZN18CVisibilityPlugins13SetClumpAlphaEP7RpClumpi", (void*)wrap_CVisibilityPlugins_SetClumpAlpha);

    printf("[Native RenderWare] Hooked %d RenderWare & visibility functions to native implementations.\n", hooked);
    fflush(stdout);
}
