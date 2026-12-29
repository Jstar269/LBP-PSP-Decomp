/* LBPMATCH module=EBOOT.BIN start=0x0891afa4 end=0x0891b0d0 symbol=FUN_0891afa4 lang=c++ asm=vfpu cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v14, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Turn_0891afa4 {
    V4 x, y;
};

extern "C" {
float FUN_08b842a8(float);
float FUN_08b83fcc(float);
V4 FUN_0891aa4c(const V4 *, const Turn_0891afa4 *);

V4 FUN_0891afa4(V4 way, V4 from, float turn)
{
    float rate = 30.0f;
    float half = turn * 0.5f / rate;
    float s = FUN_08b842a8(half);
    float c = FUN_08b83fcc(half);
    Turn_0891afa4 m;
    V4 yy = scalar(c);
    V4 sn = scalar(s);
    V4 xy = scalar(s);
    V4 xx = scalar(c);
    V4 yx = VFPU(vneg_s)(sn);
    V4 x = VFPU(vzero_q)();
    x = set_x(x, xx);
    m.x = set_y(x, xy);
    V4 y = VFPU(vzero_q)();
    y = set_x(y, yx);
    m.y = set_y(y, yy);
    V4 v = FUN_0891aa4c(&way, &m);
    v = point2(scale2(v, scalar(2.0f)));
    v = point2(scale2(v, scalar(s)));
    v = point2(scale2(v, scalar(rate)));
    return point2(add2(from, v));
}
}
// Differs: retail keeps sin in $f21 and 30.0f in $f22 as floats over the calls.
// Tried: 146 statement orders.
// near miss from lane ad1229-v14 (unreviewed)
