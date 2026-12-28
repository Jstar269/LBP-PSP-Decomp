/* LBPMATCH module=EBOOT.BIN start=0x08a9fc14 end=0x08a9fc80 symbol=FUN_08a9fc14 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sd, GPT-6.3 Astra), after src/eboot/map_clear_pair_08805edc.cpp; exact match verified; names and types await human review. */
#include "lbp/rd3c_rbtree.h"
extern "C" void FUN_08a9fac4(RbTree *, RbLinks *);
extern "C" void FUN_08a9e0cc(void *);

extern "C" void FUN_08a9fc14(RbTree *tree)
{
    RbLinks *node = tree->header.parent;
    while (node) {
        FUN_08a9fac4(tree, node->right);
        RbLinks *left = node->left;
        FUN_08a9e0cc(node);
        node = left;
    }
    tree->count = 0;
    tree->header.left = &tree->header;
    tree->header.parent = 0;
    tree->header.right = &tree->header;
}
