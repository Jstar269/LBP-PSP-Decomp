/* LBPMATCH module=EBOOT.BIN start=0x08805080 end=0x088050b8 symbol=FUN_08805080 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/part_flags_0880504c.h"

void FUN_08805080(struct Assembly_0880504c *assembly, unsigned mask)
{
  struct ListNode *node;
  for (node = assembly->parts.next; node != &assembly->parts; node = node->next) {
    struct Part_0880504c *part = node->data;
    part->flags &= ~mask;
  }
  assembly->flags &= ~mask;
}
