#ifndef LBP_UNITS_LISTS_OWNER_0881C55C_H
#define LBP_UNITS_LISTS_OWNER_0881C55C_H
/* The destructors of an object that owns eight maps, six lists and eight resource references (vtable 0x08babc40). */
#include "lbp/dat_08bf7304.h"
#include "lbp/global_08a50fbc.h"
#include "lbp/owning_list.h"

extern "C" void FUN_088231bc(void *);
extern "C" void FUN_08827674(void *);
extern "C" void FUN_08a781d8(void *);

typedef OwningList<int, GameHeapNodes> WordList_0881c55c;

/* The map values are a key and a plain word; one type for each out-of-line eraser. */
template <int Which>
struct WordValue_0881c55c {
    unsigned key;
    unsigned mapped;
};
ERASE_INSTANCE(WordValue_0881c55c<0>, GameHeapNodes, FUN_08805d24);
ERASE_INSTANCE(WordValue_0881c55c<1>, GameHeapNodes, FUN_08805f54);
ERASE_INSTANCE(WordValue_0881c55c<2>, GameHeapNodes, FUN_0881082c);
ERASE_INSTANCE(WordValue_0881c55c<3>, GameHeapNodes, FUN_08810a5c);
ERASE_INSTANCE(WordValue_0881c55c<4>, GameHeapNodes, FUN_08810dc8);
ERASE_INSTANCE(WordValue_0881c55c<5>, GameHeapNodes, FUN_088118a4);

struct Part478_0881c55c {
    char unk_00[36];
    ~Part478_0881c55c() { FUN_088231bc(this); }
};
struct Part328_0881c55c {
    char unk_00[160];
    ~Part328_0881c55c() { FUN_08827674(this); }
};
struct Partb0_0881c55c {
    char unk_00[192];
    ObjRef unk_c0, unk_c4, unk_c8, unk_cc;
};

struct ListsOwner_0881c55c {
    ListsOwner_0881c55c();
    virtual ~ListsOwner_0881c55c();

    char unk_04[16];
    ObjRef unk_14;
    MapTree<WordValue_0881c55c<1>, GameHeapNodes> unk_18;
    WordList_0881c55c unk_30;
    MapTree<WordValue_0881c55c<4>, GameHeapNodes> unk_38;
    WordList_0881c55c unk_50;
    MapTree<WordValue_0881c55c<0>, GameHeapNodes> unk_58;
    MapTree<WordValue_0881c55c<1>, GameHeapNodes> unk_70;
    WordList_0881c55c unk_88;
    MapTree<WordValue_0881c55c<3>, GameHeapNodes> unk_90;
    WordList_0881c55c unk_a8;
    Partb0_0881c55c unk_b0;
    char unk_180[144];
    ObjRef unk_210;
    char unk_214[252];
    ObjRef unk_310;
    char unk_314[20];
    Part328_0881c55c unk_328;
    WordList_0881c55c unk_3c8;
    char unk_3d0[80];
    ObjRef unk_420;
    MapTree<WordValue_0881c55c<5>, GameHeapNodes> unk_424;
    MapTree<WordValue_0881c55c<2>, GameHeapNodes> unk_43c;
    char unk_454[36];
    Part478_0881c55c unk_478;
    WordList_0881c55c unk_49c;
    char unk_4a4[324];
    bool unk_5e8;
    MapTree<WordValue_0881c55c<5>, GameHeapNodes> unk_5ec;
};
extern "C" void FUN_0881c2a0(ListsOwner_0881c55c *);

/* 0x0881c55c */
/* 0x0881c920 */
ListsOwner_0881c55c::~ListsOwner_0881c55c()
{
    FUN_08a50fbc();
    FUN_08a781d8(DAT_08bf7304);
    unk_5e8 = false;
    FUN_0881c2a0(this);
}
#endif
