/* LBPMATCH module=EBOOT.BIN start=0x08996194 end=0x08996268 symbol=FUN_08996194 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m05, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
#include "lbp/message_handle.h"

extern "C" MessageHandle FUN_0880f20c(int id, const HandleAllocator &);
extern "C" int FUN_08974660(MessageSender *self, InputEvent_08974660 *event);

/* Either of two flags of the event is answered here with message 4000; the rest goes to the base class. */
extern "C" int FUN_08996194(MessageSender *self, InputEvent_08974660 *event)
{
    if ((event->flags & 0x2000) != 0 || (event->flags & 0x1000) != 0) {
        self->send(FUN_0880f20c(4000, HandleAllocator()));
        return 0;
    }
    return FUN_08974660(self, event);
}
