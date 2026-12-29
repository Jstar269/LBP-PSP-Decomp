/* LBPMATCH module=EBOOT.BIN start=0x08a30a1c end=0x08a30a7c symbol=FUN_08a30a1c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/motion_player_08a2ee60.h"

extern "C" void FUN_08a30a1c(MotionFade *self)
{
    self->from->start();
    self->to->start();
    self->length = self->from->phase();
}
