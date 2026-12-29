/* LBPMATCH module=EBOOT.BIN start=0x08a0b5b0 end=0x08a0b680 symbol=FUN_08a0b5b0 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v13, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Object_08a0b5b0 {
    char pad_00[112];
    V4 unk_70;
    float unk_80, unk_84, unk_88, unk_8c;
    float unk_90, unk_94, unk_98, unk_9c, unk_a0;
    int unk_a4, unk_a8;
    float unk_ac, unk_b0;
    unsigned unk_b4_0 : 1;
    unsigned unk_b4_1 : 1;
    unsigned unk_b4_2 : 1;
};

extern "C" {
void FUN_08a09e6c(Object_08a0b5b0 *, const Object_08a0b5b0 *);
}

static inline void copy(Object_08a0b5b0 *o, const Object_08a0b5b0 *from)
{
    o->unk_70 = from->unk_70;
    o->unk_80 = from->unk_80;
    o->unk_84 = from->unk_84;
    o->unk_88 = from->unk_88;
    o->unk_90 = from->unk_90;
    o->unk_94 = from->unk_94;
    o->unk_98 = from->unk_98;
    o->unk_9c = from->unk_9c;
    o->unk_a0 = from->unk_a0;
    o->unk_a4 = from->unk_a4;
    o->unk_a8 = from->unk_a8;
    o->unk_ac = from->unk_ac;
    o->unk_b4_0 = from->unk_b4_0;
    o->unk_b4_1 = from->unk_b4_1;
    o->unk_b4_2 = from->unk_b4_2;
    o->unk_8c = from->unk_8c;
    o->unk_b0 = from->unk_b0;
}

extern "C" {
void FUN_08a0b5b0(Object_08a0b5b0 *o, const Object_08a0b5b0 *from)
{
    FUN_08a09e6c(o, from);
    copy(o, from);
}
}
// Only $s0 and $s1 are exchanged. Tried: void or a returned object, the copy in a helper with either parameter first, two orders of the members.
// near miss from lane ad1229-v13 (unreviewed)
