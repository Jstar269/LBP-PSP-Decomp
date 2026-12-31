/* LBPMATCH module=EBOOT.BIN start=0x08aa2e98 end=0x08aa2f18 symbol=FUN_08aa2e98 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s12, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/ik_image_08aa26d8.h"

using namespace Ik;

/* Fills a width x height block of 24-bit pixels, from row y on, with one pixel value. */
extern "C" void FUN_08aa2e98(PixelSurface<Pixel24> *surface, u32 x, u32 y, u32 width, u32 height, Pixel24 pixel)
{
    if (width != 0 || height != 0) {
        Pixel24 *to = surface->row(y);
        u32 line = 0;
        do {
            u32 column = 0;
            do {
                *to++ = pixel;
            } while (++column != width);
            to += surface->stride - width;
        } while (++line != height);
    }
}
