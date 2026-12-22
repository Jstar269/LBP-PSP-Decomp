/* LBPMATCH module=EBOOT.BIN start=0x089334d0 end=0x089335cc symbol=FUN_089334d0 lang=c++ */
/* Hand-written reconstruction from the disassembly (lane lbp22gb, GPT-6.3 Astra); exact match verified; names and types await human review. */
#include "lbp/queued_item_list.h"
#include "lbp/locked_message_ref.h"

extern "C" void FUN_08930d74(QueuedItem *);

extern "C" void FUN_089334d0(QueueOwner<264> *owner)
{
    QueueLink *head = &owner->head;
    if (owner->empty())
        return;

    for (QueueLink *p = head->next; p != head; p = p->next) {
        QueuedItem *item = static_cast<QueueNode *>(p)->item;
        FUN_08930d74(item);
    }

    QueueLink *link = head->next;
    while (link != head) {
        QueueNode *node = static_cast<QueueNode *>(link);
        QueuedItem *item = node->item;
        QueueLink *next = link->next;
        releaseMessage(item);
        freeTreeNode(node, sizeof(*node));
        link = next;
    }
    head->next = head;
    head->prev = head;
}
