#ifndef LBP_TREE_OWNER_CLEANUP_H
#define LBP_TREE_OWNER_CLEANUP_H
/* Destructor cleanup for tree owner types. */
#include "lbp/tree_owner_types.h"

inline void destroyTreeOwner(TbTreeOwner *self)
{
    self->primary.vt = DAT_08bb6968;
    self->secondary.vt = DAT_08bb697c;
    if (self->items) {
        delete[] self->items;
        self->items = 0;
    }
    RbTree *tree = &self->tree;
    RbNode *node = tree->header.parent;
    while (node) {
        FUN_0891d194(tree, node->right);
        RbNode *left = node->left;
        freeTreeNode(node, 24);
        node = left;
    }
    self->secondary.vt = DAT_08bb6990;
    FUN_0894a260(&self->secondary);
    self->primary.vt = DAT_08bb69a0;
    FUN_0894a260(&self->primary);
}
#endif
