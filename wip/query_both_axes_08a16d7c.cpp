/* LBPMATCH module=EBOOT.BIN start=0x08a16d7c end=0x08a16e2c symbol=FUN_08a16d7c lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v08, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 move_y(V4 v) { __asm__("vmov.s %x0, %y0" : "+v"(v)); return v; }

struct Axis;
struct Sweep { Axis *x, *y; int unk_08, queries; };

extern "C" {
void FUN_08a16834(Axis *axis, void *results, int *count, int limit, float low, float high);

int FUN_08a16d7c(Sweep *sweep, void *results, int limit, V4 low, V4 high)
{
    int count = 0;
    FUN_08a16834(sweep->x, results, &count, limit, value(low), value(high));
    FUN_08a16834(sweep->y, results, &count, limit, value(move_y(low)), value(move_y(high)));
    sweep->queries++;
    return count;
}
}
// Near miss: 3 words differ in place.
// Retail sets a2 = &count before a3 = limit, so a3 comes from the saved s2; here a3 is set first, from a2.
// Tried: every order of the parameters of both functions, narrower types of limit, reference parameters, O2 and Os.
// near miss from lane ad1229-v08 (unreviewed)
