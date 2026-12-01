#pragma once

#include <stdint.h>

struct CRGBA {
    uint8_t r;
    uint8_t g;
    uint8_t b;
    uint8_t a;

    constexpr CRGBA() : r(0), g(0), b(0), a(255) {}
    constexpr CRGBA(uint8_t _r, uint8_t _g, uint8_t _b, uint8_t _a = 255)
        : r(_r), g(_g), b(_b), a(_a) {}

    bool operator==(const CRGBA &other) const {
        return r == other.r && g == other.g && b == other.b && a == other.a;
    }

    bool operator!=(const CRGBA &other) const {
        return !(*this == other);
    }
};
