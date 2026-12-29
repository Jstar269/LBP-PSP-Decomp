/* LBPMATCH module=EBOOT.BIN start=0x08a957a0 end=0x08a95890 symbol=FUN_08a957a0 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v11, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"
#include "lbp/rows_089d90e8.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 one_w(V4 v) { V4 r; __asm__("vone.s %w0" : "=v"(r) : "0"(v)); return r; }

struct Frame_08a957a0 {
    char pad_00[48];
    Rows matrix;
};

struct Joint_08a957a0 {
    char pad_00[64];
    Frame_08a957a0 *frame;
    char pad_44[124];
    unsigned flags;
    char pad_c4[12];
    V4 unk_d0, unk_e0, push;
};

struct Settings_08a957a0 {
    char pad_00[76];
    float strength;
};

extern "C" {
void FUN_08813474(Joint_08a957a0 *, V4 *, V4 *);
void FUN_08a02ae0(const M4 *, V4 *, V4 *, V4, V4, V4);

void FUN_08a957a0(void *, Joint_08a957a0 *o, const Settings_08a957a0 *settings, float amount, V4, V4 dir)
{
    Rows t;
    V4 a, b, s, k, at, push;
    const Rows *f;
    s = scalar(amount);
    f = &o->frame->matrix;
    t.whole() = f->whole();
    k = scalar(settings->strength);
    at = point2(f->r[3]);
    push = point2(scale2(point2(scale2(dir, k)), s));
    V4 v = VFPU(vzero_q)();
    v = set_x(v, push);
    v = set_y(v, lane_y(push));
    t.r[3] = one_w(VFPU(vadd_t)(t.r[3], v));
    FUN_08813474(o, &a, &b);
    FUN_08a02ae0(&t.whole(), &o->unk_d0, &o->unk_e0, at, a, b);
    o->push = push;
    o->flags |= 1;
}
}
// NOT exact, 17 words differ: which of the two scalars gets S030 and which S200, and the base of the matrix loads.
// Tried: statement orders, seven forms of the matrix copy, three of the scalar.
// near miss from lane ad1229-v11 (unreviewed)
