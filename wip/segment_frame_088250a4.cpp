/* LBPMATCH module=EBOOT.BIN start=0x088250a4 end=0x08825158 symbol=FUN_088250a4 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v08, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) int cmp_gt(V4 a, V4 b) { int r; __asm__("vcmp.s GT, %x1, %x2\n\tvnop\n\tmfvc %0, $131" : "=d"(r) : "v"(a), "v"(b)); return r; }

struct Segment { V4 unk_00, from, to, delta, dir, side; };

extern "C" {
void FUN_08824da4(V4 *out, V4 x, V4 y, V4 z);

void FUN_088250a4(Segment *s, V4 from, V4 to)
{
    V4 u;
    V4 delta = VFPU(vsub_t)(to, from);
    s->to = to;
    V4 zero = VFPU(vzero_s)();
    V4 length = VFPU(vsqrt_s)(VFPU(vdot_t)(delta, delta));
    s->from = from;
    s->delta = delta;
    V4 dir = VFPU(unit_x)(u);
    V4 side = VFPU(vneg_t)(dir);
    dir = VFPU(unit_y)(u);
    if (cmp_gt(length, zero) & 32) {
        s->dir = VFPU(vdiv_lanes_t)(delta, VFPU(splat)(length));
        V4 n;
        FUN_08824da4(&n, VFPU(vneg_s)(lane_y(delta)), delta, zero);
        s->side = VFPU(vscl_t)(n, VFPU(vrsq_s)(VFPU(vdot_t)(n, n)));
    } else {
        s->side = side;
        s->dir = dir;
    }
}
}
// Near miss: 34 words differ in place.
// The register that unit_x and unit_y start from is C030 in retail and C000 here, which shifts the others.
// near miss from lane ad1229-v08 (unreviewed)
