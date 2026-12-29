/* LBPMATCH module=EBOOT.BIN start=0x08a92f78 end=0x08a9310c symbol=FUN_08a92f78 lang=c++ cc=gcc404xs-O3 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b24, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/assembly_08a713fc.h"

inline void attachSecond(Joint_08a713fc *joint, Assembly_08a713fc *to)
{
    joint->second_body = to->body;
    joint->second = to->owner;
    to->add(joint);
}

/* Moves the joint's second end to another assembly. */
extern "C" void FUN_08a92f78(Joint_08a713fc *self, Assembly_08a713fc *to)
{
    if (!self->second) {
        attachSecond(self, to);
        return;
    }
    Assembly_08a713fc *from = self->second->v23();
    if (to == from)
        return;
    if (!self->isHeld()) {
        JointVec_08a713fc &joints = self->second->v23()->joints;
        for (Joint_08a713fc **it = joints.begin(); it != joints.end(); ++it) {
            if (self == *it) {
                FUN_08a064a8(self->second->v23(), self);
                PtrList_08a636d0<Joint_08a713fc *> &list = self->second->v23()->held;
                PtrList_08a636d0<Joint_08a713fc *>::iterator end = list.end();
                for (PtrList_08a636d0<Joint_08a713fc *>::iterator held = list.begin(); held != end; ++held) {
                    if (*held == self) {
                        FUN_08a061e4(self->second->v23(), self);
                        break;
                    }
                }
                break;
            }
        }
    }
    self->held = false;
    attachSecond(self, to);
}

// 92/101 words, 75 differ: retail has the tail that attaches the joint twice (for a joint without a second end, and at the end); ours is merged into one.
// Ruled out: early return or one if around the first part, the search in an inline helper. `bool held : 1` in include/lbp/assembly_08a713fc.h gives retail's ext for the flag test; that edit was taken back because 0x08a713fc could not be compiled again with it.
// Reader, 29 December 2026: written against the lane's first headers (try/not-accepted/before-review/include/lbp in the lane); not compiled with the present ones, to which it must be ported first.
// near miss from lane ad1227-b24 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 1 words differed in the lane
