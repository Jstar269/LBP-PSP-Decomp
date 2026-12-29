/* LBPMATCH module=EBOOT.BIN start=0x08a1b844 end=0x08a1b8c4 symbol=FUN_08a1b844 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v05, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_z(V4 v) { V4 r; __asm__("vmov.s %x0, %z1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 move_y(V4 v) { __asm__("vmov.s %x0, %y0" : "+v"(v)); return v; }

struct CommandList_08a1b844 {
    unsigned *start;
    unsigned *cursor;
};
static inline __attribute__((always_inline)) unsigned bits_x(V4 v) { unsigned r; __asm__("mfv %0, %x1" : "=d"(r) : "v"(v)); return r; }

extern "C" void FUN_08a1b844(CommandList_08a1b844 *list, int light, int kind, int type, V4 v)
{
    unsigned x = bits_x(v);
    unsigned z = bits_x(lane_z(v));
    unsigned y = bits_x(move_y(v));
    unsigned d = (light + 95) << 24 | kind << 8 | type;
    unsigned a = (light * 3 + 99) << 24 | x >> 8;
    unsigned b = (light * 3 + 100) << 24 | y >> 8;
    unsigned c = (light * 3 + 101) << 24 | z >> 8;
    unsigned *p = list->cursor;
    p[0] = a;
    list->cursor = p + 4;
    p[1] = b;
    p[2] = c;
    p[3] = d;
}
// Differs (31 instructions): the four commands are computed in another order.
// Ruled out: the lanes read in the orders x,z,y and x,y,z, a push helper, the cursor stored first and last, the bits by float and by int.
// near miss from lane ad1229-v05 (unreviewed)
