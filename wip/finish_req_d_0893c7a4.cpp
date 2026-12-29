/* LBPMATCH module=EBOOT.BIN start=0x0893c7a4 end=0x0893ca44 symbol=FUN_0893c7a4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b03, Antigravity, Gemini 4 Helium); near miss, NOT exact. */
#include "lbp/take_pending_0893bf80.h"

extern "C" void FUN_0893c7a4(ServiceReply **arg)
{
    CompletionRegistry *reg = static_cast<CompletionRegistry *>(DAT_08bedb14);
    FUN_08ad3088(&reg->lock);
    ReplyPtr_0893bf80 reply(*arg);
    ServiceReply *key = reply.ptr;
    ReqPtr_0893bf80 req;
    takePending_0893bf80(reg->pending[3], key, req.ptr);

    int status = reply.ptr->status;
    CompletionQueue *queue;
    if (status == 0) {
        if (req.ptr->flags & 2) {
            req.ptr->value = req.ptr->pending;
            req.ptr->extra = req.ptr->slots[2];
            req.ptr->pending = 0;
            req.ptr->slots[2] = 0;
            req.ptr->notify();
            queue = &reg->success;
        } else {
            queue = &reg->ready[1];
        }
    } else {
        req.ptr->error = 7;
        req.ptr->status = status;
        req.ptr->notify();
        queue = &reg->failure;
    }
    FUN_089374b4(queue, &req.ptr);
    FUN_08ad2810(&reg->lock);
}
// near miss from lane ad1227-b03 (unreviewed)
