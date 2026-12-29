/* LBPMATCH module=EBOOT.BIN start=0x0890cbdc end=0x0890cc34 symbol=FUN_0890cbdc lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v03, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

struct Part_0890cbdc {
    char unk_00[0x70];
    V4 unk_70;
    V4 unk_80;
};
struct Tracker_0890cbdc {
    char unk_0000[0x720];
    V4 unk_720;
    char unk_730[16];
    V4 unk_740;
    char unk_750[0x5948];
    Part_0890cbdc *part;        /* +0x6098 */
};
static inline __attribute__((always_inline)) V4 put_x(V4 v, V4 s) { V4 r; __asm__ __volatile__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 put_y(V4 v, V4 s) { V4 r; __asm__ __volatile__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

extern "C" {
void FUN_0890cbdc(Tracker_0890cbdc *tracker)
{
    V4 zero = VFPU(vzero_q)();
    V4 b = VFPU(seti)(VFPU(vzero_s)(), 0, 0);
    V4 x = put_x(VFPU(vzero_s)(), b);
    V4 y = put_x(VFPU(vzero_s)(), b);
    V4 a = VFPU(seti)(VFPU(vzero_s)(), 0, 0);
    tracker->unk_720 = put_y(put_x(zero, a), b);
    tracker->unk_740 = put_y(put_x(zero, x), y);
    tracker->part->unk_80 = zero;
    tracker->part->unk_70 = zero;
}
}

// near miss, NOT counted as EXACT:
// - 14 of 22 words. Retail has two identical `vmov.s` from S020; the allowed lane functions are merged into one by the compiler, only a volatile asm keeps both.
// - Ruled out: the lane functions without volatile (14 out of place, 21 in place), the zero vector shared or made twice.
// near miss from lane ad1229-v03 (unreviewed)
