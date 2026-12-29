/* LBPMATCH module=EBOOT.BIN start=0x0893d48c end=0x0893d730 symbol=FUN_0893d48c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b03, Antigravity, Gemini 4 Helium); near miss, NOT exact. */
#include "lbp/take_pending_0893bf80.h"

extern "C" int FUN_08ae4754(void);

extern "C" void FUN_0893d48c(ServiceReply **arg)
{
    CompletionRegistry *reg = static_cast<CompletionRegistry *>(DAT_08bedb14);
    FUN_08ad3088(&reg->lock);
    ReplyPtr_0893bf80 reply(*arg);
    ServiceReply *key = reply.ptr;
    ReqPtr_0893bf80 req;
    takePending_0893bf80(reg->pending[7], key, req.ptr);

    int status = reply.ptr->status;
    CompletionQueue *queue;
    if (status == FUN_08ae4754()) {
        req.ptr->remaining = req.ptr->value - 25;
        req.ptr->value = req.ptr->pending;
        req.ptr->extra = req.ptr->slots[2];
        req.ptr->slots[2] = 0;
        req.ptr->pending = 0;
        req.ptr->notify();
        queue = &reg->success;
    } else {
        req.ptr->error = 5;
        req.ptr->status = status;
        req.ptr->notify();
        queue = &reg->failure;
    }
    FUN_089374b4(queue, &req.ptr);
    FUN_08ad2810(&reg->lock);
}
// near miss from lane ad1227-b03 (unreviewed)
