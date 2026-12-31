/* LBPMATCH module=EBOOT.BIN start=0x08aa26d8 end=0x08aa2728 symbol=FUN_08aa26d8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s12, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. MATCH-PENDING matching idiom: the colour goes through a local, so that both pointers step before the store. */
#include "lbp/ik_image_08aa26d8.h"

using namespace Ik;

/* Reads `count` pixels from (x, y) on into `to`, through the palette. */
extern "C" void FUN_08aa26d8(ClutImage8 *self, Colour *to, u32 x, u32 y, u32 count)
{
    const u8 *from = self->indices.row(y) + x;
    for (u32 i = 0; i != count; ++i) {
        Colour *out = to++;
        const Colour &colour = self->palette[*from++];
        out->value = colour.value;
    }
}
