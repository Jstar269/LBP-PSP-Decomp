/* LBPMATCH module=EBOOT.BIN start=0x089271b4 end=0x08927304 symbol=FUN_089271b4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m16, Claude Code, claude-opus-5-6); MATCH-PENDING matching idiom: the search returns a pointer to const and find() casts the const away (the plain pointer drops one register copy); exact match verified; names and types await human review. */
#include "lbp/rd4d_globals.h"
#include "lbp/storage_manager_08926940.h"

struct Recent_089271b4 {
    int key;
    int value;
    unsigned stamp;
};
extern unsigned DAT_08bef7a0;
extern Recent_089271b4 *DAT_08bef7a4;
extern "C" Rd4dGlobals *FUN_089ecaa8();

static inline const Recent_089271b4 *lookUp(int key)
{
    for (unsigned i = 0; i < DAT_08bef7a0; ++i) {
        const Recent_089271b4 *entry = &DAT_08bef7a4[i];
        if (entry->key == key)
            return entry;
    }
    return 0;
}
static inline Recent_089271b4 *find(StorageManager *manager, int key)
{
    FUN_08ad3088(&manager->lock);
    Recent_089271b4 *found = const_cast<Recent_089271b4 *>(lookUp(key));
    FUN_08ad2810(&manager->lock);
    return found;
}
static inline Recent_089271b4 *take()
{
    for (unsigned i = 0; i < 256; ++i) {
        Recent_089271b4 *entry = &DAT_08bef7a4[i];
        if (entry->stamp == 0) {
            if (i >= DAT_08bef7a0)
                ++DAT_08bef7a0;
            return entry;
        }
    }
    unsigned oldest = 0xffffffffu;
    int index = -1;
    for (int i = 0; i < 256; ++i) {
        if (DAT_08bef7a4[i].stamp <= oldest) {
            oldest = DAT_08bef7a4[i].stamp;
            index = i;
        }
    }
    return &DAT_08bef7a4[index];
}

extern "C" void FUN_089271b4(StorageManager *manager, int key, int value)
{
    FUN_08ad3088(&manager->lock);
    Recent_089271b4 *entry = find(manager, key);
    if (!entry)
        entry = take();
    entry->key = key;
    entry->value = value;
    entry->stamp = FUN_089ecaa8()->frame + 1;
    FUN_08ad2810(&manager->lock);
}
