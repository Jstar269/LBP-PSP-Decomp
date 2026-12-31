/* LBPMATCH module=EBOOT.BIN start=0x08838648 end=0x088387b4 symbol=FUN_08838648 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v18, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/segment_intersection_088abfc4.h"

struct PointIndex_08838648 {
    unsigned short value;
    PointIndex_08838648(unsigned short i) : value(i) {}
};

struct PointSet_08838648 {
    char pad_00[20];
    unsigned count;
};

struct Polygon_08838648 {
    char pad_00[12];
    PointSet_08838648 points;
};

extern "C" const V4 &FUN_08836ba8(PointSet_08838648 *, const PointIndex_08838648 &index);

extern "C" bool FUN_08838648(Polygon_08838648 *polygon)
{
    PointSet_08838648 *points = &polygon->points;
    unsigned short count = points->count;
    if (points->count < 3)
        return false;
    for (unsigned short i = 0; i < count; ++i) {
        V4 a = FUN_08836ba8(points, i);
        V4 ab = point2(sub2(FUN_08836ba8(points, (i + 1) % count), a));
        for (unsigned short j = i + 2; j < count; ++j) {
            unsigned short end = (j + 1) % count;
            if (i == end)
                continue;
            V4 c = FUN_08836ba8(points, j);
            V4 cd = point2(sub2(FUN_08836ba8(points, end), c));
            V4 hit;
            if (FUN_088af130(&hit, a, ab, c, cd))
                return false;
        }
    }
    return true;
}
