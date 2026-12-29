/* LBPMATCH module=EBOOT.BIN start=0x08a467a4 end=0x08a46818 symbol=FUN_08a467a4 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v05, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Part_08a467a4 {
    char pad_00[96];
    V4 position;
};
struct Object_08a467a4 {
    int unk_00;
    Part_08a467a4 *a, *b;
    char pad_0c[36];
    V4 side_a, side_b;
};

/* v turned by a quarter. */
static VFPU_INLINE V4 perpendicular(V4 v)
{
    V4 r = VFPU(vzero_q)();
    r = set_x(r, VFPU(vneg_s)(lane_y(v)));
    return set_y(r, v);
}

extern "C" void FUN_08a467a4(Object_08a467a4 *o, V4 a, V4 b)
{
    V4 da = point2(sub2(a, point2(o->a->position)));
    V4 db = point2(sub2(b, point2(o->b->position)));
    o->side_a = perpendicular(da);
    o->side_b = perpendicular(db);
}
// Differs (10 instructions): the copy of the zero vector for the second result is in C010 instead of C000, so two lane moves are elsewhere.
// Ruled out: ten orders of the statements of the two sides; both profiles.
// near miss from lane ad1229-v05 (unreviewed)
