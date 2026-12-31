/* LBPMATCH module=EBOOT.BIN start=0x08aa3164 end=0x08aa3210 symbol=FUN_08aa3164 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s12, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. MATCH-PENDING matching idiom: the pixel getter in the header takes unsigned and the setter signed coordinates, which gives the loop its second induction variable. */
#include "lbp/ik_image_08aa26d8.h"

using namespace Ik;

/* Swaps the pixels of the left and the right half of each row. */
extern "C" void FUN_08aa3164(PixelSurface<u32> *surface)
{
    for (u32 y = 0; y < surface->height; ++y) {
        for (u32 x = 0; x < surface->width / 2; ++x) {
            u32 pixel = surface->get(x, y);
            surface->set(x, y, surface->get(surface->width - x - 1, y));
            surface->set(surface->width - x - 1, y, pixel);
        }
    }
}
