/* LBPMATCH module=EBOOT.BIN start=0x089ff878 end=0x089ff8ac symbol=FUN_089ff878 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane vfpu-20261229, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/collision_shape_089fbab0.h"

extern "C" {
V4 FUN_0890f364(const PolygonShape *, int);

V4 FUN_089ff878(const PolygonShape *o, int i)
{
    V4 v = FUN_0890f364(o, i);
    return point2(scale2(v, VFPU(vrsq_s)(VFPU(vdot_p)(v, v))));
}
}
// The vector that 0x0890f364 gives for edge i of the polygon, made one long.
