/* LBPMATCH module=EBOOT.BIN start=0x08a4432c end=0x08a44368 symbol=FUN_08a4432c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp2b); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/item_vector.h"

struct Item_08a4432c;
typedef ItemVector<Item_08a4432c> Items_08a4432c;
typedef ItemIterator<Item_08a4432c> Iterator_08a4432c;
extern "C" Item_08a4432c **FUN_08a442d0(Items_08a4432c *items, Item_08a4432c **position);  /* erase */

struct Owner_08a4432c {
    char unk_00[0x18];
    Items_08a4432c items;

    void remove(Item_08a4432c *item)
    {
        for (Iterator_08a4432c it = items.begin(); it != items.end(); ++it)
            if (*it == item) {
                FUN_08a442d0(&items, it.at);
                return;
            }
    }
};

extern "C" void FUN_08a4432c(Owner_08a4432c *self, Item_08a4432c *item)
{
    self->remove(item);
}
// The loop compare (beq a2,v1, end first) needs begin()/end() iterator objects compared through references: the copy of the iterator
// that the loop advances then gets a higher SSA version than end, and -O2 puts the lower version first.
