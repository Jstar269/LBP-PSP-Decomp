/* LBPMATCH module=EBOOT.BIN start=0x089fbab0 end=0x089fbb3c symbol=FUN_089fbab0 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v06, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/collision_shape_089fbab0.h"

static inline void put(V4 &to, const V4 &from) { to = from; }

extern "C" {
bool FUN_089fb89c(Contact *, float);

int FUN_089fbab0(const Contact *from, Shape *a, Shape *b, Contact *to, bool swapped, float depth)
{
    to->feature = 0;
    put(to->unk_10[2], from->unk_10[2]);
    put(to->unk_10[0], from->unk_10[0]);
    put(to->unk_10[1], from->unk_10[1]);
    to->depth = -depth;
    if (swapped) {
        to->owner_a = b->owner->unk_40;
        to->owner_b = a->owner->unk_40;
    } else {
        to->owner_a = a->owner->unk_40;
        to->owner_b = b->owner->unk_40;
    }
    return FUN_089fb89c(to, depth);
}
}
// Near miss. 2 words differ, at +0x1c and +0x20: the second of the three vector copies (unk_10[0]) goes through C010, retail uses C000 for all three.
// Ruled out: all 120 orders of the five leading statements; a wrapped vector member with and without its own operator=; one named V4 reused; row pointers; Os.
// near miss from lane ad1229-v06 (unreviewed)
