/* LBPMATCH module=EBOOT.BIN start=0x0883335c end=0x08833478 symbol=FUN_0883335c lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v14, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

struct Span_0883335c {
    short index, unk_02;
};
struct Ring_0883335c {
    char unk_00[36];
    int current;
    char unk_28[24];
    Span_0883335c first[2], last[2];
};
struct Params_0883335c {
    char unk_00[32];
    V4 unk_20;
};

extern "C" {
void FUN_0882d240(void *, Ring_0883335c *, const short *, short);
void FUN_08833214(void *, Ring_0883335c *, V4);
}

extern "C" void FUN_0883335c(void *self, Ring_0883335c *ring, const Params_0883335c *params)
{
    short first = ring->first[ring->current].index;
    short last = ring->last[ring->current].index;
    if (last < first)
        last += 8;
    int gap = first - last;
    short count = (gap < -gap ? -gap : gap) + 1;
    short *indices = new short[count];
    short slot = ring->first[ring->current].index;
    for (short i = 0; i < count; ++i) {
        indices[i] = slot;
        short next = slot + 1;
        slot = next < 8 ? next : slot - 7;
    }
    FUN_0882d240(self, ring, indices, count);
    FUN_08833214(self, ring, params->unk_20);
    delete[] indices;
    ++ring->current;
}
