/* LBPMATCH module=EBOOT.BIN start=0x08aa8f8c end=0x08aa9014 symbol=FUN_08aa8f8c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s12, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/ik_image_08aa26d8.h"

using namespace Ik;

/* The size of the image as a file: header, palette of an indexed image, pixels. */
extern "C" u32 FUN_08aa8f8c(Image *self)
{
    u32 depth = (self->Buffer()->format & 7) << 3;
    u32 bits = depth * self->width * self->height;
    return bits / 8 + ((self->Buffer()->format & 0xc0) == 0xc0 ? 1024 : 0) + 18;
}
