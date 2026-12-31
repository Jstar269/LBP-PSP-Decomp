/* LBPMATCH module=EBOOT.BIN start=0x08a1a480 end=0x08a1a4e8 symbol=FUN_08a1a480 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s09, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/image_surface_08a191f4.h"

extern "C" void FUN_08a1a480(const Image_08a191f4<PixelRgba_08a191f4> *image, Color_08a191f4 *out, int x, int y, int count)
{
  const PixelRgba_08a191f4 *in = image->surface.row(y) + x;
  int i = 0;
  do {
    const PixelRgba_08a191f4 &pixel = *in++;
    Color_08a191f4 *color = out;
    ++out;
    color->value = makeColor_08a191f4(pixel.r, pixel.g, pixel.b, pixel.a).value;
    ++i;
  } while (i != count);
}
