/* LBPMATCH module=EBOOT.BIN start=0x088121cc end=0x08812274 symbol=FUN_088121cc lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/part_flags_0880504c.h"

struct Body_0880504c {
  char pad_00[180];
  unsigned flags; /* +180 */
};

void FUN_088121cc(struct Thing_0880504c *thing)
{
  struct Thing_0880504c *root = thing->root ? thing->root : thing;
  struct ListNode *members = &root->members;
  struct ListNode *node;
  int held = root->mode == 3;
  for (node = members->next; node != members; node = node->next)
    if (((struct Thing_0880504c *)node->data)->mode == 3)
      held++;
  if (held == list_size(members) + 1)
    root->vtable->body(root)->flags |= 2;
  else
    root->vtable->body(root)->flags &= ~2;
}
