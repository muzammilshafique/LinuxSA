#include "CStreamingRuntime.h"

void CStreamingRuntime::SetModelIsDeletable(int modelId) {
    if (CStreamingInfo::ms_pArrayBase) {
        CStreamingInfo* info = &CStreamingInfo::ms_pArrayBase[modelId];
        info->m_nFlags &= ~0x02; // clear GAME_REQUIRED / undeletable bit
    }
}

bool CStreamingRuntime::HasModelLoaded(int modelId) {
    if (CStreamingInfo::ms_pArrayBase) {
        CStreamingInfo* info = &CStreamingInfo::ms_pArrayBase[modelId];
        return info->m_nLoadState == 1; // 1 = LOADSTATE_LOADED
    }
    return false;
}
