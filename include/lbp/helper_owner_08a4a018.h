#ifndef LBP_HELPER_OWNER_08A4A018_H
#define LBP_HELPER_OWNER_08A4A018_H

/* The thing with the destructors 0x08a4a018 and 0x08a4a08c, the item it holds and the helper thing it makes. */
#include "lbp/two_vptr_bases.h"

struct Entry_08a4976c;

struct Item_08a42174 {
    char unk_00[9];
    bool unk_09;
    char unk_0a[14];
    ItemVector<Entry_08a4976c> first;         /* +0x18 */
    ItemVector<Entry_08a4976c> second;        /* +0x24 */
};

struct Body_08a42174 {
    char unk_00[124];
    unsigned flags;                     /* +0x7c */

    void set_flag_2(bool on)
    {
        if (on)
            flags |= 2;
        else
            flags &= ~2;
    }
};

struct Obj_08a42ac0;

struct Obj_08a4a018 : PA_08a6ae78 {
    virtual void v2();
    ~Obj_08a4a018();

    int state;                          /* +0x24c */
    Item_08a42174 *item;                /* +0x250 */
    PA_08a6ae78 *root;                  /* +0x254 */
    bool unk_258;
    int second_count;                   /* +0x25c */
    int first_count;                    /* +0x260 */
    Body_08a42174 body;                 /* +0x264 */
    char unk_2e4[20];
    bool unk_2f8;
    bool unk_2f9;
    bool unk_2fa;
    char unk_2fb[9];
    Obj_08a42ac0 *helper;               /* +0x304 */
    int helper_id;                      /* +0x308 */
};

/* The helper: it knows the thing that made it. */
struct Obj_08a42ac0 : PA_08a6ae78 {
    virtual void v2();
    Obj_08a42ac0(int new_id) : PA_08a6ae78(new_id, 0, 0, 3), unk_24c(false), unk_250(1.0f) { unk_37 = false; }

    bool unk_24c;
    float unk_250;
    Obj_08a4a018 *owner;                /* +0x254 */
    char unk_258[8];
};

#endif
