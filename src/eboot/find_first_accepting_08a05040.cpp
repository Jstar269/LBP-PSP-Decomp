/* LBPMATCH module=EBOOT.BIN start=0x08a05040 end=0x08a050cc symbol=FUN_08a05040 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/body_joints_08a05040.h"

/* The first joint that says yes to its virtual test. */
extern "C" JointEnd_08a05040 *FUN_08a05040(JointedThing_08a05040 *self)
{
    Joint_08a05040 *found = 0;
    for (JointIterator_08a05040 it = self->joints.begin(); it != self->joints.end(); ++it) {
        Joint_08a05040 *joint = *it;
        if (joint->v60()) {
            found = joint;
            break;
        }
    }
    return found;
}
