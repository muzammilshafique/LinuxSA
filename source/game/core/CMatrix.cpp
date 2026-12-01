#include "CMatrix.h"
#include "game_native.h"
#include <cstring>
#include <cmath>

static uintptr_t s_pfn_RwMatrixDestroy = 0;

extern "C" __attribute__((weak)) uintptr_t game_native_find_symbol(const char *symbol) {
    (void)symbol;
    return 0;
}

extern "C" __attribute__((weak)) uint64_t game_native_call(uintptr_t func_addr, int num_args, ...) {
    (void)func_addr;
    (void)num_args;
    return 0;
}

CMatrix::CMatrix() {
    SetUnity();
    m_pAttachMatrix = nullptr;
    m_bOwnsAttachedMatrix = false;
    std::memset(m_pad, 0, sizeof(m_pad));
}

CMatrix::CMatrix(const CMatrix &other) {
    CopyOnlyMatrix(other);
    m_pAttachMatrix = nullptr;
    m_bOwnsAttachedMatrix = false;
    std::memset(m_pad, 0, sizeof(m_pad));
}

CMatrix::CMatrix(RwMatrixTag *rwMat, bool bOwns) {
    m_pAttachMatrix = nullptr;
    m_bOwnsAttachedMatrix = false;
    std::memset(m_pad, 0, sizeof(m_pad));
    Attach(rwMat, bOwns);
}

CMatrix::~CMatrix() {
    if (m_bOwnsAttachedMatrix && m_pAttachMatrix) {
        if (!s_pfn_RwMatrixDestroy) {
            s_pfn_RwMatrixDestroy = game_native_find_symbol("_Z15RwMatrixDestroyP11RwMatrixTag");
        }
        if (s_pfn_RwMatrixDestroy) {
            game_native_call(s_pfn_RwMatrixDestroy, 1, (uint64_t)m_pAttachMatrix);
        }
        m_pAttachMatrix = nullptr;
    }
}

void CMatrix::SetUnity() {
    right   = {1.0f, 0.0f, 0.0f}; flags = 0.0f;
    forward = {0.0f, 1.0f, 0.0f}; pad1  = 0.0f;
    up      = {0.0f, 0.0f, 1.0f}; pad2  = 0.0f;
    pos     = {0.0f, 0.0f, 0.0f}; pad3  = 0.0f;
}

void CMatrix::ResetOrientation() {
    right   = {1.0f, 0.0f, 0.0f};
    forward = {0.0f, 1.0f, 0.0f};
    up      = {0.0f, 0.0f, 1.0f};
}

void CMatrix::SetScale(float s) {
    SetScale(s, s, s);
}

void CMatrix::SetScale(float x, float y, float z) {
    right   = {x,    0.0f, 0.0f}; flags = 0.0f;
    forward = {0.0f, y,    0.0f}; pad1  = 0.0f;
    up      = {0.0f, 0.0f, z   }; pad2  = 0.0f;
    pos     = {0.0f, 0.0f, 0.0f}; pad3  = 0.0f;
}

void CMatrix::SetTranslate(float x, float y, float z) {
    ResetOrientation();
    pos = {x, y, z};
}

void CMatrix::SetTranslateOnly(float x, float y, float z) {
    pos = {x, y, z};
}

void CMatrix::SetRotateXOnly(float angle) {
    float s, c;
    sincosf(angle, &s, &c);
    right   = {1.0f, 0.0f, 0.0f};
    forward = {0.0f, c,    s   };
    up      = {0.0f, -s,   c   };
}

void CMatrix::SetRotateYOnly(float angle) {
    float s, c;
    sincosf(angle, &s, &c);
    right   = {c,    0.0f, -s  };
    forward = {0.0f, 1.0f, 0.0f};
    up      = {s,    0.0f, c   };
}

void CMatrix::SetRotateZOnly(float angle) {
    float s, c;
    sincosf(angle, &s, &c);
    right   = {c,    s,    0.0f};
    forward = {-s,   c,    0.0f};
    up      = {0.0f, 0.0f, 1.0f};
}

void CMatrix::SetRotateX(float angle) {
    SetRotateXOnly(angle);
    pos = {0.0f, 0.0f, 0.0f};
}

void CMatrix::SetRotateY(float angle) {
    SetRotateYOnly(angle);
    pos = {0.0f, 0.0f, 0.0f};
}

void CMatrix::SetRotateZ(float angle) {
    SetRotateZOnly(angle);
    pos = {0.0f, 0.0f, 0.0f};
}

void CMatrix::RotateX(float angle) {
    float s, c;
    sincosf(angle, &s, &c);
    RwV3d f = forward;
    RwV3d u = up;
    forward.x = f.x * c - u.x * s;
    forward.y = f.y * c - u.y * s;
    forward.z = f.z * c - u.z * s;
    up.x = f.x * s + u.x * c;
    up.y = f.y * s + u.y * c;
    up.z = f.z * s + u.z * c;
}

void CMatrix::RotateY(float angle) {
    float s, c;
    sincosf(angle, &s, &c);
    RwV3d r = right;
    RwV3d u = up;
    right.x = r.x * c + u.x * s;
    right.y = r.y * c + u.y * s;
    right.z = r.z * c + u.z * s;
    up.x = -r.x * s + u.x * c;
    up.y = -r.y * s + u.y * c;
    up.z = -r.z * s + u.z * c;
}

void CMatrix::RotateZ(float angle) {
    float s, c;
    sincosf(angle, &s, &c);
    RwV3d r = right;
    RwV3d f = forward;
    right.x = r.x * c - f.x * s;
    right.y = r.y * c - f.y * s;
    right.z = r.z * c - f.z * s;
    forward.x = r.x * s + f.x * c;
    forward.y = r.y * s + f.y * c;
    forward.z = r.z * s + f.z * c;
}

void CMatrix::SetRotate(float x, float y, float z) {
    SetRotateZOnly(z);
    if (x != 0.0f) RotateX(x);
    if (y != 0.0f) RotateY(y);
    pos = {0.0f, 0.0f, 0.0f};
}

void CMatrix::Rotate(float x, float y, float z) {
    if (x != 0.0f) RotateX(x);
    if (y != 0.0f) RotateY(y);
    if (z != 0.0f) RotateZ(z);
}

void CMatrix::Attach(RwMatrixTag *rwMat, bool bOwns) {
    if (m_bOwnsAttachedMatrix && m_pAttachMatrix && m_pAttachMatrix != rwMat) {
        if (!s_pfn_RwMatrixDestroy) {
            s_pfn_RwMatrixDestroy = game_native_find_symbol("_Z15RwMatrixDestroyP11RwMatrixTag");
        }
        if (s_pfn_RwMatrixDestroy) {
            game_native_call(s_pfn_RwMatrixDestroy, 1, (uint64_t)m_pAttachMatrix);
        }
    }
    m_pAttachMatrix = rwMat;
    m_bOwnsAttachedMatrix = bOwns;
    if (rwMat) {
        std::memcpy(this, rwMat, sizeof(RwMatrixTag));
    }
}

void CMatrix::AttachRW(RwMatrixTag *rwMat, bool bOwns) {
    Attach(rwMat, bOwns);
}

void CMatrix::Detach() {
    m_pAttachMatrix = nullptr;
    m_bOwnsAttachedMatrix = false;
}

void CMatrix::CopyOnlyMatrix(const CMatrix &other) {
    std::memcpy(this, &other, 0x40);
}

void CMatrix::Update() {
    if (m_pAttachMatrix) {
        std::memcpy(m_pAttachMatrix, this, sizeof(RwMatrixTag));
    }
}

void CMatrix::Reorthogonalise() {
    CVector r(right.x, right.y, right.z);
    CVector f(forward.x, forward.y, forward.z);
    CVector u = CrossProduct(r, f);
    u.Normalise();
    r = CrossProduct(f, u);
    r.Normalise();
    f = CrossProduct(u, r);
    f.Normalise();

    right   = {r.x, r.y, r.z};
    forward = {f.x, f.y, f.z};
    up      = {u.x, u.y, u.z};
}

CMatrix& CMatrix::operator=(const CMatrix &rhs) {
    CopyOnlyMatrix(rhs);
    return *this;
}

CMatrix& CMatrix::operator+=(const CMatrix &rhs) {
    right.x   += rhs.right.x;   right.y   += rhs.right.y;   right.z   += rhs.right.z;
    forward.x += rhs.forward.x; forward.y += rhs.forward.y; forward.z += rhs.forward.z;
    up.x      += rhs.up.x;      up.y      += rhs.up.y;      up.z      += rhs.up.z;
    pos.x     += rhs.pos.x;     pos.y     += rhs.pos.y;     pos.z     += rhs.pos.z;
    return *this;
}

CMatrix& CMatrix::operator*=(const CMatrix &rhs) {
    *this = *this * rhs;
    return *this;
}

CMatrix operator*(const CMatrix &a, const CMatrix &b) {
    CMatrix res;
    res.right.x = a.right.x * b.right.x + a.forward.x * b.right.y + a.up.x * b.right.z;
    res.right.y = a.right.y * b.right.x + a.forward.y * b.right.y + a.up.y * b.right.z;
    res.right.z = a.right.z * b.right.x + a.forward.z * b.right.y + a.up.z * b.right.z;

    res.forward.x = a.right.x * b.forward.x + a.forward.x * b.forward.y + a.up.x * b.forward.z;
    res.forward.y = a.right.y * b.forward.x + a.forward.y * b.forward.y + a.up.y * b.forward.z;
    res.forward.z = a.right.z * b.forward.x + a.forward.z * b.forward.y + a.up.z * b.forward.z;

    res.up.x = a.right.x * b.up.x + a.forward.x * b.up.y + a.up.x * b.up.z;
    res.up.y = a.right.y * b.up.x + a.forward.y * b.up.y + a.up.y * b.up.z;
    res.up.z = a.right.z * b.up.x + a.forward.z * b.up.y + a.up.z * b.up.z;

    res.pos.x = a.right.x * b.pos.x + a.forward.x * b.pos.y + a.up.x * b.pos.z + a.pos.x;
    res.pos.y = a.right.y * b.pos.x + a.forward.y * b.pos.y + a.up.y * b.pos.z + a.pos.y;
    res.pos.z = a.right.z * b.pos.x + a.forward.z * b.pos.y + a.up.z * b.pos.z + a.pos.z;
    return res;
}

CVector operator*(const CMatrix &m, const CVector &v) {
    return CVector(
        m.pos.x + m.right.x * v.x + m.forward.x * v.y + m.up.x * v.z,
        m.pos.y + m.right.y * v.x + m.forward.y * v.y + m.up.y * v.z,
        m.pos.z + m.right.z * v.x + m.forward.z * v.y + m.up.z * v.z
    );
}
