/* LBPMATCH module=EBOOT.BIN start=0x088b4a5c end=0x088b4b10 symbol=FUN_088b4a5c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review; MATCH-PENDING matching idiom: the shared type has a volatile byte, which this function does not use. */
#define SCREEN_REF_COPY
#include "lbp/screen_stack_088b32fc.h"

extern "C" Ref_08804f3c FUN_088b4a5c(ScreenStack_088b32fc *self)
{
    ScreenLock_088b32fc lock(self->lock);
    if (self->screens.empty())
        return Ref_08804f3c(0);
    return self->screens.back();
}
