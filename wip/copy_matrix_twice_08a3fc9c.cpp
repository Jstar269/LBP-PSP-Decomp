/* LBPMATCH module=EBOOT.BIN start=0x08a3fc9c end=0x08a3fce4 symbol=FUN_08a3fc9c lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v03, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/placed_object_08a3b2c0.h"

class Object_08a3fc9c : public PlacedObject {
public:
    char unk_90[16];
    RowMatrix unk_a0;
    RowMatrix unk_e0;
};

static inline void copy(M4 *to, const M4 *from) { *to = *from; }

extern "C" {
void FUN_08a3fc9c(Object_08a3fc9c *object)
{
    copy(&object->unk_a0.m, &object->transform.m);
    copy(&object->unk_e0.m, &object->unk_a0.m);
}
}

// near miss, NOT counted as EXACT:
// - 7 of 18 words: retail reloads all four rows from unk_a0 into C100-C130 before the second store; here rows 1-3 are forwarded from C010-C030.
// - The inline helper copy(M4 *, const M4 *) gives the first store exactly as retail (addiu v0,a0,160; row 0 through a0, rows 3,1,2 through v0).
// - Ruled out: direct member assignment (12), copy by rows (14), volatile destination or a helper that returns the pointer (12), copy of the union as a struct (lw/sw words).
// near miss from lane ad1229-v03 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 7 words differed in the lane
