/* LBPMATCH module=EBOOT.BIN start=0x08aa2a74 end=0x08aa2b4c symbol=FUN_08aa2a74 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m20, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/clut_image_08aa280c.h"

extern "C" void FUN_08aa2a74(ClutImage8 *self, int x, int y, ImageColor color)
{
    self->indices.set(x, y, self->nearest(color));
}
