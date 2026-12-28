/* LBPMATCH module=EBOOT.BIN start=0x08a53754 end=0x08a537dc symbol=FUN_08a53754 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vc, GPT-6.3 Astra), after src/eboot/map_erase_key_088107a0.cpp; exact match verified; names and types await human review. */
#include "lbp/index_erase.h"
struct Owner_08a53754 { char pad[3164]; RbTree index; };
extern "C" TreeIterator FUN_08a51078(RbTree *, const unsigned &);
extern "C" TreeIterator FUN_08a512e4(RbTree *, const unsigned &);
extern "C" void FUN_08a53654(RbTree *, TreeIterator, TreeIterator);

static inline unsigned eraseKey(RbTree *tree, const unsigned &key)
{
    TreeIterator first = FUN_08a51078(tree, key);
    TreeIterator last = FUN_08a512e4(tree, key);
    IndexRange range(first, last);
    unsigned count = range.size();
    FUN_08a53654(tree, range.first, range.last);
    return count;
}

extern "C" void FUN_08a53754(Owner_08a53754 *self, unsigned key)
{
    eraseKey(&self->index, key);
}
