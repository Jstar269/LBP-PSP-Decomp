/* LBPMATCH module=EBOOT.BIN start=0x08a00e44 end=0x08a00e90 symbol=FUN_08a00e44 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v03, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/disc_shape_08a00e44.h"

extern "C" {
bool FUN_08a00e44(const DiscShape *disc, V4 v)
{
    V4 d = point2(sub2(v, point2(disc->center)));
    float distance = value(VFPU(vdot_p)(d, d));
    return distance < disc->radius * disc->radius;
}
}

// near miss, NOT counted as EXACT:
// - 4 of 19 words, all one cause: $f0 and $f1 are swapped (retail has the squared radius in $f0, the distance in $f1).
// - Ruled out: radius or distance named first, squared in place, a bool local, a conditional expression, the comparison turned round.
// near miss from lane ad1229-v03 (unreviewed)
