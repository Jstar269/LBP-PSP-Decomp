/* LBPMATCH module=EBOOT.BIN start=0x08a965d0 end=0x08a96674 symbol=FUN_08a965d0 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p02, Codex, gpt-6.3-astra; revised by Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/joint_08a953f8.h"

extern "C" void FUN_08a965d0(JointB8_08a953f8 *self, float step)
{
    FUN_08a0c278(self, step);
    FUN_08a0e664(self->control, self, step, self->unk_a0, self->unk_80, self->unk_84);
    Control_08a953f8 *control = self->control;
    if (!control->bit4() || control->mode != 1) {
        if (!control->bit1()) {
            control->unk_30 = 0;
            control->unk_2c = 0;
            control->unk_48 = 0;
        } else {
            control->unk_30 = 0;
            control->unk_2c = -control->unk_00;
        }
    }
}
