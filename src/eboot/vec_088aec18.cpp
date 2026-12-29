/* LBPMATCH module=EBOOT.BIN start=0x088aec18 end=0x088aec90 symbol=FUN_088aec18 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review; MATCH-PENDING matching idiom: the count in a second, wider local for the loop. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_z(V4 v) { V4 r; __asm__("vmov.s %x0, %z1" : "=v"(r) : "v"(v)); return r; }

/* Twice the signed area of a polygon; the third lane of a corner is not used. */
extern "C" float FUN_088aec18(const V4 *points, unsigned short count)
{
    float sum = 0.0f;
    if (count < 3)
        return sum;
    unsigned n = count;
    for (unsigned short i = 0; i < n; ++i)
        sum += value(lane_z(VFPU(vcrsp_t)(points[i], points[(unsigned short)((i + 1) % count)])));
    return sum;
}
