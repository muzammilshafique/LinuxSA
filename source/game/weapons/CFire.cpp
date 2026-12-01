#include "CFire.h"

CFireManager gFireManager;

int CFireManager::GetNumFiresInArea(float minX, float minY, float minZ, float maxX, float maxY, float maxZ) {
    int count = 0;
    for (int i = 0; i < MAX_FIRES; ++i) {
        if ((m_aFires[i].m_nFlags & 3) == 1) {
            float x = m_aFires[i].m_vecPos.x;
            float y = m_aFires[i].m_vecPos.y;
            float z = m_aFires[i].m_vecPos.z;
            if (x >= minX && x <= maxX && y >= minY && y <= maxY && z >= minZ && z <= maxZ) {
                count++;
            }
        }
    }
    return count;
}

