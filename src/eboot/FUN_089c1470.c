/* LBPMATCH module=EBOOT.BIN start=0x089c1470 end=0x089c14d8 symbol=FUN_089c1470 lang=c99 cc=gcc402t-Os */
/* Mechanical translation of Ghidra pseudocode (lbpgen.py tag g5); exact match verified; names and types await human review; readability pass (lane rd2a, Claude Sonnet) */
#include "lbp/visual_item.h"
#include "lbp/rd2a_entrytable.h"


struct EntryHolder {
  char unk_00[0x14];
  struct EntryTable *table;   /* +0x14 */
};


/* Takes the entry at the NEGATED selector (entries[-current]) and, if present, gives its resource back. */
void FUN_089c1470(struct EntryHolder *self)
{
  struct VisualItem *item = (struct VisualItem *)self->table->entries[-self->table->current];
  if (item != 0) {
    struct BoundResource *resource;
    FUN_089e15dc(DAT_08bf0380, &item->resource, item->key);
    resource = item->resource;
    item->resource = 0;
    if (resource != 0) {
      FUN_088050b8(resource);
    }
    item->service = 0;
  }
}
