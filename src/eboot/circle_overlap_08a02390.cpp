/* LBPMATCH module=EBOOT.BIN start=0x08a02390 end=0x08a02474 symbol=FUN_08a02390 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v11, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

struct Circle_08a02390 {
    V4 centre;
    float radius;
};

struct Ball_08a02390 {
    char pad_00[64];
    V4 position;
    char pad_50[168];
    float radius;
};

extern "C" {
float FUN_088a8230(V4 *);

void FUN_08a02390(const Circle_08a02390 *circle, const Ball_08a02390 *ball, V4 *contact, V4 *normal)
{
    V4 centre = circle->centre;
    float radius = circle->radius;
    V4 d = point2(sub2(point2(ball->position), centre));
    float reach = radius + ball->radius;
    float gap = FUN_088a8230(&d) - reach;
    V4 s = scalar(radius);
    if (gap > 0.0f)
        return;
    *normal = d;
    *contact = point2(add2(centre, point2(scale2(d, s))));
}
}
