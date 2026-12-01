#ifndef GAME_FX_SKIDMARKS_H
#define GAME_FX_SKIDMARKS_H

#include "../core/CVector.h"
#include <cstdint>

struct CSkidmark {
    uint8_t m_rawBytes[342];
    int16_t m_nNumVertices; // offset 342 (0x156)
};

static_assert(sizeof(CSkidmark) == 344, "CSkidmark ABI size must be 344 bytes");

class CSkidmarks {
public:
    static constexpr int MAX_SKIDMARKS = 32;
    static CSkidmark aSkidmarks[MAX_SKIDMARKS];

    static void Clear();
    static void Init();
    static void Shutdown();
};

#endif // GAME_FX_SKIDMARKS_H

