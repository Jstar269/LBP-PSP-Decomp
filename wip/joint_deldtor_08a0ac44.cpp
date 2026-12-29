/* LBPMATCH module=EBOOT.BIN start=0x08a0ac44 end=0x08a0adf8 symbol=FUN_08a0ac44 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b04, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/physics_joint_08a0a754.h"

/* The deleting destructor. */
extern "C" void FUN_08a0ac44(Joint_08a0a754 *self)
{
    self->~Joint_08a0a754();
    operator delete(self);
}
// Differs: the same one word as in joint_dtor_08a0a8ec.cpp.
// See joint_dtor_08a0a8ec.cpp.
// near miss from lane ad1227-b04 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 1 words differed in the lane
