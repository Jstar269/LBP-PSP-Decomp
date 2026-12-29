/* LBPMATCH module=EBOOT.BIN start=0x0881232c end=0x088123a4 symbol=FUN_0881232c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/part_flags_0880504c.h"

extern void FUN_0880f6ec(void *owner, struct Thing_0880504c *thing);

void FUN_0881232c(void *owner, struct Thing_0880504c *thing)
{
  struct ListNode *members = &thing->members;
  FUN_0880f6ec(owner, thing);
  if (list_size(members) != 0) {
    struct ListNode *node;
    for (node = members->next; node != members; node = node->next)
      FUN_0880f6ec(owner, node->data);
  }
}
