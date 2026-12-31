/* LBPMATCH module=EBOOT.BIN start=0x08aa6770 end=0x08aa67e4 symbol=FUN_08aa6770 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s12, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. MATCH-PENDING matching idiom: the colour goes through a local, so that both pointers step before the store. */
#include "lbp/ik_image_08aa26d8.h"

using namespace Ik;

/* Reads `count` pixels from (x, y) on into `to`. */
extern "C" void FUN_08aa6770(SurfaceImage<Rgb555> *self, Colour *to, u32 x, u32 y, u32 count)
{
    const Rgb555 *from = as<Rgb555>(self->surface.row(y) + x);
    u32 i = 0;
    do {
        Colour colour = from++->colour();
        Colour *out = to++;
        out->value = colour.value;
    } while (++i != count);
}
