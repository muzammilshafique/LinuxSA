#include "RwRaster.h"
#include <cstdlib>
#include <cstring>

RwRaster::RwRaster() {
    parent = this;
    cpPixels = nullptr;
    palette = nullptr;
    width = 0;
    height = 0;
    depth = 0;
    stride = 0;
    nOffsetX = 0;
    nOffsetY = 0;
    cType = rwRASTERTYPETEXTURE;
    cFlags = 0;
    privateFlags = 0;
    cFormat = 0;
    originalPixels = nullptr;
    originalWidth = 0;
    originalHeight = 0;
}

RwRaster::RwRaster(int32_t w, int32_t h, int32_t d, uint32_t flags) {
    parent = this;
    width = w;
    height = h;
    depth = d;
    stride = w * (d / 8);
    if (stride == 0) stride = w * 4;
    nOffsetX = 0;
    nOffsetY = 0;
    cType = static_cast<uint8_t>(flags & 0x07);
    cFlags = static_cast<uint8_t>((flags >> 8) & 0xFF);
    privateFlags = 0;
    cFormat = static_cast<uint8_t>((flags >> 8) & 0x0F);
    originalWidth = w;
    originalHeight = h;

    size_t bufferSize = static_cast<size_t>(stride * height);
    if (bufferSize > 0) {
        cpPixels = static_cast<uint8_t*>(std::malloc(bufferSize));
        std::memset(cpPixels, 0, bufferSize);
        originalPixels = cpPixels;
    } else {
        cpPixels = nullptr;
        originalPixels = nullptr;
    }
    palette = nullptr;
}

RwRaster::~RwRaster() {
    if (cpPixels) {
        std::free(cpPixels);
        cpPixels = nullptr;
        originalPixels = nullptr;
    }
    if (palette) {
        std::free(palette);
        palette = nullptr;
    }
}

uint8_t* RwRaster::Lock(uint8_t /*level*/, int32_t /*lockMode*/) {
    privateFlags |= 0x01; // locked flag
    return cpPixels;
}

bool RwRaster::Unlock() {
    privateFlags &= ~0x01;
    return true;
}

uint8_t* RwRaster::LockPalette(int32_t /*lockMode*/) {
    return palette;
}

bool RwRaster::UnlockPalette() {
    return true;
}

int32_t RwRaster::GetWidth() const {
    return width;
}

int32_t RwRaster::GetHeight() const {
    return height;
}

int32_t RwRaster::GetDepth() const {
    return depth;
}

int32_t RwRaster::GetStride() const {
    return stride;
}

uint8_t RwRaster::GetType() const {
    return cType;
}

uint8_t RwRaster::GetFormat() const {
    return cFormat;
}

RwRaster* RwRaster::GetParent() const {
    return parent;
}
