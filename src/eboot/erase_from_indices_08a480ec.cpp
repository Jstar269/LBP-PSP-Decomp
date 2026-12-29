/* LBPMATCH module=EBOOT.BIN start=0x08a480ec end=0x08a481dc symbol=FUN_08a480ec lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m12, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/index_erase.h"
#include "lbp/paired_indices.h"
extern "C" TreeIterator FUN_08a47530(RbTree *, const unsigned &);
extern "C" TreeIterator FUN_08a47624(RbTree *, const unsigned &);
extern "C" void FUN_08a47fec(RbTree *, TreeIterator, TreeIterator);

static inline IndexRange equalRange(RbTree *tree, const unsigned &key)
{
    return IndexRange(FUN_08a47530(tree, key), FUN_08a47624(tree, key));
}
static inline unsigned countSteps(TreeIterator first, TreeIterator last)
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
    FUN_08a47fec(tree, range.first, range.last);
    return count;
}

extern "C" void FUN_08a480ec(PairedIndices *self, unsigned key)
{
    eraseKey(&self->first, key);
    eraseKey(&self->second, key);
}
