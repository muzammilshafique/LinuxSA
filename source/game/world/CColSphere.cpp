#include "CColSphere.h"

void CColSphere::Set(float radius, const CVector& center, uint8_t surface, uint8_t piece, uint8_t lighting) {
    m_fRadius = radius;
    m_vecCenter = center;
    m_nSurfaceType = surface;
    m_nPieceType = piece;
    m_nLighting = lighting;
}

bool CColSphere::IntersectPoint(const CVector& point) const {
    CVector diff = m_vecCenter - point;
    float distSq = diff.MagnitudeSqr();
    return distSq < (m_fRadius * m_fRadius);
}

bool CColSphere::IntersectSphere(const CColSphere& sphere) const {
    CVector diff = m_vecCenter - sphere.m_vecCenter;
    float distSq = diff.MagnitudeSqr();
    float sumR = m_fRadius + sphere.m_fRadius;
    return distSq < (sumR * sumR);
}
