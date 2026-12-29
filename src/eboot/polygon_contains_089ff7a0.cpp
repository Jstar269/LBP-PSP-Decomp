/* LBPMATCH module=EBOOT.BIN start=0x089ff7a0 end=0x089ff878 symbol=FUN_089ff7a0 lang=c++ cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/polygon_shape_089fc934.h"

extern "C" V4 FUN_0890f364(const PolygonShape *, unsigned edge);

extern "C" bool FUN_089ff7a0(PolygonShape *self, V4 p)
{
    unsigned inside = 0;
    self->update_points();
    for (unsigned i = 0; i < self->count; ++i) {
        V4 normal = FUN_0890f364(self, i);
        V4 d = point2(sub2(p, point2(self->points[i].v)));
        if (value(VFPU(vdot_p)(d, normal)) < 0.0f)
            ++inside;
    }
    return inside == self->count;
}
