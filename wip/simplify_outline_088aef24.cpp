/* LBPMATCH module=EBOOT.BIN start=0x088aef24 end=0x088af060 symbol=FUN_088aef24 lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v15, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/vfpu_words_08a095dc.h"

static VFPU_INLINE float lengthSquared(V4 v)
{
    return value(VFPU(vdot_p)(v, v));
}

extern "C" {
int FUN_088aeb5c(V4 a, V4 b);

void FUN_088aef24(const V4 *points, unsigned count, V4 *kept, int *kept_count)
{
    V4 last = point2(sub2(points[0], points[count - 1]));
    *kept_count = 0;
    for (unsigned i = 0; i != count; ++i) {
        const V4 &next = points[(i + 1) % count];
        float length = lengthSquared(point2(sub2(points[i], next)));
        V4 here = points[i];
        V4 edge = point2(sub2(next, here));
        bool drop = length < 1e-5f * 1e-5f || FUN_088aeb5c(last, edge);
        if (!drop) {
            kept[(*kept_count)++] = points[i];
            last = edge;
        }
    }
}
}
// differs only in registers: next and step swap C010 and C020, the constant and the length swap $f0 and $f1, the count and its address swap v0 and v1.
// ruled out: values and references for both points, the count named, an inline length function, the point loaded late.
// near miss from lane ad1229-v15 (unreviewed)
