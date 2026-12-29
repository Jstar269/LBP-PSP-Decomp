/* LBPMATCH module=EBOOT.BIN start=0x089fbff4 end=0x089fc080 symbol=FUN_089fbff4 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/collision_shape_089fbab0.h"

extern "C" {
void *FUN_08a9e838(unsigned int);
extern const ShapeVtable DAT_08bc2d80;
void FUN_089fb0c8(Shape *, ShapeOwner *, int);
PlaneShape *FUN_089fbef4(PlaneShape *, const PlaneShape *);
void FUN_089fada0(Shape *, const Shape *);

PlaneShape *FUN_089fbff4(const PlaneShape *from, ShapeOwner *owner)
{
    PlaneShape *o = (PlaneShape *)FUN_08a9e838(sizeof(PlaneShape));
    FUN_089fb0c8(o, 0, 0);
    o->vt = &DAT_08bc2d80;
    FUN_089fbef4(o, from);
    FUN_089fada0(o, from);
    o->plane[0] = from->plane[0];
    o->owner = owner;
    o->plane[1] = from->plane[1];
    return o;
}
}
