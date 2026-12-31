#ifndef LBP_UNITS_POOLED_PANEL_0897CB5C_H
#define LBP_UNITS_POOLED_PANEL_0897CB5C_H
/* A panel that takes its parts off the screen and deletes them; its deleting and its complete destructor (0x0897cb5c,
   0x0897e794) are copies of one body. */
#include "lbp/rd4b_dat08bf03b8.h"

struct Part_0897cb5c {
    virtual ~Part_0897cb5c();
};
struct Obj_089f683c {
    char unk_00[20];
    unsigned char unk_14;
};
struct Panel_0897cb5c;
extern "C" {
    Obj_089f683c *FUN_089f683c();
    void FUN_089f62cc(Obj_089f683c *);
    void FUN_089f63d4(Obj_089f683c *, Panel_0897cb5c *);
    void FUN_0896f07c(Dat08bf03b8 *, int layer, Part_0897cb5c *);
    void FUN_08adb8a4(void *);
}

struct PooledItem_0897cb5c {
    virtual ~PooledItem_0897cb5c();
    char unk_04[60];
};
/* Items of 64 bytes; order names the ones in use. */
struct ItemPool_0897cb5c {
    unsigned short count;
    unsigned short unk_02;
    unsigned char filled;
    PooledItem_0897cb5c *items;
    unsigned short order[1];

    ~ItemPool_0897cb5c()
    {
        if (filled)
            for (int i = 0; i < count; ++i)
                items[order[i]].~PooledItem_0897cb5c();
        if (items)
            FUN_08adb8a4(items);
    }
};
struct PanelBase_0897cb5c {
    virtual ~PanelBase_0897cb5c() {}
};
struct Panel_0897cb5c : PanelBase_0897cb5c {
    char unk_04[16];
    Part_0897cb5c *unk_14;
    char *unk_18;
    char unk_1c[16];
    Part_0897cb5c *unk_2c;
    Part_0897cb5c *unk_30;
    char *unk_34;
    char unk_38[32];
    Part_0897cb5c *unk_58;
    int unk_5c;
    Part_0897cb5c *unk_60;
    char *unk_64;
    char unk_68[16];
    Part_0897cb5c *unk_78;
    char *unk_7c;
    int unk_80[2];
    Part_0897cb5c *unk_88;
    char *unk_8c;
    char unk_90[52];
    ItemPool_0897cb5c pool;

    virtual ~Panel_0897cb5c();
};

/* 0x0897cb5c */
/* 0x0897e794 */
Panel_0897cb5c::~Panel_0897cb5c()
{
    if (FUN_089f683c()->unk_14)
        FUN_089f62cc(FUN_089f683c());
    FUN_089f63d4(FUN_089f683c(), this);
    FUN_0896f07c(DAT_08bf03b8, 0, unk_2c);
    delete unk_2c;
    FUN_0896f07c(DAT_08bf03b8, 1, unk_14);
    delete unk_14;
    delete[] unk_18;
    FUN_0896f07c(DAT_08bf03b8, 1, unk_58);
    delete unk_58;
    FUN_0896f07c(DAT_08bf03b8, 1, unk_30);
    delete unk_30;
    delete[] unk_34;
    FUN_0896f07c(DAT_08bf03b8, 2, unk_60);
    delete unk_60;
    delete[] unk_64;
    FUN_0896f07c(DAT_08bf03b8, 0, unk_78);
    delete unk_78;
    delete[] unk_7c;
    FUN_0896f07c(DAT_08bf03b8, 1, unk_88);
    delete unk_88;
    delete[] unk_8c;
}
#endif
