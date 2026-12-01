#pragma once

#include "rw_types.h"
#include <cstdint>
#include <cstddef>

struct RwRaster {
    RwRaster* parent;           // 0x00
    uint8_t*  cpPixels;         // 0x08
    uint8_t*  palette;          // 0x10
    int32_t   width;            // 0x18
    int32_t   height;           // 0x1C
    int32_t   depth;            // 0x20
    int32_t   stride;           // 0x24
    int16_t   nOffsetX;         // 0x28
    int16_t   nOffsetY;         // 0x2A
    uint8_t   cType;            // 0x2C
    uint8_t   cFlags;           // 0x2D
    uint8_t   privateFlags;     // 0x2E
    uint8_t   cFormat;          // 0x2F
    uint8_t*  originalPixels;   // 0x30
    int32_t   originalWidth;    // 0x38
    int32_t   originalHeight;   // 0x3C

    RwRaster();
    RwRaster(int32_t w, int32_t h, int32_t d, uint32_t flags);
    ~RwRaster();

    uint8_t* Lock(uint8_t level, int32_t lockMode);
    bool     Unlock();
    uint8_t* LockPalette(int32_t lockMode);
    bool     UnlockPalette();

    int32_t  GetWidth() const;
    int32_t  GetHeight() const;
    int32_t  GetDepth() const;
    int32_t  GetStride() const;
    uint8_t  GetType() const;
    uint8_t  GetFormat() const;
    RwRaster* GetParent() const;
};

static_assert(sizeof(RwRaster) == 64, "RwRaster size must be 64 bytes (0x40) to match 64-bit RenderWare ABI");
static_assert(offsetof(RwRaster, parent) == 0x00, "RwRaster parent offset mismatch");
static_assert(offsetof(RwRaster, cpPixels) == 0x08, "RwRaster cpPixels offset mismatch");
static_assert(offsetof(RwRaster, palette) == 0x10, "RwRaster palette offset mismatch");
static_assert(offsetof(RwRaster, width) == 0x18, "RwRaster width offset mismatch");
static_assert(offsetof(RwRaster, height) == 0x1C, "RwRaster height offset mismatch");
static_assert(offsetof(RwRaster, depth) == 0x20, "RwRaster depth offset mismatch");
static_assert(offsetof(RwRaster, stride) == 0x24, "RwRaster stride offset mismatch");
static_assert(offsetof(RwRaster, cType) == 0x2C, "RwRaster cType offset mismatch");
static_assert(offsetof(RwRaster, originalPixels) == 0x30, "RwRaster originalPixels offset mismatch");
