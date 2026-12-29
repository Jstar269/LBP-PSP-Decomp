/* LBPMATCH module=EBOOT.BIN start=0x08a48b94 end=0x08a48c28 symbol=FUN_08a48b94 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/clone_thing_08a48b94.h"

struct Thing_08bc56f0 : Thing {
    unsigned char unk_264;
    int unk_268;
    V4 unk_270;
};

extern "C" {
extern const char DAT_08bc56f0[];

Thing_08bc56f0 *FUN_08a48b94(const Thing_08bc56f0 *from, void *context)
{
    Thing_08bc56f0 *o = (Thing_08bc56f0 *)FUN_08a9e838(sizeof(Thing_08bc56f0));
    FUN_08a49cd0(o, 23);
    o->unk_270 = VFPU(vzero_q)();
    o->vt = DAT_08bc56f0;
    o->unk_264 = 0;
    o->unk_268 = 0;
    FUN_08a6aed4(o, from, context);
    o->unk_264 = from->unk_264;
    o->unk_268 = from->unk_268;
    o->unk_270 = from->unk_270;
    return o;
}
}
