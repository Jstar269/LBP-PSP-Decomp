/* LBPMATCH module=EBOOT.BIN start=0x08a3b080 end=0x08a3b088 symbol=FUN_08a3b080 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

struct Object_08a3b080 {
    char pad_00[160];
    V4 unk_a0;
};

extern "C" void FUN_08a3b000(Object_08a3b080 *self, V4 a, V4 b);

extern "C" void FUN_08a3b080(Object_08a3b080 *self, V4 a, V4 b)
{
    self->unk_a0 = a;
    FUN_08a3b000(self, a, b);
}
