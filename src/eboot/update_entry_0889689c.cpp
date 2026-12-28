/* LBPMATCH module=EBOOT.BIN start=0x0889689c end=0x08896944 symbol=FUN_0889689c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/ordered_pair_index.h"

struct Key_0889689c {
    int unk_00[5];
};
struct Node_0889689c : TreeNode<Key_0889689c> {
    IndexValue value;
};
struct Index_0889689c {
    char unk_00[12];
    void *listener;
    RbTree tree;
};
extern "C" RbNode *FUN_08896160(RbTree *, const Key_0889689c &);
extern "C" void FUN_08879e80(void *, const Key_0889689c &);

extern "C" bool FUN_0889689c(Index_0889689c *self, const Key_0889689c &key, unsigned flags)
{
    RbNode *node = FUN_08896160(&self->tree, key);
    if (node == &self->tree.header)
        return false;

    IndexValue &value = static_cast<Node_0889689c *>(node)->value;
    if (flags & 1)
        value.state = 0;
    else if (flags & 2)
        value.state = 1;
    if (flags & 4)
        value.marked = true;
    if (self->listener)
        FUN_08879e80(self->listener, key);
    return true;
}
