#include "CColPoint.h"

CColPoint& CColPoint::operator=(const CColPoint& other) {
    if (this != &other) {
        m_vecPoint = other.m_vecPoint;
        m_vecNormal = other.m_vecNormal;
        m_nSurfaceTypeA = other.m_nSurfaceTypeA;
        m_nPieceTypeA = other.m_nPieceTypeA;
        m_nLightingA = other.m_nLightingA;
        m_nLightingB = other.m_nLightingB;
        m_nSurfaceTypeB = other.m_nSurfaceTypeB;
        m_nPieceTypeB = other.m_nPieceTypeB;
        m_fDepth = other.m_fDepth;
    }
    return *this;
}
