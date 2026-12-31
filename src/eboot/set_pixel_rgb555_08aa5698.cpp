/* LBPMATCH module=EBOOT.BIN start=0x08aa5698 end=0x08aa56d8 symbol=FUN_08aa5698 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s12, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/ik_image_08aa26d8.h"

using namespace Ik;

/* Sets the pixel at (x, y). */
extern "C" void FUN_08aa5698(SurfaceImage<Rgb555> *self, u32 x, u32 y, Colour colour)
{
    as<Rgb555>(self->surface.at(x, y))->Set(colour);
}
