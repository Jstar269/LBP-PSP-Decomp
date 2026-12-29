/* LBPMATCH module=EBOOT.BIN start=0x088aeb2c end=0x088aeb5c symbol=FUN_088aeb2c lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane vfpu-20261229, Claude Opus 5.6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_z(V4 v) { V4 r; __asm__("vmov.s %x0, %z1" : "=v"(r) : "v"(v)); return r; }

extern "C" {
int FUN_088aeb2c(V4 a, V4 b)
{
    return value(lane_z(VFPU(vcrsp_t)(a, b))) > 0.0f;
}
}
// Whether lane z of the cross product is positive.
