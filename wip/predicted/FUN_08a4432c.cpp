/* LBPMATCH module=EBOOT.BIN start=0x08a4432c end=0x08a44368 symbol=FUN_08a4432c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp2b), in the form that fits the notes of wip/FUN_08a4432c_08a4432c.c; not compared with the retail code yet; names and types await human review. */
struct Item;

struct ItemIterator {
    Item **at;

    explicit ItemIterator(Item **const &p) : at(p) {}
    Item *&operator*() const { return *at; }
    ItemIterator &operator++() { ++at; return *this; }
    Item **const &base() const { return at; }
};

inline bool operator!=(const ItemIterator &a, const ItemIterator &b) { return a.base() != b.base(); }

struct ItemVector;
extern "C" Item **FUN_08a442d0(ItemVector *items, Item **position);  /* erase */

struct ItemVector {
    Item **start;
    Item **finish;
    Item **end_of_storage;

    ItemIterator begin() { return ItemIterator(start); }
    ItemIterator end() { return ItemIterator(finish); }
    void erase(ItemIterator position) { FUN_08a442d0(this, position.at); }
};

struct Owner_08a4432c {
    char unk_00[0x18];
    ItemVector items;

    void remove(Item *item)
    {
        for (ItemIterator it = items.begin(); it != items.end(); ++it)
            if (*it == item) {
                items.erase(it);
                return;
            }
    }
};

extern "C" void FUN_08a4432c(Owner_08a4432c *self, Item *item)
{
    self->remove(item);
}
// The loop compare (beq a2,v1, end first) needs begin()/end() iterator objects compared through references: the copy of the iterator
// that the loop advances then gets a higher SSA version than end, and -O2 puts the lower version first.
