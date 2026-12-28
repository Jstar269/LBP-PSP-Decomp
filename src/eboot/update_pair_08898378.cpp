/* LBPMATCH module=EBOOT.BIN start=0x08898378 end=0x08898420 symbol=FUN_08898378 lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/update_pair_088859e4.cpp (lbpclone.py tag a1224f): addresses substituted; exact match verified; names and types await human review. */
#include "lbp/ordered_pair_index.h"

struct Index_08898378 {
    char unk_00[12];
    void *listener;
    RbTree tree;
};
extern "C" RbNode *FUN_08897d70(RbTree *, const IndexPair &);
extern "C" void FUN_088858f4(void *, const IndexPair &);

extern "C" bool FUN_08898378(Index_08898378 *self, const IndexPair &key, unsigned flags)
{
    RbNode *node = FUN_08897d70(&self->tree, key);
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
