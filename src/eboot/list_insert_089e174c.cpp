/* LBPMATCH module=EBOOT.BIN start=0x089e174c end=0x089e17dc symbol=FUN_089e174c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp6b); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/list_assign_088adcb8.h"

extern "C" void FUN_08a9e0c4(void *p);

struct Cache_089e174c {
  int unk_00;
  int unk_04;
  int unk_08;
  List_088adcb8<void *> list;
};

/* Takes the block out of the slot: into the list when its key is one of the last two, else it is freed. */
extern "C" void FUN_089e174c(Cache_089e174c *self, void **slot, int key)
{
  if (*slot != 0) {
    if ((unsigned)(self->unk_00 - key) < 2) {
      self->list.push_back(*slot);
      *slot = 0;
    } else {
      FUN_08a9e0c4(*slot);
      *slot = 0;
    }
  }
}
// The tail is the end() iterator of an inlined list push_back called inside the branch, so its address is formed after the load of the first word.
