/* LBPMATCH module=EBOOT.BIN start=0x08a30400 end=0x08a304a0 symbol=FUN_08a30400 lang=c++ cc=gcc404xs-O2 */
/* Clone of src/eboot/pool_release_08a30220.cpp (lbpclone.py tag a1224d): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane agy1224n1, Gemini 4 Neon, high); exact match verified; names and types await human review. */
#include "lbp/object_pool.h"

struct Entry_08a30400 {
    virtual void destroy();
    char unk_04[20];
    ObjectPool<Entry_08a30400> *pool;
};

extern "C" void FUN_08adb8a4(void *);
extern "C" void FUN_08a30400(Entry_08a30400 *entry)
{
    ObjectPool<Entry_08a30400> *pool = entry->pool;
    if (pool->owns(entry)) {
        pool->put(entry);
        entry->destroy();
    } else {
        --pool->heap_count;
        entry->destroy();
        FUN_08adb8a4(entry);
    }
}
