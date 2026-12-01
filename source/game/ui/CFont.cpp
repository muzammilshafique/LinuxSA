#include "CFont.h"
#include "game_native.h"
#include <cstring>

static CFontDetails s_fallback_Details = {
    CRGBA(255, 255, 255, 255),
    1.0f, 1.0f,
    0.0f, 0.0f, 0.0f,
    0, 0, 0,
    0, 0, 1,
    {0, 0},
    255.0f,
    CRGBA(0, 0, 0, 255),
    640.0f, 640.0f, 0.0f,
    0, 0,
    CRGBA(0, 0, 0, 255),
    {0},
    0, 0
};

CFontDetails* CFont::p_Details = &s_fallback_Details;

void CFont::BindVariables() {
    uintptr_t addr = game_native_find_symbol("_ZN5CFont7DetailsE");
    if (addr) {
        p_Details = (CFontDetails*)addr;
    }
}

void CFont::SetScale(float scale) {
    // 0.543478f is GTA SA standard 1.0 / 1.84 aspect ratio factor
    p_Details->fScaleX = scale * 0.543478f;
    p_Details->fScaleY = scale;
}

void CFont::SetColor(CRGBA color) {
    p_Details->color = color;
    if (p_Details->fAlphaFade < 255.0f) {
        p_Details->color.a = (uint8_t)((float)color.a * (p_Details->fAlphaFade / 255.0f) + 0.5f);
    }
}

void CFont::SetBackgroundColor(CRGBA color) {
    p_Details->backgroundColor = color;
}

void CFont::SetBackground(uint8_t background, uint8_t onlyText) {
    p_Details->bBackground = background;
    p_Details->bBackGroundOnlyText = onlyText;
}

void CFont::SetDropColor(CRGBA color) {
    p_Details->dropColor = color;
}

void CFont::SetDropShadowPosition(int8_t pos) {
    p_Details->dropShadowPosition = pos;
}

void CFont::SetEdge(int8_t edge) {
    p_Details->edgeSizeX = edge;
    p_Details->edgeSizeY = edge;
}

void CFont::SetFontStyle(uint8_t style) {
    p_Details->fontStyle = style;
}

void CFont::SetJustify(uint8_t justify) {
    p_Details->bJustify = justify;
}

void CFont::SetOrientation(uint8_t orient) {
    p_Details->bJustify = (orient == 0);
    p_Details->bCentre = (orient == 1);
    p_Details->bRightJustify = (orient == 2);
}

void CFont::SetProportional(uint8_t prop) {
    p_Details->bProportional = prop;
}

void CFont::SetCentreSize(float size) {
    p_Details->fCentreSize = size;
}

void CFont::SetRightJustifyWrap(float wrap) {
    p_Details->fRightJustifyWrap = wrap;
}

void CFont::SetWrapx(float wrap) {
    p_Details->fWrapX = wrap;
}

void CFont::SetAlphaFade(float fade) {
    p_Details->fAlphaFade = fade;
}

void CFont::SetSlant(float slant) {
    p_Details->fSlant = slant;
}

void CFont::SetSlantRefPoint(float x, float y) {
    p_Details->fSlantRefPointX = x;
    p_Details->fSlantRefPointY = y;
}

void CFont::FilterOutTokensFromString(short *str) {
    if (!str || !*str) return;
    short *read = str;
    short *write = str;
    while (*read) {
        if (*read == '~') {
            read++;
            while (*read && *read != '~') {
                read++;
            }
            if (*read == '~') {
                read++;
            }
        } else {
            *write++ = *read++;
        }
    }
    *write = 0;
}

int16_t CFont::character_code(uint8_t c) {
    if (c >= 'a' && c <= 'z') return (int16_t)(c - 'a' + 'A');
    return (int16_t)c;
}
