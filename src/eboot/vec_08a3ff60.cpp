/* LBPMATCH module=EBOOT.BIN start=0x08a3ff60 end=0x08a3ff7c symbol=FUN_08a3ff60 lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/two_points_08a3ff44.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 lane_z(V4 v) { V4 r; __asm__("vmov.s %x0, %z1" : "=v"(r) : "v"(v)); return r; }

extern "C" void FUN_08a3ff60(const TwoPoints_08a3ff44 *self, float *out)
{
    V4 v = self->unk_110;
    out[0] = value(v);
    out[1] = value(lane_y(v));
    out[2] = value(lane_z(v));
}
