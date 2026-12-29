#ifndef LBP_POPIT_ITEMS_0898617C_H
#define LBP_POPIT_ITEMS_0898617C_H
/* The items of a popit page and the two records a list is filled from. */
#include "lbp/resource_slot.h"

struct PopitList;
extern "C" {
    unsigned FUN_08adbd60(const char *name);
    PopitList *FUN_0898117c(unsigned name_hash);
}

/* An item with neither name nor event ends an array of them. */
struct PopitItem {
    ResourceSlot icon;
    ResourceSlot alternate;
    int unk_08;
    int event;
    int unk_10;
    int value;
    int unk_18;
    int text;

    PopitItem() : unk_08(0), event(0), unk_10(0), value(0), unk_18(-1), text(-1) {}
    PopitItem(const char *name, int event, int value, int extra, int text);     /* FUN_0898268c */
    PopitItem(const char *name, int event);                                     /* FUN_08982744 */
};

struct PopitGroup {
    unsigned name_hash;
    int title;
    int unk_08;
    int unk_0c;

    PopitGroup(unsigned hash, int text) : name_hash(hash), title(text), unk_08(0), unk_0c(-1) {}
};

struct PopitItems {
    unsigned name_hash;
    const PopitItem *items;
    int unk_08;
    int unk_0c;

    PopitItems(unsigned hash, const PopitItem *first) : name_hash(hash), items(first), unk_08(0), unk_0c(0) {}
};

extern "C" void FUN_089839e0(PopitList *, const PopitGroup *, const PopitItems *);
#endif
