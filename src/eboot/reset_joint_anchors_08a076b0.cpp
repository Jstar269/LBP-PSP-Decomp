/* LBPMATCH module=EBOOT.BIN start=0x08a076b0 end=0x08a078c4 symbol=FUN_08a076b0 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v23, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/body_joints_08a06c5c.h"

static inline void setFirst(Joint_08a06c5c *joint, const M4 &frame)
{
    joint->set_frame_a(const_cast<M4 *>(&frame), 1);
}

static inline void setSecond(Joint_08a06c5c *joint, const M4 &frame)
{
    joint->set_frame_b(const_cast<M4 *>(&frame), 1);
}

extern "C" void FUN_08a076b0(JointGroup_08a06c5c *group)
{
    JointMarks_08a06c5c seen;
    for (JointIter_08a06c5c it = group->joints.begin(); it != group->joints.end(); ++it) {
        Joint_08a06c5c *joint = *it;
        if (seen.end().node != FUN_08a0518c(&seen, joint).node)
            continue;
        bool first = joint->body_a == group->body;
        bool second = joint->body_b == group->body;
        if (first && second) {
            setFirst(joint, VFPU(vmidt_q)());
            setSecond(joint, VFPU(vmidt_q)());
        } else if (first) {
            setFirst(joint, VFPU(vmidt_q)());
        } else if (second) {
            setSecond(joint, VFPU(vmidt_q)());
        }
        seen[joint] = true;
    }
}
