#ifndef LBP_ITEM_GROUP_LAYOUT_H
#define LBP_ITEM_GROUP_LAYOUT_H
/* Item group and child builder interface. */
#include "lbp/rd4d_intpair.h"

struct ItemGroup;
struct GroupRef;
struct ItemGroupChild {
    int unk_00[2];
    struct ItemGroup *group;
    int index;                    /* in the group's children */
    int unk_10[7];
    struct GroupRef *ref;
    int unk_30, unk_34;
};
struct ItemGroup {
    const void *vtable;
    int unk_04[2];
    int type;
    int unk_10;
    int option;
    struct ItemGroupChild **children;
    int count;
    struct ItemGroupChild *first;
    int unk_24;
    struct GroupRef *unk_28, *unk_2c;
};

struct GroupSource {
    unsigned char unk_00[0x18];
    int option;
    int resources;
};

struct GroupRefVTable {
    void (*finish)(struct GroupRef *);    /* destroys the object, the caller frees the block */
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
