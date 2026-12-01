#include "RpMaterial.h"

RpMaterial::RpMaterial() {
    texture = nullptr;
    color = RwRGBA(255, 255, 255, 255);
    _padColor = 0;
    surfaceProps.ambient = 1.0f;
    surfaceProps.diffuse = 1.0f;
    surfaceProps.specular = 1.0f;
    _padSurface[0] = _padSurface[1] = 0;
    refCount = 1;
    _padRef = 0;
}

RpMaterial::RpMaterial(RwTexture* pTex) : RpMaterial() {
    SetTexture(pTex);
}

RpMaterial::~RpMaterial() {
    if (texture) {
        texture->RemoveRef();
        texture = nullptr;
    }
}

RwTexture* RpMaterial::GetTexture() {
    return texture;
}

const RwTexture* RpMaterial::GetTexture() const {
    return texture;
}

void RpMaterial::SetTexture(RwTexture* pTex) {
    if (texture == pTex) {
        return;
    }
    if (pTex) {
        pTex->AddRef();
    }
    if (texture) {
        texture->RemoveRef();
    }
    texture = pTex;
}

RwRGBA RpMaterial::GetColor() const {
    return color;
}

void RpMaterial::SetColor(const RwRGBA& col) {
    color = col;
}

void RpMaterial::SetColor(uint8_t r, uint8_t g, uint8_t b, uint8_t a) {
    color = RwRGBA(r, g, b, a);
}

const RwSurfaceProperties& RpMaterial::GetSurfaceProperties() const {
    return surfaceProps;
}

void RpMaterial::SetSurfaceProperties(const RwSurfaceProperties& props) {
    surfaceProps = props;
}

int16_t RpMaterial::GetRefCount() const {
    return refCount;
}

void RpMaterial::AddRef() {
    refCount++;
}

void RpMaterial::RemoveRef() {
    if (refCount > 0) {
        refCount--;
    }
}
