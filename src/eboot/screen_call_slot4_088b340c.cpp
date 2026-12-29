/* LBPMATCH module=EBOOT.BIN start=0x088b340c end=0x088b3464 symbol=FUN_088b340c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review; MATCH-PENDING matching idiom: get() declared weak and left undefined, as in app_session_kind8_089eb6a8.cpp. */
#include "lbp/screen_owner_088b340c.h"

extern "C" void FUN_088b340c(ScreenOwner_088b340c *self)
{
    Ref_08804f3c screen = self->screen();
    if (screen)
        screen->s4();
}
