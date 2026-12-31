/* LBPMATCH module=EBOOT.BIN start=0x08aa4338 end=0x08aa436c symbol=FUN_08aa4338 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s12, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. MATCH-PENDING matching idiom: the packed pixel goes through an unsigned local in the header, which keeps the order of the or operands. */
#include "lbp/ik_image_08aa26d8.h"

using namespace Ik;

extern "C" void FUN_08aa2fe8(PixelSurface<u16> *surface, u16 pixel);

/* Fills the whole image with one colour. */
extern "C" void FUN_08aa4338(SurfaceImage<Bgr565> *self, Colour colour)
{
    FUN_08aa2fe8(&self->surface, Bgr565(colour).storage());
}
