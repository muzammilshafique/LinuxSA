#pragma once

#include "rw_types.h"
#include "RwRaster.h"
#include <cstdint>
#include <cstddef>

struct RwTexDictionary {
    RwObject   object;          // 0x00
    RwLinkList texturesInDict;  // 0x08 (16 bytes)
    RwLLLink   lInInstance;     // 0x18 (16 bytes)
};

#define RW_TEXTURE_NAME_LENGTH 32

struct RwTexture {
    RwRaster*        raster;             // 0x00
    RwTexDictionary* dict;               // 0x08
    RwLLLink         lInDictionary;      // 0x10
    char             name[32];           // 0x20
    char             mask[32];           // 0x40
    uint32_t         filterAddressing;   // 0x60
    int32_t          refCount;           // 0x64

    RwTexture();
    explicit RwTexture(RwRaster* pRaster);
    ~RwTexture();

    const char* GetName() const;
    void        SetName(const char* newName);

    const char* GetMaskName() const;
    void        SetMaskName(const char* newMaskName);

    RwRaster*   GetRaster();
    const RwRaster* GetRaster() const;
    void        SetRaster(RwRaster* pRaster);

    RwTextureFilterMode  GetFilterMode() const;
    void                 SetFilterMode(RwTextureFilterMode mode);

    RwTextureAddressMode GetAddressingU() const;
    void                 SetAddressingU(RwTextureAddressMode mode);

    RwTextureAddressMode GetAddressingV() const;
    void                 SetAddressingV(RwTextureAddressMode mode);

    int32_t     GetRefCount() const;
    void        AddRef();
    void        RemoveRef();
};

static_assert(sizeof(RwTexture) == 104, "RwTexture size must be 104 bytes (0x68) to match 64-bit RenderWare ABI");
static_assert(offsetof(RwTexture, raster) == 0x00, "RwTexture raster offset mismatch");
static_assert(offsetof(RwTexture, dict) == 0x08, "RwTexture dict offset mismatch");
static_assert(offsetof(RwTexture, lInDictionary) == 0x10, "RwTexture lInDictionary offset mismatch");
static_assert(offsetof(RwTexture, name) == 0x20, "RwTexture name offset mismatch");
static_assert(offsetof(RwTexture, mask) == 0x40, "RwTexture mask offset mismatch");
static_assert(offsetof(RwTexture, filterAddressing) == 0x60, "RwTexture filterAddressing offset mismatch");
static_assert(offsetof(RwTexture, refCount) == 0x64, "RwTexture refCount offset mismatch");
