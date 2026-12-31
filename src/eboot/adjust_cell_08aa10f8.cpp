/* LBPMATCH module=EBOOT.BIN start=0x08aa10f8 end=0x08aa1570 symbol=FUN_08aa10f8 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p16, Codex, gpt-6.3-astra; reviewed in ad1229-prd3/join by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/color_map_08aa19b4.h"

extern "C" {
    float sqrtf(float);
    float FUN_08b847b4(float);
    extern int DAT_08bdc4f4;
    extern float DAT_08bf9360, DAT_08bf9364, DAT_08bf9368;
}

extern "C" void FUN_08aa10f8(float distance, ColorMap *map, int cell, const ImageColor *color, int step)
{
    if (DAT_08bdc4f4 != step) {
        DAT_08bf9360 = 1.0f / sqrtf(float(step));
        DAT_08bf9364 = map->learning * DAT_08bf9360 + 1.0f - map->learning;
        DAT_08bf9368 = map->radius * DAT_08bf9360;
        if (map->pixel_count < 256 || map->alpha_mode == 1.0f) {
            DAT_08bf9368 *= DAT_08bf9368;
            DAT_08bf9368 *= DAT_08bf9368;
        }
        DAT_08bf9368 *= DAT_08bf9368;
        DAT_08bdc4f4 = step;
    }
    float squared = distance * distance;
    float influence = FUN_08b847b4(-squared / DAT_08bf9368);
    float gain = DAT_08bf9364 * influence;
    if (map->alpha_mode == 0.0f) {
        int db = color->b - map->cells[cell].b;
        int dg = color->g - map->cells[cell].g;
        int dr = color->r - map->cells[cell].r;
        map->cells[cell].b += unsigned(gain * db);
        map->cells[cell].g += unsigned(gain * dg);
        map->cells[cell].r += unsigned(gain * dr);
    } else if (map->alpha_mode == 1.0f) {
        int da = color->a - map->cells[cell].a;
        map->cells[cell].a += unsigned(gain * da);
    } else {
        int db = color->b - map->cells[cell].b;
        int dg = color->g - map->cells[cell].g;
        int dr = color->r - map->cells[cell].r;
        int da = color->a - map->cells[cell].a;
        map->cells[cell].b += unsigned(gain * db);
        map->cells[cell].g += unsigned(gain * dg);
        map->cells[cell].r += unsigned(gain * dr);
        map->cells[cell].a += unsigned(gain * da);
        if (squared == 0.0f && gain > 0.01f && (color->a == 0 || color->a == 255))
            map->cells[cell].a = color->a;
    }
}
