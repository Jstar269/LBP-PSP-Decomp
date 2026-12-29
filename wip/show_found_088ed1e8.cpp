/* LBPMATCH module=EBOOT.BIN start=0x088ed1e8 end=0x088ed370 symbol=FUN_088ed1e8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m15, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/item_browser_088e28e8.h"
#include "lbp/tagged_rec.h"
#include "lbp/profile_save_task.h"

struct Found_088ed1e8 {
    virtual void v0();
    virtual void v1();
    virtual void destroy();
    int refs;
};
typedef Counted<Found_088ed1e8> FoundRef_088ed1e8;
extern void *DAT_08bedc30;
extern "C" {
    FoundRef_088ed1e8 FUN_08896abc(void *, const Key_088cd494 *key);
    GuidList_088cd494 *FUN_088d9260(SelectionManager *, const Key_088cd494 &key, Found_088ed1e8 *found);
    void FUN_088ed040(SelectionEditor *, bool);
    void FUN_088e4624(ItemBrowser *, List_088adcb8<void *> *);
}

/* Makes groups of the keys that were found and shows them. */
extern "C" void FUN_088ed1e8(SelectionEditor *self)
{
    GameList<void *> groups;
    GameList<Key_088cd494> &keys = self->keys;
    for (List_088adcb8<Key_088cd494>::iterator it = keys.begin(); it != keys.end(); ++it) {
        const Key_088cd494 &key = *it;
        FoundRef_088ed1e8 found = FUN_08896abc(DAT_08bedc30, &key);
        if (found.p) {
            GuidList_088cd494 *group = FUN_088d9260(DAT_08beed14, key, found.p);
            if (group)
                groups.push_back(group);
        }
    }
    keys.clear();
    FUN_088ed040(self, false);
    FUN_088e4624(DAT_08beed8c, &groups);
}

// Near miss: 14 words differ in place.
// 14 words: retail keeps the address of the local list in s1 for the last call and the list's destructor; ours computes sp+4 again at each use.
// Ruled out: a pointer or reference to the list, an inline function for the two calls, four forms of the destructor, a clear() before the end (111 words).
// near miss from lane ad1227-m15 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 14 words differed in the lane
