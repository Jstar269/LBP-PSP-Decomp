/* LBPMATCH module=EBOOT.BIN start=0x08a7178c end=0x08a717dc symbol=FUN_08a7178c lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/thing_08a710e4.h"
extern struct ThingSpace *DAT_08be84a4;
extern void FUN_089f8cc4(struct ThingSpace *space, struct Geometry *geometry);

void FUN_08a7178c(struct Thing *self)
{
    if (self->asleep) {
        struct ThingBody *body = self->body;
        self->asleep = 0;
        if (!(body->flags & 0x40))
            body->flags &= ~4;
        FUN_089f8cc4(DAT_08be84a4, self->geometry);
    }
}
// 18 words against 20, 16 differ in place. Retail keeps the body in a0 and the thing in a1; here the
// body takes a2, because GCC loads the global before the flags are stored and a0 is taken.
// With DAT_08be84a4 declared unsigned (it may then alias the flags) only 4 words differ: the order lui v0 / sw v1 / lw a1 /
// j / lw a0 against sw v1 / lui v0 / lw a0 / j / lw a1. That needs a false type, so the pointer is kept here.
// Ruled out: the test in an inline helper, a bit-field for flag 4, a local for the geometry or for the global's address,
// the call written in both arms (10 words), -Os, -O1, -O3, gcc404x, gcc402x, gcc171.
// Written against the author's thing_08a710e4.h (try/review-backup/include/lbp/); with the reader's C++ version of that header it doesn't compile.
// near miss from lane ad1227-s11 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 16 words differed in the lane
