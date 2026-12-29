/* LBPMATCH module=EBOOT.BIN start=0x089fc228 end=0x089fc2f0 symbol=FUN_089fc228 lang=c++ asm=vfpu cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v09, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/shape_089fada0.h"

static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Contact_089fc228 {
    int unk_00;
    int unk_04;
    unsigned index;
    V4 on_plane;
    V4 point;
    V4 normal;
};

extern "C" {
float FUN_089fc228(const HalfPlane_089fada0 *plane, const Polygon_089fada0 *o, Contact_089fc228 *out)
{
    float best = 3.40282347e+38f;
    V4 n = plane->normal;
    for (unsigned i = 0; i < o->count; i++) {
        V4 p = point2(o->points[i]);
        V4 d = point2(sub2(p, plane->point));
        V4 dot = VFPU(vdot_p)(d, n);
        float depth = value(dot);
        V4 s = set_x(VFPU(vzero_s)(), dot);
        V4 off = scale2(n, s);
        if (depth < best) {
            best = depth;
            out->point = p;
            out->index = i;
            out->unk_04 = 0;
            out->on_plane = point2(sub2(p, point2(off)));
        }
        n = plane->normal;
    }
    out->normal = n;
    return best;
}
}
// near miss: 33 words differ. Retail loads the distance before the normal and scales in the delay slot of the test.
// Ruled out: -Os (five words short). Other orders of the loop body were not all tried.
// The header lbp/shape_089fada0.h is in wip/lbp/ (no exact source uses it yet).
// near miss from lane ad1229-v09 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 33 words differed in the lane
