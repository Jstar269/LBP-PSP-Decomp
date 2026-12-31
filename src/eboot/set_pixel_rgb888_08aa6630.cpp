/* LBPMATCH module=EBOOT.BIN start=0x08aa6630 end=0x08aa6688 symbol=FUN_08aa6630 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s12, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. MATCH-PENDING matching idiom: the 24-bit pixel constructor in the header reads its channels into three locals, then stores blue, green, red. */
#include "lbp/ik_image_08aa26d8.h"

using namespace Ik;

/* Sets the pixel at (x, y). */
extern "C" void FUN_08aa6630(SurfaceImage<Rgb888> *self, u32 x, u32 y, Colour colour)
{
    Rgb888 pixel(colour);
    *self->surface.at(x, y) = pixel.storage();
}
