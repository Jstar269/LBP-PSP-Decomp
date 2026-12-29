/* LBPMATCH module=EBOOT.BIN start=0x0889fbc8 end=0x0889fd50 symbol=FUN_0889fbc8 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m14, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/item_store_0889dfe0.h"
#include "lbp/profile_save_task.h"

extern "C" void FUN_0889a8d0(const char *, ...);

extern "C" void FUN_088a02f8();

/* Starts the write of the next received file, with the stream settings of the request before it. */
extern "C" void FUN_0889fbc8(const FileTaskRef &previous)
{
    FUN_0889a8d0("In Request Seq Write \n");
    ItemStore_0889dfe0 &store = itemStore();
    if (store.index < store.count) {
        const PathKey *file = reinterpret_cast<const PathKey *>(&store.names.start[store.index]);
        FileTaskRef task;
        FUN_0883b1bc(&task);
        PathKey key = *file;
        FUN_089211a8(task.p, &key);
        FileTask *write = task.p;
        FileTask *before = previous.p;
        write->unk_2c = reinterpret_cast<int>(store.writeBuffer);
        write->flags |= 0x80;
        write->unk_28 = store.writeSize;
        write->callback = FUN_088a02f8;
        if (before->flags & 4) {
            int stream = before->unk_30;
            write->flags |= 4;
            if (stream) {
                write->unk_30 = stream;
                write->flags |= 8;
            }
        }
        FUN_0889a8d0(" RequestSeqWrite: index = %d , Setting File Size = %u\n", store.index, write->unk_28);
        FUN_0893773c(&task);
    }
}
// near miss, NOT exact (15 words).
// Differs in 15 words: retail loads the request before (t0) ahead of the buffer, then the flags in a3.
// Ruled out: 24 orders of the four statements, the two pointers in the other order, no pointer for the request before.
// near miss from lane ad1227-m14 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 15 words differed in the lane
