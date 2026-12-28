/* LBPMATCH module=EBOOT.BIN start=0x08a443c4 end=0x08a44444 symbol=FUN_08a443c4 lang=c++ cc=gcc404xs-O2 */
/* Ghidra pseudocode (lbpgen.py tag gen) corrected by an AI agent (lane lbp3b, Claude Sonnet 5.5): the form that fits the notes of wip/FUN_08a443c4_08a443c4.c; not compared with the retail code yet; names and types await human review. */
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
extern "C" Item **FUN_08a44368(ItemVector *items, Item **position);  /* erase */
extern "C" void FUN_08a49e54(Item *item);

struct ItemVector {
    Item **start;
    Item **finish;
    Item **end_of_storage;

    ItemIterator begin() { return ItemIterator(start); }
    ItemIterator end() { return ItemIterator(finish); }
    void erase(ItemIterator position) { FUN_08a44368(this, position.at); }
};

struct Owner_08a443c4 {
    char unk_00[0x14];
    Item *current;
    char unk_18[0x24 - 0x18];
    ItemVector items;
};

extern "C" void FUN_08a443c4(Owner_08a443c4 *self, Item *item)
{
    if (self->current == item)
        FUN_08a49e54(item);

    ItemVector &items = self->items;
    for (ItemIterator it = items.begin(); it != items.end(); ++it)
        if (*it == item) {
            items.erase(it);
            return;
        }
}
// Iterator objects give both compare orders; the item as a pointer (not int) gives the s0/s1 roles;
// one load of the end after the if gives lw v1,40(s1) in both paths.
