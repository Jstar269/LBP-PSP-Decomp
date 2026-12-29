/* LBPMATCH module=EBOOT.BIN start=0x08a06c5c end=0x08a06df8 symbol=FUN_08a06c5c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b09, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/body_joints_08a06c5c.h"

/* Updates every joint of the group once, at the end or the ends that this group's body holds. */
extern "C" void FUN_08a06c5c(JointGroup_08a06c5c *self)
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
            joint->update_a();
            joint->update_b();
        } else if (at_a) {
            joint->update_a();
        } else if (at_b) {
            joint->update_b();
        }
        handled[joint] = true;
    }
}
// NEAR 103/103 words, 13 aligned: only the step of the outer loop. Retail: mv v1,s0; ai v1,s0,4; beql v0,v1; mv s0,v1; ours raises s0 itself.
// The same source with one call in place of two is EXACT at 0x08a074f0. Tried: several forms of the loop, of the iterator and of the body.
// near miss from lane ad1227-b09 (unreviewed)
