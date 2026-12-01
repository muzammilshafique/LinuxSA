#pragma once

#include "rw_types.h"
#include "RwTexture.h"
#include <cstdint>
#include <cstddef>

struct RpMaterial {
    RwTexture*          texture;          // 0x00
    RwRGBA              color;            // 0x08
    uint32_t            _padColor;        // 0x0C
    RwSurfaceProperties surfaceProps;     // 0x10 .. 0x1C
    uint32_t            _padSurface[2];   // 0x1C .. 0x24
    int16_t             refCount;         // 0x24
    int16_t             _padRef;          // 0x26

    RpMaterial();
    explicit RpMaterial(RwTexture* pTex);
    ~RpMaterial();

    RwTexture*   GetTexture();
    const RwTexture* GetTexture() const;
    void         SetTexture(RwTexture* pTex);

    RwRGBA       GetColor() const;
    void         SetColor(const RwRGBA& col);
    void         SetColor(uint8_t r, uint8_t g, uint8_t b, uint8_t a = 255);

    const RwSurfaceProperties& GetSurfaceProperties() const;
    void         SetSurfaceProperties(const RwSurfaceProperties& props);

    int16_t      GetRefCount() const;
    void         AddRef();
    void         RemoveRef();
};

static_assert(sizeof(RpMaterial) == 40, "RpMaterial size must be 40 bytes (0x28) to match RenderWare ABI");
static_assert(offsetof(RpMaterial, texture) == 0x00, "RpMaterial texture offset mismatch");
static_assert(offsetof(RpMaterial, color) == 0x08, "RpMaterial color offset mismatch");
static_assert(offsetof(RpMaterial, surfaceProps) == 0x10, "RpMaterial surfaceProps offset mismatch");
static_assert(offsetof(RpMaterial, refCount) == 0x24, "RpMaterial refCount offset mismatch");
