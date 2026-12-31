/* LBPMATCH module=EBOOT.BIN start=0x08aa8670 end=0x08aa87bc symbol=FUN_08aa8670 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (ad1229-prd3/join, Codex GPT-6), revising the accepted source at 805940d1; exact match verified; names and types await human review. */
#include "lbp/rebind_grid_08aa83ec.h"

extern "C" void FUN_08aa6230(DirectImage_08aa8b84 *, Rgb = Rgb());

extern "C" {
    void FUN_08aa5fa8(DirectImage_08aa8b84 *, Rgb = Rgb());
    void FUN_08aa8640(DirectImage_08aa8b84 *, Rgb = Rgb());
    void FUN_08aa841c(DirectImage_08aa8b84 *, Rgb = Rgb());
}

extern "C" void FUN_08aa8670(DirectImage_08aa8b84 *image, unsigned format)
{
    if (format == (image->grid.format & 0x38))
        return;
    switch (format) {
    case 8:
        FUN_08aa6230(image);
        FUN_08aa8640(image);
        break;
    case 24:
        FUN_08aa6230(image);
        FUN_08aa8640(image);
        break;
    case 16:
        FUN_08aa5fa8(image);
        FUN_08aa841c(image);
        break;
    case 32:
        FUN_08aa5fa8(image);
        FUN_08aa841c(image);
        break;
    }
}
