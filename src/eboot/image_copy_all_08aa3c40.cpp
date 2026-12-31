/* LBPMATCH module=EBOOT.BIN start=0x08aa3c40 end=0x08aa3c68 symbol=FUN_08aa3c40 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s12, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/ik_image_08aa26d8.h"

using namespace Ik;

/* Copies the whole image to (to_x, to_y) of another one. */
extern "C" void FUN_08aa3c40(Image *self, Image *to, u32 to_x, u32 to_y)
{
    self->CopyRect(0, 0, self->width, self->height, to, to_x, to_y);
}
