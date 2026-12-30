/* LBPMATCH module=EBOOT.BIN start=0x08976074 end=0x08976098 symbol=FUN_08976074 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); revised in ad1229-prd2/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/text_layout_08976074.h"

/* A layout that writes into the caller's glyph list. */
extern "C" void FUN_08976074(TextLayout *self, const TextSpan *span, TextFont *font, GlyphPlace *glyphs, unsigned short capacity)
{
    self->span = *span;
    self->font = font;
    self->glyphs = glyphs;
    self->capacity = capacity;
    self->ownsGlyphs = false;
    FUN_08975d3c(self);
}
