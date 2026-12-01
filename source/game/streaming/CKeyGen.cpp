#include "CKeyGen.h"

static constexpr uint32_t GenerateCRC32Entry(uint32_t byte) {
    uint32_t c = byte;
    for (int j = 0; j < 8; ++j) {
        c = (c & 1) ? (0xEDB88320u ^ (c >> 1)) : (c >> 1);
    }
    return c;
}

#define CRC_ROW(n) \
    GenerateCRC32Entry(n),     GenerateCRC32Entry(n+1),   GenerateCRC32Entry(n+2),   GenerateCRC32Entry(n+3), \
    GenerateCRC32Entry(n+4),   GenerateCRC32Entry(n+5),   GenerateCRC32Entry(n+6),   GenerateCRC32Entry(n+7), \
    GenerateCRC32Entry(n+8),   GenerateCRC32Entry(n+9),   GenerateCRC32Entry(n+10),  GenerateCRC32Entry(n+11), \
    GenerateCRC32Entry(n+12),  GenerateCRC32Entry(n+13),  GenerateCRC32Entry(n+14),  GenerateCRC32Entry(n+15)

const uint32_t CKeyGen::keyTable[256] = {
    CRC_ROW(0),   CRC_ROW(16),  CRC_ROW(32),  CRC_ROW(48),
    CRC_ROW(64),  CRC_ROW(80),  CRC_ROW(96),  CRC_ROW(112),
    CRC_ROW(128), CRC_ROW(144), CRC_ROW(160), CRC_ROW(176),
    CRC_ROW(192), CRC_ROW(208), CRC_ROW(224), CRC_ROW(240)
};

uint32_t CKeyGen::GetKey(const char* str) {
    if (!str || !str[0]) {
        return 0xFFFFFFFF;
    }
    uint32_t key = 0xFFFFFFFF;
    while (*str) {
        key = keyTable[(key ^ (uint8_t)*str) & 0xFF] ^ (key >> 8);
        str++;
    }
    return key;
}

uint32_t CKeyGen::GetKey(const char* str, int len) {
    if (!str || len < 1) {
        return 0xFFFFFFFF;
    }
    uint32_t key = 0xFFFFFFFF;
    for (int i = 0; i < len; ++i) {
        key = keyTable[(key ^ (uint8_t)str[i]) & 0xFF] ^ (key >> 8);
    }
    return key;
}

uint32_t CKeyGen::GetUppercaseKey(const char* str) {
    if (!str || !str[0]) {
        return 0xFFFFFFFF;
    }
    uint32_t key = 0xFFFFFFFF;
    while (*str) {
        uint8_t c = (uint8_t)*str;
        if (c >= 'a' && c <= 'z') {
            c -= 0x20;
        }
        key = keyTable[(key ^ c) & 0xFF] ^ (key >> 8);
        str++;
    }
    return key;
}

uint32_t CKeyGen::AppendStringToKey(uint32_t key, const char* str) {
    if (!str || !str[0]) {
        return key;
    }
    while (*str) {
        key = keyTable[(key ^ (uint8_t)*str) & 0xFF] ^ (key >> 8);
        str++;
    }
    return key;
}
