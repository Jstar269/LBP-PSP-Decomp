/* LBPMATCH module=EBOOT.BIN start=0x08a53240 end=0x08a5334c symbol=FUN_08a53240 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m12, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/index_erase.h"
struct Item_08a53240 {
    char unk_00[4];
    int id;
    char unk_08[56];
    int group;
    int next_group;
};
struct Groups_08a53240 {
    RbTree all;
    RbTree groups[5];
};
extern "C" TreeIterator FUN_0880d3fc(RbTree *, const unsigned &);
extern "C" TreeIterator FUN_08a51a78(RbTree *, const unsigned &);
extern "C" void FUN_08a53140(RbTree *, TreeIterator, TreeIterator);

static inline IndexRange equalRange(RbTree *tree, const unsigned &key)
{
    return IndexRange(FUN_0880d3fc(tree, key), FUN_08a51a78(tree, key));
}
static inline unsigned countSteps(TreeIterator first, const TreeIterator &last)
{
    unsigned count = 0;
    while (!(first == last)) {
        ++first;
        ++count;
    }
    return count;
}
static inline unsigned distance(const TreeIterator &first, const TreeIterator &last) { return countSteps(first, last); }
static inline unsigned eraseKey(RbTree *tree, const unsigned &key)
{
    IndexRange range = equalRange(tree, key);
    unsigned count = distance(range.first, range.last);
    FUN_08a53140(tree, range.first, range.last);
    return count;
}

extern "C" void FUN_08a53240(Groups_08a53240 *self, Item_08a53240 *item)
{
    eraseKey(&self->all, item->id);
    eraseKey(&self->groups[item->next_group], item->id);
    item->group = 4;
}
