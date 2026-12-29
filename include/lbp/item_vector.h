#ifndef LBP_ITEM_VECTOR_H
#define LBP_ITEM_VECTOR_H

#ifndef LBP_PLACEMENT_NEW
#define LBP_PLACEMENT_NEW
inline void *operator new(unsigned, void *place) throw() { return place; }
#endif

/* std::vector of pointers and its iterator, as libstdc++ compares them: the operators take references. */
template <class Item>
struct ItemIterator {
    Item **at;

    explicit ItemIterator(Item **const &p) : at(p) {}
    Item *&operator*() const { return *at; }
    ItemIterator &operator++() { ++at; return *this; }
    Item **const &base() const { return at; }
};

template <class Item>
inline bool operator!=(const ItemIterator<Item> &a, const ItemIterator<Item> &b) { return a.base() != b.base(); }

template <class Item>
struct ItemVector {
    Item **start;
    Item **finish;
    Item **end_of_storage;

    ItemIterator<Item> begin() { return ItemIterator<Item>(start); }
    ItemIterator<Item> end() { return ItemIterator<Item>(finish); }

    void insert_aux(ItemIterator<Item> position, Item *const &item);    /* makes room first; only calls of it are known */
    void push_back(Item *const &item)
    {
        Item **at = finish;     /* MATCH-PENDING: only 0x08a3ff7c needs this copy; the others are the same with finish itself */
        if (at != end_of_storage) {
            if (at)
                new (static_cast<void *>(at)) Item *(item);
            finish = at + 1;
        } else {
            insert_aux(end(), item);
        }
    }
};

#endif
