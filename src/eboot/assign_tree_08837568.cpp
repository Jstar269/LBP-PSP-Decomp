/* LBPMATCH module=EBOOT.BIN start=0x08837568 end=0x088375fc symbol=FUN_08837568 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p13, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/rd1c_rbtree.h"

extern "C" void FUN_088374f0(RbTree *);
extern "C" RbNode *FUN_08837360(RbTree *, const RbNode *, RbNode *);

extern "C" RbTree *FUN_08837568(RbTree *tree, const RbTree *from)
{
    if (tree != from) {
        FUN_088374f0(tree);
        if (from->header.parent) {
            RbNode *&root = tree->header.parent;
            RbNode *&first = tree->header.left;
            root = FUN_08837360(tree, from->header.parent, &tree->header);
            RbNode *node = root;
            while (node->left)
                node = node->left;
            first = node;
            RbNode *&last = tree->header.right;
            node = root;
            while (node->right)
                node = node->right;
            last = node;
            tree->count = from->count;
        }
    }
    return tree;
}
