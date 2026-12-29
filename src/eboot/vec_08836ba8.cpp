/* LBPMATCH module=EBOOT.BIN start=0x08836ba8 end=0x08836c24 symbol=FUN_08836ba8 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/std_tree.h"

struct Entry_08836ba8 {
    short key;
    V4 value;
};
typedef TreeNode<Entry_08836ba8> Node_08836ba8;

extern "C" {
RbNode *FUN_08836334(RbTree *tree, const short &key);
TreeIterator FUN_088369fc(RbTree *tree, RbNode *position, const Entry_08836ba8 &entry);

/* std::map<short, V4>::operator[]; the value of a new entry is not initialised. */
V4 *FUN_08836ba8(RbTree *tree, const short &key)
{
    TreeIterator i(FUN_08836334(tree, key));
    if (i.node == &tree->header || key < static_cast<Node_08836ba8 *>(i.node)->key.key) {
        Entry_08836ba8 entry;
        V4 value;
        entry.key = key;
        entry.value = value;
        i = FUN_088369fc(tree, i.node, entry);
    }
    return &static_cast<Node_08836ba8 *>(i.node)->key.value;
}
}
