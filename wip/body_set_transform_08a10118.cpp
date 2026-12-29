/* LBPMATCH module=EBOOT.BIN start=0x08a10118 end=0x08a10164 symbol=FUN_08a10118 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v03, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/joint_body_08a0a688.h"

extern "C" {
float FUN_08805198(const M4 *m);

void FUN_08a10118(JointBody *body, const M4 *m)
{
    body->transform.m = *m;
    body->angle = FUN_08805198(m);
}
}

// near miss, NOT counted as EXACT:
// - 4 of 19 words out of place, 9 in place: retail has the prologue (addiu sp, sw s0) before the first lv.q, and the sv.q of row 3 (through a0) before `move a0,a1`.
// - Ruled out: -Os and -O2; copy through an inline helper, a local pointer, a volatile destination; four V4 row copies, as C++ (11) or as asm lv.q/sv.q statements (11).
// near miss from lane ad1229-v03 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 4 words differed in the lane
