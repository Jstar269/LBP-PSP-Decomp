/* LBPMATCH module=EBOOT.BIN start=0x08a795ac end=0x08a795e0 symbol=FUN_08a795ac lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v02, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

extern "C" void FUN_08a795ac(V4 *point, float x, float y)
{
    V4 sx = scalar(x);
    V4 sy = scalar(y);
    *point = VFPU(vzero_q)();
    *point = set_x(*point, sx);
    *point = set_y(*point, sy);
}
// Retail stores the vector three times (zero, x, y); GCC drops our first two stores. With `volatile V4 *` all three stay and the rest is
// right, but the last one no longer fills the delay slot (3 words). Volatile lane functions do not keep them.
// near miss from lane ad1229-v02 (unreviewed)
