/* LBPMATCH module=EBOOT.BIN start=0x08a99990 end=0x08a99a30 symbol=FUN_08a99990 lang=c++ asm=vfpu cc=gcc404u-Os rodata=0x08bca8f8 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v07, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 move_y(V4 v) { __asm__("vmov.s %x0, %y0" : "+v"(v)); return v; }

struct Object_08a99990 {
    char unk_00[128];
    V4 position;            /* +0x80 */
};

extern "C" const float DAT_08bca8f8;    /* 0.0325f */

static inline bool inside(V4 p, V4 low, V4 high)
{
    float left = value(low), x = value(p), y = value(move_y(p));
    if (!(left - DAT_08bca8f8 < x))
        return false;
    if (!(x < DAT_08bca8f8 + value(high) && value(lane_y(low)) - DAT_08bca8f8 < y))
        return false;
    if (!(y < DAT_08bca8f8 + value(lane_y(high))))
        return false;
    return true;
}

extern "C" {
bool FUN_08a99990(const Object_08a99990 *o, V4 low, V4 high)
{
    return inside(o->position, low, high);
}
}
// Near miss, 38 words differ. What differs: retail builds the result in v0 behind the first test and holds the coordinates in v1 from there; ours keeps the result in v1 from the start, and `vmov.q C020` is late.
// Tried without success: one condition with &&, early returns, nested tests, a bool result in several forms, an inline function, -O2.
// near miss from lane ad1229-v07 (unreviewed)
