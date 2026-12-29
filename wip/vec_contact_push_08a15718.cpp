/* LBPMATCH module=EBOOT.BIN start=0x08a15718 end=0x08a15834 symbol=FUN_08a15718 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v14, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Body_08a15718 {
    unsigned flags;
    char unk_04[12];
    float inv_mass;
    char unk_14[92];
    V4 pos;

    float mobility() const { return (flags & 0xc00) && !(flags & 0x1000) ? inv_mass : 0.0f; }
};

struct Pair_08a15718 {
    int unk_00;
    Body_08a15718 *a, *b;
};

extern "C" void FUN_08a15718(Pair_08a15718 *self, V4 push)
{
    float ma = self->a->mobility();
    float mb = self->b->mobility();
    V4 da = point2(scale2(push, scalar(ma)));
    V4 db = point2(scale2(push, scalar(mb)));
    self->a->pos = point2(sub2(self->a->pos, da));
    self->b->pos = point2(add2(self->b->pos, db));
}
// Differs: retail duplicates the whole tail for the path that loads the mass of the second body. Os and O2 both tried.
// near miss from lane ad1229-v14 (unreviewed)
