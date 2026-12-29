/* LBPMATCH module=EBOOT.BIN start=0x08806564 end=0x0880663c symbol=FUN_08806564 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_z(V4 v, V4 s) { V4 r; __asm__("vmov.s %z0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Channels_08806564 {
    char pad_00[640];
    V4 low[2];
    char pad_2a0[32];
    V4 high[2];
    char pad_2e0[304];
    int high_index, low_index;
};

struct Source_08806564 { int unk_00, value; };

extern "C" {
float FUN_089ece40(int index);
void FUN_08805174(Channels_08806564 *, const V4 *, float *);
void FUN_08805150(Channels_08806564 *, const V4 *, float *);
}

extern "C" void FUN_08806564(Channels_08806564 *self, const Source_08806564 *first, const Source_08806564 *second,
                             int *values, float *lanes)
{
    values[0] = first->value;
    values[1] = second->value;
    V4 *low = self->low, *high = self->high;
    float z = FUN_089ece40(self->high_index);
    V4 s = scalar(z);
    self->high[0] = set_z(self->high[0], s);
    z = FUN_089ece40(self->low_index);
    self->low[0] = set_z(self->low[0], scalar(z));
    FUN_08805174(self, high, lanes);
    FUN_08805174(self, low, lanes + 3);
    FUN_08805150(self, high + 1, lanes + 6);
    FUN_08805150(self, low + 1, lanes + 9);
}
// Near miss: Only the first set_z differs: retail has the row in C000 and the new scalar in C010, here they are swapped. Statement
// order, separate variables, an inline helper and an asm form of `mtv` were tried.
// near miss from lane ad1229-v10 (unreviewed)
