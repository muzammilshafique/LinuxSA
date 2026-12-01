#pragma once

#include "CSphere.h"
#include <cstdint>
#include <cstddef>

class CColSphere : public CSphere {
public:
    uint8_t m_nSurfaceType;
    uint8_t m_nPieceType;
    uint8_t m_nLighting;
    uint8_t m_nPad;

    CColSphere() : CSphere(), m_nSurfaceType(0), m_nPieceType(0), m_nLighting(0), m_nPad(0) {}
    CColSphere(float radius, const CVector& center, uint8_t surface, uint8_t piece, uint8_t lighting)
        : CSphere(radius, center), m_nSurfaceType(surface), m_nPieceType(piece), m_nLighting(lighting), m_nPad(0) {}

    void Set(float radius, const CVector& center, uint8_t surface, uint8_t piece, uint8_t lighting);
    bool IntersectPoint(const CVector& point) const;
    bool IntersectSphere(const CColSphere& sphere) const;
};

static_assert(sizeof(CColSphere) == 20, "CColSphere size mismatch with libGame.so (expected 20 bytes)");
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Winvalid-offsetof"
static_assert(offsetof(CColSphere, m_nSurfaceType) == 16, "CColSphere::m_nSurfaceType offset mismatch");
static_assert(offsetof(CColSphere, m_nPieceType) == 17, "CColSphere::m_nPieceType offset mismatch");
static_assert(offsetof(CColSphere, m_nLighting) == 18, "CColSphere::m_nLighting offset mismatch");
#pragma GCC diagnostic pop
