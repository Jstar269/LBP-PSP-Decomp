/* LBPMATCH module=EBOOT.BIN start=0x089fc868 end=0x089fc934 symbol=FUN_089fc868 lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v09, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/shape_089fada0.h"

static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

extern "C" {
float FUN_089fc868(const HalfPlane_089fada0 *plane, const Circle_089fada0 *o, V4 *on_plane, V4 *on_circle, V4 *normal, int *flag)
{
    V4 zero = VFPU(vzero_s)();
    V4 p = point2(o->unk_10_rows[3]);
    V4 d = point2(sub2(p, plane->point));
    V4 dot = VFPU(vdot_p)(d, plane->normal);
    float depth = value(dot);
    V4 s = set_x(zero, dot);
    V4 off = point2(scale2(plane->normal, s));
    depth -= o->radius;
    V4 t = VFPU(set)(zero, depth, 0);
    if (!(depth <= 0.0f))
        return depth;
    *flag = 0;
    *on_plane = point2(sub2(p, off));
    *on_circle = point2(add2(*on_plane, point2(scale2(plane->normal, t))));
    *normal = point2(VFPU(vneg_q)(plane->normal));
    return depth;
}
}
// near miss: 50 words differ. Retail returns early in the middle (jr ra) and copies every point2 result once more.
// Ruled out: -O2 (gives the early return) and -Os, the scale by scalar and by set on a shared zero.
// The header lbp/shape_089fada0.h is in wip/lbp/ (no exact source uses it yet).
// near miss from lane ad1229-v09 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 50 words differed in the lane
