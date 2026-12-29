/* LBPMATCH module=EBOOT.BIN start=0x08a8bf04 end=0x08a8bf70 symbol=FUN_08a8bf04 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/rd1c_rbtree.h"

struct Remapped_08a8bf04 {
    char unk_00[792];
    unsigned link_id;
};
struct IdNode_08a8bf04 : RbNode {
    unsigned id;
    unsigned new_id;
};
struct IdIterator_08a8bf04 {
    RbNode *node;
    IdIterator_08a8bf04(RbNode *at) : node(at) {}
    bool operator==(const IdIterator_08a8bf04 &other) const { return node == other.node; }
    IdNode_08a8bf04 *operator->() const { return static_cast<IdNode_08a8bf04 *>(node); }
};
extern "C" {
    void FUN_08a35ebc(Remapped_08a8bf04 *self, RbTree *ids, void *context);
    RbNode *FUN_08a051ec(RbTree *ids, const unsigned *id);
}

extern "C" void FUN_08a8bf04(Remapped_08a8bf04 *self, RbTree *ids, void *context)
{
    FUN_08a35ebc(self, ids, context);
    unsigned id = self->link_id;
    IdIterator_08a8bf04 end(&ids->header);
    IdIterator_08a8bf04 found = FUN_08a051ec(ids, &id);
    if (end == found)
        self->link_id = 0;
    else
        self->link_id = found->new_id;
}
