/* LBPMATCH module=EBOOT.BIN start=0x08a163cc end=0x08a164a0 symbol=FUN_08a163cc lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/placed_object_08816ba8.h"

static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 move_y(V4 v) { __asm__("vmov.s %x0, %y0" : "+v"(v)); return v; }

struct Puller_08a163cc {
    char pad_00[16];
    float strength;
    char pad_14[28];
    Frame frame;
    V4 speed;
    char pad_80[16];
    V4 input, push;
};

extern "C" void FUN_08a163cc(Puller_08a163cc *self, float dt)
{
    V4 at = self->frame.rows[3];
    V4 input = self->input;
    V4 local = VFPU(vzero_q)();
    local = set_x(local, input);
    local = set_y(local, move_y(input));
    V4 target = VFPU(vhtfm4_q)(self->frame.m, local);
    V4 toward = point2(target - at);
    float strength = self->strength;
    V4 push = point2(scale2(self->push, scalar(dt)));
    V4 pull = point2(scale2(toward, scalar(dt)));
    V4 pushed = point2(scale2(push, scalar(strength)));
    V4 speed = point2(add2(self->speed, pushed));
    V4 pulled = point2(scale2(pull, scalar(strength)));
    self->speed = point2(add2(speed, pulled));
}
// Near miss: Three instructions short: retail makes a second vector scalar from the first (`vmov.s S210,S130`) and moves the same
// float twice with `mtv`; GCC merges them here.
// near miss from lane ad1229-v10 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 48 words differed in the lane
