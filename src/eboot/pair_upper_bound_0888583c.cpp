/* LBPMATCH module=EBOOT.BIN start=0x0888583c end=0x08885894 symbol=FUN_0888583c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/ordered_pair_index.h"

extern "C" RbNode *FUN_0888583c(RbTree *tree, const IndexPair &key)
{
    RbNode *node = tree->header.parent;
    RbNode *bound = &tree->header;
    while (node) {
        if (key < static_cast<IndexNode *>(node)->key) {
            bound = node;
            node = node->left;
        } else
            node = node->right;
    }
    return bound;
}
