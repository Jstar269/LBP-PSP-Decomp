/* LBPMATCH module=EBOOT.BIN start=0x0882db58 end=0x0882dbb4 symbol=FUN_0882db58 lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/pair_lower_bound_0882ddf8.cpp (lbpclone.py tag c26): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wa, GPT-6.3 Astra), after src/eboot/map_lower_bound_08885560.cpp; exact match verified; names and types await human review. */
#include "lbp/rd1c_rbtree.h"
struct Key_0882db58 { int first, second; };
struct Node_0882db58 : RbNode { Key_0882db58 key; };
inline bool less(const Key_0882db58 &a, const Key_0882db58 &b)
{
    return a.first < b.first || (!(b.first < a.first) && a.second < b.second);
}
extern "C" RbNode *FUN_0882db58(RbTree *tree, const Key_0882db58 &key)
{
    RbNode *node = tree->header.parent;
    RbNode *bound = &tree->header;
    while (node) {
        if (!less(static_cast<Node_0882db58 *>(node)->key, key)) {
            bound = node;
            node = node->left;
        } else node = node->right;
    }
    return bound;
}
