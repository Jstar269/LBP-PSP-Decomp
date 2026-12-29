/* LBPMATCH module=EBOOT.BIN start=0x08aa19b4 end=0x08aa1b3c symbol=FUN_08aa19b4 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/color_map_08aa19b4.h"

extern "C" {
    float sqrtf(float);
    void FUN_08aa10f8(float distance, ColorMap *map, int cell, const ImageColor *color, int step);
}

/* Moves the cells within four steps of the winner towards the colour. */
extern "C" void FUN_08aa19b4(ColorMap *self, const MapPoint *winner, const ImageColor *color, int step)
{
    ImageColor target = *color;
    if (self->alpha_mode == 0.0f)
        target.a = 0;
    else if (self->alpha_mode == 1.0f) {
        target.r = 0;
        target.g = 0;
        target.b = 0;
    }
    MapPoint low = { winner->x - 4, winner->y - 4 };
    MapPoint last = { self->columns - 1, self->rows - 1 };
    MapPoint high = { winner->x + 4, winner->y + 4 };
    int right = high.x < last.x ? high.x : last.x;
    int bottom = high.y < last.y ? high.y : last.y;
    int top = low.y > 0 ? low.y : 0;
    int left = low.x > 0 ? low.x : 0;
    for (int y = top; y <= bottom; ++y) {
        int cell = left + y * self->columns;
        float dy = float(y - winner->y);
        float dy2 = dy * dy;
        for (int x = left; x <= right; ++x) {
            float dx = float(x - winner->x);
            FUN_08aa10f8(sqrtf(dx * dx + dy2), self, cell, &target, step);
            ++cell;
        }
    }
}
