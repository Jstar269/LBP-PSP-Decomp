/* LBPMATCH module=EBOOT.BIN start=0x08a6bf64 end=0x08a6c01c symbol=FUN_08a6bf64 lang=c99 cc=gcc404xs-O2 rodata=0x08bc7ad8 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6), revised by the lane's reader (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/joint_motor.h"

static inline float velocity(const struct Axis *axis)
{
    float speed = axis->speed;
    return (axis->forward ? 1.0f : -1.0f) * speed;
}

static inline int getFlag(const struct Joint *joint) { return joint->unk_64_4; }

static inline int isUsable(const struct DrivenJoint *joint) { return joint && !getFlag(&joint->joint); }

void FUN_08a6bf64(struct Motor *m, int input, float amount)
{
    struct DrivenJoint *joint = m->joint;
    if (isUsable(joint)) {
        switch (input) {
        case 1:
        case 2:
            m->axis.scale = 1.0f;
            break;
        case 0:
        case 6:
            m->axis.scale = 0.0f;
            break;
        case 3:
            m->axis.scale = -1.0f;
            break;
        case 5:
            m->axis.scale = amount;
            break;
        case 4:
            break;
        }
        joint->target = velocity(&m->axis) * m->axis.scale;
    }
}
