/* LBPMATCH module=EBOOT.BIN start=0x089fbbe4 end=0x089fbc34 symbol=FUN_089fbbe4 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane vfpu-20261229, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/collision_shape_089fbab0.h"

extern "C" {
void FUN_089fb0c8(Shape *, ShapeOwner *, int);
extern const ShapeVtable DAT_08bc2d80;

void FUN_089fbbe4(PlaneShape *o, ShapeOwner *owner, int unk_b0, V4 normal, V4 point)
{
    FUN_089fb0c8(o, owner, unk_b0);
    o->vt = &DAT_08bc2d80;
    o->plane[0] = normal;
    o->plane[1] = point;
}
}
// The constructor of the plane shape; the base constructor stores the owner and the word at +176.
