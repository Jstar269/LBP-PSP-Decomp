/* LBPMATCH module=EBOOT.BIN start=0x08a09394 end=0x08a09484 symbol=FUN_08a09394 lang=c++ cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v11, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Body_08a09394 {
    unsigned flags;
    char pad_04[12];
    float unk_10;
    float unk_14;
    float unk_18;

    bool moves() const { return (flags & 0xc00) != 0 && (flags & 0x1000) == 0; }
    float inverse_mass() const { return moves() ? unk_10 : 0.0f; }
    float inverse_inertia() const { return moves() ? unk_18 : 0.0f; }
};

struct Contact_08a09394 {
    int unk_00;
    Body_08a09394 *a, *b;
};

extern "C" {
float FUN_08a09394(const Contact_08a09394 *o, V4 ra, V4 rb, V4 n)
{
    float ma = o->a->inverse_mass();
    float mb = o->b->inverse_mass();
    float da = value(VFPU(vdot_p)(ra, n));
    float db = value(VFPU(vdot_p)(rb, n));
    float ia = o->a->inverse_inertia();
    float ib = o->b->inverse_inertia();
    return 1.0f / (ib * (db * db) + (ia * (da * da) + (ma + mb)));
}
}
// NOT exact, 2 words differ: only lw v1,0(a1), which retail puts one slot before the second vdot.
// Tried: 30 combinations of the test and dot-product forms and the statement orders.
// near miss from lane ad1229-v11 (unreviewed)
