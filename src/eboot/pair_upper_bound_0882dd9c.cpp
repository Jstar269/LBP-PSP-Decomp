/* LBPMATCH module=EBOOT.BIN start=0x0882dd9c end=0x0882ddf8 symbol=FUN_0882dd9c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/rd1c_rbtree.h"

struct Key_0882dd9c {
    int first, second;

    bool operator<(const Key_0882dd9c &other) const
    {
        return first < other.first || (!(other.first < first) && second < other.second);
    }
};
struct Node_0882dd9c : RbNode {
    Key_0882dd9c key;
};

extern "C" RbNode *FUN_0882dd9c(RbTree *tree, const Key_0882dd9c &key)
{
    RbNode *node = tree->header.parent;
    RbNode *bound = &tree->header;
    while (node) {
        if (key < static_cast<Node_0882dd9c *>(node)->key) {
            bound = node;
            node = node->left;
        } else
            node = node->right;
    }
    return bound;
}
