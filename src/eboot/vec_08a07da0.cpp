/* LBPMATCH module=EBOOT.BIN start=0x08a07da0 end=0x08a07e80 symbol=FUN_08a07da0 lang=c++ asm=vfpu cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane vfpu-20261229, Claude Opus 5.6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 move_z(V4 v) { __asm__("vmov.s %x0, %z0" : "+v"(v)); return v; }

struct PartA {
    char pad0[208];
    float lo, hi;
};

struct PartB {
    char pad0[8];
    PartA *p;
};

struct PartC {
    char pad0[128];
    V4 v;
};

struct Object {
    char pad0[84];
    PartB *p84;
    char pad1[64];
    PartC *p152;
};

extern "C" {
float FUN_089ece1c(void);

int FUN_08a07da0(Object *a, Object *b)
{
    PartA *q0 = a->p84->p, *q1 = b->p84->p;
    float z0 = value(move_z(a->p152->v));
    float z1 = value(move_z(b->p152->v));
    float h0 = q0->hi - q0->lo;
    float h1 = q1->hi - q1->lo;
    float e = FUN_089ece1c();
    float t0 = z0 - h0, t1 = z1 - h1;
    float h = (h0 + h1) * 0.5f;
    float c0 = (z0 + t0) * 0.5f;
    float c1 = (z1 + t1) * 0.5f;
    return __builtin_fabsf(c1 - c0) - h - 1e-06f <= e;
}
}
// Compares lane z of two vectors: the distance of the middles, less half the summed spans, against a limit. guess: whether two boxes meet in height.
