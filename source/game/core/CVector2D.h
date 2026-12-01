#pragma once

#include <cmath>

class CVector2D {
public:
    float x;
    float y;

    constexpr CVector2D() : x(0.0f), y(0.0f) {}
    constexpr CVector2D(float _x, float _y) : x(_x), y(_y) {}

    float Magnitude() const {
        return std::sqrt(x * x + y * y);
    }

    float MagnitudeSqr() const {
        return x * x + y * y;
    }

    void Normalise() {
        float sq = MagnitudeSqr();
        if (sq > 0.0f) {
            float inv = 1.0f / std::sqrt(sq);
            x *= inv;
            y *= inv;
        } else {
            x = 1.0f;
            y = 0.0f;
        }
    }

    CVector2D& operator+=(const CVector2D &rhs) {
        x += rhs.x; y += rhs.y;
        return *this;
    }

    CVector2D& operator-=(const CVector2D &rhs) {
        x -= rhs.x; y -= rhs.y;
        return *this;
    }

    CVector2D& operator*=(float scale) {
        x *= scale; y *= scale;
        return *this;
    }

    CVector2D& operator/=(float scale) {
        float inv = 1.0f / scale;
        x *= inv; y *= inv;
        return *this;
    }

    CVector2D operator+(const CVector2D &rhs) const {
        return CVector2D(x + rhs.x, y + rhs.y);
    }

    CVector2D operator-(const CVector2D &rhs) const {
        return CVector2D(x - rhs.x, y - rhs.y);
    }

    bool operator==(const CVector2D &rhs) const {
        return x == rhs.x && y == rhs.y;
    }

    bool operator!=(const CVector2D &rhs) const {
        return !(*this == rhs);
    }
};
