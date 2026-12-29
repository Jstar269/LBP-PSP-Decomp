/* LBPMATCH module=EBOOT.BIN start=0x089fd278 end=0x089fd338 symbol=FUN_089fd278 lang=c++ cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v09, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/shape_089fada0.h"

extern "C" {
extern float DAT_08bf3a8c;
void FUN_089fd108(Polygon_089fada0 *);

void FUN_089fd278(Polygon_089fada0 *o)
{
    if (o->unk_b9)
        FUN_089fd108(o);
    V4 low = scalar(3.40282347e+38f);
    V4 high = scalar(DAT_08bf3a8c);
    o->upper = VFPU(splat)(high);
    o->lower = VFPU(splat)(low);
    V4 *lower = &o->lower, *upper = &o->upper;
    for (unsigned i = 0; i < o->count; i++) {
        *lower = VFPU(vmin_q)(o->points[i], o->lower);
        *upper = VFPU(vmax_q)(o->points[i], o->upper);
    }
}
}
// near miss: 11 words differ. As 0x089fd1c0: place of the two pointers, register of the count.
// Ruled out: both orders of the constants and of the pointers.
// The header lbp/shape_089fada0.h is in wip/lbp/ (no exact source uses it yet).
// near miss from lane ad1229-v09 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 11 words differed in the lane
