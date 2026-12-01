#pragma once

#include <cstdint>
#include <cstddef>

class CKeyGen {
public:
    static const uint32_t keyTable[256];

    static uint32_t GetKey(const char* str);
    static uint32_t GetKey(const char* str, int len);
    static uint32_t GetUppercaseKey(const char* str);
    static uint32_t AppendStringToKey(uint32_t key, const char* str);
};
