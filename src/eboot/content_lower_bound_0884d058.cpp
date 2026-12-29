/* LBPMATCH module=EBOOT.BIN start=0x0884d058 end=0x0884d0f4 symbol=FUN_0884d058 lang=c++ */
/* Clone of src/eboot/content_lower_bound_0884c544.cpp (lbpclone.py tag h29s): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/content_key_08850374.h"

extern "C" RbNode *FUN_0884d058(RbTree *tree, const ContentKey &key)
{
    RbNode *node = tree->header.parent;
    RbNode *bound = &tree->header;
    while (node) {
        if (!(static_cast<TreeNode<ContentKey> *>(node)->key < key)) {
            bound = node;
            node = node->left;
        } else
            node = node->right;
    }
    return bound;
}
