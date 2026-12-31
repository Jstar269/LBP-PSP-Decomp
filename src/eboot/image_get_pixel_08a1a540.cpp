/* LBPMATCH module=EBOOT.BIN start=0x08a1a540 end=0x08a1a598 symbol=FUN_08a1a540 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s09, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/image_surface_08a191f4.h"

static inline Color_08a191f4 toColor(PixelBgra_08a191f4 pixel)
{
  return makeColor_08a191f4(pixel.r, pixel.g, pixel.b, pixel.a);
}

extern "C" Color_08a191f4 FUN_08a1a540(const Image_08a191f4<PixelBgra_08a191f4> *image, int x, int y)
{
  return toColor(image->surface.get(x, y));
}
