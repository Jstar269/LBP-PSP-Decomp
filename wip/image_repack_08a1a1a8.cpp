/* LBPMATCH module=EBOOT.BIN start=0x08a1a1a8 end=0x08a1a3e0 symbol=FUN_08a1a1a8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b04, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/pixel_image_08a19be8.h"

extern "C" void FUN_08a1a1a8(Image<PixelBgra8888> *image, PixelBgra8888)
{
    image->repack();
}
// Differs: as in image_repack_08a19d7c.cpp (same template).
// See image_repack_08a19d7c.cpp.
// near miss from lane ad1227-b04 (unreviewed)
