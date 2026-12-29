/* LBPMATCH module=EBOOT.BIN start=0x08913364 end=0x08913380 symbol=FUN_08913364 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v01, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Object_08913364 {
    bool unk_00;
    int unk_04;
    V4 unk_10;
    bool unk_20;
};

extern "C" void FUN_08913364(Object_08913364 *self)
{
    V4 zero = VFPU(seti)(VFPU(vzero_s)(), 0, 0);
    self->unk_20 = false;
    self->unk_00 = false;
    self->unk_04 = 0;
    self->unk_10 = zero;
}
// 2 words differ: sv.q 16(a0) and sb zero,0(a0) are swapped. Ruled out: every order of the four stores and of the mtv zero, bool, char
// and int members, stores in a member function, vzero.s and mtv zero as asm volatile statements (one or two), -O2.
// near miss from lane ad1229-v01 (unreviewed)
