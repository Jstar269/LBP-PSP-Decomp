/* LBPMATCH module=EBOOT.BIN start=0x0884c6dc end=0x0884c778 symbol=FUN_0884c6dc lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/content_key_08850374.h"

extern "C" RbNode *FUN_0884c6dc(RbTree *tree, const ContentKey &key)
{
    RbNode *node = tree->header.parent;
    RbNode *bound = &tree->header;
    while (node) {
        if (key < static_cast<TreeNode<ContentKey> *>(node)->key) {
            bound = node;
            node = node->left;
        } else
            node = node->right;
    }
    return bound;
}
