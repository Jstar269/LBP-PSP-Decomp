/* LBPMATCH module=EBOOT.BIN start=0x08a934a4 end=0x08a93614 symbol=FUN_08a934a4 lang=c++ cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v18, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/phys_world_08a12b64.h"
#include "lbp/joint_motor.h"

struct TrackingJoint_08a934a4 : Joint {
    V4 target, position, impulse, axis;
    float accumulated, unk_b4, fraction, unk_bc;
    float mass;
    unsigned constrained : 1;
    unsigned unk_c4_1 : 1;
    unsigned freeAxis : 1;

    bool enabled()
    {
        typedef bool (*Enabled)(Joint *);
        return reinterpret_cast<Enabled>(ops->slots_40[4])(this);
    }
    bool isConstrained() const { return constrained; }
    unsigned isFree() const { return freeAxis; }
};

extern "C" void FUN_08a0a128(TrackingJoint_08a934a4 *);
extern "C" float FUN_08a09394(TrackingJoint_08a934a4 *, V4, V4, V4);

extern "C" void FUN_08a934a4(TrackingJoint_08a934a4 *joint)
{
    FUN_08a0a128(joint);
    if (!joint->enabled())
        return;
    bool a = joint->first_body->moves();
    bool b = joint->second_body->moves();
    if (!(a | b))
        return;

    if (!joint->isConstrained() || joint->isFree()) {
        joint->impulse = VFPU(vzero_q)();
        float first = joint->first_body->moves() ? joint->first_body->inv_mass : 0.0f;
        float second = joint->second_body->moves() ? joint->second_body->inv_mass : 0.0f;
        joint->mass = 1.0f / (first + second);
    } else {
        joint->accumulated = 0.0f;
        joint->mass = FUN_08a09394(joint, joint->unk_30, joint->unk_40, joint->axis);
    }
    V4 delta = point2(sub2(joint->target, joint->position));
    V4 step = point2(scale2(delta, scalar(joint->fraction)));
    joint->position = point2(add2(joint->position, step));
}
