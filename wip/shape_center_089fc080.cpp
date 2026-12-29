/* LBPMATCH module=EBOOT.BIN start=0x089fc080 end=0x089fc114 symbol=FUN_089fc080 lang=c++ cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v06, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/collision_shape_089fbab0.h"

static inline const V4 &upper(Shape *s)
{
    if (s->bounds_dirty)
        s->vt->update_bounds(s);
    return s->bounds[1];
}

static inline const V4 &lower(Shape *s)
{
    if (s->bounds_dirty)
        s->vt->update_bounds(s);
    return s->bounds[0];
}

extern "C" V4 FUN_089fc080(Shape *o)
{
    V4 min = lower(o);
    V4 max = upper(o);
    return point2(scale2(point2(min + max), scalar(0.5f)));
}
// Near miss. 2 words differ, at +0x40: the lui of the constant 0.5f stands one place earlier than in retail.
// Ruled out: 0.5f as a named float, the scalar built first, max + min instead of min + max, the scalar built by a helper on an unset V4.
// near miss from lane ad1229-v06 (unreviewed)
