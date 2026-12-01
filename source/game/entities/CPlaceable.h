#pragma once

#include "core/CVector.h"
#include "core/CMatrix.h"
#include <cstdint>
#include <cstddef>

class CSimpleTransform {
public:
    CVector m_vPosn;     // 0x00 .. 0x0C (x, y, z)
    float   m_fHeading;  // 0x0C .. 0x10

    CSimpleTransform() : m_vPosn(0.0f, 0.0f, 0.0f), m_fHeading(0.0f) {}
    CSimpleTransform(const CVector& pos, float heading) : m_vPosn(pos), m_fHeading(heading) {}

    void UpdateMatrix(CMatrix* pMatrix) const;
};
static_assert(sizeof(CSimpleTransform) == 16, "CSimpleTransform must be 16 bytes");

class CPlaceable {
public:
    CSimpleTransform m_placement;  // 0x08 .. 0x18 (0x00..0x08 is compiler vptr)
    CMatrix*         m_matrix;     // 0x18 .. 0x20

    CPlaceable();
    virtual ~CPlaceable();

    CMatrix* GetMatrix();
    const CMatrix* GetMatrix() const;
    void SetMatrix(const CMatrix& mat);
    void AllocateMatrix();
    void RemoveMatrix();

    const CVector& GetPosition() const;
    void SetPosition(const CVector& pos);
    void SetPosition(float x, float y, float z);

    float GetHeading() const;
    void SetHeading(float heading);
    void SetOrientation(float x, float y, float z);
};

static_assert(sizeof(CPlaceable) == 32, "CPlaceable size must be 32 bytes to match ARM64 libGame.so");
static_assert(offsetof(CPlaceable, m_placement) == 0x08, "CPlaceable m_placement offset mismatch");
static_assert(offsetof(CPlaceable, m_matrix) == 0x18, "CPlaceable m_matrix offset mismatch");
