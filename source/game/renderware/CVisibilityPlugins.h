#pragma once

#include "rw_types.h"
#include "RpAtomic.h"
#include <cstdint>
#include <cstddef>

class CVisibilityPlugins {
public:
    static int32_t ms_clumpPluginOffset;
    static int32_t ms_atomicPluginOffset;
    static int32_t ms_framePluginOffset;

    static void    Initialise();
    static void    Shutdown();

    static int32_t GetClumpAlpha(const RpClump* clump);
    static void    SetClumpAlpha(RpClump* clump, int32_t alpha);

    static void*   GetClumpModelInfo(const RpClump* clump);
    static void    SetClumpModelInfo(RpClump* clump, void* modelInfo);

    static bool    IsAtomicVisible(const RpAtomic* atomic);
    static bool    IsClumpVisible(const RpClump* clump);

    static void    SetAtomicRenderCallback(RpAtomic* atomic, RpAtomicCallBackRender callback);
};
