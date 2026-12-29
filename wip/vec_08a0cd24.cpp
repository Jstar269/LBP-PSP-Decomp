/* LBPMATCH module=EBOOT.BIN start=0x08a0cd24 end=0x08a0cda0 symbol=FUN_08a0cd24 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v05, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Part_08a0cd24 {
    char pad_00[48];
    M4 matrix;
};
struct Object_08a0cd24 {
    int unk_00;
    Part_08a0cd24 *part;
    char pad_08[8];
    V4 unk_10, unk_20;
    char pad_30[144];
    V4 position;
};
extern "C" {
V4 FUN_0890abcc(const V4 *v);

static VFPU_INLINE V4 transform(const M4 &m, V4 v) { return VFPU(vhtfm4_q)(m, v); }
static VFPU_INLINE V4 lifted(V4 v) { return FUN_0890abcc(&v); }

V4 FUN_08a0cd24(const Object_08a0cd24 *o)
{
    lifted(o->unk_10);
    lifted(o->unk_20);
    const Part_08a0cd24 *part = o->part;
    V4 p = lifted(o->position);
    return point2(transform(part->matrix, p));
}
}
// Differs (12 instructions): the argument address for the third call is made before the second vector is loaded, and the matrix has a pointer of its own.
// Ruled out: a pointer to the matrix, a pointer to its owner, the matrix read in the expression; both profiles.
// near miss from lane ad1229-v05 (unreviewed)
