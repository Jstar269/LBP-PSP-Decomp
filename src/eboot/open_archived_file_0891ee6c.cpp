/* LBPMATCH module=EBOOT.BIN start=0x0891ee6c end=0x0891f094 symbol=FUN_0891ee6c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b07, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; MATCH-PENDING matching idiom: volatile error word (its store stays out of the delay slot), the lock functions declared to return int and the not-found test marked unlikely; names and types await human review. */
#define LBP_LOCK_RESULT int
#include "lbp/archive_files_0891e2ec.h"

extern "C" File_0891ee6c *&FUN_0891edf8(RbTree *, const unsigned &);

static inline void setError(volatile Entry_0891ee6c *entry, int error)
{
    entry->error = error;
}

extern "C" void FUN_0891ee6c(Archives_0891e2ec *archives, Request_0891e2ec *request)
{
    Entry_0891ee6c *entry = request->entry;
    FileState_0891ee6c *state = entry->state;
    unsigned archive_id = 0, file_id = 0;
    FUN_08ad3088(&archives->lock);
    bool found = FUN_0891e2ec(archives, request, &archive_id, &file_id) != archives->order.end();
    if (found) {
        File_0891ee6c *file = FUN_0891edf8(&FUN_0891e224(&archives->by_id, archive_id)->files, file_id);
        entry->size = file->size;
        entry->status = 2;
        setError(entry, 0);
        if (state) {
            *state = FUN_0891e224(&archives->by_id, archive_id)->state;
            state->size = FUN_0891edf8(&FUN_0891e224(&archives->by_id, archive_id)->files, file_id)->size;
            state->kind = 2;
            if (state->start)
                state->start += FUN_0891edf8(&FUN_0891e224(&archives->by_id, archive_id)->files, file_id)->start;
        }
    }
    FUN_08ad2810(&archives->lock);
    if (__builtin_expect(!found, 0)) {
        Entry_0891ee6c *missing = request->entry;
        if (missing->kind == 16 && !missing->unk_10 && missing->owner == archives)
            setError(missing, 0);
        else if (archives->next)
            archives->next->open(request);
    }
}
