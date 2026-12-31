/* LBPMATCH module=EBOOT.BIN start=0x08a4d64c end=0x08a4d6ec symbol=FUN_08a4d64c lang=c99 cc=gcc404xs-O3 rodata=0x08bc5e6c */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/emitter_gadget_08a50268.h"

/* Sets the requested period in seconds; unless locked it becomes the period, and the period in 30 Hz frames follows. */
void FUN_08a4d64c(EmitterGadget *self, float seconds)
{
    self->settings.requested_seconds = seconds;
    if (!self->locked)
        self->period_seconds = seconds;
    self->period_frames = (unsigned)floorf(self->period_seconds * 30.0f + 0.5f);
}
