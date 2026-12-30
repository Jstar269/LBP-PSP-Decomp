#ifndef LBP_THREE_MAP_OWNER_H
#define LBP_THREE_MAP_OWNER_H

/* Two-base owner with a LockedRef slot and three RbTree maps of LockedRef values destroyed via FUN_088b8160. */
#include "lbp/locked_message_ref.h"
#include "lbp/rd1c_rbtree.h"

struct ThreeMapNode : RbNode {
    int key;
    LockedRef *value;
};

extern char DAT_08bb78d0[], DAT_08bb78e4[], DAT_08bb7a78[], DAT_08bb7a88[];
extern void *DAT_08be84a0;
extern "C" {
    void FUN_088b83c8(RbTree *);
    void FUN_088b8160(RbTree *, RbNode *);
    void FUN_08adbc24(void *, void *, unsigned);
    void FUN_0894a260(void *);
}

struct ThreeMapRefSlot {
    LockedRef *p;

    void clear()
    {
        LockedRef *old = p;
        p = 0;
        releaseMessage(old);
    }

    ~ThreeMapRefSlot()
    {
        releaseMessage(p);
    }
};

struct ThreeMapTree {
    ThreeMapTree();
    RbTree tree;

    ~ThreeMapTree()
    {
        ThreeMapNode *node = static_cast<ThreeMapNode *>(tree.header.parent);
        while (node) {
            FUN_088b8160(&tree, node->right);
            ThreeMapNode *left = static_cast<ThreeMapNode *>(node->left);
            releaseMessage(node->value);
            FUN_08adbc24(DAT_08be84a0, node, sizeof(*node));
            node = left;
        }
    }
};

struct ThreeMapBase1 {
    void *vtable;
    int unk_04;

    ~ThreeMapBase1()
    {
        vtable = DAT_08bb7a88;
        FUN_0894a260(this);
    }
};

struct ThreeMapBase2 {
    void *vtable;

    ~ThreeMapBase2()
    {
        vtable = DAT_08bb7a78;
        FUN_0894a260(this);
    }
};

struct ThreeMapOwner : ThreeMapBase1, ThreeMapBase2 {
    ThreeMapRefSlot ref;
    ThreeMapTree first;
    ThreeMapTree second;
    ThreeMapTree third;

    ~ThreeMapOwner()
    {
        ThreeMapBase1::vtable = DAT_08bb78d0;
        ThreeMapBase2::vtable = DAT_08bb78e4;
        ref.clear();
        FUN_088b83c8(&first.tree);
        FUN_088b83c8(&second.tree);
        FUN_088b83c8(&third.tree);
    }
};

#endif
