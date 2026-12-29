/* LBPMATCH module=EBOOT.BIN start=0x08a089c4 end=0x08a08a78 symbol=FUN_08a089c4 lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v08, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Shape;
extern "C" {
V4 FUN_089fc080(Shape *s);
V4 FUN_08a06df8(Shape *s);
int FUN_08a080f8(V4 centre_a, V4 half_a, V4 centre_b, V4 half_b);
}
static inline V4 half(V4 size, V4 by) { return point2(scale2(size, by)); }

extern "C" int FUN_08a089c4(Shape *a, Shape *b)
{
    V4 centre_a = FUN_089fc080(a);
    V4 half_a = FUN_08a06df8(a);
    half_a = half(half_a, scalar(0.5f));
    V4 centre_b = FUN_089fc080(b);
    V4 half_b = FUN_08a06df8(b);
    return FUN_08a080f8(centre_a, half_a, centre_b, half(half_b, scalar(0.5f)));
}
// Near miss: 26 words differ in place.
// The second half size is computed in C100 in retail, after the other arguments are in place; and the zero of the factor is made before the first call.
// near miss from lane ad1229-v08 (unreviewed)
