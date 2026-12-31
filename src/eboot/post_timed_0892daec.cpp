/* LBPMATCH module=EBOOT.BIN start=0x0892daec end=0x0892dc80 symbol=FUN_0892daec lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b17, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/timed_request_0892c57c.h"

extern "C" void FUN_08ab28e0(TimedQueue_0892c57c *, TimedRequest_0892c57c *, unsigned, long long, unsigned);

extern "C" bool FUN_0892daec(TimedSender_0892c57c *self, int index, const TimedMessageRef_0892c57c &message)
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
        FUN_08ab28e0(self->queues[index], &request, ref.item->unk_50, rangedItem(ref.item)->size, rangedItem(ref.item)->unk_198);
        posted = true;
    }
    return posted;
}
