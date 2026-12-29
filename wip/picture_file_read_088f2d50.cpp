/* LBPMATCH module=EBOOT.BIN start=0x088f2d50 end=0x088f3020 symbol=FUN_088f2d50 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b16, Claude Code, claude-opus-5-6); near miss, NOT exact (16 words differ in place, same size); names and types await human review. */
// Compiles only with the headers in try/include-before-review: the review of 29 December merged those types into the main tree's.
// Only the call block of FUN_088f2774 differs: retail reads task->p, stores the key's text, then its length, then reads DAT_08beee0c.
// Ruled out: wrappers by reference, by value and with a named key; all give the same order.
/* Runs when the picture file of an item was read: fills the picture, or drops it and the broken file. */
#include "lbp/item_file_tasks_088efd48.h"

extern "C" void FUN_088ef8a0();

inline void showPicture(Item *item)
{
    SelectionSlot *slot = &DAT_08beed14->slots[item->id];
    if (slot) {
        ItemPanel *panel = static_cast<ItemPanel *>(slot->unk_0c);
        if (panel && item->picture.ptr)
            panel->picture = item->picture;
    }
}

inline void removeFile(const TextView &path) { FUN_088ebab8(DAT_08beee0c, TextKey(path), true); }

extern "C" void FUN_088f2d50(ItemTaskRef *task, Item *asked)
{
    Item *item = asked;
    if (!asked) {
        SelectionSlot *slot = DAT_08beed14->slot(DAT_08beed14->index);
        item = slot ? static_cast<Item *>(slot->item) : 0;
    }
    ItemTask *key = task->p;
    void *data = reinterpret_cast<void *>(task->p->unk_2c);
    bool current = asked == 0;
    eraseTask(&DAT_08beedc4, key);
    if (!item)
        return;
    TaskText path;
    FUN_088d4cf8(item, &path);
    bool read = task->p->error == 0;
    if (read && FUN_088d32ec(item)) {
        if (current) {
            ItemTask *made = task->p;
            FUN_088f2774(DAT_08beee0c, TextKey(path), made->unk_28, FUN_088ef8a0, data, item);
            return;
        }
        loadResource(static_cast<ItemFileTask *>(task->p)->resource.ptr, task->p, &data, 1);
        showPicture(item);
    } else {
        loadResource(static_cast<ItemFileTask *>(task->p)->resource.ptr, task->p, &data, read);
        item->picture = ResourceSlot();
        if (current)
            removeFile(path);
    }
    FUN_088d3104(item, 0x10000, false);
    void (*loaded)() = DAT_08beee0c->loaded;
    if (loaded) {
        DAT_08beee0c->loaded = 0;
        loaded();
    }
}
// near miss from lane ad1227-b16 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 16 words differed in the lane
