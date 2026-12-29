/* LBPMATCH module=EBOOT.BIN start=0x08a8f764 end=0x08a8f798 symbol=FUN_08a8f764 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Clone of src/eboot/when_weight_reached_08a6044c.cpp (lbpclone.py tag h29s): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/two_vptr_bases.h"

struct Weighted_08a8f764 : PA_08a6ae78 {
    int unk_24c;
    float weight;               /* +0x250 */
};

extern "C" void FUN_08a8f764(Weighted_08a8f764 *self, int arg, float value)
{
    if (value > self->weight * 0.85f)
        self->v73(arg);
}
