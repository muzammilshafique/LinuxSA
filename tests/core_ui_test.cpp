#include <cassert>
#include <cstdio>
#include <cstring>
#include "ui/CFont.h"
#include "ui/CSprite2d.h"
#include "core/CRGBA.h"
#include "core/CRect.h"

extern "C" uintptr_t game_native_find_symbol(const char *) {
    return 0;
}

extern "C" uint64_t game_native_call(uintptr_t, int, ...) {
    return 0;
}

extern "C" bool game_native_hook(const char *, uintptr_t) {
    return true;
}

static void test_font() {
    CFont::SetScale(2.0f);
    assert(CFont::p_Details->fScaleY == 2.0f);

    CFont::SetAlphaFade(255.0f);
    CFont::SetColor(CRGBA(255, 128, 64, 200));
    assert(CFont::p_Details->color.r == 255);
    assert(CFont::p_Details->color.g == 128);
    assert(CFont::p_Details->color.b == 64);
    assert(CFont::p_Details->color.a == 200);

    // Alpha fade scaling test
    CFont::SetAlphaFade(127.5f); // 50%
    CFont::SetColor(CRGBA(255, 255, 255, 200));
    assert(CFont::p_Details->color.a == 100);

    // Orientation test
    CFont::SetOrientation(0);
    assert(CFont::p_Details->bJustify == 1);
    assert(CFont::p_Details->bCentre == 0);
    assert(CFont::p_Details->bRightJustify == 0);

    CFont::SetOrientation(1);
    assert(CFont::p_Details->bJustify == 0);
    assert(CFont::p_Details->bCentre == 1);
    assert(CFont::p_Details->bRightJustify == 0);

    CFont::SetOrientation(2);
    assert(CFont::p_Details->bJustify == 0);
    assert(CFont::p_Details->bCentre == 0);
    assert(CFont::p_Details->bRightJustify == 1);

    // Token filtering test: converts "Hello ~r~World~w~!" to "Hello World!"
    short testStr[64];
    const char *src = "Hello ~r~World~w~!";
    for (size_t i = 0; i <= strlen(src); i++) {
        testStr[i] = (short)src[i];
    }
    CFont::FilterOutTokensFromString(testStr);

    char resultStr[64];
    for (size_t i = 0; i < 64; i++) {
        resultStr[i] = (char)testStr[i];
        if (testStr[i] == 0) break;
    }
    assert(strcmp(resultStr, "Hello World!") == 0);

    // Safe unclosed token test: "Unclosed ~test text" should not crash or scan past null
    const char *unclosed = "Unclosed ~test text";
    for (size_t i = 0; i <= strlen(unclosed); i++) {
        testStr[i] = (short)unclosed[i];
    }
    CFont::FilterOutTokensFromString(testStr);
    for (size_t i = 0; i < 64; i++) {
        resultStr[i] = (char)testStr[i];
        if (testStr[i] == 0) break;
    }
    assert(strcmp(resultStr, "Unclosed ") == 0);

    // Character code test
    assert(CFont::character_code('a') == 'A');
    assert(CFont::character_code('Z') == 'Z');
    assert(CFont::character_code('1') == '1');

    printf("[PASS] test_font\n");
}

static void test_sprite() {
    assert(CSprite2d::IsVertexBufferEmpty() == true);
    assert(CSprite2d::IsVertexBufferFull() == false);

    *CSprite2d::p_nextBufferVertex = 3000;
    assert(CSprite2d::IsVertexBufferEmpty() == false);
    assert(CSprite2d::IsVertexBufferFull() == true);

    *CSprite2d::p_nextBufferVertex = 0;
    CSprite2d sprite;
    assert(sprite.m_pTexture == nullptr);
    sprite.Delete();

    printf("[PASS] test_sprite\n");
}

int main() {
    printf("[CoreUITest] Running Core UI unit tests...\n");
    test_font();
    test_sprite();
    printf("[CoreUITest] All tests PASSED successfully!\n");
    return 0;
}
