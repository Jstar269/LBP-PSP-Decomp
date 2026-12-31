/* LBPMATCH module=EBOOT.BIN start=0x08aa2d44 end=0x08aa2d88 symbol=FUN_08aa2d44 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s12, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. MATCH-PENDING matching idiom: locals fix the order in which the members are read and stored. */
#include "lbp/ik_image_08aa26d8.h"

using namespace Ik;

static inline u8 raise(u8 channel)
{
    if (channel < 4)
        channel = 4;
    return channel;
}

/* The colour with its red, green and blue channels raised to at least 4. */
extern "C" Colour FUN_08aa2d44(const Colour *colour)
{
    u8 blue = raise(colour->b), green = raise(colour->g), red = raise(colour->r);
    return Colour(red, green, blue, colour->a);
}
