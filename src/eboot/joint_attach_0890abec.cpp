/* LBPMATCH module=EBOOT.BIN start=0x0890abec end=0x0890ac80 symbol=FUN_0890abec lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/joint_08a0adf8.h"

struct Part;
struct World;

struct Object {
    char pad_000[544];
    PointJoint *joint;
    V4 unk_230;
};

extern "C" {
bool FUN_0890a2a4(PointJoint **, V4, V4, float, float);
World *FUN_08a10f1c();
void FUN_08a12ec0(World *, Part *, Part *, PointJoint *, void *, int);
void FUN_08a717dc(Part *);

int FUN_0890abec(Object *o, Part *p, Part *q, V4 a, V4 b)
{
    if (FUN_0890a2a4(&o->joint, a, b, 0.071622625f, 0.071622625f)) {
        FUN_08a12ec0(FUN_08a10f1c(), p, q, o->joint, 0, -1);
        FUN_08a717dc(p);
        o->unk_230 = o->joint->anchor_a;
        return 1;
    }
    return 0;
}
}
