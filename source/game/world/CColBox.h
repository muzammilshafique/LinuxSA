#pragma once

#include "CBox.h"
#include <cstdint>
#include <cstddef>

class CColBox : public CBox {
public:
    uint8_t m_nSurfaceType;
    uint8_t m_nPieceType;
    uint8_t m_nLighting;
    uint8_t m_nPad;

    CColBox() : CBox(), m_nSurfaceType(0), m_nPieceType(0), m_nLighting(0), m_nPad(0) {}
    CColBox(const CVector& min, const CVector& max, uint8_t surface, uint8_t piece, uint8_t lighting)
        : CBox(min, max), m_nSurfaceType(surface), m_nPieceType(piece), m_nLighting(lighting), m_nPad(0) {}

    void Set(const CVector& min, const CVector& max, uint8_t surface, uint8_t piece, uint8_t lighting);
    CColBox& operator=(const CColBox& other);
};

static_assert(sizeof(CColBox) == 28, "CColBox size mismatch with libGame.so (expected 28 bytes)");
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Winvalid-offsetof"
static_assert(offsetof(CColBox, m_vecMin) == 0, "CColBox::m_vecMin offset mismatch");
static_assert(offsetof(CColBox, m_vecMax) == 12, "CColBox::m_vecMax offset mismatch");
static_assert(offsetof(CColBox, m_nSurfaceType) == 24, "CColBox::m_nSurfaceType offset mismatch");
static_assert(offsetof(CColBox, m_nPieceType) == 25, "CColBox::m_nPieceType offset mismatch");
static_assert(offsetof(CColBox, m_nLighting) == 26, "CColBox::m_nLighting offset mismatch");
#pragma GCC diagnostic pop
