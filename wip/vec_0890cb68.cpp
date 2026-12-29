/* LBPMATCH module=EBOOT.BIN start=0x0890cb68 end=0x0890cbdc symbol=FUN_0890cb68 lang=c++ asm=vfpu cc=gcc404u-O2 rodata=0x08bdb5c8 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v05, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Object_0890cb68 {
    float scale;
    int unk_04;
    char pad_08[8];
    V4 offset;
    char unk_20;
    int unk_24;
    char unk_28;
    int unk_2c, unk_30;
    char unk_34;
    int unk_38, unk_3c, unk_40, unk_44, unk_48;
    char unk_4c;
    V4 unk_50;
};

extern "C" void FUN_0890cb68(Object_0890cb68 *o)
{
    V4 zero = VFPU(vzero_q)();
    V4 x = VFPU(seti)(VFPU(vzero_s)(), 0, 0);
    V4 y = VFPU(seti)(VFPU(vzero_s)(), 0, 0);
    o->unk_50 = zero;
    V4 v = set_x(zero, x);
    V4 w = set_y(v, y);
    o->offset = v;
    o->scale = 1.0f;
    o->unk_04 = 0;
    o->offset = w;
    o->unk_20 = 0;
    o->unk_24 = 0;
    o->unk_28 = 0;
    o->unk_2c = 0;
    o->unk_30 = 0;
    o->unk_34 = 0;
    o->unk_38 = 0;
    o->unk_3c = 0;
    o->unk_40 = 0;
    o->unk_44 = 0;
    o->unk_48 = 0;
    o->unk_4c = 0;
    o->unk_50 = zero;
}
// Differs (10 instructions): the point is built in one register; the game copies the zero vector to C030 and that to C000 before it sets the lanes.
// Ruled out: x and y made in either order, unk_50 stored first, in the middle and last, two variables for the point, reading offset back.
// near miss from lane ad1229-v05 (unreviewed)
