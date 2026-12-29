/* LBPMATCH module=EBOOT.BIN start=0x088aa590 end=0x088aa64c symbol=FUN_088aa590 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

struct Points { char pad_00[8]; unsigned count; V4 *data; };
struct Ring { int unk_00; Points *points; char pad_08[84]; float *lengths; };

extern "C" void FUN_088aa590(Ring *r)
{
    delete[] r->lengths;
    r->lengths = new float[r->points->count];
    for (unsigned i = 0; i < r->points->count; i++) {
        V4 *points = r->points->data;
        V4 d = point2(sub2(points[(i + 1) % r->points->count], points[i]));
        r->lengths[i] = value(VFPU(vsqrt_s)(VFPU(vdot_p)(d, d)));
    }
}
