/* LBPMATCH module=EBOOT.BIN start=0x08a11ff4 end=0x08a1202c symbol=FUN_08a11ff4 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane vfpu-20261229, Claude Opus 5.6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_z(V4 v, V4 s) { V4 r; __asm__("vmov.s %z0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 lane_z(V4 v) { V4 r; __asm__("vmov.s %x0, %z1" : "=v"(r) : "v"(v)); return r; }

union Matrix {
    M4 m;
    V4 r[4];
};

extern "C" {
void FUN_08a11ff4(Matrix *o, const Matrix *from)
{
    V4 z = lane_z(o->r[3]);
    o->m = from->m;
    V4 v = from->r[3];
    o->r[3] = set_z(v, z);
}
}
// Copies a matrix but keeps lane z of its last row.
