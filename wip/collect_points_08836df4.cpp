/* LBPMATCH module=EBOOT.BIN start=0x08836df4 end=0x08836ec0 symbol=FUN_08836df4 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v09, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/snap_points_08836c24.h"

static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

void *operator new[](unsigned);

extern "C" {
void FUN_08a9e0c4(void *);
void FUN_0881dadc(V4 *, V4 *, const Cursor_08836c24 *, float, float);
int FUN_08836cf0(SnapPoints_08836c24 *, short *, V4, V4);

void FUN_08836df4(SnapPoints_08836c24 *o)
{
    V4 low = VFPU(vzero_q)(), high = VFPU(vzero_q)();
    FUN_0881dadc(&low, &high, o->cursor, o->unk_c4, o->unk_c8);
    o->count = FUN_08836cf0(o, 0, low, high);
    if (o->count) {
        if (o->keys) {
            FUN_08a9e0c4(o->keys);
            o->keys = 0;
        }
        o->keys = new short[o->count];
        FUN_08836cf0(o, o->keys, low, high);
        const Cursor_08836c24 *cursor;
        V4 zero, v, x, y;
        zero = VFPU(vzero_s)();
        cursor = o->cursor;
        y = VFPU(set)(zero, cursor->y, 0);
        v = o->unk_e0;
        x = VFPU(set)(zero, cursor->x, 0);
        v = set_x(v, x);
        o->unk_e0 = v;
        o->unk_c1 = 1;
        v = set_y(v, y);
        o->unk_e0 = v;
    }
}
}
// near miss: 7 words differ. Same instructions; the cursor is in v0 (retail v1), the y lane is loaded before the first store, li v0,1 is late.
// Ruled out: 236 orders of the ten statements, one or two zero vectors, the cursor as float pointer.
// The header lbp/snap_points_08836c24.h is in wip/lbp/ (no exact source uses it yet).
// near miss from lane ad1229-v09 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 7 words differed in the lane
