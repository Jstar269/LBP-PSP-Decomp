/* LBPMATCH module=EBOOT.BIN start=0x08a95a3c end=0x08a95b08 symbol=FUN_08a95a3c lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v09, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/link_08a0cad8.h"

extern "C" {
void FUN_08a0cad8(Link_08a0cad8 *);
void FUN_08a0d9f4(Spring_08a95a3c *, float, float, float);

void FUN_08a95a3c(Link_08a0cad8 *o)
{
    FUN_08a0cad8(o);
    V4 a = o->first->to_world(o->first_at);
    V4 b = o->second->to_world(o->second_at);
    a = point2(a);
    b = point2(b);
    V4 d = point2(sub2(a, b));
    FUN_08a0d9f4(o->spring, value(VFPU(vsqrt_s)(VFPU(vdot_p)(d, d))), o->unk_80, o->unk_84);
}
}
// near miss: 42 words differ. As 0x08a0cad8: the matrix is read through a pointer register in retail.
// Ruled out: pointer and reference to the matrix, union of rows (longer).
// The header lbp/link_08a0cad8.h is in wip/lbp/ (no exact source uses it yet).
// near miss from lane ad1229-v09 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 42 words differed in the lane
