/* LBPMATCH module=EBOOT.BIN start=0x08a319c8 end=0x08a31ba4 symbol=FUN_08a319c8 lang=c++ cc=gcc404xs-O3 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/sound_part_08a31960.h"
extern "C" void *FUN_08a9e838(int size);
extern "C" void FUN_08a6aed4(SoundOwner *self, const SoundOwner *from);
struct NewPlayer : SoundPlayer {
    NewPlayer()
    {
        __builtin_memset(this, 0, sizeof *this);
        unk_28 = 79;
    }
};
static inline void copyName(SoundName &to, const SoundName &from) { to = from; }
extern "C" void FUN_08a319c8(SoundOwner *self, const SoundOwner *from)
{
    FUN_08a6aed4(self, from);
    assignResource(&self->source, from->source);
    self->unk_260 = from->unk_260;
    self->unk_250 = 1;
    self->unk_25c = 0;
    SoundPlayer *player = new NewPlayer;
    self->buffer = player;
    player->bank = soundBank(self);
    self->unk_268 = from->unk_268;
    self->cue = from->cue;
    self->unk_270 = from->unk_270;
    self->mode = from->mode;
    self->handle = 0;
    self->unk_264 = 0;
    self->unk_265 = 0;
    copyName(self->name, from->name);
    self->unk_2c8 = from->unk_2c8;
}

// near miss, NOT exact: 118/119 words; 67 differ.
// What differs: the order of the stores to the new player record around the bank read, and the copied end pointer (mv a2,t1) of the unaligned name loop.
// near miss from lane ad1229-p19 (unreviewed)
