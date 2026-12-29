/* LBPMATCH module=EBOOT.BIN start=0x08a8e400 end=0x08a8e428 symbol=FUN_08a8e400 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/std_tree.h"

struct IndexEntry_08a8e400 {
    unsigned key;
    void *value;
    IndexEntry_08a8e400(unsigned k, void *v) : key(k), value(v) {}
};
extern "C" TreeInsertion FUN_08a8e058(RbTree *tree, const IndexEntry_08a8e400 &entry);
struct Index_08a8e400 {
    void *vtable;
    RbTree tree;
};

inline TreeInsertion insert(RbTree *tree, const IndexEntry_08a8e400 &entry) { return FUN_08a8e058(tree, entry); }

extern "C" void FUN_08a8e400(Index_08a8e400 *self, unsigned key, void *value)
{
    insert(&self->tree, IndexEntry_08a8e400(key, value));
}
