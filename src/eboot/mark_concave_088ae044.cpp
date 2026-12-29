/* LBPMATCH module=EBOOT.BIN start=0x088ae044 end=0x088ae118 symbol=FUN_088ae044 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

struct Outline_088ae044 {
    V4 *points;
    unsigned short count;
    bool *concave;
};

extern "C" bool FUN_088aeb2c(V4 a, V4 b);

extern "C" void FUN_088ae044(Outline_088ae044 *self)
{
    for (unsigned short i = 0; i < self->count; ++i) {
        V4 at = self->points[i];
        V4 next = self->points[(i + 1) % self->count];
        V4 before = self->points[(i + self->count - 1) % self->count];
        self->concave[i] = !FUN_088aeb2c(point2(sub2(at, before)), point2(sub2(next, at)));
    }
}
