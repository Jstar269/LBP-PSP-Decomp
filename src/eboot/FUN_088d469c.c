/* LBPMATCH module=EBOOT.BIN start=0x088d469c end=0x088d47b4 symbol=FUN_088d469c lang=c99 cc=gcc402x-Os */
/* Mechanical translation of Ghidra pseudocode (lbpgen.py tag g9); exact match verified; names and types await human review.; readability pass (lane rd1a, Claude Sonnet) */

#include "lbp/selection_manager.h"

/* Resets a SelectionItem to its initial state: tag and defaults set, everything else zero, byte table 0xff. */
extern void *memset(void *dst, int value, unsigned int count);

void FUN_088d469c(struct SelectionItem *rec)
{
  struct ItemRank *entry;
  int remaining;

  rec->tag = 0x31324546;
  remaining = 10;
  rec->kind = 3;
  rec->id = 0xffff;
  rec->slot = 0xffff;
  rec->unk_82 = 0xff;
  rec->flags = 0;
  rec->unk_04 = 0;
  rec->level = 0;
  rec->unk_0c = 0;
  rec->unk_10 = 0;
  rec->unk_14 = 0;
  rec->count = 0;
  rec->capacity = 0;
  rec->unk_1a = 0;
  rec->key.unk_00 = 0;
  rec->key.unk_04 = 0;
  rec->resource = 0;
  rec->other = 0;
  rec->unk_6c = 0;
  rec->unk_70 = 0;
  rec->unk_74 = 0;
  rec->unk_78 = 0;
  rec->unk_7e = 0;
  rec->unk_80 = 0;
  rec->unk_8e = 0;
  rec->unk_8f = 0;
  entry = rec->ranks;
  do {
    remaining = remaining + -1;
    entry->place = 0;
    entry->unk_01 = 0;
    entry->unk_02 = 0;
    entry->level = 0;
    entry = entry + 1;
  } while (remaining != 0);
  rec->texts[0].text = 0;
  rec->texts[1].text = 0;
  rec->texts[2].text = 0;
  memset(rec->unk_84, 0xff, 10);
  memset(rec->ranks, 0, 0x50);
  memset(&rec->owner, 0, 0x14);
  memset(rec->unk_50, 0, 0x14);
}
