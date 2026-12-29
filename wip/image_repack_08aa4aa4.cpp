/* LBPMATCH module=EBOOT.BIN start=0x08aa4aa4 end=0x08aa4d30 symbol=FUN_08aa4aa4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b04, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/pixel_image_08a19be8.h"

extern "C" void FUN_08aa4aa4(Image<PixelRgb565> *image, PixelRgb565)
{
    image->repack();
}
// Differs: the colours' registers are reversed and retail keeps the height and the buffer's address on the stack.
// Ruled out: the same forms as in image_repack_08a19d7c.cpp.
// near miss from lane ad1227-b04 (unreviewed)
