/* LBPMATCH module=EBOOT.BIN start=0x08a09708 end=0x08a09834 symbol=FUN_08a09708 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v15, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/vfpu_words_08a095dc.h"
#include "lbp/phys_body_08a095dc.h"

struct Pair_08a09708 {
    void *vtable;
    PhysBody *a, *b;
};

extern "C" void FUN_08a09708(Pair_08a09708 *pair, V4 impulse, V4 arm_a, V4 arm_b)
{
    PhysBody *a = pair->a;
    float mass_a = a->invMass();
    PhysBody *b = pair->b;
    float mass_b = b->invMass();
    float inertia_a = a->invInertia();
    float inertia_b = b->invInertia();
    a->velocity = point2(sub2(a->velocity, point2(scale2(impulse, scalar_word(mass_a)))));
    a->spin -= inertia_a * value(VFPU(vdot_p)(arm_a, impulse));
    b->velocity = point2(add2(b->velocity, point2(scale2(impulse, scalar_word(mass_b)))));
    b->spin += inertia_b * value(VFPU(vdot_p)(arm_b, impulse));
}
// same shape and same difference as 0x08a095dc.
// near miss from lane ad1229-v15 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 49 words differed in the lane
