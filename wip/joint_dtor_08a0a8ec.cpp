/* LBPMATCH module=EBOOT.BIN start=0x08a0a8ec end=0x08a0aa98 symbol=FUN_08a0a8ec lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b04, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/physics_joint_08a0a754.h"

/* The base object destructor. */
extern "C" void FUN_08a0a8ec(Joint_08a0a754 *self)
{
    self->~Joint_08a0a754();
}
// Differs: one word differs, the operand order of the first compare of the second owner's list loop (0x08a0a9f4: retail bne a0,v1, ours bne v1,a0).
// Ruled out: five iterator classes (reference, value, flipped, free operator), begin/end forms, while and for loops, five forms of the second owner's test.
// near miss from lane ad1227-b04 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 1 words differed in the lane
