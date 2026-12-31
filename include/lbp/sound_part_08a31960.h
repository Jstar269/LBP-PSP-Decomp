#ifndef LBP_SOUND_PART_08A31960_H
#define LBP_SOUND_PART_08A31960_H
/* What the sound part (struct SoundOwner) reaches: its bank resource's data and its 48-byte player record. */
#include "lbp/sound_owner.h"

/* The payload of a sound bank resource; only the bank handle is known. */
struct SoundBankData {
    char unk_00[12];
    int bank;
};
/* The record at SoundOwner::buffer. */
struct SoundPlayer {
    int bank;
    int unk_04;
    int unk_08;
    int unk_0c;
    union { int unk_10; unsigned short cue; };
    int unk_14;
    int unk_18;
    int unk_1c;
    union { int unk_20; struct { short unk_20_low, level; }; };
    int unk_24;
    int unk_28;
    int unk_2c;
};

extern int FUN_08ac9854(int bank, int cue);
extern void FUN_08ac97c0(int handle);

static inline int soundBank(const struct SoundOwner *self)
{
    struct SoundBankData *data = (struct SoundBankData *)self->source->payload;
    return data->bank;
}
#endif
