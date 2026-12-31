/* LBPMATCH module=EBOOT.BIN start=0x08a191f4 end=0x08a19230 symbol=FUN_08a191f4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s09, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/image_surface_08a191f4.h"

extern "C" void FUN_08a191f4(Image_08a191f4<PixelRgba_08a191f4> *image, Color_08a191f4 color)
{
  image->surface.fill(PixelRgba_08a191f4(color));
}
