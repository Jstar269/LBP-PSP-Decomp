/* LBPMATCH module=EBOOT.BIN start=0x08966e24 end=0x08966e48 symbol=FUN_08966e24 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vector_steps_08966e24.h"

extern "C" void FUN_08966e24(VectorSteps_08966e24 *self, const V4 *from, const V4 *to)
{
    V4 v = *from;
    self->unk_08 = true;
    self->from = v;
    self->current = v;
    self->to = *to;
    self->unk_04 = 0.0f;
}
