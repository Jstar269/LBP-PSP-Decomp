/* LBPMATCH module=EBOOT.BIN start=0x08a4a7bc end=0x08a4a864 symbol=FUN_08a4a7bc lang=c++ asm=vfpu cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v07, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). vmscl.q has no built-in name and is written the same way. */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_z(V4 v) { V4 r; __asm__("vmov.s %x0, %z1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 set_z(V4 v, V4 s) { V4 r; __asm__("vmov.s %z0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

static inline __attribute__((always_inline)) M4 scale4(M4 m, V4 s) { M4 r; __asm__("vmscl.q %M0, %M1, %x2" : "=&v"(r) : "v"(m), "v"(s)); return r; }

struct Rows_08a4a7bc {
    union {
        M4 m;
        V4 r[4];
    };
};

struct Object_08a4a7bc {
    char unk_00[160];
    Rows_08a4a7bc unk_a0;
    Rows_08a4a7bc unk_e0;
};

extern "C" {
/* The middle of two matrices, a little higher. */
M4 *FUN_08a4a7bc(M4 *out, const Object_08a4a7bc *o)
{
    const Rows_08a4a7bc *a = &o->unk_a0, *b = &o->unk_e0;
    Rows_08a4a7bc sum;
    sum.r[0] = VFPU(vadd_q)(a->r[0], b->r[0]);
    sum.r[1] = VFPU(vadd_q)(a->r[1], b->r[1]);
    sum.r[2] = VFPU(vadd_q)(a->r[2], b->r[2]);
    sum.r[3] = VFPU(vadd_q)(a->r[3], b->r[3]);
    V4 *rows = (V4 *)out;
    *out = scale4(sum.m, scalar(0.5f));
    V4 place = rows[3];
    rows[3] = set_z(place, VFPU(vadd_s)(lane_z(place), scalar(0.015f)));
    return out;
}
}
// Near miss, 42 words differ. What differs: retail reads the matrix sum back from the stack before it uses it; ours keeps it in registers.
// Tried without success: a local M4 written by rows, a union with rows, an inline function for the sum (four statements and a loop), -Os and -O2.
// near miss from lane ad1229-v07 (unreviewed)
