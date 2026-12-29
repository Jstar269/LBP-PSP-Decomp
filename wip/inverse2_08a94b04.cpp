/* LBPMATCH module=EBOOT.BIN start=0x08a94b04 end=0x08a94bb8 symbol=FUN_08a94b04 lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v08, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 move_y(V4 v) { __asm__("vmov.s %x0, %y0" : "+v"(v)); return v; }
static inline __attribute__((always_inline)) V4 move_z(V4 v) { __asm__("vmov.s %x0, %z0" : "+v"(v)); return v; }
static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Mat2 {
    V4 x, y;

};

extern "C" Mat2 FUN_08a94b04(const Mat2 *m)
{
    V4 y = m->y, x = m->x;
    V4 rx = VFPU(vzero_q)();
    V4 ry = VFPU(vzero_q)();
    V4 neg = VFPU(vneg_s)(y);
    V4 det = move_z(VFPU(vcrsp_t)(x, y));
    V4 yy = move_y(y);
    ry = set_x(ry, neg);
    rx = set_x(rx, yy);
    det = VFPU(vrcp_s)(det);
    ry = set_y(ry, x);
    V4 xy = move_y(x);
    xy = VFPU(vneg_s)(xy);
    rx = set_y(rx, xy);
    Mat2 r;
    r.y = point2(scale2(ry, det));
    r.x = point2(scale2(rx, det));
    Mat2 out;
    out = r;
    return out;
}
// Near miss: 19 words differ in place.
// Same instructions; the two scaled rows are in C100 and C000 in retail and in C000 and C010 here, and the frame is made later.
// near miss from lane ad1229-v08 (unreviewed)
