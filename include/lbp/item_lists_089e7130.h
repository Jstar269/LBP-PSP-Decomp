#ifndef LBP_ITEM_LISTS_089E7130_H
#define LBP_ITEM_LISTS_089E7130_H
/* The object at *0x08be8600: three sorted lists of records, and the four saved lists of named entries, each with one bit for
   every number that is in it. */
#include "lbp/path_hash.h"
#include "lbp/resource_slot.h"

struct NamedEntry_089e7130 { int a, b, c; char name[64]; };
struct NamedEntryList_089e7130 { int unk_00; int count; NamedEntry_089e7130 *entries; };

struct NumberSet_089e7130 {
    int words[32];
    void set(int number) { words[number / 32] |= 1 << (number % 32); }
    void clear(int number) { words[number / 32] &= ~(1 << (number % 32)); }
};

struct SortedRecords_089e774c {
    int *records;
    int **order;
    int count, capacity;
    bool (*less)(const int *, const int *);
    bool sorted;
};

struct ItemLists {
    char unk_00[36];
    SortedRecords_089e774c first, second, third;
    char unk_6c[28];
    int *unk_88;
    bool ready;
    char unk_8d[3];
    struct ItemListSlot { char unk_00[24]; NamedEntryList_089e7130 *list; int state; } slots[4];
    NumberSet_089e7130 present[4];
    void *unk_310[2];
    void *unk_318[2];
    char unk_320[4];
    SlotResource *text;
};

extern const char *DAT_08bdbcf4[];   /* the file of each list */
extern "C" {
    int FUN_089e68b4(int kind, const char *name);
    void FUN_0898d850(NamedEntryList_089e7130 *, int, int, int, const char *);
    void FUN_0898d8b4(NamedEntryList_089e7130 *, int);
    void FUN_0898e044(NamedEntryList_089e7130 *, const TextView *);
}

inline void saveList(ItemLists *lists, int kind)
{
    const char *path = DAT_08bdbcf4[kind];
    NamedEntryList_089e7130 *list = lists->slots[kind].list;
    TextView file(path);
    FUN_0898e044(list, &file);
}

#endif
