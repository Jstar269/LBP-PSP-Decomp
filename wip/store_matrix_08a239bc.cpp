/* LBPMATCH module=EBOOT.BIN start=0x08a239bc end=0x08a239e8 symbol=FUN_08a239bc lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v02, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

extern M4 DAT_08bf5e90;

extern "C" void FUN_08a239bc(const M4 *m)
{
    DAT_08bf5e90 = *m;
}
// The same instructions but for one: retail has the lui of the target before the loads (and so $v0 and $v1 exchanged), ours after them.
// Ruled out: a pointer or reference to the target, an inline function, an array or struct target, a returned pointer, single rows.
// near miss from lane ad1229-v02 (unreviewed)
