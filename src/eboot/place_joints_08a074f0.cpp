/* LBPMATCH module=EBOOT.BIN start=0x08a074f0 end=0x08a076b0 symbol=FUN_08a074f0 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/body_joints_08a06c5c.h"

/* Gives every joint of the group a new frame, at the end or the ends that this group's body holds. */
extern "C" void FUN_08a074f0(JointGroup_08a06c5c *self, void *frame)
{
    JointMarks_08a06c5c handled;
    JointVector_08a06c5c &joints = self->joints;
    for (JointIter_08a06c5c it = joints.begin(); it != joints.end(); ++it) {
        Joint_08a06c5c *joint = *it;
        if (handled.find(joint) != handled.end())
            continue;
        bool at_a = joint->body_a == self->body;
        bool at_b = joint->body_b == self->body;
        if (at_a && at_b) {
            joint->set_frame_a(frame, 0);
            joint->set_frame_b(frame, 0);
        } else if (at_a) {
            joint->set_frame_a(frame, 0);
        } else if (at_b) {
            joint->set_frame_b(frame, 0);
        }
        handled[joint] = true;
    }
}
