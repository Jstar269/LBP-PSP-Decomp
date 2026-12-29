/* LBPMATCH module=EBOOT.BIN start=0x08a8b614 end=0x08a8b688 symbol=FUN_08a8b614 lang=c++ asm=vfpu cc=gcc404u-Os rodata=0x08bc9588 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v05, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 copy_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %y2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 one_w(V4 v) { V4 r; __asm__("vone.s %w0" : "=v"(r) : "0"(v)); return r; }

struct Object_08a8b614 {
    const void *vtable;
    char pad_004[252];
    V4 unk_100;
    char pad_110[48];
    V4 unk_140;
};
extern "C" {
extern const char DAT_08bc9490[];
void FUN_08a89f58(Object_08a8b614 *o, int a, int b, int c, int d);

void FUN_08a8b614(Object_08a8b614 *o, int a, int b, int d)
{
    FUN_08a89f58(o, a, b, 0, d);
    o->vtable = DAT_08bc9490;
    V4 near = VFPU(vzero_s)();
    V4 far = VFPU(vzero_s)();
    far = VFPU(set)(far, 0.0270000007f, 0);
    far = VFPU(seti)(far, 0, 1);
    near = set_x(near, far);
    near = copy_y(near, far);
    near = VFPU(set)(near, -0.0130000003f, 2);
    far = VFPU(set)(far, -0.409000009f, 2);
    near = one_w(near);
    far = one_w(far);
    o->unk_100 = near;
    o->unk_140 = far;
}
}
// Differs (11 instructions): the second vector is built in C020 instead of C010 and stored before the first.
// Ruled out: every order of the last two lanes of both vectors; both profiles.
// near miss from lane ad1229-v05 (unreviewed)
