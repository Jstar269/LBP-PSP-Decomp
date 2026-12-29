/* LBPMATCH module=EBOOT.BIN start=0x08a6ba64 end=0x08a6baec symbol=FUN_08a6ba64 lang=c99 cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6), revised by the lane's reader (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/joint_motor.h"

struct Wheel_08a6ba64 {
    struct Motor motor;
    unsigned char driving;
};
extern float DAT_08bf7194;
extern void FUN_08a3fad0(float dt, struct Wheel_08a6ba64 *self);

void FUN_08a6ba64(float dt, struct Wheel_08a6ba64 *self)
{
    FUN_08a3fad0(dt, self);
    if (self->driving == 1) {
        DAT_08bf7194 += dt * self->motor.joint->target;
        if (DAT_08bf7194 >= 6.28318548f)
            DAT_08bf7194 -= 6.28318548f;
    }
}
