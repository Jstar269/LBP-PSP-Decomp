/* LBPMATCH module=EBOOT.BIN start=0x0894f7c0 end=0x0894f944 symbol=FUN_0894f7c0 lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22uc, Gemini 4 Neon), after src/eboot/queue_dtor_0886ad58.cpp; exact match verified; names and types await human review. */
#include "lbp/locked_message_ref.h"
#include "lbp/rd1c_rbtree.h"

struct Node_0894f7c0 : RbNode {
    int key;
    LockedRef *value;
};

extern char DAT_08bb79a0[], DAT_08bb7a00[], DAT_08bb7a48[];
extern void *DAT_08be84a0;
extern "C" void FUN_088b83c8(RbTree *);
extern "C" void FUN_088bcb3c(RbTree *);
extern "C" void FUN_088bc8d4(RbTree *, RbNode *);
extern "C" void FUN_088b8160(RbTree *, RbNode *);
extern "C" void FUN_08adbc24(void *, void *, unsigned);
extern "C" void FUN_0895094c(void **);

template <void (*erase)(RbTree *, RbNode *)>
struct MapTree_0894f7c0 {
    RbTree tree;

    ~MapTree_0894f7c0()
    {
        Node_0894f7c0 *node = static_cast<Node_0894f7c0 *>(tree.header.parent);
        while (node) {
            erase(&tree, node->right);
            Node_0894f7c0 *left = static_cast<Node_0894f7c0 *>(node->left);
            releaseMessage(node->value);
            FUN_08adbc24(DAT_08be84a0, node, sizeof(*node));
            node = left;
        }
    }
};

struct OwnerBase_0894f7c0 {
    void *vtable;
    void *secondary;
    char unk_08[40];

    ~OwnerBase_0894f7c0()
    {
        FUN_0895094c(&secondary);
        vtable = DAT_08bb7a48;
    }
};

struct Owner_0894f7c0 : OwnerBase_0894f7c0 {
    MapTree_0894f7c0<FUN_088b8160> first;
    MapTree_0894f7c0<FUN_088bc8d4> second;

    ~Owner_0894f7c0()
    {
        vtable = DAT_08bb79a0;
        secondary = DAT_08bb7a00;
        FUN_088b83c8(&first.tree);
        FUN_088bcb3c(&second.tree);
    }
};

extern "C" void FUN_0894f7c0(Owner_0894f7c0 *owner)
{
    owner->~Owner_0894f7c0();
}
