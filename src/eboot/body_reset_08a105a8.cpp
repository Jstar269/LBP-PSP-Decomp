/* LBPMATCH module=EBOOT.BIN start=0x08a105a8 end=0x08a105f4 symbol=FUN_08a105a8 lang=c++ cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/joint_08a0adf8.h"

extern "C" {
void FUN_08a08bc4(SceneBody *);

void FUN_08a105a8(Body_08a0febc *body)
{
    if (body->flags & 0x40)
        return;
    body->flags |= 0x50;
    body->inv_mass = 0.0f;
    body->inv_inertia = 0.0f;
    body->inertia = 3.40282347e+38f;
    body->mass = 3.40282347e+38f;
    body->velocity = VFPU(vzero_q)();
    body->spin = 0.0f;
    FUN_08a08bc4(body->part);
}
}
