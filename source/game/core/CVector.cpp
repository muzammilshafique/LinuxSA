#include "CVector.h"
#include "CMatrix.h"

void CVector::Normalise() {
    float sq = MagnitudeSqr();
    if (sq > 0.0f) {
        float inv = 1.0f / std::sqrt(sq);
        x *= inv;
        y *= inv;
        z *= inv;
    } else {
        x = 1.0f;
    }
}

float CVector::NormaliseAndMag() {
    float sq = MagnitudeSqr();
    if (sq > 0.0f) {
        float mag = std::sqrt(sq);
        float inv = 1.0f / mag;
        x *= inv;
        y *= inv;
        z *= inv;
        return mag;
    }
    x = 1.0f;
    return 1.0f;
}

void CVector::FromMultiply(const CMatrix &mat, const CVector &vec) {
    x = mat.pos.x + mat.right.x * vec.x + mat.forward.x * vec.y + mat.up.x * vec.z;
    y = mat.pos.y + mat.right.y * vec.x + mat.forward.y * vec.y + mat.up.y * vec.z;
    z = mat.pos.z + mat.right.z * vec.x + mat.forward.z * vec.y + mat.up.z * vec.z;
}

void CVector::FromMultiply3X3(const CMatrix &mat, const CVector &vec) {
    x = mat.right.x * vec.x + mat.forward.x * vec.y + mat.up.x * vec.z;
    y = mat.right.y * vec.x + mat.forward.y * vec.y + mat.up.y * vec.z;
    z = mat.right.z * vec.x + mat.forward.z * vec.y + mat.up.z * vec.z;
}

CVector CrossProduct(const CVector &a, const CVector &b) {
    return CVector(
        a.y * b.z - a.z * b.y,
        a.z * b.x - a.x * b.z,
        a.x * b.y - a.y * b.x
    );
}
