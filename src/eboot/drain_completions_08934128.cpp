/* LBPMATCH module=EBOOT.BIN start=0x08934128 end=0x08934288 symbol=FUN_08934128 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22uc, Gemini 4 Neon), after src/eboot/release_lists_0886b7ac.c; exact match verified; names and types await human review. */
#include "lbp/pending_completion.h"

struct Entry_08934128 : CompletionQueue {
    PendingRequest *request;
};

extern "C" void FUN_08931c30(PendingRequest *);
extern "C" void FUN_0893407c(CompletionQueue *);

extern "C" void FUN_08934128(CompletionRegistry *registry)
{
    PendingRequest *current = 0;
    while (registry->success.next != &registry->success) {
        Entry_08934128 *entry = static_cast<Entry_08934128 *>(registry->success.next);
        assignMessage(current, entry->request);
        current->notify();
        FUN_08931c30(current);
        FUN_0893407c(&registry->success);
    }
    releaseMessage(current);
}
