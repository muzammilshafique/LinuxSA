#pragma once

#include <cmath>

class CMatrix;

class CVector {
public:
    float x;
    float y;
    float z;

    constexpr CVector() : x(0.0f), y(0.0f), z(0.0f) {}
    constexpr CVector(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}

    float Magnitude() const {
        return std::sqrt(x * x + y * y + z * z);
    }

    float MagnitudeSqr() const {
        return x * x + y * y + z * z;
    }

    float Magnitude2D() const {
        return std::sqrt(x * x + y * y);
    }

    float Magnitude2DSqr() const {
        return x * x + y * y;
    }

    float Dot(const CVector &rhs) const {
        return x * rhs.x + y * rhs.y + z * rhs.z;
    }

    float DotProduct(const CVector &rhs) const {
        return x * rhs.x + y * rhs.y + z * rhs.z;
    }

    void Normalise();
    float NormaliseAndMag();

    void FromMultiply(const CMatrix &mat, const CVector &vec);
    void FromMultiply3X3(const CMatrix &mat, const CVector &vec);

    CVector& operator+=(const CVector &rhs) {
        x += rhs.x; y += rhs.y; z += rhs.z;
        return *this;
    }

    CVector& operator-=(const CVector &rhs) {
        x -= rhs.x; y -= rhs.y; z -= rhs.z;
        return *this;
    }

    CVector& operator*=(float scale) {
        x *= scale; y *= scale; z *= scale;
        return *this;
    }

    CVector& operator/=(float scale) {
        float inv = 1.0f / scale;
        x *= inv; y *= inv; z *= inv;
        return *this;
    }

    CVector operator+(const CVector &rhs) const {
        return CVector(x + rhs.x, y + rhs.y, z + rhs.z);
    }

    CVector operator-(const CVector &rhs) const {
        return CVector(x - rhs.x, y - rhs.y, z - rhs.z);
    }

    CVector operator-() const {
        return CVector(-x, -y, -z);
    }

    CVector operator*(float scale) const {
        return CVector(x * scale, y * scale, z * scale);
    }

    CVector operator/(float scale) const {
        float inv = 1.0f / scale;
        return CVector(x * inv, y * inv, z * inv);
    }

    bool operator==(const CVector &rhs) const {
        return x == rhs.x && y == rhs.y && z == rhs.z;
    }

    bool operator!=(const CVector &rhs) const {
        return !(*this == rhs);
    }
};

inline float DotProduct(const CVector &a, const CVector &b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

CVector CrossProduct(const CVector &a, const CVector &b);
