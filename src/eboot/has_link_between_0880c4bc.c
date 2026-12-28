/* LBPMATCH module=EBOOT.BIN start=0x0880c4bc end=0x0880c538 symbol=FUN_0880c4bc lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Opus 5.6); exact match verified; names and types await human review. */
struct Thing_0880c4bc;

struct Link_0880c4bc {
  char pad_00[84];
  struct Thing_0880c4bc *first;  /* +84 */
  struct Thing_0880c4bc *second; /* +88 */
};

struct Links_0880c4bc {
  char pad_00[160];
  struct Link_0880c4bc **begin; /* +160 */
  struct Link_0880c4bc **end;   /* +164 */
};

struct ThingTable_0880c4bc {
  char pad_00[92];
  struct Links_0880c4bc *(*links)(struct Thing_0880c4bc *); /* +92 */
};

struct Thing_0880c4bc {
  struct ThingTable_0880c4bc *vtable;
};

int FUN_0880c4bc(struct Thing_0880c4bc *thing, struct Thing_0880c4bc *other)
{
  struct Links_0880c4bc *links = thing->vtable->links(thing);
  struct Link_0880c4bc **it = links->begin;
  struct Link_0880c4bc **end = links->end;
  for (; it != end; ++it) {
    struct Link_0880c4bc *link = *it;
    if ((link->first == thing && link->second == other) || (link->first == other && link->second == thing))
      return 1;
  }
  return 0;
}
