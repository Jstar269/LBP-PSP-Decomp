/* LBPMATCH module=EBOOT.BIN start=0x08a8117c end=0x08a811ec symbol=FUN_08a8117c lang=c++ cc=gcc402x-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p09, Codex, gpt-6.3-astra); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */

#include "lbp/sound_buffer_08a8117c.h"

struct SoundParams_08a8117c {
    char pad_00[0x74];
    float unk_74;
    int unk_78;
};
extern "C" void FUN_08a6b124(SoundBuffer_08a8117c *, int, SoundParams_08a8117c *, int, int);

extern "C" void FUN_08a8117c(SoundBuffer_08a8117c *self, int arg, SoundParams_08a8117c *params)
{
    FUN_08a6b124(self, arg, params, 1, 41);
    self->vtable = DAT_08bc88c8;
    self->unk_24c = params->unk_74;
    self->unk_250 = 1.0f;
    self->unk_254 = params->unk_78 != 0;
    self->active = false;
    self->handle = 0;
    self->buffer = 0;
}
