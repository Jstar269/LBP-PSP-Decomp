/* LBPMATCH module=EBOOT.BIN start=0x0884cec0 end=0x0884cfbc symbol=FUN_0884cec0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m01, Claude Code, Claude Sonnet 5.6); not exact (near miss); names and types await human review. */
#include "lbp/content_key_08850374.h"

struct Tree_0884cec0 : RbTree {
    typedef TreeNode<ContentKey> Node;
    static const ContentKey &key_of(const RbNode *node) { return static_cast<const Node *>(node)->key; }
};

extern "C" RbNode *FUN_0884cec0(Tree_0884cec0 *tree, const ContentKey &key)
{
    RbNode *y = &tree->header;
    RbNode *x = tree->header.parent;
    while (x != 0) {
        if (!(tree->key_of(x) < key)) {
            y = x;
            x = x->left;
        } else {
            x = x->right;
        }
    }
    TreeIterator j(y);
    return (j == TreeIterator(&tree->header) || key < tree->key_of(j.node)) ? &tree->header : j.node;
}
// NEAR 47 words (58/63): retail places the memcmp arm of the key comparison out of line.
// near miss from lane ad1227-m01 (unreviewed)
