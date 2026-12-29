/* LBPMATCH module=EBOOT.BIN start=0x089edd0c end=0x089ede34 symbol=FUN_089edd0c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m05, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
#include "lbp/std_tree.h"
extern "C" RbNode *FUN_089edc38(RbTree *t, RbNode *x, RbNode *p, const unsigned &k);
struct TreeMembers_089edd0c {
    static RbNode *insert(RbTree *t, RbNode *x, RbNode *p, const unsigned &k)
    {
        return FUN_089edc38(t, x, p, k);
    }
};
extern "C" TreeInsertion FUN_089edd0c(UniqueTree<unsigned, TreeMembers_089edd0c> *t, const unsigned &k)
{
    return t->insert_unique(k);
}
// NEAR 32 aligned / 49 in place (74/74 words; 6-copy family): uses include/lbp/std_tree.h UniqueTree::insert_unique; loop register assignment and branch order (a0/v1/s0) differ.
// Dropped from 74->32 aligned vs earlier wip/fam_089edd0c.c. Ruled out: cc=gcc402x-O2/gcc410-O2/gcc171-O2/gcc404xsg-O2, plain struct Pair version (63 words).
// near miss from lane ad1227-m05 (unreviewed)
