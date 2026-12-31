/* LBPMATCH module=EBOOT.BIN start=0x08aa84f4 end=0x08aa8640 symbol=FUN_08aa84f4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22gb, GPT-6.3 Astra); revised in ad1229-prd3/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/rebind_grid_08aa83ec.h"

extern "C" void FUN_08aa5cc4(DirectImage_08aa8b84 *, Rgb = Rgb());

extern "C" {
    void FUN_08aa5974(DirectImage_08aa8b84 *, Rgb = Rgb());
    void FUN_08aa84c4(DirectImage_08aa8b84 *, Rgb = Rgb());
    void FUN_08aa83ec(DirectImage_08aa8b84 *, Rgb = Rgb());
}

extern "C" void FUN_08aa84f4(DirectImage_08aa8b84 *image, unsigned format)
{
    if (format == (image->grid.format & 0x38))
        return;
    switch (format) {
    case 8:
        FUN_08aa5cc4(image);
        FUN_08aa84c4(image);
        break;
    case 24:
        FUN_08aa5cc4(image);
        FUN_08aa84c4(image);
        break;
    case 16:
        FUN_08aa5974(image);
        FUN_08aa83ec(image);
        break;
    case 32:
        FUN_08aa5974(image);
        FUN_08aa83ec(image);
        break;
    }
}
