#ifndef LBP_UNITS_QUEUED_ITEMS_08930C48_H
#define LBP_UNITS_QUEUED_ITEMS_08930C48_H

/* Part of the original source file whose code starts at 0x08930c48 (tu-180 of data/translation-units.json): the functions that
   empty the lists of queued items, and three maps' std::_Rb_tree::_M_erase. The compiler decides over the whole file which helpers
   it copies into their callers, so the maps only come out right beside the lists. The other functions of the file still have
   sources of their own. */

#include "lbp/locked_message_ref.h"
#include "lbp/queued_item_list.h"
#include "lbp/rbnode.h"

extern "C" void FUN_08930d74(QueuedItem *);

/* What the maps hold: a number, or a message they keep alive. Two maps hold messages of different types, each with a release
   function of its own; only the reference count of a message is known. */
struct NumberEntry {
    unsigned key;
    unsigned number;
};

template <class Message>
struct MessageEntry {
    unsigned key;
    Message *message;
    ~MessageEntry() { releaseMessage(message); }
};

struct FirstMessage : LockedRef {};
struct SecondMessage : LockedRef {};

template <class Value>
struct RbTree {
    struct Node : RbNode {
        Value value;
    };

    void destroy_node(Node *node)
    {
        node->value.~Value();
        freeTreeNode(node, sizeof(Node));
    }

    /* Frees a subtree without rebalancing. */
    void erase(Node *node)
    {
        while (node) {
            erase(static_cast<Node *>(node->right));
            Node *left = static_cast<Node *>(node->left);
            destroy_node(node);
            node = left;
        }
    }
};

typedef RbTree<MessageEntry<FirstMessage> > FirstMessageTree;
typedef RbTree<NumberEntry> NumberTree;
typedef RbTree<MessageEntry<SecondMessage> > SecondMessageTree;

/* 0x089329c4 */
extern "C" void FUN_089329c4(QueueOwner<628> *owner)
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

/* 0x08932ac4 */
extern "C" void FUN_08932ac4(QueueOwner<428> *owner)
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

/* 0x08932bc4 */
extern "C" void FUN_08932bc4(QueueOwner<420> *owner)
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

/* 0x08932cc4 */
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

/* 0x08932dc4 */
extern "C" void FUN_08932dc4(QueueOwner<404> *owner)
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

/* 0x08932ec4 */
extern "C" void FUN_08932ec4(QueueOwner<396> *owner)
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

/* 0x08932fc4 */
extern "C" void FUN_08932fc4(QueueOwner<388> *owner)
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

/* 0x089330c4 */
extern "C" void FUN_089330c4(QueueOwner<380> *owner)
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

/* 0x089331c4 */
extern "C" void FUN_089331c4(QueueOwner<372> *owner)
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

/* 0x089332c4 */
extern "C" void FUN_089332c4(QueueOwner<364> *owner)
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

/* 0x089333c4 */
extern "C" void FUN_089333c4(QueueOwner<356> *owner)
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

/* 0x089334d0 */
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

/* 0x089335cc */
extern "C" void FUN_089335cc(QueueOwner<272> *owner)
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

/* 0x089336e0 */
template void RbTree<MessageEntry<FirstMessage> >::erase(FirstMessageTree::Node *);

/* 0x08933aac */
template void RbTree<NumberEntry>::erase(NumberTree::Node *);

/* 0x08934288 */
extern "C" void FUN_08934288(QueueOwner<636> *owner)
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

/* 0x08934778 */
extern "C" void FUN_08934778(QueueOwner<280> *owner)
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

/* 0x08934874 */
template void RbTree<MessageEntry<SecondMessage> >::erase(SecondMessageTree::Node *);

#endif
