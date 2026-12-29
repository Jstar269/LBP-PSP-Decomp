/* LBPMATCH module=EBOOT.BIN start=0x08a979bc end=0x08a97a1c symbol=FUN_08a979bc lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v04, Claude Code, claude-opus-5-6); near miss, NOT exact (10 words differ); names and types await human review. */
#include "lbp/plane_set_08a979bc.h"

extern "C" {
void FUN_08a979bc(const M4 *m)
{
    M4 t = *m;
    FUN_08adc0c0(&DAT_08bf7be0, &DAT_08bf7c40);
    FUN_08adc088(&DAT_08bf7be0, &t);
}
}
// Retail loads the matrix into C100-C130, copies it with vmmov.q to C000-C030 and stores that; GCC joins the two for us. Ruled out: by value, by rows, a union, a class with copy constructor, inline helpers.
// near miss from lane ad1229-v04 (unreviewed)
