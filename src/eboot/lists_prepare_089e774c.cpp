/* LBPMATCH module=EBOOT.BIN start=0x089e774c end=0x089e7888 symbol=FUN_089e774c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m18, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/item_lists_089e7130.h"

struct NamedChars_089e774c { int unk_00; unsigned count; unsigned short texts[1]; };
extern "C" {
    unsigned FUN_0899a7a8(void *);
    void *FUN_08a9e824(unsigned);
    void FUN_0899a898(void *, const unsigned short *, unsigned, void *, unsigned);
    void FUN_089e7554(int **, int **, bool (*)(const int *, const int *));
    void FUN_089e735c(int **, int **, bool (*)(const int *, const int *));
    void FUN_089e5cbc(ItemLists *);
}

inline void sortFirst(SortedRecords_089e774c &list)
{
    FUN_089e7554(list.order, list.order + list.count, list.less);
    list.sorted = true;
}
inline void sortThird(SortedRecords_089e774c &list)
{
    FUN_089e735c(list.order, list.order + list.count, list.less);
    list.sorted = true;
}

extern "C" void FUN_089e774c(ItemLists *lists)
{
    SlotResource *&resource = lists->text;
    const NamedChars_089e774c *text = static_cast<NamedChars_089e774c *>(resource->payload);
    for (int i = 0; i != 2; ++i) {
        unsigned size = FUN_0899a7a8(lists->unk_310[i]);
        lists->unk_318[i] = FUN_08a9e824(size);
        unsigned half = text->count >> 1;
        unsigned first = i ? 0 : half;
        FUN_0899a898(lists->unk_310[i], text->texts + first, half, lists->unk_318[i], size);
    }
    assignResource(&resource, 0);
    sortFirst(lists->first);
    sortFirst(lists->second);
    sortThird(lists->third);
    lists->unk_88 = lists->first.records;
    FUN_089e5cbc(lists);
    lists->ready = true;
}
