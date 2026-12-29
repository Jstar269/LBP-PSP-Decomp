/* LBPMATCH module=EBOOT.BIN start=0x08a41e50 end=0x08a41f5c symbol=FUN_08a41e50 lang=c++ asm=vfpu cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v13, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Matrix_08a41e50 {
    M4 m;
    void set(M4 v) { __asm__("" : "=m"(m)); m = v; }
};
struct Pair_08a41e50 {
    int a, b;
};

struct Object_08a41e50 {
    const void *vt;
    char pad_04[156];
    Matrix_08a41e50 unk_a0;
    Matrix_08a41e50 unk_e0;
    Matrix_08a41e50 unk_120;
    V4 unk_160, unk_170;
    int unk_180, unk_184, unk_188, unk_18c, unk_190, unk_194, unk_198;
    int unk_19c, unk_1a0;
    unsigned unk_1a4_0 : 1;
    unsigned unk_1a4_1 : 1;
    unsigned unk_1a4_2 : 30;
};

extern "C" {
extern const char DAT_08bc4e08[];
void FUN_08a3535c(Object_08a41e50 *, int, int);

void FUN_08a41e50(Object_08a41e50 *o, int id, const Pair_08a41e50 *pair, int key)
{
    FUN_08a3535c(o, id, key);
    M4 one = VFPU(vmidt_q)();
    o->unk_a0.set(one);
    o->unk_e0.set(one);
    o->unk_120.set(one);
    V4 zero = VFPU(vzero_s)();
    V4 x = VFPU(seti)(zero, 0, 0);
    V4 none = VFPU(vzero_q)();
    V4 x2 = set_x(zero, x);
    V4 b = set_x(none, x2);
    V4 a = set_x(none, x);
    V4 y2 = scalar(1.0f);
    V4 y = set_x(zero, y2);
    o->unk_160 = a;
    a = set_y(a, y);
    o->unk_170 = b;
    b = set_y(b, y2);
    o->unk_170 = b;
    o->vt = DAT_08bc4e08;
    o->unk_19c = pair->a;
    o->unk_1a0 = pair->b;
    o->unk_180 = 0;
    o->unk_184 = 0;
    o->unk_188 = 0;
    o->unk_18c = 0;
    o->unk_190 = 0;
    o->unk_194 = 0;
    o->unk_198 = 0;
    o->unk_160 = a;
    o->unk_1a4_0 = 1;
    o->unk_1a4_1 = 0;
}
}
// The lanes 0 and 1.0 of the two points go through other registers. Matrix.set has an EMPTY assembly statement, which the lane rules do not allow: without it the compiler folds the address of the matrix and `addiu v0,s0,160` is missing.
// near miss from lane ad1229-v13 (unreviewed)
