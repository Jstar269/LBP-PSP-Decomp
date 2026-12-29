/* LBPMATCH module=EBOOT.BIN start=0x08823a1c end=0x08823a70 symbol=FUN_08823a1c lang=c++ asm=vfpu cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v03, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 zero_w(V4 v) { V4 r; __asm__("vzero.s %w0" : "=v"(r) : "0"(v)); return r; }

struct Box_08823a1c {
    char unk_00[16];
    V4 low;
    V4 high;
};

extern "C" {
V4 FUN_088238a0(V4);

bool FUN_08823a1c(const Box_08823a1c *box)
{
    V4 high = box->high;
    V4 low = box->low;
    return 0.001f < value(FUN_088238a0(zero_w(VFPU(vsub_t)(high, low))));
}
}

// near miss, NOT counted as EXACT:
// - 3 of 21 words out of place: the two lv.q (retail loads high first, and before the prologue) and the lui/lwc1 of 0.001 (retail loads it before mfv).
// - Ruled out: the constant in a local before and after the call, the comparison turned round, low or high first, the difference stored in high.
// near miss from lane ad1229-v03 (unreviewed)
