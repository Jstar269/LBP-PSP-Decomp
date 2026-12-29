/* LBPMATCH module=EBOOT.BIN start=0x08a0d1c4 end=0x08a0d2d8 symbol=FUN_08a0d1c4 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m11, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/joint_pulse_08a0d7c0.h"

extern "C" void FUN_08a0d154(JointPulse *);

extern "C" void FUN_08a0d1c4(JointPulse *self, const JointSettings *settings, float unk_58)
{
    static_cast<JointSettings &>(*self) = *settings;
    FUN_08a0d154(self);
    self->unk_58 = unk_58;
    self->strength = 1.0f;
    self->dirty.unk_1 = 0;
    self->unk_34 = 0.0f;
    self->unk_38 = 0.0f;
    self->unk_48 = 0.0f;
    self->timeShift = 0.0f;
    self->flags.unk_2 = self->flags.unk_1;
    if (self->flags.unk_0) {
        if (self->direction == 0) {
            if (self->flags.driven_9 || self->flags.driven_10)
                self->shape = 2;
            else
                self->shape = 0;
        } else
            self->shape = 1;
    }
}
