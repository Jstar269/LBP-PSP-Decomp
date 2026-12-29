/* LBPMATCH module=EBOOT.BIN start=0x0891f3d0 end=0x0891f4c8 symbol=FUN_0891f3d0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m10, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: volatile completion word (its store stays out of the delay slot); names and types await human review. */
#include "lbp/archive_service_0891f3d0.h"
#include "lbp/std_tree.h"

struct Entry_0891f3d0 {
    char unk_00[16];
    int users;
};
extern "C" TreeIterator FUN_0891dc84(EntryMap_0891f3d0 *, const unsigned &key);
extern "C" Entry_0891f3d0 **FUN_0891e224(EntryMap_0891f3d0 *, const unsigned &key);

/* Closes one entry of the archive, answers a check on this service, or hands the message to the next service. */
extern "C" void FUN_0891f3d0(Dearchiver_0891f3d0 *self, ServiceMessage_0891f3d0 *message)
{
    ServiceJob_0891f3d0 *job = message->job;
    if (job->service == self) {
        unsigned key = job->argument.key;
        FUN_08ad3088(&self->lock);
        if (FUN_0891dc84(&self->entries, key) != TreeIterator(&self->entries.tree.header)) {
            --(*FUN_0891e224(&self->entries, key))->users;
            job->result = 0;
        } else
            job->result = -130;
        FUN_08ad2810(&self->lock);
    } else if (job->kind == 16 && job->service == 0 && job->argument.other == self)
        job->result = 0;
    else if (self->next)
        self->next->methods->handle(self->next, message);
}
