/* LBPMATCH module=EBOOT.BIN start=0x08a06e70 end=0x08a07068 symbol=FUN_08a06e70 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: the test for an empty vector before the loop over it (it gives the operand order of the first comparison), and the list value that hands its record out by value (it keeps the stores of the temporary). */
#include "lbp/body_joints_08a06c5c.h"

struct World_08a06e70;
extern "C" World_08a06e70 *FUN_08a10f1c();
extern "C" void FUN_08a11cc8(JointGroup_08a06c5c *from, JointGroup_08a06c5c *to, Joint_08a06c5c *joint, int end);

/* Moves the joints of one group to another and notes in the other group which end came from where. */
extern "C" void FUN_08a06e70(JointGroup_08a06c5c *self, JointGroup_08a06c5c *other)
{
    JointVector_08a06c5c joints;
    for (JointIter_08a06c5c it = self->joints.begin(); it != self->joints.end(); ++it)
        joints.push_back(*it);
    if (!joints.empty()) {
        for (Joint_08a06c5c **it = joints.start; it != joints.finish; ++it) {
            Joint_08a06c5c *joint = *it;
            if (joint->body_a->group() == self) {
                other->links.push_front(JointLink_08a06c5c(joint, 0, self));
                FUN_08a10f1c();
                FUN_08a11cc8(self, other, joint, 0);
            }
            if (joint->body_b->group() == self) {
                other->links.push_front(JointLink_08a06c5c(joint, 1, self));
                FUN_08a10f1c();
                FUN_08a11cc8(self, other, joint, 1);
            }
        }
    }
}
