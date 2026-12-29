/* LBPMATCH module=EBOOT.BIN start=0x088b42c0 end=0x088b4400 symbol=FUN_088b42c0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: get() is declared weak and left undefined. */
#define SCREEN_REF_COPY
#include "lbp/screen_stack_088b32fc.h"

/* Takes a closed screen off the stack and goes back to the one below it. */
extern "C" void FUN_088b42c0(ScreenStack_088b32fc *self, const Ref_08804f3c &closed)
{
    if (closed) {
        self->screens.pop_back();
        closed->s3();
    }
    Ref_08804f3c screen = self->screens.top();
    if (screen) {
        self->entering(screen);
        screen->s5();
        screen->unk_11 = false;
        self->entered(screen);
    }
}
