/* LBPMATCH module=EBOOT.BIN start=0x08a19b88 end=0x08a19be8 symbol=FUN_08a19b88 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s09, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/image_surface_08a191f4.h"

extern "C" void FUN_08a19b88(Image_08a191f4<PixelRgba_08a191f4> *image, const Color_08a191f4 *in, int x, int y, int count)
{
  PixelRgba_08a191f4 *out = image->surface.row(y) + x;
  int i = 0;
  do {
    const Color_08a191f4 &color = *in++;
    *out++ = PixelRgba_08a191f4(color.r, color.g, color.b, color.a);
    ++i;
  } while (i != count);
}
