#pragma once

#include "core/CVector.h"
#include <cstdint>
#include <cstddef>

class CColPoint {
public:
    CVector  m_vecPoint;        // 0..11
    float    m_fPad1;           // 12..15
    CVector  m_vecNormal;       // 16..27
    float    m_fPad2;           // 28..31
    uint8_t  m_nSurfaceTypeA;   // 32
    uint8_t  m_nPieceTypeA;     // 33
    uint8_t  m_nLightingA;      // 34
    uint8_t  m_nLightingB;      // 35
    uint8_t  m_nSurfaceTypeB;   // 36
    uint8_t  m_nPieceTypeB;     // 37
    uint16_t m_nFlags;          // 38..39
    float    m_fDepth;          // 40..43

    CColPoint() : m_vecPoint(), m_fPad1(0.0f), m_vecNormal(), m_fPad2(0.0f),
                  m_nSurfaceTypeA(0), m_nPieceTypeA(0), m_nLightingA(0), m_nLightingB(0),
                  m_nSurfaceTypeB(0), m_nPieceTypeB(0), m_nFlags(0), m_fDepth(0.0f) {}

    CColPoint& operator=(const CColPoint& other);
};

static_assert(sizeof(CColPoint) == 44, "CColPoint size mismatch with libGame.so (expected 44 bytes)");
static_assert(offsetof(CColPoint, m_vecPoint) == 0, "CColPoint::m_vecPoint offset mismatch");
static_assert(offsetof(CColPoint, m_vecNormal) == 16, "CColPoint::m_vecNormal offset mismatch");
static_assert(offsetof(CColPoint, m_nSurfaceTypeA) == 32, "CColPoint::m_nSurfaceTypeA offset mismatch");
static_assert(offsetof(CColPoint, m_nPieceTypeA) == 33, "CColPoint::m_nPieceTypeA offset mismatch");
static_assert(offsetof(CColPoint, m_nLightingA) == 34, "CColPoint::m_nLightingA offset mismatch");
static_assert(offsetof(CColPoint, m_nLightingB) == 35, "CColPoint::m_nLightingB offset mismatch");
static_assert(offsetof(CColPoint, m_nSurfaceTypeB) == 36, "CColPoint::m_nSurfaceTypeB offset mismatch");
static_assert(offsetof(CColPoint, m_nPieceTypeB) == 37, "CColPoint::m_nPieceTypeB offset mismatch");
static_assert(offsetof(CColPoint, m_nFlags) == 38, "CColPoint::m_nFlags offset mismatch");
static_assert(offsetof(CColPoint, m_fDepth) == 40, "CColPoint::m_fDepth offset mismatch");
