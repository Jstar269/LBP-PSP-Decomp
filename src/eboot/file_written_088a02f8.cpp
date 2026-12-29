/* LBPMATCH module=EBOOT.BIN start=0x088a02f8 end=0x088a044c symbol=FUN_088a02f8 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m14, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: the store's guard is read through its first byte, which gives retail's address. */
#include "lbp/profile_save_task.h"
#include "lbp/item_store_0889dfe0.h"

extern "C" void FUN_0889a8d0(const char *, ...);

extern "C" void FUN_08a9df6c(void *);
extern "C" void FUN_0889f784();

inline void readNext_088a02f8()
{
    ItemStore_0889dfe0 &store = itemStore();
    if (store.index < store.count)
        FUN_0889f784();
}

/* Frees the buffer of a written file and goes on with the next one. */
extern "C" void FUN_088a02f8(const FileTaskRef &task)
{
    if (task.p->error)
        return;
    ItemStore_0889dfe0 &store = itemStore();
    if (store.writeBuffer)
        FUN_08a9df6c(store.writeBuffer);
    store.writeBuffer = 0;
    store.writeSize = 0;
    store.offset += store.sizes.start[store.index];
    ++store.index;
    if (store.index < store.count)
        readNext_088a02f8();
    else if (store.index == store.count) {
        FUN_0889a8d0("_requestSeqWriteCallback : Data Saved \n");
        store.saved = store.loaded = true;
        store.busy = 0;
    }
}
