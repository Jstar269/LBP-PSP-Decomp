/* LBPMATCH module=EBOOT.BIN start=0x089dbc5c end=0x089dbd1c symbol=FUN_089dbc5c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22tb, GPT-6.3 Astra), after src/eboot/FUN_088ce628_088ce628.cpp; exact match verified; names and types await human review. */
#include "lbp/visual_item.h"
extern "C" void FUN_08a9e0cc(void *);

extern "C" void FUN_089dbc5c(VisualItemOwner *owner)
{
    if (!owner->disabled) {
        VisualItem *item = owner->cur;
        FUN_089e15dc(DAT_08bf0380, &item->resource, item->key);
        replaceResource(&item->resource, owner->alternate);
        item->service = owner->alternate ? owner->alternate->service : 0;
    }
    VisualItem *current = owner->cur;
    FUN_08a9e0cc(current->obj);
    current->obj = 0;
}
