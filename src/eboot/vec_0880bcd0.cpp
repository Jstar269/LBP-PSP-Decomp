/* LBPMATCH module=EBOOT.BIN start=0x0880bcd0 end=0x0880bcdc symbol=FUN_0880bcd0 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

struct Object_0880bcd0 {
    char pad_00[16];
    V4 unk_10, unk_20;
};

extern "C" void FUN_0880bcd0(Object_0880bcd0 *self, V4 a, V4 b)
{
    self->unk_10 = a;
    self->unk_20 = b;
}
