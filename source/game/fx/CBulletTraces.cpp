#include "CBulletTraces.h"
#include "../system/CTimer.h"
#include <cstring>

CBulletTrace CBulletTraces::aTraces[MAX_BULLET_TRACES];

void CBulletTraces::Init() {
    for (int i = 0; i < MAX_BULLET_TRACES; ++i) {
        aTraces[i].m_bExists = 0;
    }
}

void CBulletTraces::Update() {
    uint32_t currentTime = CTimer::p_m_snTimeInMilliseconds ? *CTimer::p_m_snTimeInMilliseconds : 0;
    for (int i = 0; i < MAX_BULLET_TRACES; ++i) {
        if (aTraces[i].m_bExists) {
            uint32_t elapsed = currentTime - aTraces[i].m_nCreationTime;
            if (elapsed >= aTraces[i].m_nLifeTime) {
                aTraces[i].m_bExists = 0;
            }
        }
    }
}

void CBulletTraces::AddTrace(CVector* pStart, CVector* pEnd, float fRadius, uint32_t nLifeTime, uint8_t nTransparency) {
    if (!pStart || !pEnd) return;

    int activeCount = 0;
    for (int i = 0; i < MAX_BULLET_TRACES; ++i) {
        if (aTraces[i].m_bExists) activeCount++;
    }

    if (activeCount >= 10) {
        nLifeTime >>= 2;
    } else if (activeCount >= 5) {
        nLifeTime >>= 1;
    }

    int freeSlot = -1;
    for (int i = 0; i < MAX_BULLET_TRACES; ++i) {
        if (!aTraces[i].m_bExists) {
            freeSlot = i;
            break;
        }
    }

    if (freeSlot == -1) {
        // Replace oldest
        uint32_t oldestTime = 0xFFFFFFFF;
        for (int i = 0; i < MAX_BULLET_TRACES; ++i) {
            if (aTraces[i].m_nCreationTime < oldestTime) {
                oldestTime = aTraces[i].m_nCreationTime;
                freeSlot = i;
            }
        }
    }

    if (freeSlot >= 0 && freeSlot < MAX_BULLET_TRACES) {
        aTraces[freeSlot].m_vecStart = *pStart;
        aTraces[freeSlot].m_vecEnd = *pEnd;
        aTraces[freeSlot].m_bExists = 1;
        uint32_t currentTime = CTimer::p_m_snTimeInMilliseconds ? *CTimer::p_m_snTimeInMilliseconds : 0;
        aTraces[freeSlot].m_nCreationTime = currentTime;
        aTraces[freeSlot].m_nLifeTime = nLifeTime;
        aTraces[freeSlot].m_fRadius = fRadius;
        aTraces[freeSlot].m_nTransparency = nTransparency;
    }
}

void CBulletTraces::AddTrace(CVector* pStart, CVector* pEnd, int weaponType, CEntity* pEntity) {
    (void)weaponType;
    (void)pEntity;
    AddTrace(pStart, pEnd, 0.05f, 500, 255);
}
