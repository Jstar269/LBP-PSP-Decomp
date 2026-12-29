/* LBPMATCH module=EBOOT.BIN start=0x08a52414 end=0x08a524bc symbol=FUN_08a52414 cc=gcc404xs-O2 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp3c); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/list_assign_088adcb8.h"

struct Item_08a52414 {
    int unk_00;
    int key;
};
typedef List_088adcb8<Item_08a52414 *> ItemList_08a52414;

extern "C" int FUN_08a52414(void *, Item_08a52414 *item, ItemList_08a52414 *list)
{
    for (ItemList_08a52414::iterator it = list->begin(); it != list->end(); ++it)
        if ((*it)->key == item->key)
            return 0;
    list->push_back(item);
    return 1;
}
// A plain std::list loop with begin()/end() iterator objects: the iterator then has the lower SSA version and comes first in both
// compares, and the compiler copies the loop header itself (no first iteration written by hand).
