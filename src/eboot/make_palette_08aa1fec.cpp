/* LBPMATCH module=EBOOT.BIN start=0x08aa1fec end=0x08aa2128 symbol=FUN_08aa1fec lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/color_map_08aa19b4.h"
extern "C" {
    void FUN_08aa1b3c(ColorMap *map, const ImageBase *image, int step);
    void FUN_08aa1890(ColorMap *map, unsigned *palette);
}

/* Makes a palette of so many colours for the image. */
extern "C" void FUN_08aa1fec(float alpha_mode, const ImageBase *image, int step, unsigned *palette, int colors)
{
    int pixels = image->width * image->height;
    int columns = ColorMap::columnsFor(colors);
    int rows = colors / columns;
    ColorMap *map = new ColorMap(pixels, columns, rows, alpha_mode);
    FUN_08aa1b3c(map, image, step);
    FUN_08aa1890(map, palette);
    delete map;
}
