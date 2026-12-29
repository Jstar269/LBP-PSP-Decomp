/* LBPMATCH module=EBOOT.BIN start=0x08aa5cc4 end=0x08aa5f4c symbol=FUN_08aa5cc4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b04, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/pixel_image_08a19be8.h"

extern "C" void FUN_08aa5cc4(Image<PixelRgb888> *image, PixelRgb888)
{
    image->repack();
}
// Differs: as in image_repack_08aa4aa4.cpp; retail also spills the image pointer.
// See image_repack_08aa4aa4.cpp.
// near miss from lane ad1227-b04 (unreviewed)
