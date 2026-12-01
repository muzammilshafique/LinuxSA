#include "CVisibilityPlugins.h"
#include <unordered_map>

int32_t CVisibilityPlugins::ms_clumpPluginOffset = -1;
int32_t CVisibilityPlugins::ms_atomicPluginOffset = -1;
int32_t CVisibilityPlugins::ms_framePluginOffset = -1;

static std::unordered_map<const RpClump*, int32_t> s_clumpAlphaMap;
static std::unordered_map<const RpClump*, void*>    s_clumpModelInfoMap;

void CVisibilityPlugins::Initialise() {
    s_clumpAlphaMap.clear();
    s_clumpModelInfoMap.clear();
}

void CVisibilityPlugins::Shutdown() {
    s_clumpAlphaMap.clear();
    s_clumpModelInfoMap.clear();
}

int32_t CVisibilityPlugins::GetClumpAlpha(const RpClump* clump) {
    if (!clump) return 255;
    if (ms_clumpPluginOffset > 0) {
        const uint8_t* base = reinterpret_cast<const uint8_t*>(clump);
        return *reinterpret_cast<const int32_t*>(base + ms_clumpPluginOffset + 8);
    }
    auto it = s_clumpAlphaMap.find(clump);
    if (it != s_clumpAlphaMap.end()) {
        return it->second;
    }
    return 255;
}

void CVisibilityPlugins::SetClumpAlpha(RpClump* clump, int32_t alpha) {
    if (!clump) return;
    if (ms_clumpPluginOffset > 0) {
        uint8_t* base = reinterpret_cast<uint8_t*>(clump);
        *reinterpret_cast<int32_t*>(base + ms_clumpPluginOffset + 8) = alpha;
        return;
    }
    s_clumpAlphaMap[clump] = alpha;
}

void* CVisibilityPlugins::GetClumpModelInfo(const RpClump* clump) {
    if (!clump) return nullptr;
    auto it = s_clumpModelInfoMap.find(clump);
    if (it != s_clumpModelInfoMap.end()) {
        return it->second;
    }
    return nullptr;
}

void CVisibilityPlugins::SetClumpModelInfo(RpClump* clump, void* modelInfo) {
    if (!clump) return;
    s_clumpModelInfoMap[clump] = modelInfo;
}

bool CVisibilityPlugins::IsAtomicVisible(const RpAtomic* atomic) {
    return atomic != nullptr;
}

bool CVisibilityPlugins::IsClumpVisible(const RpClump* clump) {
    return clump != nullptr;
}

void CVisibilityPlugins::SetAtomicRenderCallback(RpAtomic* atomic, RpAtomicCallBackRender callback) {
    if (atomic) {
        atomic->SetRenderCallback(callback);
    }
}
