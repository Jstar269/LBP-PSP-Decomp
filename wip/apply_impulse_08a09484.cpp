/* LBPMATCH module=EBOOT.BIN start=0x08a09484 end=0x08a09530 symbol=FUN_08a09484 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v08, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/scene_object_08a31c54.h"

struct Contact { int unk_00; MotionBody *a, *b; };

static inline void add(V4 &v, V4 by) { v = point2(add2(v, by)); }
static inline void subtract(V4 &v, V4 by) { v = point2(sub2(v, by)); }

extern "C" void FUN_08a09484(Contact *c, V4 impulse, V4 arm_a, V4 arm_b)
{
    MotionBody *a = c->a, *b = c->b;
    a->spin_bias -= a->inv_inertia * value(VFPU(vdot_p)(arm_a, impulse));
    subtract(a->velocity_bias, point2(scale2(impulse, scalar(a->inv_mass))));
    
    
    b->spin_bias += b->inv_inertia * value(VFPU(vdot_p)(arm_b, impulse));
    add(b->velocity_bias, point2(scale2(impulse, scalar(b->inv_mass))));
    
}
// Near miss: 38 words differ in place.
// Retail loads both bodies before the first scaling; here the second one is loaded after the first is stored.
// near miss from lane ad1229-v08 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 38 words differed in the lane
