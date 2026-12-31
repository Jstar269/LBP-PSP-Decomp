/* LBPMATCH module=EBOOT.BIN start=0x08aa788c end=0x08aa78b4 symbol=FUN_08aa788c lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/image_reconstruct_08aa7054.cpp (lbpclone.py tag prd4-run-014540): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s12, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. MATCH-PENDING matching idiom: the null test after the reads stands for the one of placement new. */
#include "lbp/ik_image_08aa26d8.h"

using namespace Ik;

extern "C" void FUN_08aa7814(SurfaceImage<Rgb555> *self, u32 width, u32 height, u32 stride, u16 *pixels);   /* the constructor */

/* Makes the object an image of 15-bit pixels, over the pixels it has. */
extern "C" void FUN_08aa788c(SurfaceImage<Rgb555> *self, Rgb555)
{
    const PixelBuffer<u16> &buffer = self->Pixels();
    int width = buffer.width;
    int height = buffer.height;
    int stride = buffer.stride;
    u16 *pixels = buffer.surface.pixels;
    if (self != 0)
        FUN_08aa7814(self, width, height, stride, pixels);
}
