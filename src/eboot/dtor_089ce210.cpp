/* LBPMATCH module=EBOOT.BIN start=0x089ce210 end=0x089ce268 symbol=FUN_089ce210 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pd, Gemini 4 Neon), after src/eboot/dtor_089ce268.cpp; exact match verified; names and types await human review. */
#include "lbp/visual_item.h"

extern "C" void FUN_089d1988(VisualItem *item);     /* the base class */

extern "C" void FUN_089ce210(VisualItem *item)
{
    item->vtable = DAT_08bc1368;
    FUN_089e15dc(DAT_08bf0380, &item->resource, item->key);
    if (item->resource)
        FUN_088050b8(item->resource);
    FUN_089d1988(item);
}
