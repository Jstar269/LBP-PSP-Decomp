/* LBPMATCH module=EBOOT.BIN start=0x0892c07c end=0x0892c2d0 symbol=FUN_0892c07c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b17, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. MATCH-PENDING matching idiom: the early exit is a goto to the shared return. */
#include "lbp/timed_request_0892c57c.h"

extern "C" void FUN_08ab2a68(TimedQueue_0892c57c *, TimedRequest_0892c57c *, unsigned, unsigned, OpenTransfer_0892c57c **);

extern "C" bool FUN_0892c07c(TimedSender_0892c57c *self, int index, const TimedMessageRef_0892c57c &message)
{
    TimedItemRef_0892c57c ref(message.p->item);
    bool posted;
    if (self->transfers[index].size()) {
        if (self->transfers[index].has(ref.item->getId())) {
            ref.item->status = -132;
            self->unk_bc.push_back(message);
            posted = true;
            goto out;
        }
    }
    posted = false;
    if (FUN_08927dcc(self, message, index)) {
        InsertResult added = self->transfers[index].insert(TransferEntry_0892c57c(ref.item->getId(), 0));
        if (!added.second) {
            FUN_08927b48(&self->maps[index].tree, reinterpret_cast<unsigned>(message.p->item));
            posted = false;
        } else {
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
            FUN_08ab2a68(self->queues[index], &request, ref.item->unk_50, ref.item->unk_6c,
                         &static_cast<InsertNode<TransferEntry_0892c57c> *>(added.first.node)->key.transfer);
            posted = true;
        }
    }
out:
    return posted;
}
