#ifndef LBP_POPIT_ITEMS_0898617C_H
#define LBP_POPIT_ITEMS_0898617C_H
/* The items of a popit page and the two records a list is filled from. */
#include "lbp/resource_slot.h"

struct GridWidget;
typedef GridWidget PopitList;
extern "C" {
    unsigned FUN_08adbd60(const char *name);
    PopitList *FUN_0898117c(unsigned name_hash);
}

/* The text of an item, -1 for none. */
struct PopitText {
    int unk_00;
    int text;

    PopitText() {}
    PopitText(int a, int b) : unk_00(a), text(b) {}
};

/* An item with neither name nor event ends an array of them. */
struct PopitItem {
    ResourceSlot icon;
    ResourceSlot alternate;
    int unk_08;
    int event;
    int unk_10;
    int value;
    PopitText text;

#ifdef POPIT_ITEM_CTOR_CALL
    PopitItem();
#else
    PopitItem() : unk_08(0), event(0), unk_10(0), value(0), text(-1, -1) {}
#endif
    PopitItem(const char *name, int event, int value);
    PopitItem(const char *name, int event, int extra, int text);
    PopitItem(const char *name, int event, int value, int extra, int text);     /* FUN_0898268c */
    PopitItem(const char *name, int event);                                     /* FUN_08982744 */
};

/* The two tables 0x089839e0 reads; a name hash or a pointer of 0 ends them, so each of these holds one row and the end. */
struct PopitGroupRow {
    PopitGroupRow() : name_hash(0), title(-1) {}
    PopitGroupRow(unsigned hash, int value) : name_hash(hash), title(value) {}
    unsigned name_hash;
    int title;
};
struct PopitItemsRow {
    PopitItemsRow() : name_hash(0), items(0) {}
    PopitItemsRow(unsigned hash, const PopitItem *first) : name_hash(hash), items(first) {}
    unsigned name_hash;
    const PopitItem *items;
};
extern "C" void FUN_089839e0(PopitList *, const PopitGroupRow *, const PopitItemsRow *);
#endif
