/* LBPMATCH module=EBOOT.BIN start=0x08a0af3c end=0x08a0b078 symbol=FUN_08a0af3c lang=c++ cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v16, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/joint_08a0adf8.h"
#include "lbp/vfpu_words_08a095dc.h"

extern "C" V4 FUN_0891afa4(V4, V4, float);
extern "C" void FUN_08a0aed0(Joint *, V4);

static inline V4 relativeVelocity(Joint *joint)
{
    Body_08a0febc *a = joint->first_body;
    V4 first = FUN_0891afa4(joint->unk_30, a->velocity, a->spin);
    Body_08a0febc *b = joint->second_body;
    V4 second = FUN_0891afa4(joint->unk_40, b->velocity, b->spin);
    return point2(sub2(second, first));
}

static inline float spinChange(const Body_08a0febc *body, float impulse)
{
    return impulse * body->inv_inertia;
}

extern "C" void FUN_08a0af3c(Joint *joint, float impulse)
{
    V4 before = relativeVelocity(joint);
    Body_08a0febc *a = joint->first_body;
    Body_08a0febc *b = joint->second_body;
    a->spin -= spinChange(a, impulse);
    b->spin += spinChange(b, impulse);
    V4 after = relativeVelocity(joint);
    float mass = 1.0f / (joint->first_body->inv_mass + joint->second_body->inv_mass);
    V4 change = point2(sub2(after, before));
    V4 correction = point2(VFPU(vneg_q)(change));
    FUN_08a0aed0(joint, point2(scale2(correction, scalar_word(mass))));
}
