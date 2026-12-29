/* LBPMATCH module=EBOOT.BIN start=0x088b47fc end=0x088b4944 symbol=FUN_088b47fc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m15, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#define SCREEN_REF_COPY
#include "lbp/screen_stack_088b32fc.h"

/* Puts a screen on the stack, in place of the open one when that is given. */
extern "C" void FUN_088b47fc(ScreenStack_088b32fc *self, Ref_08804f3c &old, const Ref_08804f3c &screen)
{
    if (old) {
        self->screens.pop_back();
        old->s3();
    }
    self->screens.push_back(screen);
    self->entering(screen);
    screen->s2();
    screen->unk_11 = false;
    self->entered(screen);
}
