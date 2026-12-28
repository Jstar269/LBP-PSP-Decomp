/* LBPMATCH module=EBOOT.BIN start=0x08948950 end=0x08948af8 symbol=FUN_08948950 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22fa, GPT-6.3 Astra); exact match verified; names and types await human review. */
#include "lbp/posted_message.h"

extern "C" bool FUN_08948950(PostedManager *owner, PostedRef **source)
{
    bool queued = false;
    FUN_08ad3088(&owner->lock);
    PostedMessage *entry = FUN_08a9e838(sizeof(PostedMessage));
    FUN_0894a138(entry);
    PostedMessage *message = entry;
    if (entry) {
        PostedRef *target = *source;
        retainMessage(target);
        assignMessage(entry->target, target);
        entry->kind = 6;
        releaseMessage(target);
        FUN_08946a34(owner->queue, &message);
        queued = true;
    }
    FUN_08ad2810(&owner->lock);
    releaseMessage(message);
    return queued;
}
