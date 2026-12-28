/* LBPMATCH module=EBOOT.BIN start=0x0882ddf8 end=0x0882de54 symbol=FUN_0882ddf8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wa, GPT-6.3 Astra), after src/eboot/map_lower_bound_08885560.cpp; exact match verified; names and types await human review. */
#include "lbp/rd1c_rbtree.h"
struct Key_0882ddf8 { int first, second; };
struct Node_0882ddf8 : RbNode { Key_0882ddf8 key; };
inline bool less(const Key_0882ddf8 &a, const Key_0882ddf8 &b)
{
    return a.first < b.first || (!(b.first < a.first) && a.second < b.second);
}
extern "C" RbNode *FUN_0882ddf8(RbTree *tree, const Key_0882ddf8 &key)
{
    RbNode *node = tree->header.parent;
    RbNode *bound = &tree->header;
    while (node) {
        if (!less(static_cast<Node_0882ddf8 *>(node)->key, key)) {
            bound = node;
            node = node->left;
        } else node = node->right;
    }
    return bound;
}
