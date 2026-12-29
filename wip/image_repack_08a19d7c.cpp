/* LBPMATCH module=EBOOT.BIN start=0x08a19d7c end=0x08a19fb4 symbol=FUN_08a19d7c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b04, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/pixel_image_08a19be8.h"

extern "C" void FUN_08a19d7c(Image<PixelRgba8888> *image, PixelRgba8888)
{
    image->repack();
}
// Differs: the four colours take the saved registers in the other order; the tail compare is flipped; the row head is scheduled differently.
// Ruled out: about 300 forms of the row pointer, the colours' declaration, the size reference and the loops.
// near miss from lane ad1227-b04 (unreviewed)
