/* LBPMATCH module=EBOOT.BIN start=0x08965dec end=0x08965ea0 symbol=FUN_08965dec lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p40, Codex, gpt-6.3-astra; reviewed in ad1229-prd2/join, Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/item_lists_089e7130.h"

struct ItemModel_08965dec {
    char pad_00[0xec];
    unsigned unk_ec;
    void *unk_f0;
};
struct ItemRecord_08965dec {
    unsigned object;
    int unk_04;
    unsigned short text[1]; /* inline UTF-16 */
};
struct ItemResult_08965dec {
    int key;
    ItemRecord_08965dec *record;
};

extern ItemLists *DAT_08be8600;
extern "C" void FUN_089e7ac0(ItemLists *, void *, unsigned, ItemResult_08965dec *, int *);
struct Wrapper;
extern "C" Wrapper *FUN_089836e8(const unsigned short *);
extern "C" void FUN_089d6718(ItemModel_08965dec *, unsigned, int, Wrapper *, unsigned char);

extern "C" void FUN_08965dec(ItemModel_08965dec *model)
{
    int count = 1024;
    ItemResult_08965dec results[1024];
    FUN_089e7ac0(DAT_08be8600, model->unk_f0, model->unk_ec, results, &count);
    for (int i = 0; i < count; ++i) {
        ItemRecord_08965dec *record = results[i].record;
        int key = results[i].key;
        unsigned object = record->object;
        Wrapper *info = FUN_089836e8(record->text);
        FUN_089d6718(model, object, key, info, 0);
    }
}
