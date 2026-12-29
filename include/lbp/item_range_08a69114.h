#ifndef LBP_ITEM_RANGE_08A69114_H
#define LBP_ITEM_RANGE_08A69114_H
/* Iterator over the vector of object pointers, constructed from the vector pointer by reference. */
struct Item_08a69114;
struct ItemIterator_08a69114 {
    Item_08a69114 **current;
    explicit ItemIterator_08a69114(Item_08a69114 **const &at) : current(at) {}
    Item_08a69114 *&operator*() const { return *current; }
    ItemIterator_08a69114 &operator++() { ++current; return *this; }
    Item_08a69114 **const &base() const { return current; }
};

inline bool operator!=(const ItemIterator_08a69114 &a, const ItemIterator_08a69114 &b)
{
    return a.base() != b.base();
}

struct ItemRange_08a69114 {
    Item_08a69114 **start;
    Item_08a69114 **finish;
    ItemIterator_08a69114 begin() { return ItemIterator_08a69114(start); }
    ItemIterator_08a69114 end() { return ItemIterator_08a69114(finish); }
};
#endif
