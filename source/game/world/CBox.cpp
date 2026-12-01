#include "CBox.h"
#include <algorithm>

void CBox::Set(const CVector& min, const CVector& max) {
    m_vecMin = min;
    m_vecMax = max;
}

void CBox::Recalc() {
    if (m_vecMin.x > m_vecMax.x) std::swap(m_vecMin.x, m_vecMax.x);
    if (m_vecMin.y > m_vecMax.y) std::swap(m_vecMin.y, m_vecMax.y);
    if (m_vecMin.z > m_vecMax.z) std::swap(m_vecMin.z, m_vecMax.z);
}
