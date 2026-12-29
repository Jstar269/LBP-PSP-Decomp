/* LBPMATCH module=EBOOT.BIN start=0x0896c1b0 end=0x0896c298 symbol=FUN_0896c1b0 lang=c++ cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v11, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/rows_089d90e8.h"

struct MatrixStack_0896c1b0 {
    M4 *data;
    short top;
    bool changed;

    void push(M4 m)
    {
        M4 t = m;
        if ((short)(top + 1) != 0)
            t = VFPU(vmmul_q)(m, data[top]);
        top = top + 1;
        data[top] = t;
        changed = true;
    }
};

struct Painter_0896c1b0 {
    char pad_00[64];
    MatrixStack_0896c1b0 matrices;
};

extern "C" {
void FUN_0896c1b0(Painter_0896c1b0 *o, short x, short y)
{
    Rows t;
    t.set_identity();
    V4 p;
    p = VFPU(set)(p, x / 32767.0f, 0);
    p = VFPU(set)(p, y / 32767.0f, 1);
    p = VFPU(seti)(p, 0, 2);
    p = VFPU(set)(p, 1.0f, 3);
    t.r[3] = p;
    o->matrices.push(t.whole());
}
}
// NOT exact, 64 words differ: retail keeps the matrix in memory and reloads its rows; ours is 10 words longer.
// Tried: Rows and M4 parameters; volatile M4 stops the compiler.
// near miss from lane ad1229-v11 (unreviewed)
