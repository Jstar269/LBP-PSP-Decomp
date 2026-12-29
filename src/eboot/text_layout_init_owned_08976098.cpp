/* LBPMATCH module=EBOOT.BIN start=0x08976098 end=0x08976118 symbol=FUN_08976098 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/text_layout_08976074.h"

/* A layout with a glyph list of its own, one entry per character. */
extern "C" void FUN_08976098(TextLayout *self, const TextSpan *span, TextFont *font)
{
    self->span = *span;
    self->font = font;
    self->capacity = 0;
    self->glyphs = 0;
    self->ownsGlyphs = true;
    int length = self->span.length;
    if (self->span.text && length) {
        self->glyphs = static_cast<GlyphPlace *>(FUN_08a9e824(length * sizeof(GlyphPlace)));
        self->capacity = length;
        FUN_08975d3c(self);
    }
}
