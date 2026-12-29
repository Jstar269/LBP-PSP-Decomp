/* LBPMATCH module=EBOOT.BIN start=0x089ce064 end=0x089ce178 symbol=FUN_089ce064 lang=c++ cc=gcc404xs-Os rodata=0x08bab59c */
/* Clone of src/eboot/construct_item_089cdf50.cpp (lbpclone.py tag c29a): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp9b, Claude Sonnet 5.5); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/visual_item.h"

extern "C" void FUN_089d1a10(VisualItem *item);     /* the base class */
extern "C" void FUN_089cde38(VisualItem *item);

inline void reset(VisualItem::ItemRange &range)
{
    range.unk_00 = 0;
    range.unk_02 = 0x7fff;
    range.unk_04 = 0x7fff;
    range.unk_06 = 0;
}

extern "C" void FUN_089ce064(VisualItem *item, BoundResource *const *resource)
{
    FUN_089d1a10(item);
    item->vtable = DAT_08bc1368;
    item->key = -1;
    item->resource = 0;
    item->service = 0;
    reset(item->range);
    item->unk_30 = 1.0f;
    FUN_089e15dc(DAT_08bf0380, &item->resource, -1);
    replaceResource(&item->resource, *resource);
    item->service = *resource != 0 ? (*resource)->service : 0;
    if (*resource != 0)
        FUN_089cde38(item);
}
// Plain member order: key, resource, service, the four shorts as a sub-object with its own inline reset(), then the float.
