/* LBPMATCH module=EBOOT.BIN start=0x08a3a92c end=0x08a3a9e8 symbol=FUN_08a3a92c lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 lane_z(V4 v) { V4 r; __asm__("vmov.s %x0, %z1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 move_w(V4 v) { __asm__("vmov.s %x0, %w0" : "+v"(v)); return v; }
static inline __attribute__((always_inline)) int cmp_lt(V4 a, V4 b) { int r; __asm__("vcmp.s LT, %x1, %x2\n\tvnop\n\tmfvc %0, $131" : "=d"(r) : "v"(a), "v"(b)); return r; }
static inline __attribute__((always_inline)) int cmp_gt(V4 a, V4 b) { int r; __asm__("vcmp.s GT, %x1, %x2\n\tvnop\n\tmfvc %0, $131" : "=d"(r) : "v"(a), "v"(b)); return r; }

extern "C" {
int FUN_08a3a92c(V4 v)
{
    V4 w = VFPU(vabs_s)(move_w(v));
    V4 y = lane_y(v);
    V4 low = VFPU(vneg_s)(w);
    int left = cmp_lt(v, low) & 32;
    int below = cmp_lt(y, low) & 32;
    int code = 1;
    if (!left)
        code = cmp_gt(v, w) & 32 ? 2 : 0;
    if (below)
        code |= 4;
    else if (cmp_gt(y, w) & 32)
        code |= 8;
    V4 z = lane_z(v);
    if (cmp_lt(z, low) & 32)
        code |= 16;
    else if (cmp_gt(z, w) & 32)
        code |= 32;
    return code;
}
}
