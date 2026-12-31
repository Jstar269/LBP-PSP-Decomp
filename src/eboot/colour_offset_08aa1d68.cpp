/* LBPMATCH module=EBOOT.BIN start=0x08aa1d68 end=0x08aa1dd4 symbol=FUN_08aa1d68 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s12, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/ik_image_08aa26d8.h"

using namespace Ik;

/* What is added to the channels of a colour. */
struct ColourOffset_08aa1d68 {
    short r, g, b, a;
};

static inline int clamp(int value, int low, int high)
{
    return __builtin_allegrex_min(__builtin_allegrex_max(value, low), high);
}

/* Adds an offset to a colour; each channel stays between 0 and 255. */
extern "C" void FUN_08aa1d68(Colour *colour, const ColourOffset_08aa1d68 *offset)
{
    colour->r = clamp(colour->r + offset->r, 0, 255);
    colour->g = clamp(colour->g + offset->g, 0, 255);
    colour->b = clamp(colour->b + offset->b, 0, 255);
    colour->a = clamp(colour->a + offset->a, 0, 255);
}
