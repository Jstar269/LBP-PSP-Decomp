/* LBPMATCH module=EBOOT.BIN start=0x08a701d4 end=0x08a70374 symbol=FUN_08a701d4 lang=c++ cc=gcc404xs-O3 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b24, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/race_parts_08a7089c.h"

struct Motion_08a701d4 {
    char unk_00[96];
    float limit;
};
struct Racer_08a701d4 : PA_08a35074 {
    char unk_98[248];
    Motion_08a701d4 *motion;
};
extern "C" void FUN_08a3fb34(PA_08a35074 *object, int state);

/* Looks its parts up, and sets every member that can move free. */
extern "C" void FUN_08a701d4(RaceParts_08a7089c *self)
{
    self->members();
    self->second();
    self->third();
    unsigned count = self->members()->count;
    for (unsigned i = 0; i < count; ++i) {
        NamedId_08a6e6a4 id = self->members()->members[i];
        Racer_08a701d4 *racer = static_cast<Racer_08a701d4 *>(FUN_08a52bb8(FUN_08a50fbc(), id));
        if (racer->v45()) {
            if (racer->kind == 46)
                FUN_08a3fb34(racer, 2);
            else
                FUN_08a3fb34(racer, 3);
            racer->unk_96 = true;
            if (racer->motion)
                racer->motion->limit = 1000000.0f;
        }
    }
}

// 104/104 words, 41 differ: same instructions, but the loop is turned: retail enters it in the middle and leaves with beq count,i. With != and no other change: 103 words, 86 differ.
// Drafted, never compiled: `continue` in place of the if, an int count with !=.
// Reader, 29 December 2026: written against the lane's first headers (try/not-accepted/before-review/include/lbp in the lane); not compiled with the present ones, to which it must be ported first.
// near miss from lane ad1227-b24 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 1 words differed in the lane
