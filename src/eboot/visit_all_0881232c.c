/* LBPMATCH module=EBOOT.BIN start=0x0881232c end=0x088123a4 symbol=FUN_0881232c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/rd2a_list.h"

struct Assembly_0881232c {
  char pad_00[156];
  struct ListNode parts; /* +156: circular list header */
};

extern void FUN_0880f6ec(void *owner, void *item);

static inline int list_size(const struct ListNode *head)
{
  int count = 0;
  const struct ListNode *node;
  for (node = head->next; node != head; node = node->next)
    count++;
  return count;
}

void FUN_0881232c(void *owner, struct Assembly_0881232c *assembly)
{
  struct ListNode *parts = &assembly->parts;
  FUN_0880f6ec(owner, assembly);
  if (list_size(parts) != 0) {
    struct ListNode *node;
    for (node = parts->next; node != parts; node = node->next)
      FUN_0880f6ec(owner, node->data);
  }
}
