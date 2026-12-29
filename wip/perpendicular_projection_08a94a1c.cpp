/* LBPMATCH module=EBOOT.BIN start=0x08a94a1c end=0x08a94a5c symbol=FUN_08a94a1c lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v02, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 move_y(V4 v) { __asm__("vmov.s %x0, %y0" : "+v"(v)); return v; }
static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Rows2_08a94a1c { V4 r[2]; };

extern "C" Rows2_08a94a1c FUN_08a94a1c(const V4 *axis)
{
    V4 v = *axis;
    Rows2_08a94a1c o;
    V4 y = move_y(v);
    V4 xy = VFPU(vmul_s)(VFPU(vneg_s)(v), y);
    V4 b = VFPU(vzero_q)();
    V4 a = b;
    a = set_x(a, VFPU(vmul_s)(y, y));
    a = set_y(a, xy);
    b = set_x(b, xy);
    b = set_y(b, VFPU(vmul_s)(v, v));
    o.r[0] = a;
    o.r[1] = b;
    return o;
}
// 2 words: retail copies the zero vector before y * y, ours after it. The result is a struct returned by value (hidden pointer in
// a0, mv v0,a0): with an out pointer the two rows change registers (9 words). Lane x of row 0 must be the first lane that is set.
// near miss from lane ad1229-v02 (unreviewed)
