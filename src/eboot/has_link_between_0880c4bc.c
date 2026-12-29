/* LBPMATCH module=EBOOT.BIN start=0x0880c4bc end=0x0880c538 symbol=FUN_0880c4bc lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/part_flags_0880504c.h"

int FUN_0880c4bc(struct Thing_0880504c *thing, struct Thing_0880504c *other)
{
  struct Assembly_0880504c *assembly = thing->vtable->assembly(thing);
  struct Link_0880504c **it = assembly->links.begin;
  struct Link_0880504c **end = assembly->links.end;
  for (; it != end; ++it) {
    struct Link_0880504c *link = *it;
    if ((link->first == thing && link->second == other) || (link->first == other && link->second == thing))
      return 1;
  }
  return 0;
}
