#ifndef LBP_SHAPE_TRANSFORM_089FB54C_H
#define LBP_SHAPE_TRANSFORM_089FB54C_H
/* Transforms and offsets of the body to which a collision shape belongs. */
#include "lbp/collision_shape_089fbab0.h"
#include "lbp/phys_world_08a12b64.h"
#include "lbp/rd3b_list.h"

struct ShapeBody_089fb54c : ShapeOwner {
    char pad_44[16];
    ListLink shapes;
    char pad_5c[148];
    V4 unk_f0;
    int unk_100;
    float angle;
    V4 offset;
    RowMatrix world;

    V4 center() const { return point2(add2(offset, unk_f0)); }
};

VFPU_INLINE void composeShapeTransform(RowMatrix &combined, const RowMatrix &world, const V4 *local)
{
    RowMatrix parent;
    parent.m = world.m;
    V4 translation = parent.r[3];
    parent.r[3] = VFPU(vzero_q)();
    combined.r[0] = VFPU(vtfm4_q)(parent.m, local[0]);
    combined.r[1] = VFPU(vtfm4_q)(parent.m, local[1]);
    combined.r[2] = VFPU(vtfm4_q)(parent.m, local[2]);
    combined.r[3] = VFPU(vtfm4_q)(parent.m, local[3]) + translation;
}
#endif
