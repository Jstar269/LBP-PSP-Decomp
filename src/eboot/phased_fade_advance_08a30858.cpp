/* LBPMATCH module=EBOOT.BIN start=0x08a30858 end=0x08a30930 symbol=FUN_08a30858 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/motion_player_08a2ee60.h"

extern "C" float modff(float value, float *whole);

extern "C" void FUN_08a30858(PhasedFade *self, float amount)
{
    float phase = self->phase() + amount / self->length;
    if (self->looping) {
        float whole;
        phase = modff(phase, &whole);
    } else if (phase > 1.0f) {
        phase = 1.0f;
    }
    self->from->setPhase(phase);
    self->to->setPhase(phase);
}
