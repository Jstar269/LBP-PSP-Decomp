/* LBPMATCH module=EBOOT.BIN start=0x088105d0 end=0x08810664 symbol=FUN_088105d0 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

struct Object {
    const void *vt;
    char pad_04[8];
    int unk_0c;
    V4 unk_10, unk_20, unk_30;
    int unk_40, unk_44, unk_48, unk_4c, unk_50, unk_54, unk_58, unk_5c, unk_60;
    V4 unk_70, unk_80, unk_90;
    int unk_a0, unk_a4, unk_a8;
    unsigned int unk_ac_0 : 1;
};

extern "C" {
extern const char DAT_08bc2fe8[];
void FUN_08a08e24(Object *);

void FUN_088105d0(Object *o)
{
    FUN_08a08e24(o);
    V4 z = VFPU(vzero_q)();
    o->unk_ac_0 = 0;
    o->vt = DAT_08bc2fe8;
    o->unk_0c = 1;
    o->unk_4c = -1;
    o->unk_30 = z;
    o->unk_70 = z;
    o->unk_5c = 0;
    o->unk_60 = 0;
    o->unk_50 = 0;
    o->unk_54 = 0;
    o->unk_58 = 0;
    o->unk_44 = 0;
    o->unk_10 = z;
    o->unk_20 = z;
    o->unk_48 = 0;
    o->unk_80 = z;
    o->unk_a0 = 0;
    o->unk_a4 = 0;
    o->unk_a8 = 0;
    o->unk_90 = z;
    o->unk_40 = 0;
}
}
// The order of the member stores is inferred: it is an order that compiles to the retail schedule, which puts the
// last store of the source first. The original order is not known.
