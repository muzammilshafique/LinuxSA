#pragma once

#include "core/CRGBA.h"
#include "core/CRect.h"
#include <stdint.h>
#include <stdbool.h>

struct RwTexture;

class CSprite2d {
public:
    RwTexture *m_pTexture;

    static int32_t* p_nextBufferVertex;
    static int32_t* p_nextBufferIndex;
    static float* p_RecipNearClip;
    static float* p_NearScreenZ;

    CSprite2d();
    ~CSprite2d();

    void Delete();

    static void BindVariables();
    static bool IsVertexBufferEmpty();
    static bool IsVertexBufferFull();
    static void SetRecipNearClip();
};
