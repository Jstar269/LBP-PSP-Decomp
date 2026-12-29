/* LBPMATCH module=EBOOT.BIN start=0x088f98d4 end=0x088f9930 symbol=FUN_088f98d4 lang=c++ asm=vfpu cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v03, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). The mfv in `first` is not one of these moves: see the end. */
#include "lbp/vfpu.h"

static inline float first(V4 v) { union { int i; float f; } u; int i; __asm__ __volatile__("mfv %0, %x1" : "=d"(i) : "v"(v)); u.i = i; return u.f; }
extern "C" {
float FUN_088f98d4(V4 v)
{
    float f = 0.0f;
    if (!(__builtin_fabsf(first(v)) < 0.41f)) {
        f = __builtin_fabsf(first(v)) / 0.87f;
        if (1.0f < f)
            f = 1.0f;
    }
    return f;
}
}

// near miss, NOT counted as EXACT:
// - 4 of 23 words, all $f0 against $f1 in the first block.
// - `first` writes mfv as a volatile asm statement, which the lane rules do not allow (VFPU(get) covers mfv). Retail reads the lane twice (two mfv); with value() the two reads become one and 14 words differ.
// near miss from lane ad1229-v03 (unreviewed)
