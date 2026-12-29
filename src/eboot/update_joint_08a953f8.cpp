/* LBPMATCH module=EBOOT.BIN start=0x08a953f8 end=0x08a95440 symbol=FUN_08a953f8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p02, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/joint_08a953f8.h"

extern "C" void FUN_08a953f8(JointB8_08a953f8 *self, float step)
{
    FUN_08a0c278(self, step);
    FUN_08a0e664(self->control, self, step, self->unk_a0, self->unk_80, self->unk_84);
}
