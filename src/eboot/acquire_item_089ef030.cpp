/* LBPMATCH module=EBOOT.BIN start=0x089ef030 end=0x089ef198 symbol=FUN_089ef030 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m18, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/named_records_089eea44.h"
#include "lbp/tree_insert_result.h"

struct Item_089ef030 {
    int refs;
    int number;
    ResourceSlot first, second;

    Item_089ef030(int key);
    ~Item_089ef030()
    {
        first = 0;
        second = 0;
    }
};
struct ItemRef_089ef030 {
    Item_089ef030 *item;

    explicit ItemRef_089ef030(Item_089ef030 *at) : item(at) {}
    ~ItemRef_089ef030();
};
struct ItemEntry_089ef030 {
    int number;
    Item_089ef030 *item;
    ItemEntry_089ef030(int n, Item_089ef030 *i) : number(n), item(i) {}
};
extern RbTree DAT_08bf3724;
extern "C" {
    Item_089ef030 *FUN_089edad8(int key);
    InsertResult FUN_089ede34(RbTree *, const ItemEntry_089ef030 &);
}

inline NamedRecord *recordOf(int number)
{
    int end = 0;
    for (NamedRecord *record = DAT_08bf374c; record; record = record->next) {
        end += record->table->count;
        if (number < end)
            return record;
    }
    return 0;
}

inline InsertResult insertItem(Item_089ef030 *item)
{
    ItemEntry_089ef030 entry(item->number, item);
    return FUN_089ede34(&DAT_08bf3724, entry);
}

extern "C" ItemRef_089ef030 FUN_089ef030(int key)
{
    Item_089ef030 *item = FUN_089edad8(key);
    if (item) {
        ++item->refs;
    } else {
        item = new Item_089ef030(key);
        InsertResult result = insertItem(item);
        bool inserted = result.second;
        ++recordOf(item->number)->uses;
        if (!inserted)
            delete item;
    }
    return ItemRef_089ef030(item);
}
