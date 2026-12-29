/* LBPMATCH module=EBOOT.BIN start=0x08a0bc6c end=0x08a0bd20 symbol=FUN_08a0bc6c lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v08, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Follower {
    char pad_00[136];
    int unk_88;
    char pad_8c[44];
    float angle;
    char pad_bc[4];
    V4 offset;
    char pad_d0[16];
    int unk_e0, unk_e4;
};

extern "C" {
void FUN_08a0b368(Follower *f, const V4 *now, const V4 *before);
float FUN_08805198(const V4 *m);
V4 FUN_089f9090(const V4 *m, V4 v);

void FUN_08a0bc6c(Follower *f, const V4 *now, const V4 *before)
{
    FUN_08a0b368(f, now, before);
    f->unk_88 = 0;
    float turn = FUN_08805198(before);
    turn -= FUN_08805198(now);
    f->angle -= turn;
    V4 local = FUN_089f9090(now, f->offset);
    M4 m = *(const M4 *)before;
    V4 y = lane_y(local);
    V4 v = VFPU(vzero_q)();
    v = set_x(v, local);
    v = set_y(v, y);
    V4 r = VFPU(vhtfm4_q)(m, v);
    f->unk_e4 = 0;
    f->unk_e0 = 0;
    f->offset = point2(r - before[3]);
}
}
// Near miss: 13 words differ in place.
// s1 and s2 are swapped and the matrix rows load in another order: retail reads the matrix once and takes the last row out of the register.
// Here the row is a second read; a union local takes it from the register too but costs a 64-byte frame.
// near miss from lane ad1229-v08 (unreviewed)
