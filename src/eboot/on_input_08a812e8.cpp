/* LBPMATCH module=EBOOT.BIN start=0x08a812e8 end=0x08a81344 symbol=FUN_08a812e8 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6), revised by the lane's reader (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/sound_loop_owners_08a90598.h"

extern "C" void FUN_08a812e8(SoundUser_08a81254 *self, int input, float amount)
{
    switch (input) {
    case 0:
    case 3:
        self->amount = 0.0f;
        self->active = false;
        break;
    case 1:
    case 2:
    case 4:
        self->active = true;
        self->amount = 1.0f;
        break;
    case 5:
        self->amount = amount;
        self->active = true;
        break;
    }
}
