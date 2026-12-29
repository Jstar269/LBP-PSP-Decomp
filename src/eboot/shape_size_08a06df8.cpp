/* LBPMATCH module=EBOOT.BIN start=0x08a06df8 end=0x08a06e70 symbol=FUN_08a06df8 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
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

extern "C" V4 FUN_08a06df8(Shape *o)
{
    V4 max = upper(o);
    V4 min = lower(o);
    return point2(max - min);
}
