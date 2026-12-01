#include "CPlaceable.h"
#include <cmath>

void CSimpleTransform::UpdateMatrix(CMatrix* pMatrix) const {
    if (!pMatrix) return;
    pMatrix->SetTranslate(m_vPosn.x, m_vPosn.y, m_vPosn.z);
    pMatrix->SetRotateZOnly(m_fHeading);
}

CPlaceable::CPlaceable() {
    m_placement.m_vPosn = CVector(0.0f, 0.0f, 0.0f);
    m_placement.m_fHeading = 0.0f;
    m_matrix = nullptr;
}

CPlaceable::~CPlaceable() {
    if (m_matrix) {
        delete m_matrix;
        m_matrix = nullptr;
    }
}

CMatrix* CPlaceable::GetMatrix() {
    if (m_matrix) {
        return m_matrix;
    }
    AllocateMatrix();
    if (m_matrix) {
        m_placement.UpdateMatrix(m_matrix);
    }
    return m_matrix;
}

const CMatrix* CPlaceable::GetMatrix() const {
    return m_matrix;
}

void CPlaceable::SetMatrix(const CMatrix& mat) {
    if (m_matrix) {
        *m_matrix = mat;
        return;
    }
    // If matrix is purely rotated around Z (up.z == 1.0f), decompose into simple transform
    if (std::fabs(mat.up.z - 1.0f) < 1e-4f) {
        m_placement.m_vPosn = CVector(mat.pos.x, mat.pos.y, mat.pos.z);
        m_placement.m_fHeading = std::atan2(-mat.forward.x, mat.forward.y);
    } else {
        AllocateMatrix();
        if (m_matrix) {
            *m_matrix = mat;
        }
    }
}

void CPlaceable::AllocateMatrix() {
    if (!m_matrix) {
        m_matrix = new CMatrix();
        m_matrix->SetUnity();
    }
}

void CPlaceable::RemoveMatrix() {
    if (!m_matrix) return;
    m_placement.m_vPosn = CVector(m_matrix->pos.x, m_matrix->pos.y, m_matrix->pos.z);
    m_placement.m_fHeading = std::atan2(-m_matrix->forward.x, m_matrix->forward.y);
    delete m_matrix;
    m_matrix = nullptr;
}

const CVector& CPlaceable::GetPosition() const {
    if (m_matrix) {
        const_cast<CPlaceable*>(this)->m_placement.m_vPosn = CVector(m_matrix->pos.x, m_matrix->pos.y, m_matrix->pos.z);
    }
    return m_placement.m_vPosn;
}

void CPlaceable::SetPosition(const CVector& pos) {
    m_placement.m_vPosn = pos;
    if (m_matrix) {
        m_matrix->pos = { pos.x, pos.y, pos.z };
    }
}

void CPlaceable::SetPosition(float x, float y, float z) {
    SetPosition(CVector(x, y, z));
}

float CPlaceable::GetHeading() const {
    if (m_matrix) {
        return std::atan2(-m_matrix->forward.x, m_matrix->forward.y);
    }
    return m_placement.m_fHeading;
}

void CPlaceable::SetHeading(float heading) {
    m_placement.m_fHeading = heading;
    if (m_matrix) {
        RwV3d pos = m_matrix->pos;
        m_matrix->SetRotateZOnly(heading);
        m_matrix->pos = pos;
    }
}

void CPlaceable::SetOrientation(float x, float y, float z) {
    AllocateMatrix();
    if (m_matrix) {
        RwV3d pos = m_matrix->pos;
        m_matrix->SetRotate(x, y, z);
        m_matrix->pos = pos;
    }
}
