/* LBPMATCH module=EBOOT.BIN start=0x08a32d3c end=0x08a32df8 symbol=FUN_08a32d3c lang=c++ cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v09, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/thing_08a32d3c.h"
#include "lbp/world_08a32d3c.h"

static inline bool within(V4 a, V4 b, float limit)
{
    a = point2(a);
    b = point2(b);
    V4 d = point2(sub2(a, b));
    return limit >= value(VFPU(vdot_p)(d, d));
}

extern "C" int FUN_08a32d3c(Thing_08a32d3c *o)
{
    FUN_08a50fbc();
    World_08a32d3c *world = DAT_08bf7304;
    if (world) {
        Rows_08a32d3c m = o->v54();
        if (within(world->unk_080, m.r[3], 20.0f))
            return 1;
    }
    return 0;
}
// near miss: 13 words differ. The load of 20.0f stands after the dot product; retail loads it between the matrix row and point2.
// Ruled out: limit as value, const reference and pointer, the constant as an extern float (right place, but two instructions fewer), both comparison orders.
// near miss from lane ad1229-v09 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 13 words differed in the lane
