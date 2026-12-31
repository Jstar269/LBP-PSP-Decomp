/* LBPMATCH module=EBOOT.BIN start=0x08aa6884 end=0x08aa68e4 symbol=FUN_08aa6884 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s12, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. MATCH-PENDING matching idiom: the pixel is copied to the stack before its bytes are read. */
#include "lbp/ik_image_08aa26d8.h"

using namespace Ik;

/* The colour of the pixel at (x, y). */
extern "C" Colour FUN_08aa6884(SurfaceImage<Rgb888> *self, u32 x, u32 y)
{
    Pixel24 stored = *self->surface.at(x, y);
    return as<Rgb888>(&stored)->colour();
}
