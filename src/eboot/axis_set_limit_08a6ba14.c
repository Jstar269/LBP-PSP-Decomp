/* LBPMATCH module=EBOOT.BIN start=0x08a6ba14 end=0x08a6ba64 symbol=FUN_08a6ba14 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/joint_motor.h"

void FUN_08a6ba14(struct Motor *m, float limit)
{
    if (m->joint) {
        m->axis.limit = limit;
        if (limit == 0.0f)
            m->joint->low = 0.0f;
        m->joint->high = limit;
        m->ops->apply(m);
    }
}
