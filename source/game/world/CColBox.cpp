#include "CColBox.h"

void CColBox::Set(const CVector& min, const CVector& max, uint8_t surface, uint8_t piece, uint8_t lighting) {
    m_vecMin = min;
    m_vecMax = max;
    m_nSurfaceType = surface;
    m_nPieceType = piece;
    m_nLighting = lighting;
}

CColBox& CColBox::operator=(const CColBox& other) {
    if (this != &other) {
        m_vecMin = other.m_vecMin;
        m_vecMax = other.m_vecMax;
        m_nSurfaceType = other.m_nSurfaceType;
        m_nPieceType = other.m_nPieceType;
        m_nLighting = other.m_nLighting;
    }
    return *this;
}
