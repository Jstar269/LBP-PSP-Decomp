/* LBPMATCH module=EBOOT.BIN start=0x08a3b6b4 end=0x08a3b744 symbol=FUN_08a3b6b4 lang=c++ asm=vfpu cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v06, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 lane_w(V4 v) { V4 r; __asm__("vmov.s %x0, %w1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
struct Camera {
    char pad_00[240];
    M4 view_projection;
};

extern "C" void FUN_08a3b6b4(const Camera *o, short *x, short *y, const V4 *p)
{
    V4 v = VFPU(vtfm4_q)(o->view_projection, *p);
    V4 w = lane_w(v);
    V4 b = lane_y(v);
    V4 half_height = scalar(136.0f);
    b = VFPU(vdiv_s)(b, w);
    V4 half_width = scalar(240.0f);
    V4 a = VFPU(vdiv_s)(v, w);
    b = VFPU(vmul_s)(b, VFPU(set)(b, -136.0f, 0));
    b = VFPU(vadd_s)(b, half_height);
    a = VFPU(vmul_s)(a, set_x(a, half_width));
    a = VFPU(vadd_s)(a, half_width);
    short sy = (short)(int)value(b);
    *x = (short)(int)value(a);
    *y = sy;
}
// Near miss. 24 words differ, from +0x14: the scalars 136.0f and 240.0f get other registers and stand elsewhere.
// Ruled out: both creation orders, both divide orders, the scale and offset as one or two statements, three orders of the results, at Os and O2.
// near miss from lane ad1229-v06 (unreviewed)
