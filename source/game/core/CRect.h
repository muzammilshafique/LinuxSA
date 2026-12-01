#pragma once

struct CRect {
    float left;
    float bottom;
    float right;
    float top;

    constexpr CRect() : left(0.0f), bottom(0.0f), right(0.0f), top(0.0f) {}
    constexpr CRect(float l, float b, float r, float t)
        : left(l), bottom(b), right(r), top(t) {}

    float GetWidth() const { return right - left; }
    float GetHeight() const { return top - bottom; }

    bool IsInside(float x, float y) const {
        return x >= left && x <= right && y >= bottom && y <= top;
    }
};
