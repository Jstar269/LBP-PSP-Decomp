/* LBPMATCH module=EBOOT.BIN start=0x08a3f894 end=0x08a3fa40 symbol=FUN_08a3f894 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p21, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/item_queue_08a3f2f0.h"

extern int DAT_08bef408;
extern "C" {
    void *FUN_08914a7c();
    int FUN_08914e94(void *manager, int sound);
    void FUN_08913dd8(void *manager, int, int sound, int, int, int, int, int);
}

extern "C" void FUN_08a3f894(ItemQueue_08a3f2f0 *self, QueuedItem_08a3f2f0 *item)
{
    if (self->locked)
        return;
    bool replaced = false;
    if (self->items.size() != 0) {
        QueuedItem_08a3f2f0 *current = self->items.back();
        if (item == current)
            return;
        current->leave();
        replaced = true;
    }
    if (item) {
        self->items.remove(item);
        self->items.push_back(item);
        item->enter();
    }
    if (replaced && !self->locked) {
        void *manager = FUN_08914a7c();
        FUN_08913dd8(manager, 0, FUN_08914e94(FUN_08914a7c(), DAT_08bef408), 0, 0, 0, 1024, 0);
    }
}
