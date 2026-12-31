/* LBPMATCH module=EBOOT.BIN start=0x08aa27dc end=0x08aa280c symbol=FUN_08aa27dc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s12, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/ik_image_08aa26d8.h"

using namespace Ik;

/* The palette colour of the pixel at (x, y). */
extern "C" Colour FUN_08aa27dc(ClutImage8 *self, u32 x, u32 y)
{
    return self->palette[*self->indices.at(x, y)];
}
