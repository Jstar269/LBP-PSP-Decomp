/* LBPMATCH module=EBOOT.BIN start=0x089dda10 end=0x089dda30 symbol=FUN_089dda10 lang=c++ cc=gcc404u-Os rodata=0x08bab59c */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v01, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vector_steps_08966e24.h"

static inline void finish(VectorSteps_08966e24 &steps)
{
    steps.unk_04 = 1.0f;
    steps.unk_08 = false;
    steps.current = steps.to;
}

struct Object_089dda10 {
    char pad_00[32];
    VectorSteps_08966e24 steps;
};

extern "C" void FUN_089e0914(Object_089dda10 *self);

extern "C" void FUN_089dda10(Object_089dda10 *self)
{
    finish(self->steps);
    FUN_089e0914(self);
}
// 7 words differ: only v0 and v1 are swapped (retail: part in v0, lui in v1) and with them the order of the last two stores. Ruled out: every
// order of the three statements, an inline setter with the constant as argument, a part pointer, references, -O2.
// near miss from lane ad1229-v01 (unreviewed)
