/* LBPMATCH module=EBOOT.BIN start=0x088aed94 end=0x088aede4 symbol=FUN_088aed94 lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v03, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_z(V4 v) { V4 r; __asm__("vmov.s %x0, %z1" : "=v"(r) : "v"(v)); return r; }

extern "C" {
int FUN_088aed94(V4 a, V4 b, V4 c)
{
    V4 d = point2(sub2(b, a));
    V4 e = point2(sub2(c, b));
    return value(lane_z(VFPU(vcrsp_t)(d, e))) > 0.0f;
}
}

// near miss, NOT counted as EXACT:
// - 1 word stands elsewhere: `li v0,1` comes one instruction earlier in retail, before the second vsub.p.
// - Ruled out: each difference in one or two statements, point2 apart, lane_z and move_z, `> 0`, `0 <`, a bool cast, -Os and -O2.
// near miss from lane ad1229-v03 (unreviewed)
