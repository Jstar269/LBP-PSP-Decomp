/* LBPMATCH module=EBOOT.BIN start=0x08a6baec end=0x08a6bb5c symbol=FUN_08a6baec lang=c99 cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/joint_motor.h"

static inline float vel(const struct Axis *a) { float s = a->speed; return (a->forward ? 1.0f : -1.0f) * s; }

void FUN_08a6baec(struct Motor *m, unsigned char forward)
{
    if (m->joint) { struct Axis *a = &m->axis; m->axis.forward = forward; m->joint->target = vel(a) * m->axis.scale; m->ops->apply(m); }
}
