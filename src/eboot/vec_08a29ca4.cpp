/* LBPMATCH module=EBOOT.BIN start=0x08a29ca4 end=0x08a29cb8 symbol=FUN_08a29ca4 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_z(V4 v, V4 s) { V4 r; __asm__("vmov.s %z0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_w(V4 v, V4 s) { V4 r; __asm__("vmov.s %w0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

/* A vector from its four lanes. */
extern "C" void FUN_08a29ca4(V4 *out, V4 x, V4 y, V4 z, V4 w)
{
    x = set_y(x, y);
    x = set_z(x, z);
    x = set_w(x, w);
    *out = x;
}
