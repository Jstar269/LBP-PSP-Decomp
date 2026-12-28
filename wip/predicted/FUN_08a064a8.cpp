/* LBPMATCH module=EBOOT.BIN start=0x08a064a8 end=0x08a064e4 symbol=FUN_08a064a8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp2b), in the form that fits the notes of wip/FUN_08a064a8_08a064a8.c; not compared with the retail code yet; names and types await human review. */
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
extern "C" ItemIterator FUN_08a0644c(ItemVector *items, ItemIterator position);  /* erase */

struct ItemVector {
    Item **start;
    Item **finish;
    Item **end_of_storage;

    ItemIterator begin() { return ItemIterator(start); }
    ItemIterator end() { return ItemIterator(finish); }
};

struct Owner_08a064a8 {
    char unk_00[0xa0];
    ItemVector items;
};

inline void remove(ItemVector &items, Item *item)
{
    for (ItemIterator it = items.begin(); it != items.end(); ++it)
        if (*it == item) {
            FUN_08a0644c(&items, it);
            return;
        }
}

extern "C" void FUN_08a064a8(Owner_08a064a8 *self, Item *item)
{
    remove(self->items, item);
}
// The compare order (bnel v0,a1) needs an iterator object whose operators take references, an inline remove() on the vector,
// and an erase that takes the iterator itself by value. A bare pointer loop gives the parameter the lower SSA version, so it comes first.
