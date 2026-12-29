/* LBPMATCH module=EBOOT.BIN start=0x08a011ac end=0x08a0120c symbol=FUN_08a011ac lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v03, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/disc_shape_08a00e44.h"

extern "C" {
V4 FUN_08a011ac(const DiscShape *disc, V4 direction, int *index)
{
    if (index)
        *index = 0;
    V4 radius = VFPU(vzero_s)();
    V4 n = direction;
    n = point2(scale2(n, VFPU(vrsq_s)(VFPU(vdot_p)(n, n))));
    radius = VFPU(set)(radius, disc->radius, 0);
    V4 edge = point2(scale2(n, radius));
    return point2(add2(point2(disc->center), edge));
}
}

// near miss, NOT counted as EXACT:
// - 1 word stands elsewhere: `lv.s` of the radius comes one instruction before `lv.q` of the center in retail, here after it.
// - Ruled out: the radius named before and after the normalising, scalar(), center in a local first, -O2.
// near miss from lane ad1229-v03 (unreviewed)
