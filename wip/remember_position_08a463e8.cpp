/* LBPMATCH module=EBOOT.BIN start=0x08a463e8 end=0x08a4644c symbol=FUN_08a463e8 lang=c++ cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v04, Claude Code, claude-opus-5-6); near miss, NOT exact (5 words differ); names and types await human review. */
#include "lbp/scene_object_08a3b308.h"

struct Tracker_08a463e8 {
    char pad_00[5];
    char unk_05;
    char unk_06;
    bool unk_07;
    char pad_08[12];
    SceneObject *object;     /* +20 */
    char pad_18[56];
    float unk_50;            /* +80 */
    float unk_54;
};

extern "C" {
void FUN_08a463e8(Tracker_08a463e8 *o)
{
    o->unk_05 = 0;
    o->unk_06 = 0;
    if (!o->unk_07) {
        o->unk_50 = 0.7f;
        o->unk_54 = value(o->object->matrix().col[3]);
    }
    o->unk_07 = true;
}
}
// Same blocks. Retail keeps the object in a2, vtable v0, function v1 and has `move a1,a2` in the delay slot; ours has the object in a1. Ruled out: an out parameter, a function table, a class returned in memory by a real virtual call, a const reference result, a local or a smart pointer for the object, both profiles.
// near miss from lane ad1229-v04 (unreviewed)
