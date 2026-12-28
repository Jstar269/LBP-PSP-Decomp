/* LBPMATCH module=EBOOT.BIN start=0x089194dc end=0x08919500 symbol=FUN_089194dc lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-timers-misc, Claude Code); exact match verified; names and types await human review. */
#include "lbp/rd2a_list.h"

struct Entry {
  char pad_00[5];
  char flag;            /* +5 */
};

struct Owner {
  char pad_00[8];
  struct ListNode list; /* +8: circular list header */
};

void FUN_089194dc(struct Owner *owner)
{
  struct ListNode *node = owner->list.next;
  while (node != &owner->list) {
    struct Entry *entry = node->data;
    node = node->next;
    entry->flag = 0;
  }
}
