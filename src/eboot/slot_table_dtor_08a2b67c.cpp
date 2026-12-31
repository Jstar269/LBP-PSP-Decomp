/* LBPMATCH module=EBOOT.BIN start=0x08a2b67c end=0x08a2b728 symbol=FUN_08a2b67c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s09, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */

#include "lbp/ref_088050b8.h"

struct Item_08a2b67c {
  Ref_088050b8 ref;
  char unk_04[36];
};

static inline void destroyItems(Item_08a2b67c *first, Item_08a2b67c *last)
{
  for (; first != last; ++first)
    first->~Item_08a2b67c();
}

struct VectorBase_08a2b67c {
  Item_08a2b67c *start;
  Item_08a2b67c *finish;
  Item_08a2b67c *end_of_storage;
  ~VectorBase_08a2b67c()
  {
    if (start)
      operator delete(start);
  }
};

struct ItemVector_08a2b67c : VectorBase_08a2b67c {
  ~ItemVector_08a2b67c()
  {
    destroyItems(start, finish);
  }
};

struct Slot_08a2b67c {
  ItemVector_08a2b67c items;
};

struct SlotTable_08a2b67c;
extern "C" SlotTable_08a2b67c *DAT_08bf6a6c;

/* The base unregisters the table after its vectors are gone. */
struct SlotTableBase_08a2b67c {
  int unk_00;
  ~SlotTableBase_08a2b67c() { DAT_08bf6a6c = 0; }
};

struct SlotTable_08a2b67c : SlotTableBase_08a2b67c {
  Slot_08a2b67c slots[3];
};

extern "C" void FUN_08a2b67c(SlotTable_08a2b67c *table)
{
  table->~SlotTable_08a2b67c();
}
