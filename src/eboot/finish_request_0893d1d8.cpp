/* LBPMATCH module=EBOOT.BIN start=0x0893d1d8 end=0x0893d48c symbol=FUN_0893d1d8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b17, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/pending_completion.h"

extern "C" int FUN_08ae4754(void);
extern "C" int FUN_08ae4764(void);

extern "C" void FUN_0893d1d8(ServiceReply **source)
{
    CompletionRegistry *registry = static_cast<CompletionRegistry *>(DAT_08bedb14);
    FUN_08ad3088(&registry->lock);
    ServiceReply *reply = *source;
    retainMessage(reply);
    ServiceReply *key = reply;
    PendingRequest *request;
    takePending(registry->pending[6], &key, request);
    if (reply->getStatus() == FUN_08ae4754() || reply->getStatus() == FUN_08ae4764()) {
        if (reply->getStatus() == FUN_08ae4754()) {
            request->flags |= 4;
            request->remaining = *reply->remaining;
        } else {
            request->remaining = request->value;
            request->flags &= ~4;
            FUN_08931ce0(request, 1);
        }
        FUN_089374b4(&registry->ready[4], &request);
    } else {
        request->fail(4, reply->getStatus());
        request->notify();
        FUN_089374b4(&registry->failure, &request);
    }
    FUN_08ad2810(&registry->lock);
    releaseMessage(request);
    releaseMessage(reply);
}
