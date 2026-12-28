/* LBPMATCH module=EBOOT.BIN start=0x088859e4 end=0x08885a8c symbol=FUN_088859e4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22fb, Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/ordered_pair_index.h"

struct Index_088859e4 {
    char unk_00[12];
    void *listener;
    RbTree tree;
};
extern "C" void FUN_088858f4(void *, const IndexPair &);

extern "C" bool FUN_088859e4(Index_088859e4 *self, const IndexPair &key, unsigned flags)
{
    RbNode *node = FUN_08885394(&self->tree, key);
    if (node == &self->tree.header)
        return false;

    IndexValue &value = static_cast<IndexNode *>(node)->value;
    if (flags & 1)
        value.state = 0;
    else if (flags & 2)
        value.state = 1;
    if (flags & 4)
        value.marked = true;
    if (self->listener)
        FUN_088858f4(self->listener, key);
    return true;
}
