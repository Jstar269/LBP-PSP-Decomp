/* LBPMATCH module=EBOOT.BIN start=0x08962ddc end=0x08962e88 symbol=FUN_08962ddc lang=c++ asm=vfpu cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v08, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_z(V4 v, V4 s) { V4 r; __asm__("vmov.s %z0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Blink { int unk_00; void *target; float remaining, phase; unsigned char on; };

extern "C" {
void FUN_08962ca0(void *target, V4 color);

void FUN_08962ddc(Blink *b, float dt)
{
    float alpha;
    if (!(b->remaining > 0.0f)) {
        alpha = 1.0f;
    } else {
        b->remaining -= dt;
        b->phase -= dt;
        if (b->phase <= 0.0f) {
            b->on ^= 1;
            b->phase = 0.25f;
        }
        if (b->remaining <= 0.0f) {
            b->on = 1;
            b->remaining = 0.0f;
            b->phase = 0.0f;
        }
        alpha = b->phase / 0.25f;
    }
    V4 color = scalar_raw(1.0f);
    color = set_y(color, color);
    color = set_z(color, color);
    color = VFPU(set)(color, alpha, 3);
    FUN_08962ca0(b->target, color);
}
}
// Near miss: 2 words differ in place.
// `lw a0,4(a0)` (the target) stands one instruction earlier in retail, before the first lane move.
// Tried: target first or last in the prototype, target read first, a helper that builds the colour.
// near miss from lane ad1229-v08 (unreviewed)
