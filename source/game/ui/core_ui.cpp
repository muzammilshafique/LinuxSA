#include "core_ui.h"
#include "CFont.h"
#include "CSprite2d.h"
#include "game_native.h"
#include "util.h"
#include <cstdio>



void core_ui_install(void) {
    CFont::BindVariables();
    CSprite2d::BindVariables();

    // Note: CFont and CSprite2d inline hooks are disabled during emulation because
    // ARM64 CFont::SetColor/SetBackgroundColor pass CRGBA* by pointer, and font
    // glyph mapping requires libGame.so's internal multi-language tables.
    // Keeping font rendering in guest ARM64 prevents green UI tint, box glyphs,
    // and text misalignment.
    printf("[Native::UI] CFont and CSprite2d native variable bindings initialized.\n");
    debugPrintf("hooks: CFont and CSprite2d bindings active\n");
}
