#include "CShadows.h"
#include "../system/CTimer.h"

CPermanentShadow CShadows::aPermanentShadows[MAX_PERMANENT_SHADOWS];

void CShadows::RemoveOilInArea(float minX, float maxX, float minY, float maxY) {
    for (int i = 0; i < MAX_PERMANENT_SHADOWS; ++i) {
        if (aPermanentShadows[i].m_nType == 8 || aPermanentShadows[i].m_nType == 4) {
            float x = aPermanentShadows[i].m_vecPos.x;
            float y = aPermanentShadows[i].m_vecPos.y;
            if (x > minX && x < maxX && y > minY && y < maxY) {
                aPermanentShadows[i].m_nType = 0;
            }
        }
    }
}

void CShadows::GunShotSetsOilOnFire(const CVector* pStart, const CVector* pEnd) {
    if (!pStart || !pEnd) return;
    float minX = (pStart->x < pEnd->x ? pStart->x : pEnd->x) - 1.0f;
    float maxX = (pStart->x > pEnd->x ? pStart->x : pEnd->x) + 1.0f;
    float minY = (pStart->y < pEnd->y ? pStart->y : pEnd->y) - 1.0f;
    float maxY = (pStart->y > pEnd->y ? pStart->y : pEnd->y) + 1.0f;
    RemoveOilInArea(minX, maxX, minY, maxY);
}

void CShadows::TidyUpShadows() {
    uint32_t currentTime = CTimer::p_m_snTimeInMilliseconds ? *CTimer::p_m_snTimeInMilliseconds : 0;
    for (int i = 0; i < MAX_PERMANENT_SHADOWS; ++i) {
        if (aPermanentShadows[i].m_nType != 0 && aPermanentShadows[i].m_nLifeTime != 0) {
            if (currentTime >= aPermanentShadows[i].m_nLifeTime) {
                aPermanentShadows[i].m_nType = 0;
            }
        }
    }
}
