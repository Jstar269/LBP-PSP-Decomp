/* LBPMATCH module=EBOOT.BIN start=0x088ef8a0 end=0x088efa98 symbol=FUN_088ef8a0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b16, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/item_file_tasks_088efd48.h"
#include "lbp/selection_view_088dd200.h"

/* Slot 6 of a resource's virtual table takes the file's name and its bytes. */
struct ItemResourceOps_088ef8a0 {
    void *slots[6];
    void (*load)(SlotResource *self, TextView name, void **data, int size, int ok);
};

inline void loadResource(SlotResource *resource, FileTask *task, void **data, int ok)
{
    static_cast<ItemResourceOps_088ef8a0 *>(resource->vtable)->load(resource, task->path, data, task->unk_28, ok);
}

extern "C" int FUN_088dc8e8(SelectionManager *manager, unsigned id, int panel, bool on);

/* Runs when the picture of an item was made: gives the bytes to the picture and shows it on the item's panel. */
extern "C" void FUN_088ef8a0(FileTaskRef *task, SelectionItem *item)
{
    FileTask *key = task->p;
    eraseTask(&DAT_08beedc4, key);
    void *data = reinterpret_cast<void *>(task->p->unk_2c);

    ResourceSlot picture(item->resource.ptr);
    if (task->p->error == 0) {
        loadResource(picture.ptr, task->p, &data, 1);
        unsigned id = item->slot;
        SelectionSlot *slot = DAT_08beed14->slot_at(id);
        if (slot) {
            if (slot->view) {
                if (slot->view->state == 7)
                    FUN_088dc8e8(DAT_08beed14, id, 3, item->kind == 0);
                slot->view->picture = picture;
            }
        }
    } else {
        loadResource(picture.ptr, task->p, &data, 0);
        assignResource(&item->resource.ptr, 0);
    }
    FUN_088d3104(item, 0x10000, false);
}
