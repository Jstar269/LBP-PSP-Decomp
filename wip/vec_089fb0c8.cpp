/* LBPMATCH module=EBOOT.BIN start=0x089fb0c8 end=0x089fb14c symbol=FUN_089fb0c8 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v05, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Matrix_089fb0c8 {
    M4 m;
    Matrix_089fb0c8() {}
    Matrix_089fb0c8(M4 o) : m(o) {}
    Matrix_089fb0c8(const Matrix_089fb0c8 &o) : m(o.m) {}
    Matrix_089fb0c8 &operator=(const Matrix_089fb0c8 &o) { m = o.m; return *this; }
    static Matrix_089fb0c8 identity() { return Matrix_089fb0c8(VFPU(vmidt_q)()); }
    void set_identity() { m = VFPU(vmidt_q)(); }
};
struct Object_089fb0c8 {
    const void *vtable;
    char pad_04[12];
    Matrix_089fb0c8 unk_10, unk_50;
    V4 unk_90, unk_a0;
    int unk_b0, unk_b4;
    char unk_b8;
    int unk_bc;
    char pad_c0[8];
    int unk_c8, unk_cc;
    char pad_d0[12];
    int unk_dc, unk_e0, unk_e4, unk_e8, unk_ec, unk_f0, unk_f4;
};
extern "C" {
extern const char DAT_08bc2c10[];

void FUN_089fb0c8(Object_089fb0c8 *o, int a, int b)
{
    o->vtable = DAT_08bc2c10;
    o->unk_10 = Matrix_089fb0c8::identity();
    o->unk_50 = Matrix_089fb0c8::identity();
    o->unk_90 = VFPU(vzero_q)();
    o->unk_a0 = VFPU(vzero_q)();
    o->unk_b0 = b;
    o->unk_b4 = 0;
    o->unk_b8 = 1;
    o->unk_bc = 0;
    o->unk_c8 = 0;
    o->unk_cc = a;
    o->unk_dc = -1;
    o->unk_e0 = 0;
    o->unk_e4 = 0;
    o->unk_e8 = 0;
    o->unk_ec = 0;
    o->unk_f0 = 0;
    o->unk_f4 = 0;
}
}
// Differs (24 instructions): the game writes the rows of the two unit matrices through a pointer kept for each, the last row first; here they are written straight after the other fields.
// Ruled out: one matrix value stored twice, the second copied from the first, a chained assignment, a member function; both profiles.
// near miss from lane ad1229-v05 (unreviewed)
