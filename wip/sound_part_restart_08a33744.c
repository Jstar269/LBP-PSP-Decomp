/* LBPMATCH module=EBOOT.BIN start=0x08a33744 end=0x08a33798 symbol=FUN_08a33744 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/sound_part_08a31960.h"


void FUN_08a33744(struct SoundOwner *self)
{
    self->unk_2c8 = 0;
    if (FUN_08ac9854(soundBank(self), self->cue)) {
        FUN_08ac97c0(self->handle);
        self->unk_265 = 0;
    }
    self->unk_250 = 1;
}

// near miss, NOT exact: 21/21 words; 4 differ.
// What differs: retail loads the cue before the byte store and keeps the source in v1.
// near miss from lane ad1229-p19 (unreviewed)
