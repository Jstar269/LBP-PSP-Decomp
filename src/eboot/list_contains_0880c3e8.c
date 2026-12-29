/* LBPMATCH module=EBOOT.BIN start=0x0880c3e8 end=0x0880c414 symbol=FUN_0880c3e8 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/rd2a_list.h"

struct Owner_0880c3e8 {
  char pad_00[968];
  struct ListNode items; /* +968: circular list header */
};

int FUN_0880c3e8(struct Owner_0880c3e8 *owner, void *item)
{
  struct ListNode *node;
  for (node = owner->items.next; node != &owner->items; node = node->next) {
    if (node->data == item)
      return 1;
  }
  return 0;
}
