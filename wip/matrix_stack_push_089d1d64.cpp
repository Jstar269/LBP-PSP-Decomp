/* LBPMATCH module=EBOOT.BIN start=0x089d1d64 end=0x089d1dec symbol=FUN_089d1d64 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v06, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct MatrixStack {
    M4 *data;
    short top;
    char pad_06[2];
    unsigned char changed;
};

struct Renderer {
    char pad_00[64];
    MatrixStack stack;
};

static inline short size(const MatrixStack &s) { return s.top + 1; }
static inline void push(MatrixStack &s, const M4 &m)
{
    s.changed = 1;
    s.top++;
    s.data[s.top] = m;
}

extern "C" void FUN_089d1d64(Renderer *o, const M4 *m)
{
    M4 a = *m;
    M4 r = a;
    if (size(o->stack) != 0)
        r = VFPU(vmmul_q)(a, o->stack.data[(short)(size(o->stack) - 1)]);
    push(o->stack, r);
}
// Near miss. 23 words differ, from +0x4: the matrix registers (E000, E100, E200) and the copy of the result differ.
// Ruled out: the top index read once and read twice through an inline function; the second gives nearer general-register code but 28 words.
// near miss from lane ad1229-v06 (unreviewed)
