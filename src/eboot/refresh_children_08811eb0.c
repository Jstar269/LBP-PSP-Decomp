/* LBPMATCH module=EBOOT.BIN start=0x08811eb0 end=0x08811f34 symbol=FUN_08811eb0 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/part_flags_0880504c.h"

struct Thing_08811eb0;

struct ThingTable_08811eb0 {
  char pad_00[168];
  void (*refresh)(struct Thing_08811eb0 *, int); /* +168 */
};

struct Thing_08811eb0 {
  struct ThingTable_08811eb0 *vtable;
  char pad_04[152];
  unsigned child_count; /* +156 */
  unsigned *child_ids;  /* +160 */
};

extern void *FUN_08a50fbc(void);
extern struct Thing_0880504c *FUN_08a52bb8(void *table, unsigned *id);
extern void FUN_08811e14(struct Thing_0880504c *thing);

void FUN_08811eb0(struct Thing_08811eb0 *thing)
{
  unsigned i;
  thing->vtable->refresh(thing, 0);
  for (i = 0; i < thing->child_count; i++) {
    void *table = FUN_08a50fbc();
    unsigned id = thing->child_ids[i];
    FUN_08811e14(FUN_08a52bb8(table, &id));
  }
}
