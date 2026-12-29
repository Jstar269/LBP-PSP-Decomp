/* LBPMATCH module=EBOOT.BIN start=0x08a97b2c end=0x08a97b38 symbol=FUN_08a97b2c lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_w(V4 v, V4 s) { V4 r; __asm__("vmov.s %w0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

/* A plane: the normal in x, y, z and the distance in w. */
extern "C" void FUN_08a97b2c(V4 *plane, V4 normal, V4 distance)
{
    *plane = set_w(normal, distance);
}
