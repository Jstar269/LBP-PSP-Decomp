/* LBPMATCH module=EBOOT.BIN start=0x088b3380 end=0x088b340c symbol=FUN_088b3380 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review; MATCH-PENDING matching idiom: volatile paused byte (its stores stay out of the delay slots). */
#include "lbp/screen_stack_088b32fc.h"

extern "C" {
    void FUN_089f1a64(int id);      /* id_stack_push */
    int FUN_089f19c0(int id);       /* id_stack_pop */
    void FUN_08a9f1dc();
}

extern "C" void FUN_088b3380(ScreenStack_088b32fc *self)
{
    FUN_08ad3088(self->lock);
    if (self->paused) {
        self->paused = false;
        FUN_089f1a64(3);
        FUN_08a9f1dc();
        FUN_089f19c0(3);
    }
    if (!self->screens.empty())
        self->screens.back()->s5();
    FUN_08ad2810(self->lock);
}
