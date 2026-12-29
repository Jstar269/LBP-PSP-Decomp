/* LBPMATCH module=EBOOT.BIN start=0x088d7a1c end=0x088d7a48 symbol=FUN_088d7a1c lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v02, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/placed_object_08a1139c.h"

extern "C" void FUN_088d7a1c(void *, const PlacedObject *body, V4 *v)
{
    if (body)
        *v = VFPU(vhtfm4_q)(body->place, *v);
}
// 2 words: retail loads *v before the four rows, ours after the first row. Ruled out: the vector in a local, inline functions with
// values, references and pointers, the matrix in a local or union, -O2 (4 words, other registers).
// near miss from lane ad1229-v02 (unreviewed)
