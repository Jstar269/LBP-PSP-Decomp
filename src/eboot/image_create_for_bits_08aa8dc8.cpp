/* LBPMATCH module=EBOOT.BIN start=0x08aa8dc8 end=0x08aa8e5c symbol=FUN_08aa8dc8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s12, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/ik_image_08aa26d8.h"

using namespace Ik;

extern "C" Image *FUN_08aa8b84(u32 width, u32 height, u32 red, u32 green, u32 blue, u32 alpha, u32 order);   /* Ik::Image::Create */

/* Creates an image of 15, 16, 24 or 32 bits per pixel. */
extern "C" Image *FUN_08aa8dc8(u32 width, u32 height, u32 bits, u32 order)
{
    switch (bits) {
    case 32:
        return FUN_08aa8b84(width, height, 8, 8, 8, 8, order);
    case 24:
        return FUN_08aa8b84(width, height, 8, 8, 8, 0, order);
    case 16:
        return FUN_08aa8b84(width, height, 5, 6, 5, 0, order);
    case 15:
        return FUN_08aa8b84(width, height, 5, 5, 5, 1, order);
    }
    return 0;
}
