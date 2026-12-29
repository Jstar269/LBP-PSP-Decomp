/* LBPMATCH module=EBOOT.BIN start=0x089cdef4 end=0x089cdf50 symbol=FUN_089cdef4 lang=c99 cc=gcc402x-Os */
/* Mechanical translation of Ghidra pseudocode (lbpgen.py tag g6); exact match verified; names and types await human review.; readability pass (lane rd3a, Claude Sonnet) */
#include "lbp/visual_item.h"

void FUN_089cdef4(struct VisualItem *item, struct BoundService *service)
{
  struct BoundResource *old;

  FUN_089e15dc(DAT_08bf0380, &item->resource, item->key);
  old = item->resource;
  item->resource = 0;
  if (old != 0) {
    FUN_088050b8(old);
  }
  item->service = service;
}
