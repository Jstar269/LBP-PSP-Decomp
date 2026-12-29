/* LBPMATCH module=EBOOT.BIN start=0x089fd9f4 end=0x089fdab8 symbol=FUN_089fd9f4 lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v09, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/shape_089fada0.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

extern "C" {
V4 FUN_089fd8c4(Polygon_089fada0 *, float);

void FUN_089fd9f4(Polygon_089fada0 *o)
{
    o->v24();
    V4 centre = FUN_089fd8c4(o, o->unk_c8);
    V4 zero = VFPU(vzero_q)();
    for (unsigned i = 0; i < o->count; i++) {
        V4 y = lane_y(centre);
        V4 d = set_y(set_x(zero, centre), y);
        o->local_points[i] = o->local_points[i] - d;
    }
    V4 d = set_y(set_x(zero, centre), lane_y(centre));
    V4 *rows = o->unk_50_rows;
    rows[3] = VFPU(vadd_q)(rows[3], d);
}
}
// near miss: 36 words differ. Retail has the tail twice (once for count 0) and reaches the row through a pointer to the matrix (ai v0,s0,80; lv.q 48(v0)).
// Ruled out: the tail as inline helper in if/else, with an early return and after the loop.
// The header lbp/shape_089fada0.h is in wip/lbp/ (no exact source uses it yet).
// near miss from lane ad1229-v09 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 36 words differed in the lane
