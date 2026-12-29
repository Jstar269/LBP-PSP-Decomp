/* LBPMATCH module=EBOOT.BIN start=0x08a11f44 end=0x08a11fcc symbol=FUN_08a11f44 lang=c++ asm=vfpu cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v06, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 move_y(V4 v) { __asm__("vmov.s %x0, %y0" : "+v"(v)); return v; }
static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_z(V4 v, V4 s) { V4 r; __asm__("vmov.s %z0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_w(V4 v, V4 s) { V4 r; __asm__("vmov.s %w0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
struct Matrix {
    V4 r[4];
    void translate(V4 v) { r[3] = set_w(r[3] + v, scalar(1.0f)); }
};

struct Body {
    char pad_00[28];
    float angle;
    float spin;
    float extra_spin;
    char pad_28[8];
    Matrix transform;
    V4 velocity;
    V4 extra_velocity;
};

extern "C" {
void FUN_08a118dc(Body *);

void FUN_08a11f44(Body *o, float dt)
{
    V4 z = VFPU(seti)(VFPU(vzero_s)(), 0, 0);
    o->velocity = set_z(o->velocity, z);
    V4 s = scalar(dt);
    V4 v = point2(add2(o->velocity, o->extra_velocity));
    V4 r = VFPU(vzero_q)();
    r = set_x(r, v);
    r = set_y(r, move_y(v));
    o->transform.translate(VFPU(vscl_q)(r, s));
    o->angle += dt * (o->spin + o->extra_spin);
    FUN_08a118dc(o);
}
}
// Near miss. 5 words differ, from +0x8: the last velocity is in C010 and the zero scalar in C000, retail has C110 and C010.
// Ruled out: five orders of the three loads and the scalar.
// near miss from lane ad1229-v06 (unreviewed)
