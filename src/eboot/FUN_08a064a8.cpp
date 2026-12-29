/* LBPMATCH module=EBOOT.BIN start=0x08a064a8 end=0x08a064e4 symbol=FUN_08a064a8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp2b); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/item_vector.h"

struct Item_08a064a8;
typedef ItemVector<Item_08a064a8> Items_08a064a8;
typedef ItemIterator<Item_08a064a8> Iterator_08a064a8;
extern "C" Iterator_08a064a8 FUN_08a0644c(Items_08a064a8 *items, Iterator_08a064a8 position);  /* erase */

struct Owner_08a064a8 {
    char unk_00[0xa0];
    Items_08a064a8 items;
};

inline void remove(Items_08a064a8 &items, Item_08a064a8 *item)
{
    for (Iterator_08a064a8 it = items.begin(); it != items.end(); ++it)
        if (*it == item) {
            FUN_08a0644c(&items, it);
            return;
        }
}

extern "C" void FUN_08a064a8(Owner_08a064a8 *self, Item_08a064a8 *item)
{
    remove(self->items, item);
}
// The compare order (bnel v0,a1) needs an iterator object whose operators take references, an inline remove() on the vector,
// and an erase that takes the iterator itself by value. A bare pointer loop gives the parameter the lower SSA version, so it comes first.
