/* LBPMATCH module=EBOOT.BIN start=0x08813cb8 end=0x08813dac symbol=FUN_08813cb8 lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v12, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Point_08813cb8 {
    V4 v;
    Point_08813cb8() {}
};

struct Shape_08813cb8 {
    char unk_00[28];
    float radius;
    unsigned short count;
    Point_08813cb8 *points;
};

struct Part_08813cb8 {
    char unk_00[188];
    Shape_08813cb8 *shape;
};

extern "C" float FUN_088aec18(const Point_08813cb8 *, unsigned short count);

extern "C" bool FUN_08813cb8(void *, Part_08813cb8 *part)
{
    enum { Corners = 24 };
    float area;
    if (part->shape->radius > 0.0f) {
        Point_08813cb8 circle[Corners];
        Shape_08813cb8 *shape = part->shape;
        for (int i = 0; i < Corners; ++i) {
            V4 radius = scalar(shape->radius);
            V4 angle = scalar(i / 24.0f * 6.28318548f);
            V4 turns = VFPU(vmul_q)(VFPU(vcst_2_pi)(), angle);
            V4 direction = point2(VFPU(vrot_cs00)(turns));
            circle[i].v = point2(scale2(direction, radius));
        }
        area = FUN_088aec18(circle, Corners);
    } else {
        area = FUN_088aec18(part->shape->points, part->shape->count);
    }
    if (area <= 0.015f)
        return false;
    return true;
}
//
// 62 words for 61. The constructor loop of retail counts 23 down to -1 (bne v0,-1) and part->shape is read again after the loop.
// near miss from lane ad1229-v12 (unreviewed)
