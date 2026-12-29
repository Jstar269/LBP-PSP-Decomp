/* LBPMATCH module=EBOOT.BIN start=0x0883636c end=0x08836424 symbol=FUN_0883636c lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v08, Claude Code, claude-opus-5-6); reviewed by a second agent of the same model (tree types); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/rd1c_rbtree.h"

/* Its constructor does nothing, but retail runs the loop of new[] over the elements. */
struct Point { V4 v; Point() {} };
struct PointNode : RbNode { unsigned key; V4 v; };
struct Outline { char pad_00[12]; RbTree points; };

extern "C" {
RbNode *FUN_08b898a0(RbNode *node);
/* The sum of the cross products of neighbouring points, so twice the signed area. */
float FUN_088aec18(Point *points, unsigned short count);

float FUN_0883636c(Outline *o)
{
    RbTree *map = &o->points;
    Point *points = new Point[map->count];
    int n = 0;
    for (RbNode *it = map->header.left; it != &map->header; it = FUN_08b898a0(it))
        points[n++].v = static_cast<PointNode *>(it)->v;
    float twice_area = FUN_088aec18(points, n);
    delete[] points;
    return twice_area;
}
}
