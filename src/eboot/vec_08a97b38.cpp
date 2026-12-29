/* LBPMATCH module=EBOOT.BIN start=0x08a97b38 end=0x08a97b48 symbol=FUN_08a97b38 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_w(V4 v) { V4 r; __asm__("vmov.s %x0, %w1" : "=v"(r) : "v"(v)); return r; }

/* The distance of a point from a plane (normal in x, y, z; distance in w). */
extern "C" V4 FUN_08a97b38(V4 plane, V4 point)
{
    V4 w = lane_w(plane);
    return VFPU(vadd_s)(VFPU(vdot_t)(plane, point), w);
}
