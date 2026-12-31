/* LBPMATCH module=EBOOT.BIN start=0x08aa4d98 end=0x08aa4e00 symbol=FUN_08aa4d98 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s12, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/ik_image_08aa26d8.h"

using namespace Ik;

/* Writes `count` colours from `from` to the pixels from (x, y) on. */
extern "C" void FUN_08aa4d98(SurfaceImage<Bgr565> *self, const Colour *from, u32 x, u32 y, u32 count)
{
    Bgr565 *to = as<Bgr565>(self->surface.row(y) + x);
    u32 i = 0;
    do {
        to->Set(*from++);
        ++to;
    } while (++i != count);
}
