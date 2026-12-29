/* LBPMATCH module=EBOOT.BIN start=0x089fbef4 end=0x089fbff4 symbol=FUN_089fbef4 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v12, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Matrix_089fbef4 {
    M4 m;
    Matrix_089fbef4 &operator=(const Matrix_089fbef4 &o) { m = o.m; return *this; }
};

struct Vector_089fbef4 {
    V4 v;
    Vector_089fbef4 &operator=(const Vector_089fbef4 &o) { v = o.v; return *this; }
};

struct Shape_089fbef4 {
    virtual void slot0();
    Matrix_089fbef4 a, b;
    Vector_089fbef4 low, high;
    int unk_b0, unk_b4;
    bool moved, unk_b9;
    float unk_bc, unk_c0, unk_c4, unk_c8;
    int unk_cc;
    float unk_d0, unk_d4;
    int unk_d8, unk_dc, unk_e0, unk_e4, unk_e8, unk_ec, unk_f0, unk_f4;
};

struct Plane_089fbef4 : Shape_089fbef4 {
    Vector_089fbef4 normal, point;
};

extern "C" Plane_089fbef4 &FUN_089fbef4(Plane_089fbef4 &self, const Plane_089fbef4 &other)
{
    return self = other;
}
//
// 52 instructions differ. The order of the member groups agrees; the registers and the place of the first stores do not.
// near miss from lane ad1229-v12 (unreviewed)
