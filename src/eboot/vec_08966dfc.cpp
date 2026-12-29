/* LBPMATCH module=EBOOT.BIN start=0x08966dfc end=0x08966e24 symbol=FUN_08966dfc lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane vfpu-20261229, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

extern "C" {
void FUN_08966dfc(const V4 *a, const V4 *b, V4 *out, float t)
{
    *out = *a + VFPU(vscl_q)(*b - *a, scalar(t));
}
}
// The point between a and b at t.
