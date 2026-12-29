/* LBPMATCH module=EBOOT.BIN start=0x089fd1c0 end=0x089fd278 symbol=FUN_089fd1c0 lang=c++ cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v09, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/shape_089fada0.h"

extern "C" {
extern float DAT_08bf3a8c;
void FUN_089fd108(Polygon_089fada0 *);

void FUN_089fd1c0(Polygon_089fada0 *o)
{
    if (!o->unk_b9)
        return;
    FUN_089fd108(o);
    V4 high, low;
    V4 *lower, *upper;
    low = scalar(3.40282347e+38f);
    high = scalar(DAT_08bf3a8c);
    high = VFPU(splat)(high);
    low = VFPU(splat)(low);
    o->upper = high;
    o->lower = low;
    lower = &o->lower;
    upper = &o->upper;
    for (unsigned i = 0; i < o->count; i++) {
        *lower = VFPU(vmin_q)(o->points[i], o->lower);
        *upper = VFPU(vmax_q)(o->points[i], o->upper);
    }
}
}
// near miss: 11 words differ. Retail sets the pointers to lower and upper before the two stores and has the count in a2; the two stores and loads are in another order here.
// Ruled out: all moves and swaps of the statements before the loop, with the count read in the loop and as a local.
// The header lbp/shape_089fada0.h is in wip/lbp/ (no exact source uses it yet).
// near miss from lane ad1229-v09 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 11 words differed in the lane
