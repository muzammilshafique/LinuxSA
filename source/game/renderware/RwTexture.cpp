#include "RwTexture.h"
#include <cstring>
#include <algorithm>

RwTexture::RwTexture() {
    raster = nullptr;
    dict = nullptr;
    lInDictionary.next = nullptr;
    lInDictionary.prev = nullptr;
    std::memset(name, 0, sizeof(name));
    std::memset(mask, 0, sizeof(mask));
    filterAddressing = (rwFILTERLINEAR) | (rwTEXTUREADDRESSWRAP << 8) | (rwTEXTUREADDRESSWRAP << 12);
    refCount = 1;
}

RwTexture::RwTexture(RwRaster* pRaster) : RwTexture() {
    raster = pRaster;
}

RwTexture::~RwTexture() {
    raster = nullptr;
    dict = nullptr;
}

const char* RwTexture::GetName() const {
    return name;
}

void RwTexture::SetName(const char* newName) {
    if (newName) {
        std::strncpy(name, newName, RW_TEXTURE_NAME_LENGTH - 1);
        name[RW_TEXTURE_NAME_LENGTH - 1] = '\0';
    } else {
        name[0] = '\0';
    }
}

const char* RwTexture::GetMaskName() const {
    return mask;
}

void RwTexture::SetMaskName(const char* newMaskName) {
    if (newMaskName) {
        std::strncpy(mask, newMaskName, RW_TEXTURE_NAME_LENGTH - 1);
        mask[RW_TEXTURE_NAME_LENGTH - 1] = '\0';
    } else {
        mask[0] = '\0';
    }
}

RwRaster* RwTexture::GetRaster() {
    return raster;
}

const RwRaster* RwTexture::GetRaster() const {
    return raster;
}

void RwTexture::SetRaster(RwRaster* pRaster) {
    raster = pRaster;
}

RwTextureFilterMode RwTexture::GetFilterMode() const {
    return static_cast<RwTextureFilterMode>(filterAddressing & 0xFF);
}

void RwTexture::SetFilterMode(RwTextureFilterMode mode) {
    filterAddressing = (filterAddressing & ~0xFFu) | (static_cast<uint32_t>(mode) & 0xFFu);
}

RwTextureAddressMode RwTexture::GetAddressingU() const {
    return static_cast<RwTextureAddressMode>((filterAddressing >> 8) & 0x0F);
}

void RwTexture::SetAddressingU(RwTextureAddressMode mode) {
    filterAddressing = (filterAddressing & ~(0x0Fu << 8)) | ((static_cast<uint32_t>(mode) & 0x0Fu) << 8);
}

RwTextureAddressMode RwTexture::GetAddressingV() const {
    return static_cast<RwTextureAddressMode>((filterAddressing >> 12) & 0x0F);
}

void RwTexture::SetAddressingV(RwTextureAddressMode mode) {
    filterAddressing = (filterAddressing & ~(0x0Fu << 12)) | ((static_cast<uint32_t>(mode) & 0x0Fu) << 12);
}

int32_t RwTexture::GetRefCount() const {
    return refCount;
}

void RwTexture::AddRef() {
    refCount++;
}

void RwTexture::RemoveRef() {
    if (refCount > 0) {
        refCount--;
    }
}
