/* LBPMATCH module=EBOOT.BIN start=0x088ac968 end=0x088aca94 symbol=FUN_088ac968 lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v14, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

struct Outline_088ac968 {
    unsigned count;
    const V4 *points;
};
struct Points_088ac968 {
    int unk_00[2];
    Outline_088ac968 outline;
};
struct Shape_088ac968 {
    Points_088ac968 *points;
};
struct Point_088ac968 {
    V4 v;
    Point_088ac968() {}
    void operator=(V4 from) { v = from; }
};

/* Moves every point of the outline by the width and hands the moved points to three further steps; stops at the first
   that fails. */
extern "C" {
V4 FUN_088ac6cc(unsigned short, const V4 *, unsigned short, float);
int FUN_088abc3c(Shape_088ac968 *, Point_088ac968 *, float);
int FUN_088abfc4(Shape_088ac968 *, Point_088ac968 *, float);
int FUN_088ac134(Shape_088ac968 *, Point_088ac968 *, float);

int FUN_088ac968(Shape_088ac968 *self, float width)
{
    if (width <= 0.001f)
        return 0;
    const Outline_088ac968 &outline = self->points->outline;
    Point_088ac968 moved[outline.count];
    for (unsigned i = 0; i < outline.count; ++i) {
        moved[i] = FUN_088ac6cc(i, self->points->outline.points, outline.count, width);
    }
    int ok = FUN_088abc3c(self, moved, width);
    if (ok)
        ok = FUN_088abfc4(self, moved, width);
    if (ok)
        ok = FUN_088ac134(self, moved, width);
    return ok;
}
}
