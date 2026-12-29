/* LBPMATCH module=EBOOT.BIN start=0x089fbb60 end=0x089fbba4 symbol=FUN_089fbb60 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane vfpu-20261229, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/collision_shape_089fbab0.h"

extern "C" {
int FUN_089fbb60(PlaneShape *o, V4 v)
{
    return value(VFPU(vdot_p)(point2(sub2(v, o->plane[1])), o->plane[0])) < 0.0f;
}
}
// Whether a point lies behind the plane.
