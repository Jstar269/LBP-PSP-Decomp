/* LBPMATCH module=EBOOT.BIN start=0x08aa8890 end=0x08aa89dc symbol=FUN_08aa8890 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (ad1229-prd3/join, Codex GPT-6), revising the accepted source at 805940d1; exact match verified; names and types await human review. */
#include "lbp/rebind_grid_08aa83ec.h"

extern "C" void FUN_08aa5cc4(DirectImage_08aa8b84 *, Rgb = Rgb());

extern "C" {
    void FUN_08aa5974(DirectImage_08aa8b84 *, Rgb = Rgb());
    void FUN_08aa8834(DirectImage_08aa8b84 *, Rgb = Rgb());
    void FUN_08aa821c(DirectImage_08aa8b84 *, Rgb = Rgb());
}

extern "C" void FUN_08aa8890(DirectImage_08aa8b84 *image, unsigned format)
{
    if (format == (image->grid.format & 0x38))
        return;
    switch (format) {
    case 8:
        FUN_08aa5cc4(image);
        FUN_08aa8834(image);
        break;
    case 24:
        FUN_08aa5cc4(image);
        FUN_08aa8834(image);
        break;
    case 16:
        FUN_08aa5974(image);
        FUN_08aa821c(image);
        break;
    case 32:
        FUN_08aa5974(image);
        FUN_08aa821c(image);
        break;
    }
}
