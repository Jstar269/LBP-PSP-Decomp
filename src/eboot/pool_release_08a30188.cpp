/* LBPMATCH module=EBOOT.BIN start=0x08a30188 end=0x08a30220 symbol=FUN_08a30188 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/object_pool.h"

struct Entry_08a30188 {
    virtual void destroy();
    char unk_04[20];
    ObjectPool<Entry_08a30188> *pool;
    int unk_1c;
};

extern "C" void FUN_08adb8a4(void *);
extern "C" void FUN_08a30188(Entry_08a30188 *entry)
{
    ObjectPool<Entry_08a30188> *pool = entry->pool;
    if (!pool->owns(entry)) {
        --pool->heap_count;
        entry->destroy();
        FUN_08adb8a4(entry);
    } else {
        pool->put(entry);
        entry->destroy();
    }
}
