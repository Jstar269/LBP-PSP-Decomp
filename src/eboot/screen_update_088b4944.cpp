/* LBPMATCH module=EBOOT.BIN start=0x088b4944 end=0x088b4a5c symbol=FUN_088b4944 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: get() is declared weak and left undefined. */
#define SCREEN_REF_COPY
#include "lbp/screen_stack_088b32fc.h"

/* The screen below the one on top. */
inline Ref_08804f3c screenBelow(ScreenStack_088b32fc *self)
{
    FUN_08ad3088(self->lock);
    Ref_08804f3c screen = self->screens.below();
    FUN_08ad2810(self->lock);
    return screen;
}

/* Updates the current screen, after the one below when the current one lies over it. */
extern "C" void FUN_088b4944(ScreenStack_088b32fc *self)
{
    Ref_08804f3c current = self->screen();
    if (current) {
        if (current->flags & 4) {
            Ref_08804f3c below = screenBelow(self);
            if (below.operator->())
                below->s10();
        }
        current->s10();
    }
}
