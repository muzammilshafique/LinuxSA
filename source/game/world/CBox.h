#pragma once

#include "core/CVector.h"
#include <cstddef>

class CBox {
public:
    CVector m_vecMin;
    CVector m_vecMax;

    CBox() = default;
    CBox(const CVector& min, const CVector& max) : m_vecMin(min), m_vecMax(max) {}

    void Set(const CVector& min, const CVector& max);
    void Recalc();
};

static_assert(sizeof(CBox) == 24, "CBox size mismatch with libGame.so (expected 24 bytes)");
static_assert(offsetof(CBox, m_vecMin) == 0, "CBox::m_vecMin offset mismatch");
static_assert(offsetof(CBox, m_vecMax) == 12, "CBox::m_vecMax offset mismatch");
