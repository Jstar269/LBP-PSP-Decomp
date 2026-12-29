/* LBPMATCH module=EBOOT.BIN start=0x0890f364 end=0x0890f3d8 symbol=FUN_0890f364 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

struct Polygon_0890f364 {
    char pad_00[248];
    unsigned count;
    char pad_fc[4];
    const V4 *points;
};

extern "C" {
V4 FUN_088a8630(const V4 *v);

/* The direction across the edge from point i to the next one. */
V4 FUN_0890f364(const Polygon_0890f364 *o, unsigned i)
{
    unsigned next = (i + 1) % o->count;
    V4 edge = point2(sub2(point2(o->points[i]), point2(o->points[next])));
    return FUN_088a8630(&edge);
}
}
