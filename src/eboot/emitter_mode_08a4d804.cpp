/* LBPMATCH module=EBOOT.BIN start=0x08a4d804 end=0x08a4d998 symbol=FUN_08a4d804 lang=c++ cc=gcc404xs-O3 rodata=0x08bc5e8c */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b10, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/emitter_gadget_08a50268.h"

inline unsigned frames(float seconds)
{
    return static_cast<unsigned>(floorf(seconds * 30.0f + 0.5f));
}

extern "C" void FUN_08a4d804(EmitterGadget *self, int mode, float rate)
{
    self->one_shot = false;
    switch (mode) {
    case 0:
        self->active = false;
        self->locked = false;
        break;
    case 4:
        self->one_shot = true;
    case 1:
        self->active = true;
        self->period_seconds = self->settings.requested_seconds;
        self->locked = false;
        break;
    case 5:
        self->active = true;
        self->locked = true;
        if (self->settings.requested_seconds < rate * 3600.0f)
            self->period_seconds = self->settings.requested_seconds / rate;
        else
            self->period_seconds = 3600.0f;
        break;
    }
    self->period_frames = frames(self->period_seconds);
    self->phase_frames = frames(self->settings.phase_seconds);
}
