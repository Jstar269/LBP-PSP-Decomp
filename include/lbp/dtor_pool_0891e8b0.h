#ifndef LBP_DTOR_POOL_0891E8B0_H
#define LBP_DTOR_POOL_0891E8B0_H
/* Shared destructor layout for the locked tree-and-pool owner at 0x0891e8b0 / 0x08920fa4. Used by near misses only. */
#include "lbp/element_pool.h"
#include "lbp/locked_message_ref.h"
#include "lbp/locked_tree_heap.h"
#include "lbp/rd1c_rbtree.h"

extern unsigned DAT_08bef688;
extern unsigned DAT_08bef68c;
extern ElementPool<440> DAT_08bef670;
extern char DAT_08bb69b8[];

struct PoolNode_0891e8b0 : RbNode {
    int key;
    LockedRef *value;
};

struct ListNode_0891e8b0 {
    ListNode_0891e8b0 *next;
    ListNode_0891e8b0 *prev;
    int value;
};

extern "C" {
    void FUN_0891e7c4(RbTree *);
    void FUN_0891e4e4(RbTree *, RbNode *);
    void FUN_0891db5c(ElementPool<440> *, int, bool);
    void FUN_0894a4e4(void *);
    void FUN_0894a494(void *);
    void FUN_08aac254(void *);
    void FUN_08aab360(void *, unsigned, int);
}

struct TreeMap_0891e8b0 {
    RbTree tree;

    ~TreeMap_0891e8b0()
    {
        PoolNode_0891e8b0 *node = static_cast<PoolNode_0891e8b0 *>(tree.header.parent);
        while (node) {
            FUN_0891e4e4(&tree, node->right);
            PoolNode_0891e8b0 *left = static_cast<PoolNode_0891e8b0 *>(node->left);
            releaseMessage(node->value);
            freeTreeNode(node, sizeof(*node));
            node = left;
        }
    }
};

struct PoolList_0891e8b0 {
    ListNode_0891e8b0 head;

    ~PoolList_0891e8b0()
    {
        ListNode_0891e8b0 *node = head.next;
        while (node != &head) {
            ListNode_0891e8b0 *next = node->next;
            freeTreeNode(node, sizeof(*node));
            node = next;
        }
    }
};

struct PoolOwner_0891e8b0 {
    void *vtable;
    char unk_04[268];
    unsigned lock;
    char unk_114[144];
    TreeMap_0891e8b0 map;
    PoolList_0891e8b0 list;

    ~PoolOwner_0891e8b0()
    {
        unsigned *l = &lock;
        vtable = DAT_08bb69b8;
        FUN_08ad3088(l);
        FUN_0891e7c4(&map.tree);
        FUN_08ad2810(l);
        FUN_08ad3088(&DAT_08bef68c);
        if (--DAT_08bef688 == 0) {
            FUN_08ad3088(&DAT_08bef8f4);
            FUN_0891db5c(&DAT_08bef670, 0, false);
            FUN_08ad2810(&DAT_08bef8f4);
        }
        FUN_08ad2810(&DAT_08bef68c);
        FUN_0894a4e4(l);
    }
};

inline void baseDestroy_0891e8b0(PoolOwner_0891e8b0 *self)
{
    self->~PoolOwner_0891e8b0();
    FUN_0894a494(&self->lock);
    FUN_08aac254(self);
}

#endif
