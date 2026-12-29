/* LBPMATCH module=EBOOT.BIN start=0x08a01410 end=0x08a014d4 symbol=FUN_08a01410 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v09, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/shape_089fada0.h"

extern "C" {
float FUN_088a8230(V4 *);

float FUN_08a01410(const Circle_089fada0 *o, V4 *nearest, V4 *direction, V4 p)
{
    V4 centre = point2(o->unk_10_rows[3]);
    V4 d = point2(sub2(p, centre));
    float length = value(VFPU(vdot_p)(d, d));
    if (length != 0.0f) {
        length = FUN_088a8230(&d);
        *direction = d;
        *nearest = point2(add2(centre, point2(scale2(d, scalar(o->radius)))));
        length -= o->radius;
    }
    return length;
}
}
// near miss: 16 words differ. Retail keeps the length in f0 with 0 as its first value and compares the dot product in f1.
// Ruled out: return inside the test, 0.0f as local before and after the vectors, both comparison orders.
// The header lbp/shape_089fada0.h is in wip/lbp/ (no exact source uses it yet).
// near miss from lane ad1229-v09 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 16 words differed in the lane
