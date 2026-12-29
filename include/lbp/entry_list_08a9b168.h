#ifndef LBP_ENTRY_LIST_08A9B168_H
#define LBP_ENTRY_LIST_08A9B168_H
/* List of keys shared by the three-word entries and their insertion helpers. */
#include "lbp/rd3b_list.h"

struct Entry_08a9b168 {
    unsigned id;
    unsigned unk_04;
    ListLink *head;
};

extern "C" KeyNode *FUN_08a9b168(ListLink *, const int &);
extern "C" void FUN_08b88fac(KeyNode *, ListLink *);
#endif
