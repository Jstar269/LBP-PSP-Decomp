/* LBPMATCH module=EBOOT.BIN start=0x08a015d0 end=0x08a01660 symbol=FUN_08a015d0 lang=c++ cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v06, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/collision_shape_089fbab0.h"

extern "C" {
float FUN_089fed84(Shape *, Shape *, V4 *, V4 *, V4 *, int *);

int FUN_08a015d0(Shape *a, Shape *b, Contact *out)
{
    int feature;
    V4 y, x, z;
    float d = FUN_089fed84(b, a, &x, &y, &z, &feature);
    if (d > 0.0f)
        return 0;
        out->feature = feature;
        out->unk_10[0] = y;
        out->unk_10[1] = x;
        out->depth = -d;
        out->unk_10[2] = z;
        return 1;
}
}
// Near miss. 2 words differ, at +0x64 and +0x70: the copy to unk_10[0] goes through C010, retail uses C000 for all three copies.
// Ruled out: all 120 orders of the five stores with separate locals, an array local, a wrapped vector and an inline copy; -d as a named float.
// near miss from lane ad1229-v06 (unreviewed)
