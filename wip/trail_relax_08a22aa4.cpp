/* LBPMATCH module=EBOOT.BIN start=0x08a22aa4 end=0x08a22b74 symbol=FUN_08a22aa4 lang=c++ asm=vfpu cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_z(V4 v, V4 s) { V4 r; __asm__("vmov.s %z0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 one_w(V4 v) { V4 r; __asm__("vone.s %w0" : "=v"(r) : "0"(v)); return r; }

struct TrailPoint { V4 now, before; };

struct Trail_08a22aa4 {
    TrailPoint *points;
    char pad_04[36];
    int count;
    int unk_2c;
    float gravity;
    int unk_34;
    float drag;
};

static inline float clamp01(float f)
{
    float c = 1.0f, d = 0.0f;
    if (f < c)
        c = f;
    if (d < c)
        d = c;
    return d;
}

extern "C" void FUN_08a22aa4(Trail_08a22aa4 *self, float dt)
{
    float rest = 1.0f - clamp01(self->drag);
    V4 square = scalar(dt * dt);
    V4 pull = VFPU(seti)(VFPU(vzero_s)(), 0, 0);
    pull = VFPU(set)(pull, self->gravity, 1);
    pull = set_z(pull, pull);
    V4 keep = scalar(rest);
    int last = self->count - 1;
    for (int i = 1; i < last; ++i) {
        TrailPoint *p = &self->points[i];
        V4 now = p->now, before = p->before;
        p->before = now;
        now = VFPU(vadd_t)(now, VFPU(vscl_t)(VFPU(vsub_t)(now, before), keep));
        now = VFPU(vadd_t)(now, VFPU(vscl_t)(pull, square));
        p->now = one_w(now);
    }
}
// Near miss: Retail puts the clamp to 1.0 behind the end of the function and walks the points with a pointer; here the clamp stays
// inline. Both profiles were tried.
// near miss from lane ad1229-v10 (unreviewed)
