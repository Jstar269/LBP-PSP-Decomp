/* LBPMATCH module=EBOOT.BIN start=0x089cddd8 end=0x089cde38 symbol=FUN_089cddd8 lang=c++  */
/* Reconstruction by an AI agent from the disassembly (lane lbp-decomp-b, Claude Sonnet 5.5); exact match verified; names and types await human review. */
#include "lbp/visual_item.h"

extern "C" void FUN_089d1988(VisualItem *item);     /* the base class */
extern "C" void FUN_08a9e0cc(void *p);

extern "C" void FUN_089cddd8(VisualItem *item)
{
    item->vtable = DAT_08bc1368;
    FUN_089e15dc(DAT_08bf0380, &item->resource, item->key);
    if (item->resource)
        FUN_088050b8(item->resource);
    FUN_089d1988(item);
    FUN_08a9e0cc(item);
}
