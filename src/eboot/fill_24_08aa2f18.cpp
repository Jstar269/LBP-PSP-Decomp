/* LBPMATCH module=EBOOT.BIN start=0x08aa2f18 end=0x08aa2f90 symbol=FUN_08aa2f18 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s12, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/ik_image_08aa26d8.h"

using namespace Ik;

/* Fills the whole surface with one pixel value. */
extern "C" void FUN_08aa2f18(PixelSurface<Pixel24> *surface, Pixel24 pixel)
{
    for (u32 y = 0; y < surface->height; ++y) {
        Pixel24 *to = surface->row(y);
        u32 width = surface->width;
        for (u32 x = 0; x != width; ++x)
            *to++ = pixel;
    }
}
