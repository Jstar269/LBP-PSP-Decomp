/* LBPMATCH module=EBOOT.BIN start=0x08aa4208 end=0x08aa4254 symbol=FUN_08aa4208 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s12, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. MATCH-PENDING matching idiom: the 24-bit pixel constructor in the header reads its channels into three locals, then stores blue, green, red. */
#include "lbp/ik_image_08aa26d8.h"

using namespace Ik;

extern "C" void FUN_08aa2f18(PixelSurface<Pixel24> *surface, Pixel24 pixel);

/* Fills the whole image with one colour. */
extern "C" void FUN_08aa4208(SurfaceImage<Bgr888> *self, Colour colour)
{
    FUN_08aa2f18(&self->surface, Bgr888(colour).storage());
}
