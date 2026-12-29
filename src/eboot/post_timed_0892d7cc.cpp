/* LBPMATCH module=EBOOT.BIN start=0x0892d7cc end=0x0892d95c symbol=FUN_0892d7cc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m04, Claude Code, Claude Sonnet 5.6); exact match verified; MATCH-PENDING matching idiom: the item is stored as an integer, which orders the stores; names and types await human review. */
#include "lbp/timed_request_0892c57c.h"

extern "C" void FUN_08ab2260(TimedQueue_0892c57c *, TimedRequest_0892c57c *, unsigned, unsigned, int);

extern "C" bool FUN_0892d7cc(TimedSender_0892c57c *self, int index, const TimedMessageRef_0892c57c &message)
{
    bool posted = false;
    TimedItemRef_0892c57c ref(message.p->item);
    if (FUN_08927dcc(self, message, index)) {
        TimedRequest_0892c57c request;
        memset(&request, 0, sizeof(request));
        request.deadline = sceKernelGetSystemTimeWide() + FUN_08ab7538(-1000000);
        request.unk_08 = 0;
        request.callback = FUN_0892ce98;
        request.argument = reinterpret_cast<unsigned>(message.p->item);
        if (ref.item->flags & 2) {
            request.unk_14 = 0x1000;
            request.unk_20 = &DAT_08bdb7d8;
        }
        FUN_08ab2260(self->queues[index], &request, ref.item->unk_50, ref.item->unk_78, 3);
        posted = true;
    }
    return posted;
}
