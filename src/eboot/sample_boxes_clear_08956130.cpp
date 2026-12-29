/* LBPMATCH module=EBOOT.BIN start=0x08956130 end=0x08956254 symbol=FUN_08956130 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m04, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/sample_boxes_08956130.h"

extern "C" void FUN_08956130(Boxes_08956130 *self)
{
    delete self->boxes[0];
    self->boxes[0] = 0;
    delete self->boxes[1];
    self->boxes[1] = 0;
    delete self->boxes[2];
    self->boxes[2] = 0;
    if (DAT_08befa10) {
        FUN_08a9e11c(DAT_08befa10);
        DAT_08befa10 = 0;
    }
}
