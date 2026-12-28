/* LBPMATCH module=EBOOT.BIN start=0x089db920 end=0x089dba44 symbol=FUN_089db920 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22tb, GPT-6.3 Astra), after src/eboot/swap_item_089e0850.c; exact match verified; names and types await human review. */
#include "lbp/visual_item.h"
extern const float DAT_08bbd980;
extern void *FUN_08a9e838(int);
extern void FUN_089e1a14(float, float, void *, int, short *);
extern void FUN_089e1b90(float, float, void *, int, short *);

void FUN_089db920(struct VisualItemOwner *h)
{
  struct VisualItem *item = h->cur;
  FUN_089e15dc(DAT_08bf0380, &item->resource, item->key);
  replaceResource(&item->resource, h->resource);
  item->service = h->resource ? h->resource->service : 0;
  {
    struct VisualItem *c = h->cur;
    if (c->obj != 0) {
      FUN_089e1a14(DAT_08bbd980, DAT_08bbd980, c->obj, 4, c->bounds);
      return;
    }
    {
      void *o = FUN_08a9e838(80);
      FUN_089e1b90(DAT_08bbd980, DAT_08bbd980, o, 4, c->bounds);
      c->obj = o;
    }
  }
}
