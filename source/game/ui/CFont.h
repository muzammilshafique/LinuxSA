#pragma once

#include "core/CRGBA.h"
#include "core/CRect.h"
#include <stdint.h>

struct CFontDetails {
    CRGBA color;
    float fScaleX;
    float fScaleY;
    float fSlant;
    float fSlantRefPointX;
    float fSlantRefPointY;
    uint8_t bJustify;
    uint8_t bCentre;
    uint8_t bRightJustify;
    uint8_t bBackground;
    uint8_t bBackGroundOnlyText;
    uint8_t bProportional;
    uint8_t pad[2];
    float fAlphaFade;
    CRGBA backgroundColor;
    float fWrapX;
    float fCentreSize;
    float fRightJustifyWrap;
    uint8_t fontStyle;
    int8_t dropShadowPosition;
    CRGBA dropColor;
    uint8_t pad2[1];
    int8_t edgeSizeX;
    int8_t edgeSizeY;
};

class CFont {
public:
    static CFontDetails* p_Details;

    static void BindVariables();

    static void SetScale(float scale);
    static void SetColor(CRGBA color);
    static void SetBackgroundColor(CRGBA color);
    static void SetBackground(uint8_t background, uint8_t onlyText);
    static void SetDropColor(CRGBA color);
    static void SetDropShadowPosition(int8_t pos);
    static void SetEdge(int8_t edge);
    static void SetFontStyle(uint8_t style);
    static void SetJustify(uint8_t justify);
    static void SetOrientation(uint8_t orient);
    static void SetProportional(uint8_t prop);
    static void SetCentreSize(float size);
    static void SetRightJustifyWrap(float wrap);
    static void SetWrapx(float wrap);
    static void SetAlphaFade(float fade);
    static void SetSlant(float slant);
    static void SetSlantRefPoint(float x, float y);
    static void FilterOutTokensFromString(short *str);
    static int16_t character_code(uint8_t c);
};
