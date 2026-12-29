/* LBPMATCH module=EBOOT.BIN start=0x08836c24 end=0x08836cf0 symbol=FUN_08836c24 lang=c++ asm=vfpu cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v09, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/snap_points_08836c24.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

extern "C" int FUN_08836c24(SnapPoints_08836c24 *o)
{
    for (PointNode_08836c24 *node = o->points.first(); node != o->points.end(); node = node->next()) {
        const Cursor_08836c24 *cursor = o->cursor;
        V4 at = node->at;
        V4 x = scalar(cursor->x), y = scalar(cursor->y);
        float dx = __builtin_fabsf(value(VFPU(vsub_s)(x, at)));
        V4 at_y = lane_y(at);
        float dy = __builtin_fabsf(value(VFPU(vsub_s)(y, at_y)));
        if (dx < 0.0599999987f && dy < 0.0599999987f) {
            V4 v = o->unk_30;
            v = set_x(v, at);
            v = set_y(v, at_y);
            o->unk_30 = v;
            return node->key;
        }
    }
    return -1;
}
// near miss: 43 words differ. Retail loads the cursor before the node vector, both lanes with lv.s, and tests dx before it reads dy back; one word short here.
// Ruled out: dx and dy as locals before the test, with and without fabs in them.
// The header lbp/snap_points_08836c24.h is in wip/lbp/ (no exact source uses it yet).
// near miss from lane ad1229-v09 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 43 words differed in the lane
