#ifndef LBP_MAP_OWNER_0894F7C0_H
#define LBP_MAP_OWNER_0894F7C0_H

/* The class whose destructors are 0x0894f7c0 (D1) and 0x0894f944 (the thunk at +4 and D0). Two polymorphic bases and two
   maps of counted references; the vtable is at 0x08bb7998, its second part at 0x08bb7a00.
   src/eboot/destroy_maps_0894f7c0.cpp still has a flat model of the same class. */
#include "lbp/three_map_owner.h"

extern "C" void FUN_088bcb3c(RbTree *);
extern "C" void FUN_088bc8d4(RbTree *, RbNode *);

/* The map that FUN_088bcb3c clears; its nodes have the shape of ThreeMapNode. */
struct RefMap_088bcb3c {
    RbTree tree;

    ~RefMap_088bcb3c()
    {
        ThreeMapNode *node = static_cast<ThreeMapNode *>(tree.header.parent);
        while (node) {
            FUN_088bc8d4(&tree, node->right);
            ThreeMapNode *left = static_cast<ThreeMapNode *>(node->left);
            releaseMessage(node->value);
            FUN_08adbc24(DAT_08be84a0, node, sizeof(*node));
            node = left;
        }
    }
};

struct PA_08bb7a48 {
    virtual ~PA_08bb7a48() {}
    virtual void a1();
    virtual void a2();
    virtual void a3();
    virtual void a4();
    virtual void a5();
    virtual void a6();
    virtual void a7();
    virtual void a8();
    virtual void a9();
};

/* Destructor 0x0895094c. */
struct PB_0895094c {
    char unk_04[40];

    virtual ~PB_0895094c();
};

struct Owner_0894f944 : PA_08bb7a48, PB_0895094c {
    ThreeMapTree first;
    RefMap_088bcb3c second;

    virtual ~Owner_0894f944()
    {
        FUN_088b83c8(&first.tree);
        FUN_088bcb3c(&second.tree);
    }
    virtual void a1();
    virtual void o1();
    virtual void o2();
    virtual void o3();
    virtual void o4();
    virtual void o5();
    virtual void o6();
    virtual void o7();
    virtual void o8();
    virtual void o9();
    virtual void o10();
    virtual void o11();
};

#endif
