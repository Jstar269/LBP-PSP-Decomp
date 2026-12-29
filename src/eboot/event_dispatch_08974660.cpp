/* LBPMATCH module=EBOOT.BIN start=0x08974660 end=0x0897473c symbol=FUN_08974660 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-b-20261121, claude-sonnet-5-5); exact match verified; names and types await human review. */
#include "lbp/message_handle.h"

struct Target_08974660 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int handle();
};
struct Sender_08974660 : MessageSender {
    int unk_0c[2];
    Target_08974660 *target;
};

/* One flag of the event is answered here with message 1000; the rest goes to the target. */
extern "C" int FUN_08974660(Sender_08974660 *self, InputEvent_08974660 *event)
{
    if ((event->flags & 0x1000) != 0) {
        self->send(FUN_08974408(1000, HandleAllocator()));
        return 0;
    }
    if (self->target)
        return self->target->handle();
    return 1;
}
