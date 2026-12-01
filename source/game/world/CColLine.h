#pragma once

#include "core/CVector.h"
#include <cstddef>

class CColLine {
public:
    CVector m_vecStart;
    float   m_fPad1;
    CVector m_vecEnd;
    float   m_fPad2;

    CColLine() : m_vecStart(), m_fPad1(0.0f), m_vecEnd(), m_fPad2(0.0f) {}
    CColLine(const CVector& start, const CVector& end);

    void Set(const CVector& start, const CVector& end);
};

static_assert(sizeof(CColLine) == 32, "CColLine size mismatch with libGame.so (expected 32 bytes)");
static_assert(offsetof(CColLine, m_vecStart) == 0, "CColLine::m_vecStart offset mismatch");
static_assert(offsetof(CColLine, m_vecEnd) == 16, "CColLine::m_vecEnd offset mismatch");
