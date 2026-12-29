/* LBPMATCH module=EBOOT.BIN start=0x089696b4 end=0x089697b4 symbol=FUN_089696b4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/two_buffers_089696b4.h"
extern "C" void FUN_08a9e0cc(void *);

extern "C" void FUN_089696b4(BufferOwner_089696b4 *self)
{
    self->~BufferOwner_089696b4();
    FUN_08a9e0cc(self);
}
