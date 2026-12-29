/* LBPMATCH module=EBOOT.BIN start=0x0890ad40 end=0x0890adc4 symbol=FUN_0890ad40 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/target_ids.h"

struct Object_0890ad40 {
    struct Place {
        int unk_00;
        char unk_04;
    } slots[60];
    int unk_1e0, unk_1e4;
    char pad_1e8[8];
    V4 unk_1f0;
    int unk_200, id;
    char pad_208[8];
    V4 unk_210;
    char pad_220[52];
    int unk_254;
    char unk_258;
};

extern "C" void FUN_0890ad40(Object_0890ad40 *o)
{
    for (int i = 0; i < 60; ++i) {
        o->slots[i].unk_00 = 0;
        o->slots[i].unk_04 = 0;
    }
    V4 zero = VFPU(vzero_q)();
    o->unk_1e0 = 0;
    o->unk_1f0 = zero;
    o->unk_1e4 = 0;
    o->unk_200 = 0;
    FUN_08a9d390(-1);
    o->id = -1;
    o->unk_210 = zero;
    o->unk_254 = 0;
    o->unk_258 = 0;
}
