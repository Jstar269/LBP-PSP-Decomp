/* LBPMATCH module=EBOOT.BIN start=0x08aa42ec end=0x08aa4338 symbol=FUN_08aa42ec lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s12, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. MATCH-PENDING matching idiom: the 24-bit pixel constructor in the header reads its channels into three locals, then stores blue, green, red. */
#include "lbp/ik_image_08aa26d8.h"

using namespace Ik;

extern "C" void FUN_08aa2e98(PixelSurface<Pixel24> *surface, u32 x, u32 y, u32 width, u32 height, Pixel24 pixel);

/* Fills rows of the image with one colour. */
extern "C" void FUN_08aa42ec(SurfaceImage<Rgb888> *self, u32 x, u32 y, u32 width, u32 height, Colour colour)
{
    FUN_08aa2e98(&self->surface, x, y, width, height, Rgb888(colour).storage());
}
