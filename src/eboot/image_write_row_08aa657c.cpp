/* LBPMATCH module=EBOOT.BIN start=0x08aa657c end=0x08aa65d8 symbol=FUN_08aa657c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s09, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/image_surface_08a191f4.h"

extern "C" void FUN_08aa657c(Image_08a191f4<PixelBgr_08a191f4> *image, const Color_08a191f4 *in, int x, int y, int count)
{
  PixelBgr_08a191f4 *out = image->surface.row(y) + x;
  int i = 0;
  do {
    const Color_08a191f4 &color = *in++;
    *out++ = PixelBgr_08a191f4(color.r, color.g, color.b);
    ++i;
  } while (i != count);
}
