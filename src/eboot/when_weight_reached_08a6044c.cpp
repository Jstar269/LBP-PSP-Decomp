/* LBPMATCH module=EBOOT.BIN start=0x08a6044c end=0x08a60480 symbol=FUN_08a6044c lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/two_vptr_bases.h"

struct Weighted_08a6044c : PA_08a6ae78 {
    int unk_24c;
    float weight;               /* +0x250 */
};

extern "C" void FUN_08a6044c(Weighted_08a6044c *self, int arg, float value)
{
    if (value > self->weight * 0.85f)
        self->v73(arg);
}
