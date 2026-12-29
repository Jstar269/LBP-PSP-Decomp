/* LBPMATCH module=EBOOT.BIN start=0x08a389c0 end=0x08a38a68 symbol=FUN_08a389c0 lang=c++ asm=vfpu cc=gcc404u-O2 rodata=0x08babcd0 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v07, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_z(V4 v) { V4 r; __asm__("vmov.s %x0, %z1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 set_z(V4 v, V4 s) { V4 r; __asm__("vmov.s %z0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Object_08a389c0 {
    char unk_00[160];
    M4 unk_a0;
    M4 unk_e0;
    char unk_120[96];
    int unk_180;
    int unk_184;
};

extern "C" {
M4 *FUN_08a389c0(M4 *out, const Object_08a389c0 *o)
{
    V4 *rows = (V4 *)out;
    if (o->unk_180)
        *out = o->unk_a0;
    else if (o->unk_184)
        *out = o->unk_e0;
    V4 place = rows[3];
    rows[3] = set_z(place, VFPU(vadd_s)(lane_z(place), scalar(0.015f)));
    return out;
}
}
// Near miss, 29 words differ. What differs: retail reuses the register of row 3 in each arm; ours takes another one and is two words shorter.
// Tried without success: a union with rows, plain rows with an inline copy (row by row and all loads first), row 3 in a local set in every arm, -Os and -O2.
// near miss from lane ad1229-v07 (unreviewed)
