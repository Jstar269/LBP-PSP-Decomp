/* LBPMATCH module=EBOOT.BIN start=0x0882dab8 end=0x0882db58 symbol=FUN_0882dab8 lang=c++ */
/* Clone of src/eboot/map_find_0882da18.cpp (lbpclone.py tag c29a): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp12b, Claude Sonnet 5.5); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/std_tree.h"

/* Both numbers are signed. */
struct PairKey_0882dab8 {
    int first;
    int second;
};
inline bool operator<(const PairKey_0882dab8 &a, const PairKey_0882dab8 &b)
{
    return a.first < b.first || (!(b.first < a.first) && a.second < b.second);
}

extern "C" TreeIterator FUN_0882dab8(KeyTree<PairKey_0882dab8> *tree, const PairKey_0882dab8 &key)
{
    return tree->find_iterator(key);
}
