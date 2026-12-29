/* LBPMATCH module=EBOOT.BIN start=0x089792d4 end=0x08979324 symbol=FUN_089792d4 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/rd2b_rbkeymap.h"
/* A map iterator is a class of its own around the node, so the call is not a tail call. */
struct MapIterator_089792d4 {
    RbS32Node *node;
    MapIterator_089792d4(RbS32Node *n) : node(n) {}
};
extern "C" MapIterator_089792d4 FUN_08979210(RbS32Map *, RbS32Node *, RbS32Node *, const int &);

/* libstdc++'s _Rb_tree::insert_equal (the insertion of a multimap) for signed keys: goes down to a leaf and inserts there. */
extern "C" MapIterator_089792d4 FUN_089792d4(RbS32Map *map, const int &value)
{
    RbS32Node *parent = &map->header;
    RbS32Node *node = map->header.parent;
    while (node) {
        parent = node;
        node = value < node->key ? node->left : node->right;
    }
    return FUN_08979210(map, node, parent, value);
}
