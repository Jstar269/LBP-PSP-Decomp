/* LBPMATCH module=EBOOT.BIN start=0x089e0214 end=0x089e0360 symbol=FUN_089e0214 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m18, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/grid_list_types.h"

extern "C" {
    void FUN_089cd9f8(TbGridImage *, float, float, float, float);
    void FUN_089dfec0(TbGrid *);
}

extern "C" void FUN_089e0214(float width, float duration, float height, TbGrid *grid,
                             BoundResource *const *second, BoundResource *const *first)
{
    grid->images[0] = new TbGridImage(first);
    grid->images[1] = new TbGridImage(first);
    grid->images[2] = new TbGridImage(second);
    grid->images[3] = new TbGridImage(second);
    FUN_089cd9f8(grid->images[3], 1.0f, 0.0f, 0.0f, 1.0f);
    FUN_089cd9f8(grid->images[0], 0.0f, 1.0f, 1.0f, 0.0f);
    for (int i = 0; i != 4; ++i) {
        TbGridImage *image = grid->images[i];
        TbTimer &timer = grid->imageTimers[i];
        image->unk_18 = 0;
        timer.duration = duration;
    }
    grid->width = width;
    grid->height = height;
    FUN_089dfec0(grid);
}
