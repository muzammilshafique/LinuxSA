#pragma once

#include "CVector.h"
#include <cmath>

struct RwMatrixTag;

class CQuaternion {
public:
    float x;
    float y;
    float z;
    float w;

    constexpr CQuaternion() : x(0.0f), y(0.0f), z(0.0f), w(1.0f) {}
    constexpr CQuaternion(float _x, float _y, float _z, float _w) : x(_x), y(_y), z(_z), w(_w) {}

    void Set(float eulerX, float eulerY, float eulerZ);
    void Multiply(const CQuaternion &a, const CQuaternion &b);
    void Slerp(const CQuaternion &from, const CQuaternion &to, float t);
    void Slerp(const CQuaternion &from, const CQuaternion &to, float t, float spin, float theta);

    void Normalise() {
        float sq = x * x + y * y + z * z + w * w;
        if (sq > 0.0f) {
            float inv = 1.0f / std::sqrt(sq);
            x *= inv; y *= inv; z *= inv; w *= inv;
        } else {
            x = y = z = 0.0f;
            w = 1.0f;
        }
    }
};
