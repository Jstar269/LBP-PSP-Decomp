/* LBPMATCH module=EBOOT.BIN start=0x08919500 end=0x0891953c symbol=FUN_08919500 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-timers-misc, Claude Code); exact match verified; names and types await human review. */
#include "lbp/rd2a_list.h"

struct Entry {
  char pad_00[8];
  int id;               /* +8 */
};

struct Owner {
  char pad_00[8];
  struct ListNode list; /* +8: circular list header */
};

int FUN_08919500(struct Owner *owner, struct Entry *other)
{
  struct ListNode *node = owner->list.next;
  while (node != &owner->list) {
    struct Entry *entry = node->data;
    if (entry != other && entry->id == other->id)
      return 1;
    node = node->next;
  }
  return 0;
}
