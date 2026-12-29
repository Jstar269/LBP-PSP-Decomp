/* LBPMATCH module=EBOOT.BIN start=0x088f8e30 end=0x088f90cc symbol=FUN_088f8e30 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p27, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/item_list_088f8748.h"
#include "lbp/screen_08beee0c.h"

extern "C" {
    void FUN_088d68c0(SelectionItem *item);
    void FUN_088d6494(SelectionItem *item, bool on);
    void FUN_088d650c(SelectionItem *item, bool on);
    int FUN_088d34e4(const SelectionItem *item);
    int FUN_088d3470(const SelectionItem *item);
    void FUN_088d5f9c(SelectionItem *item, bool on, unsigned flags);
}

inline int contains(const int *ids, unsigned count, int id)
{
    for (unsigned i = 0; i < count; ++i) {
        if (ids[i] == id)
            return 1;
    }
    return 0;
}

extern "C" void FUN_088f8e30(TransferQueue_088f862c *queue, const int *ids, unsigned count, bool confirm, bool add)
{
    for (ListLink *node = queue->listed.next; node != &queue->listed; node = node->next) {
        SelectionItem *item = static_cast<ItemNode *>(node)->value;
        int listed = contains(ids, count, item->id);
        if (confirm) {
            if (item->kind == 0) {
                if (listed && item->hasFlag20() && item->hasId())
                    FUN_088d68c0(item);
            } else {
                FUN_088d6494(item, listed);
            }
        } else if (add) {
            if (listed) {
                FUN_088d650c(item, true);
                insertItem(queue->pending.next, item);
                if (item->hasFlag20() && item->hasId())
                    queue->unk_34 = true;
            }
        } else {
            bool first = FUN_088d34e4(item) && FUN_088d3470(item) && item->hasFlag20() && item->hasId();
            if (first && listed && !item->isSelected()) {
                insertItem(queue->pending.next, item);
            } else {
                bool wanted = !item->hasId() || (item->flags & 0x180000);
                if (wanted && listed && !item->isSelected())
                    insertItem(&queue->pending, item);
                else if (listed != item->isSelected())
                    FUN_088d5f9c(item, listed, 64);
            }
        }
    }
}
