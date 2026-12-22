#ifndef LBP_TREE_OWNER_TYPES_H
#define LBP_TREE_OWNER_TYPES_H
/* Dual-base owner of an array and a system-allocated tree. */
#include "lbp/rd1c_rbtree.h"
#include "lbp/locked_tree_heap.h"
struct TbArrayItem { int words[3]; ~TbArrayItem() {} };
struct TbBase { const void *vt; int unk_04; };
struct TbTreeOwner {
    TbBase primary, secondary;
    char unk_10[16];
    TbArrayItem *items;
    char unk_24[124];
    RbTree tree;
};
extern const char DAT_08bb6968[], DAT_08bb697c[], DAT_08bb6990[], DAT_08bb69a0[];
extern "C" void FUN_0891d194(RbTree *, RbNode *);
extern "C" void FUN_0894a260(TbBase *);
extern "C" void FUN_08a9e0cc(void *);
inline void destroyOwner(TbTreeOwner *self)
{
    self->primary.vt = DAT_08bb6968;
    self->secondary.vt = DAT_08bb697c;
    delete[] self->items;
    self->items = 0;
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
