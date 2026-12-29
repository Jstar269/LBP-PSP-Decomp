/* LBPMATCH module=EBOOT.BIN start=0x08a095dc end=0x08a09708 symbol=FUN_08a095dc lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v15, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/vfpu_words_08a095dc.h"
#include "lbp/phys_body_08a095dc.h"

struct Pair_08a095dc {
    void *vtable;
    PhysBody *a, *b;
};

extern "C" void FUN_08a095dc(Pair_08a095dc *pair, V4 impulse, V4 arm_a, V4 arm_b)
{
    PhysBody *a = pair->a;
    float mass_a = a->invMass();
    PhysBody *b = pair->b;
    float mass_b = b->invMass();
    float inertia_a = a->invInertia();
    float inertia_b = b->invInertia();
    a->bias_velocity = point2(sub2(a->bias_velocity, point2(scale2(impulse, scalar_word(mass_a)))));
    a->bias_spin -= inertia_a * value(VFPU(vdot_p)(arm_a, impulse));
    b->bias_velocity = point2(add2(b->bias_velocity, point2(scale2(impulse, scalar_word(mass_b)))));
    b->bias_spin += inertia_b * value(VFPU(vdot_p)(arm_b, impulse));
}
// differs: the order of the two halves: retail makes both dot products and the scaled impulses interleaved, the operands stay in C120, C130, C000.
// ruled out: scalars through a union, masses and inertias named first, -Os.
// near miss from lane ad1229-v15 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 49 words differed in the lane
