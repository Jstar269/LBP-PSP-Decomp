/* LBPMATCH module=EBOOT.BIN start=0x08a05f8c end=0x08a0616c symbol=FUN_08a05f8c lang=c++ cc=gcc404xs-O2 */
/* Clone of src/eboot/map_insert_hint_089edf5c.cpp (lbpclone.py tag c23): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. libstdc++'s std::_Rb_tree::insert_unique(iterator hint, const value&) (GCC 4.0) for unsigned keys. */
#include "lbp/tree_insert_result.h"

struct KeyLess {
    bool operator()(const unsigned &a, const unsigned &b) const { return a < b; }
};

inline const unsigned &key_of(RbNode *node) { return static_cast<InsertNode<unsigned> *>(node)->key; }

extern "C" InsertIter FUN_08a05d14(RbTree *, RbNode *, RbNode *, const unsigned &);
extern "C" InsertResult FUN_08a05e64(RbTree *, const unsigned &);

extern "C" InsertIter FUN_08a05f8c(RbTree *tree, InsertIter position, const unsigned &value)
{
    KeyLess less;
    if (position.node == &tree->header) {
        if (tree->count > 0 && less(key_of(tree->header.right), value))
            return FUN_08a05d14(tree, 0, tree->header.right, value);
        return FUN_08a05e64(tree, value).first;
    } else if (less(value, key_of(position.node))) {
        InsertIter before = position;
        if (position.node == tree->header.left)
            return FUN_08a05d14(tree, tree->header.left, tree->header.left, value);
        else if (less(key_of((before.node = FUN_08b898a8(before.node))), value)) {
            if (before.node->right == 0)
                return FUN_08a05d14(tree, 0, before.node, value);
            return FUN_08a05d14(tree, position.node, position.node, value);
        }
        return FUN_08a05e64(tree, value).first;
    } else if (less(key_of(position.node), value)) {
        InsertIter after = position;
        if (position.node == tree->header.right)
            return FUN_08a05d14(tree, 0, tree->header.right, value);
        else if (less(value, key_of((after.node = FUN_08b89838(after.node))))) {
            if (position.node->right == 0)
                return FUN_08a05d14(tree, 0, position.node, value);
            return FUN_08a05d14(tree, after.node, after.node, value);
        }
        return FUN_08a05e64(tree, value).first;
    }
    return position;
}
