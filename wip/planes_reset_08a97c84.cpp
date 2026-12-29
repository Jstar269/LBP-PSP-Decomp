/* LBPMATCH module=EBOOT.BIN start=0x08a97c84 end=0x08a97cf4 symbol=FUN_08a97c84 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v04, Claude Code, claude-opus-5-6); near miss, NOT exact (10 words differ); names and types await human review. */
#include "lbp/plane_set_08a979bc.h"

extern "C" {
void FUN_08a97c84(const M4 *m)
{
    M4 t = *m;
    FUN_08adc0c0(&DAT_08bf7c40, &DAT_08bf7ca0);
    FUN_08adc088(&DAT_08bf7c40, &t);
    FUN_08adc0c0(&DAT_08bf7be0, &DAT_08bf7c40);
}
}
// Same as 0x08a979bc: retail's vmmov.q between the load and the store of the matrix.
// near miss from lane ad1229-v04 (unreviewed)
