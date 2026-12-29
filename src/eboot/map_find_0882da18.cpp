/* LBPMATCH module=EBOOT.BIN start=0x0882da18 end=0x0882dab8 symbol=FUN_0882da18 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp12b, Claude Sonnet 5.5); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/std_tree.h"

/* Both numbers are signed. */
struct PairKey_0882da18 {
    int first;
    int second;
};
inline bool operator<(const PairKey_0882da18 &a, const PairKey_0882da18 &b)
{
    return a.first < b.first || (!(b.first < a.first) && a.second < b.second);
}

extern "C" TreeIterator FUN_0882da18(KeyTree<PairKey_0882da18> *tree, const PairKey_0882da18 &key)
{
    return tree->find_iterator(key);
}
