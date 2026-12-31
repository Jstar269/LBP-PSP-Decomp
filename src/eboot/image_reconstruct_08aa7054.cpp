/* LBPMATCH module=EBOOT.BIN start=0x08aa7054 end=0x08aa707c symbol=FUN_08aa7054 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s12, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. MATCH-PENDING matching idiom: the null test after the reads stands for the one of placement new. */
#include "lbp/ik_image_08aa26d8.h"

using namespace Ik;

extern "C" void FUN_08aa6fdc(SurfaceImage<Rgb555> *self, u32 width, u32 height, u32 stride, u16 *pixels);   /* the constructor */

/* Makes the object an image of 15-bit pixels, over the pixels it has. */
extern "C" void FUN_08aa7054(SurfaceImage<Rgb555> *self, Rgb555)
{
    const PixelBuffer<u16> &buffer = self->Pixels();
    int width = buffer.width;
    int height = buffer.height;
    int stride = buffer.stride;
    u16 *pixels = buffer.surface.pixels;
    if (self != 0)
        FUN_08aa6fdc(self, width, height, stride, pixels);
}
