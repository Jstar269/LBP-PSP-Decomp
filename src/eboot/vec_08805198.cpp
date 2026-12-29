/* LBPMATCH module=EBOOT.BIN start=0x08805198 end=0x088051b4 symbol=FUN_08805198 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }

extern "C" float atan2f(float y, float x);

extern "C" float FUN_08805198(const V4 *self)
{
    V4 v = *self;
    return atan2f(value(lane_y(v)), value(v));
}
