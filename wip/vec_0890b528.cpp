/* LBPMATCH module=EBOOT.BIN start=0x0890b528 end=0x0890b5d0 symbol=FUN_0890b528 lang=c++ asm=vfpu cc=gcc404u-Os rodata=0x08babcb8 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v07, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 move_z(V4 v) { __asm__("vmov.s %x0, %z0" : "+v"(v)); return v; }

struct Placed_0890b528 {
    char unk_00[128];
    V4 position;            /* +0x80 */
};

struct Holder_0890b528 {
    char unk_00[152];
    Placed_0890b528 *placed;
};

struct Object_0890b528 {
    char unk_00[204];
    Holder_0890b528 *holder;
};

struct Compare_0890b528;

extern "C" {
extern Placed_0890b528 *DAT_08bf7304;
int FUN_08a50fbc(void);

/* Whether a contact at time a comes before the one at time b; of two that are equal, the one in the same depth. */
bool FUN_0890b528(Compare_0890b528 *, const Object_0890b528 *o, float a, float b)
{
    bool before = false;
    if (a < b) {
        before = true;
        if (__builtin_fabsf(a - b) < 0.001f) {
            FUN_08a50fbc();
            V4 there = move_z(DAT_08bf7304->position);
            V4 here = move_z(o->holder->placed->position);
            before = false;
            float depth = __builtin_fabsf(value(VFPU(vsub_s)(there, here)));
            if (0.001f < depth)
                return before;
            before = true;
        }
    }
    return before;
}
}
// Near miss, 7 words differ. What differs: retail keeps the result in a0 from `move a0,zero` on and moves it to v0 at the end; ours keeps it in v0.
// Tried without success: a bool local set before and after the first test, early returns, an inline function that returns the answer (it drops the first zero: 38 words), int instead of bool, -O2.
// near miss from lane ad1229-v07 (unreviewed)
