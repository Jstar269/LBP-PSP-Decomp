/* LBPMATCH module=EBOOT.BIN start=0x08a136a4 end=0x08a137a8 symbol=FUN_08a136a4 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v13, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/phys_world_08a12b64.h"
#include "lbp/vfpu.h"

struct Contact_08a136a4 {
    int unk_00;
    Body_08a0febc *a, *b;
    char pad_0c[116];
    V4 arm_a, arm_b;
};

/* The speed of the body at a point; a fixed body stands still. */
static inline V4 speed_at(const Body_08a0febc *b, const V4 &arm, V4 zero)
{
    if (!b->moves())
        return zero;
    return point2(add2(b->velocity, point2(scale2(arm, scalar(b->spin)))));
}

extern "C" {
V4 FUN_08a1352c(Contact_08a136a4 *, V4, V4);
void FUN_08a09708(Contact_08a136a4 *, V4, V4, V4);

void FUN_08a136a4(Contact_08a136a4 *o)
{
    V4 zero = VFPU(vzero_q)();
    V4 a = speed_at(o->a, o->arm_a, zero);
    V4 b = speed_at(o->b, o->arm_b, zero);
    FUN_08a09708(o, FUN_08a1352c(o, a, b), o->arm_a, o->arm_b);
}
}
