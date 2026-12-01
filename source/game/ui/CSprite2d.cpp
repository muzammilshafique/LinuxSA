#include "CSprite2d.h"
#include "game_native.h"

static int32_t s_fallback_nextVertex = 0;
static int32_t s_fallback_nextIndex = 0;
static float s_fallback_RecipNearClip = 1.0f;
static float s_fallback_NearScreenZ = 0.0f;

int32_t* CSprite2d::p_nextBufferVertex = &s_fallback_nextVertex;
int32_t* CSprite2d::p_nextBufferIndex = &s_fallback_nextIndex;
float* CSprite2d::p_RecipNearClip = &s_fallback_RecipNearClip;
float* CSprite2d::p_NearScreenZ = &s_fallback_NearScreenZ;

static uintptr_t s_pfn_RwTextureDestroy = 0;

void CSprite2d::BindVariables() {
    uintptr_t addr;
    addr = game_native_find_symbol("_ZN9CSprite2d16nextBufferVertexE");
    if (addr) p_nextBufferVertex = (int32_t*)addr;

    addr = game_native_find_symbol("_ZN9CSprite2d15nextBufferIndexE");
    if (addr) p_nextBufferIndex = (int32_t*)addr;

    addr = game_native_find_symbol("_ZN9CSprite2d13RecipNearClipE");
    if (addr) p_RecipNearClip = (float*)addr;

    addr = game_native_find_symbol("_ZN9CSprite2d11NearScreenZE");
    if (addr) p_NearScreenZ = (float*)addr;
}

CSprite2d::CSprite2d() : m_pTexture(nullptr) {}

CSprite2d::~CSprite2d() {
    Delete();
}

void CSprite2d::Delete() {
    if (m_pTexture) {
        if (!s_pfn_RwTextureDestroy) {
            s_pfn_RwTextureDestroy = game_native_find_symbol("_Z16RwTextureDestroyP9RwTexture");
        }
        if (s_pfn_RwTextureDestroy) {
            game_native_call(s_pfn_RwTextureDestroy, 1, (uint64_t)m_pTexture);
        }
        m_pTexture = nullptr;
    }
}

bool CSprite2d::IsVertexBufferEmpty() {
    return (*p_nextBufferVertex) == 0;
}

bool CSprite2d::IsVertexBufferFull() {
    return (*p_nextBufferVertex) > 0x7FC || (*p_nextBufferIndex) > 0xFFA;
}

void CSprite2d::SetRecipNearClip() {
    *p_RecipNearClip = 1.0f; // Default near-clip reciprocal
}
