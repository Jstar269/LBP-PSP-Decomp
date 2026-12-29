/* LBPMATCH module=EBOOT.BIN start=0x08a2065c end=0x08a206b8 symbol=FUN_08a2065c lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v03, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/joint_body_08a0a688.h"

struct Object_08a2065c {
    char unk_00[16];
    M4 world;                   /* +0x10 */
    M4 local;                   /* +0x50 */
    M4 parent;                  /* +0x90 */
};

extern "C" {
void FUN_08a2065c(Object_08a2065c *object, const M4 *parent)
{
    M4 *p = &object->parent;
    *p = *parent;
    object->world = VFPU(vmmul_q)(object->local, *p);
}
}

// near miss, NOT counted as EXACT:
// - 14 of 23 words: retail reloads the matrix it has just stored (as in 0x08a3fc9c); here it is used from the registers.
// - Ruled out: copy and product as inline helpers, direct members, matrices built by rows (worse).
// near miss from lane ad1229-v03 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 14 words differed in the lane
