/* LBPMATCH module=EBOOT.BIN start=0x08a31960 end=0x08a319c8 symbol=FUN_08a31960 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/sound_part_08a31960.h"

/* Hands the handle to 0x08ac97c0 when unk_2c8 is set, and when the call for the bank and the cue (0x08ac9854) returns true. */
void FUN_08a31960(struct SoundOwner *self)
{
    if (self->unk_2c8)
        FUN_08ac97c0(self->handle);
    if (FUN_08ac9854(soundBank(self), self->cue)) {
        FUN_08ac97c0(self->handle);
        self->unk_265 = 0;
    }
    self->unk_250 = 1;
}
