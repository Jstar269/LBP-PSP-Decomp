/* LBPMATCH module=EBOOT.BIN start=0x088c84f4 end=0x088c8684 symbol=FUN_088c84f4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wa, GPT-6.3 Astra), after src/eboot/clear_items_089329c4.cpp; exact match verified; names and types await human review. */
#include "lbp/queued_item_list.h"
#include "lbp/rd1c_rbtree.h"
#include "lbp/locked_message_ref.h"
struct Node_088c84f4 : RbNode { unsigned key; QueuedItem *value; };
struct Owner_088c84f4 {
    char data[96];
    int state;
    char gap[44];
    RbTree tree;
    QueueLink head;
    int unk_b0, pending;
};
#include "lbp/service_status_flags.h"
static inline bool statusMissing(StatusService *service, unsigned index)
{
    FUN_08ad3088(&service->lock);
    unsigned char flags = service->flags[index];
    FUN_08ad2810(&service->lock);
    return (~flags & 1) != 0;
}
extern SysHeap *DAT_08be84a0;
extern "C" void FUN_088c6dfc(Owner_088c84f4 *);
extern "C" void FUN_088c65a0(QueueLink *, QueuedItem **);
extern "C" RbNode *FUN_08b89838(RbNode *);
extern "C" void FUN_088c80d0(Owner_088c84f4 *);
extern "C" void FUN_088c84f4(Owner_088c84f4 *owner)
{
    FUN_088c6dfc(owner);
    QueueLink *head = &owner->head;
    QueueLink *link = head->next;
    while (link != head) {
        QueueNode *node = static_cast<QueueNode *>(link);
        QueueLink *next = node->next;
        releaseMessage(node->item);
        FUN_08adbc24(DAT_08be84a0, node, sizeof(*node));
        link = next;
    }
    head->next = head;
    head->prev = head;
    RbTree &tree = owner->tree;
    if (tree.count) {
        for (RbNode *p = tree.header.left; p != &tree.header; p = FUN_08b89838(p))
            FUN_088c65a0(head, &static_cast<Node_088c84f4 *>(p)->value);
    }
    if (head->next != head) {
        FUN_088c80d0(owner);
        ++owner->state;
    } else {
        StatusService *service = DAT_08bedb1c;
        if (statusMissing(service, 0)) {
            owner->state = 19;
            owner->pending = 0;
        } else {
            int state = 6;
            if (statusMissing(service, 1)) {
                owner->pending = 1;
                state = 33;
            }
            owner->state = state;
        }
    }
}
