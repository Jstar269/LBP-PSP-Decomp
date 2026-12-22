#ifndef LBP_ITEM_GROUP_LAYOUT_H
#define LBP_ITEM_GROUP_LAYOUT_H
/* Item group and child builder interface. */
#include "lbp/rd4d_intpair.h"

struct ItemGroupChild;
struct ItemGroup {
    const void *vtable;
    unsigned char unk_04[8];
    int type;
    int unk_10;
    int option;
    struct ItemGroupChild **children;
    int count;
    struct ItemGroupChild *first;
    unsigned char unk_24[0x30 - 0x24];
};

struct GroupSource {
    unsigned char unk_00[0x18];
    int option;
    int resources;
};

struct GroupRef;
struct GroupRefVTable {
    const void *unk_00;
    void (*destroy)(struct GroupRef *);
};
struct GroupRef {
    const struct GroupRefVTable *vtable;
    int references;
};


extern void *FUN_08a9e838(unsigned);
extern void FUN_08978cb8(struct ItemGroup *, int, int, int);
extern void FUN_08978184(struct Rd4dIntPair *, int, int);
extern struct ItemGroupChild *FUN_089782e8(struct Rd4dIntPair *, int, int,
                                            const struct Rd4dIntPair *, struct GroupRef **, unsigned char);
#endif
