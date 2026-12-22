/* LBPMATCH module=EBOOT.BIN start=0x08932cc4 end=0x08932dc4 symbol=FUN_08932cc4 lang=c++ */
/* Hand-written reconstruction from the disassembly (lane lbp22fa, GPT-6.3 Astra); exact match verified; names and types await human review. */
#include "lbp/queued_item_list.h"

extern "C" void FUN_08932cc4(QueueOwner<412> *owner)
{
    QueueLink *head = &owner->head;
    if (owner->empty())
        return;

    for (QueueLink *p = head->next; p != head; p = p->next) {
        QueuedItem *item = static_cast<QueueNode *>(p)->item;
        item->state = 9;
        FUN_08931c30(item);
    }

    QueueLink *link = head->next;
    while (link != head) {
        QueueNode *node = static_cast<QueueNode *>(link);
        QueuedItem *item = node->item;
        QueueLink *next = link->next;
        if (item) {
            FUN_08ad3088(&DAT_08bef8f4);
            int refs = --item->refs;
            FUN_08ad2810(&DAT_08bef8f4);
            if (!refs)
                item->destroy();
        }
        freeTreeNode(node, sizeof(*node));
        link = next;
    }
    head->next = head;
    head->prev = head;
}
