#ifndef LBP_ITEM_LIST_0889B014_H
#define LBP_ITEM_LIST_0889B014_H
/* The queued item base object, the growable list of item pointers that FUN_0889b014 and its neighbours work with, and
   the manager that owns it (DAT_08bee224). */

struct Item_0889b014 {
    void (**vt)(Item_0889b014 *);
    int state;
    const char *name;
};

struct ItemList_0889b014;
extern "C" {
    void FUN_0889aeb4(ItemList_0889b014 *, Item_0889b014 **, Item_0889b014 *const &);
    void FUN_0889a9e0(ItemList_0889b014 *, Item_0889b014 *keep);
    void FUN_0889b0cc(Item_0889b014 *);                                               /* base constructor */
    void FUN_0889b014(ItemList_0889b014 *, Item_0889b014 *, const char *name);
}

struct ItemList_0889b014 {
    Item_0889b014 **start;
    Item_0889b014 **finish;
    Item_0889b014 **limit;

    ItemList_0889b014() : start(0), finish(0), limit(0) {}
    unsigned size() const { return finish - start; }
    bool empty() const { return start == finish; }
    void push_back(Item_0889b014 *const &item)
    {
        if (finish != limit) {
            Item_0889b014 **at = finish;
            if (at)
                *at = item;
            finish = at + 1;
        } else {
            FUN_0889aeb4(this, finish, item);
        }
    }
};

/* A list of plain words; FUN_0889a97c erases [first, last). */
struct WordList_0889b354;
extern "C" void FUN_0889a97c(WordList_0889b354 *, unsigned *first, unsigned *last);

struct WordList_0889b354 {
    unsigned *start;
    unsigned *finish;
    unsigned *limit;

    WordList_0889b354() : start(0), finish(0), limit(0) {}
    void clear() { FUN_0889a97c(this, start, finish); }
};

struct ItemManager_0889b014 {
    ItemList_0889b014 items;
    WordList_0889b354 unk_0c;
    WordList_0889b354 unk_18;
};

extern "C" ItemManager_0889b014 *DAT_08bee224;

#endif
