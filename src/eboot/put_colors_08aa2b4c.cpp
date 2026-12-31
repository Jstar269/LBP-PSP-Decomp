/* LBPMATCH module=EBOOT.BIN start=0x08aa2b4c end=0x08aa2c44 symbol=FUN_08aa2b4c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m20, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/clut_image_08aa280c.h"

extern "C" void FUN_08aa2b4c(ClutImage8 *self, const ImageColor *colors, int x, int y, int count)
{
    unsigned char *to = self->indices.row(y) + x;
    for (int i = 0; i != count; ++i) {
        ImageColor color = *colors++;
        *to = self->nearest(color);
        ++to;
    }
}
