/* LBPMATCH module=EBOOT.BIN start=0x08a93374 end=0x08a934a4 symbol=FUN_08a93374 lang=c++ cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v15, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/phys_body_08a095dc.h"

struct Joint_08a93374 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual int active();

    PhysBody *a, *b;
    char pad_0c[36];
    V4 arm_a, arm_b;
    char pad_50[32];
    V4 goal, speed, impulse, axis;
    float axis_impulse;
    char pad_b4[4];
    float rate;
    char pad_bc[4];
    float mass;
    unsigned has_axis : 1;
    unsigned unk_c4_1 : 1;
    unsigned free : 1;
};

extern "C" {
void FUN_08a0a128(Joint_08a93374 *);

void FUN_08a93374(Joint_08a93374 *joint)
{
    FUN_08a0a128(joint);
    if (!joint->active())
        return;
    unsigned open = 1;
    if (joint->has_axis)
        open = joint->free;
    if (open) {
        joint->impulse = VFPU(vzero_q)();
        joint->mass = 1.0f / (joint->a->inv_mass + joint->b->inv_mass);
    } else {
        float da = value(VFPU(vdot_p)(joint->arm_a, joint->axis));
        joint->axis_impulse = 0.0f;
        float db = value(VFPU(vdot_p)(joint->arm_b, joint->axis));
        joint->mass = 1.0f / (joint->b->inv_inertia * (db * db) + (joint->a->inv_inertia * (da * da) + (joint->a->inv_mass + joint->b->inv_mass)));
    }
    joint->speed = point2(add2(joint->speed, point2(scale2(point2(sub2(joint->goal, joint->speed)), scalar(joint->rate)))));
}
}
// differs: only the registers $f2 and $f3 of the two inertias (retail loads the inertia of a before its mass) and sw 0,176 one place later.
// ruled out: fourteen forms of the sum, the store before, between and after the dot products, squares in variables.
// near miss from lane ad1229-v15 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 9 words differed in the lane
