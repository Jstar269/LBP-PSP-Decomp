/* LBPMATCH module=EBOOT.BIN start=0x08a9a180 end=0x08a9a1f4 symbol=FUN_08a9a180 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v05, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Matrix_08a9a180 {
    M4 m;
    Matrix_08a9a180() {}
    Matrix_08a9a180(M4 o) : m(o) {}
    Matrix_08a9a180(const Matrix_08a9a180 &o) : m(o.m) {}
    Matrix_08a9a180 &operator=(const Matrix_08a9a180 &o) { m = o.m; return *this; }
    static Matrix_08a9a180 identity() { return Matrix_08a9a180(VFPU(vmidt_q)()); }
    void set_identity() { m = VFPU(vmidt_q)(); }
};
struct Object_08a9a180 {
    char pad_000[148];
    char unk_94, unk_95, unk_96;
    char pad_097[9];
    Matrix_08a9a180 unk_a0, unk_e0, unk_120;
    char pad_160[48];
    int unk_190;
};

extern "C" void FUN_08a9a180(Object_08a9a180 *o)
{
    o->unk_a0 = o->unk_e0 = o->unk_120 = Matrix_08a9a180::identity();
    o->unk_94 = 1;
    o->unk_95 = 0;
    o->unk_96 = 0;
    o->unk_190 = 0;
}
// Differs (28 instructions): the game reads each matrix back through a pointer before it copies it on; here the rows are taken from the registers.
// Ruled out: three separate copies, a chained assignment, a member function, the four small fields set first and last; both profiles.
// near miss from lane ad1229-v05 (unreviewed)
