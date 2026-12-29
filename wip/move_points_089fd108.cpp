/* LBPMATCH module=EBOOT.BIN start=0x089fd108 end=0x089fd1c0 symbol=FUN_089fd108 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v08, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Polygon {
    char pad_00[16];
    M4 matrix;
    char pad_50[105];
    char dirty;
    char pad_ba[62];
    unsigned count;
    const V4 *local;
    V4 *world;
};

extern "C" {
V4 FUN_0890abcc(const V4 *p);

void FUN_089fd108(Polygon *p)
{
    for (unsigned i = 0; i < p->count; i++) {
        V4 *out = &p->world[i];
        V4 local = point2(p->local[i]);
        V4 h = FUN_0890abcc(&local);
        *out = point2(VFPU(vhtfm4_q)(p->matrix, h));
    }
    p->dirty = 0;
}
}
// Near miss: 49 words differ in place.
// Retail multiplies the index on each turn; our build replaces it with a running offset.
// near miss from lane ad1229-v08 (unreviewed)
