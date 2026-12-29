/* LBPMATCH module=EBOOT.BIN start=0x089377f0 end=0x0893785c symbol=FUN_089377f0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/pending_completion.h"

/* Queues a file task in the registry. */
extern "C" void FUN_089377f0(PendingRequest **task)
{
    CompletionRegistry *registry = static_cast<CompletionRegistry *>(DAT_08bedb14);
    FUN_08ad3088(&registry->lock);
    PendingRequest *request = *task;
    request->error = 0;
    request->flags |= 0x20;
    request->status = 0;
    FUN_089374b4(&registry->file_tasks, task);
    FUN_08ad2810(&registry->lock);
}
