#include "CSkidmarks.h"
#include <cstring>

CSkidmark CSkidmarks::aSkidmarks[MAX_SKIDMARKS];

void CSkidmarks::Clear() {
    for (int i = 0; i < MAX_SKIDMARKS; ++i) {
        aSkidmarks[i].m_nNumVertices = 0;
    }
}

void CSkidmarks::Init() {
    std::memset(aSkidmarks, 0, sizeof(aSkidmarks));
}

void CSkidmarks::Shutdown() {
    Clear();
}

