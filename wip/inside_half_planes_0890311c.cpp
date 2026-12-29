/* LBPMATCH module=EBOOT.BIN start=0x0890311c end=0x089031d8 symbol=FUN_0890311c lang=c++ asm=vfpu cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v08, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Edge { char pad_00[16]; V4 normal; char pad_20[48]; };
struct Edges { int count; char pad_04[12]; Edge at[100]; };
struct Region { Edges a, b; };

extern "C" bool FUN_0890311c(V4 v, Region *r)
{
    for (int i = 0; i < r->a.count + r->b.count; i++) {
        V4 n = (i < r->a.count ? r->a.at[i] : r->b.at[i - r->a.count]).normal;
        V4 along = VFPU(vdot_p)(n, v);
        V4 amount = set_x(VFPU(vzero_s)(), along);
        V4 part = point2(scale2(n, amount));
        v = sub2(v, part);
        v = point2(v);
    }
    return value(VFPU(vdot_p)(v, v)) < 0.0001f;
}
// Near miss: 25 words differ in place.
// Register choice in the loop (v in C110, amount from C120) and the constant 0.0001f, which retail loads before the lane read.
// near miss from lane ad1229-v08 (unreviewed)
