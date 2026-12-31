/* LBPMATCH module=EBOOT.BIN start=0x08992c98 end=0x08992e04 symbol=FUN_08992c98 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m04, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6), after src/eboot/state_dispatch_0899b310.cpp; joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/message_handle.h"
#include "lbp/rd3a_flags298.h"

#include "lbp/input_event.h"

extern FlagObj298Ref *DAT_08be8510;
extern "C" unsigned FUN_0880c414(FlagObj298Ref *);
extern "C" unsigned FUN_0880bb44(FlagObj298Ref *);
extern "C" MessageHandle FUN_0880f20c(int id, const HandleAllocator &);

/* Event 0x1000 sends message 4027 or 4026; returns 0 when the event was used. */
extern "C" int FUN_08992c98(MessageSender *self, const InputEvent_08974660 *event)
{
    FlagObj298Ref *target = DAT_08be8510;
    if (event->flags & 0x1000) {
        if (FUN_0880c414(target))
            self->send(FUN_0880f20c(4027, HandleAllocator()));
        else
            self->send(FUN_0880f20c(4026, HandleAllocator()));
        return 0;
    }
    if ((event->flags & 0x800) && FUN_0880bb44(target))
        return 0;
    return 1;
}
