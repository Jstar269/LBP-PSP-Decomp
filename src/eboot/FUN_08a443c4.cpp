/* LBPMATCH module=EBOOT.BIN start=0x08a443c4 end=0x08a44444 symbol=FUN_08a443c4 lang=c++ cc=gcc404xs-O2 */
/* Ghidra pseudocode (lbpgen.py tag gen) corrected by an AI agent (lane lbp3b, Claude Sonnet 5.5); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/item_vector.h"

struct Item_08a443c4;
typedef ItemVector<Item_08a443c4> Items_08a443c4;
typedef ItemIterator<Item_08a443c4> Iterator_08a443c4;
extern "C" Item_08a443c4 **FUN_08a44368(Items_08a443c4 *items, Item_08a443c4 **position);  /* erase */
extern "C" void FUN_08a49e54(Item_08a443c4 *item);

inline void erase(Items_08a443c4 &items, Iterator_08a443c4 position) { FUN_08a44368(&items, position.at); }

struct Owner_08a443c4 {
    char unk_00[0x14];
    Item_08a443c4 *current;
    char unk_18[0x24 - 0x18];
    Items_08a443c4 items;
};

extern "C" void FUN_08a443c4(Owner_08a443c4 *self, Item_08a443c4 *item)
{
    if (self->current == item)
        FUN_08a49e54(item);

    Items_08a443c4 &items = self->items;
    for (Iterator_08a443c4 it = items.begin(); it != items.end(); ++it)
        if (*it == item) {
            erase(items, it);
            return;
        }
}
// Iterator objects give both compare orders; the item as a pointer (not int) gives the s0/s1 roles;
// one load of the end after the if gives lw v1,40(s1) in both paths.
