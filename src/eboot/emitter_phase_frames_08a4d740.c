/* LBPMATCH module=EBOOT.BIN start=0x08a4d740 end=0x08a4d7c8 symbol=FUN_08a4d740 lang=c99 cc=gcc404xs-O2 rodata=0x08bc5e80 */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-5); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */


/* Sets the phase offset in seconds and its rounded count of 30 Hz frames. */
#include "lbp/emitter_gadget_08a50268.h"
void FUN_08a4d740(EmitterGadget *self, float seconds)
{
    self->settings.phase_seconds = seconds;
    self->phase_frames = (unsigned)floorf(seconds * 30.0f + 0.5f);
}
