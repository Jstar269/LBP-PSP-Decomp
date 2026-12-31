/* LBPMATCH module=EBOOT.BIN start=0x0883ef6c end=0x0883f170 symbol=FUN_0883ef6c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b11, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/undo_history_0883ac04.h"
#include "lbp/digest_collector_08957650.h"

extern "C" void FUN_08955c30(SaveStream *, HistoryPage *);
extern "C" void FUN_08a6dab8(const char *path, const Digest *, int);

/* Takes the saved bytes out of the stream, records their checksum and starts the next step. */
extern "C" bool FUN_0883ef6c(UndoHistory *self, SaveStream *stream, int push, bool quiet)
{
    HistoryWork *work = &self->work;
    Digest digest;
    Digest check;
    HashState first;
    HashState second;
    FUN_08955c30(stream, &work->buffers[0]);
    if (self->unk_e8 && !quiet) {
        WriteBuffer *block = FUN_0894b31c(self->record_buffer);
        block->tag = 0x4d4a424f;
        HashRecordRef record(new HashRecord);
        hash(&first, work->buffers[0], &digest);
        record.p->kind = 4;
        __builtin_memcpy(record.p->digest.bytes, digest.bytes, sizeof(digest.bytes));
        hash(&second, &digest, sizeof(digest), &check);
        self->recorder->write(block, &record);
        FUN_08a6dab8(self->path, &check, 1);
    }
    self->size = work->buffers[0].size;
    if (self->size)
        self->data = work->buffers[0].data;
    self->work.history = self;
    FUN_0883e504(self, 7);
    if (push)
        self->depth++;
    return true;
}
