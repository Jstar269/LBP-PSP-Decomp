/* LBPMATCH module=EBOOT.BIN start=0x088fb1c0 end=0x088fb284 symbol=FUN_088fb1c0 lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v09, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/world_08a32d3c.h"

extern "C" {
int FUN_088fafc0(Member_0890ac80 *, float *, float *);
void FUN_08910574(char *, int);

void FUN_088fb1c0()
{
    FUN_08a50fbc();
    World_08a32d3c *world = DAT_08bf7304;
    if (world->unk_400.unk_241) {
        float x = 0.0f, y = 0.0f;
        if (FUN_088fafc0(&world->unk_400, &x, &y)) {
        if (world->unk_380.unk_30)
            return;
        if (__builtin_fabsf(value(world->unk_720)) < 0.00999999978f)
            FUN_08910574(world->unk_87c, 10);
        else if (x == world->unk_6d4 || x == 0.0f)
            FUN_08910574(world->unk_87c, 12);
        else
            FUN_08910574(world->unk_87c, 11);
        }
    }
}
}
// near miss: 33 words differ. bnezl with the first epilogue load where retail has bnez with ai a0,s0,2172; one word too long.
// Ruled out: ten shapes of the two tests (nested, early return, && and &), the part as local pointer, -O2.
// near miss from lane ad1229-v09 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 33 words differed in the lane
