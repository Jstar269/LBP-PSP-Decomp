#ifndef LBP_TEXT_LAYOUT_08976074_H
#define LBP_TEXT_LAYOUT_08976074_H
/* A run of UTF-16 text, its glyph list and the block of text that owns such a list. */
#include "lbp/screen_layout.h"

struct TextSpan {
    const unsigned short *text;
    int length;
};
struct GlyphPlace {
    short width;
    unsigned short glyph;
};
struct TextFont;
struct TextLayout {
    TextSpan span;
    TextFont *font;
    GlyphPlace *glyphs;
    unsigned short capacity;
    bool ownsGlyphs;
};

/* A label's text with its layout and what it was laid out for. */
struct TextBlock {
    LabelText text;
    TextFont *font;
    TextLayout *layout;
    unsigned char unk_18, unk_19, unk_1a;
    unsigned short unk_1c, unk_1e;

    TextBlock(const LabelText &, TextFont *, int, int);
};
extern "C" void *FUN_08a9e824(unsigned);
/* Fills the glyph list from the text. */
extern "C" void FUN_08975d3c(TextLayout *);
#endif
