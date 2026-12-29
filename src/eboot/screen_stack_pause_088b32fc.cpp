/* LBPMATCH module=EBOOT.BIN start=0x088b32fc end=0x088b3380 symbol=FUN_088b32fc lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review; MATCH-PENDING matching idiom: volatile paused byte (its stores stay out of the delay slots). */
#include "lbp/screen_stack_088b32fc.h"

extern unsigned DAT_08bf8610;
extern "C" void FUN_08a9e1a8();

extern "C" void FUN_088b32fc(ScreenStack_088b32fc *self)
{
    FUN_08ad3088(self->lock);
    self->paused = DAT_08bf8610 != 0;
    if (!self->screens.empty())
        self->screens.back()->s4();
    if (self->paused)
        FUN_08a9e1a8();
    FUN_08ad2810(self->lock);
}
