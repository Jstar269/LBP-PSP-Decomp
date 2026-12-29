/* LBPMATCH module=EBOOT.BIN start=0x08a9a524 end=0x08a9a5c8 symbol=FUN_08a9a524 lang=c++ asm=vfpu cc=gcc404u-Os rodata=0x08bab5c8 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v07, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_z(V4 v, V4 s) { V4 r; __asm__("vmov.s %z0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Quad_08a9a524 {
    char unk_00[208];
    V4 unk_d0;
    char unk_e0[48];
    V4 unk_110;
};

extern "C" {
int FUN_08a02968(V4 *normal, float *time, V4 middle, V4 half, V4 from, V4 to);

/* Whether the way between the two points of the object meets the box between two corners. */
int FUN_08a9a524(const Quad_08a9a524 *o, V4 low, V4 high)
{
    V4 normal;
    float time;
    V4 s = scalar(0.5f);
    V4 middle = point2(scale2(point2(add2(high, low)), scalar(0.5f)));
    V4 half = point2(scale2(point2(sub2(high, low)), scalar(0.5f)));
    V4 to = o->unk_110;
    V4 from = o->unk_d0;
    V4 zero = VFPU(seti)(VFPU(vzero_s)(), 0, 0);
    to = set_z(to, set_x(VFPU(vzero_s)(), VFPU(seti)(VFPU(vzero_s)(), 0, 0)));
    from = set_z(from, zero);
    return FUN_08a02968(&normal, &time, middle, half, point2(from), point2(to));
}
}
// Near miss, 27 words differ. What differs: retail loads 0.5f and 0 once and copies each of them (`vmov.s`) into a zero vector for its second use; ours reuses the first vector or loads again.
// Tried without success: scalar() twice, one shared scalar, set_x() into a zero vector for the second use, nested calls and named steps.
// near miss from lane ad1229-v07 (unreviewed)
