/* LBPMATCH module=EBOOT.BIN start=0x08a1b7dc end=0x08a1b844 symbol=FUN_08a1b7dc lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v05, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 lane_z(V4 v) { V4 r; __asm__("vmov.s %x0, %z1" : "=v"(r) : "v"(v)); return r; }

struct CommandList_08a1b7dc {
    unsigned *start;
    unsigned *cursor;
};
union Bits_08a1b7dc {
    float f;
    unsigned u;
};

/* The upper 24 bits of a float: what a GE command holds. */
static VFPU_INLINE unsigned ge_float(V4 v)
{
    Bits_08a1b7dc b;
    b.f = value(v);
    return b.u >> 8;
}

extern "C" void FUN_08a1b7dc(CommandList_08a1b7dc *list, int light, V4 v)
{
    unsigned x = ge_float(v), z = ge_float(lane_z(v)), y = ge_float(lane_y(v));
    unsigned *p = list->cursor;
    list->cursor = p + 3;
    p[0] = (light * 3 + 111) << 24 | x;
    p[1] = (light * 3 + 112) << 24 | y;
    p[2] = (light * 3 + 113) << 24 | z;
}
// Differs (25 instructions): the three commands are computed in another order.
// Ruled out: the lanes read in the orders x,z,y and x,y,z, a push helper, the cursor stored first and last, the bits by float and by int.
// near miss from lane ad1229-v05 (unreviewed)
