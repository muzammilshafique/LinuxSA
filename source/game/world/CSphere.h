#pragma once

#include "core/CVector.h"
#include <cstddef>

class CSphere {
public:
    CVector m_vecCenter;
    float   m_fRadius;

    CSphere() : m_vecCenter(), m_fRadius(0.0f) {}
    CSphere(float radius, const CVector& center) : m_vecCenter(center), m_fRadius(radius) {}

    void Set(float radius, const CVector& center);
};

static_assert(sizeof(CSphere) == 16, "CSphere size mismatch with libGame.so (expected 16 bytes)");
static_assert(offsetof(CSphere, m_vecCenter) == 0, "CSphere::m_vecCenter offset mismatch");
static_assert(offsetof(CSphere, m_fRadius) == 12, "CSphere::m_fRadius offset mismatch");
