/* LBPMATCH module=EBOOT.BIN start=0x08811f34 end=0x08811fc8 symbol=FUN_08811f34 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/part_flags_0880504c.h"

/* The range the height is compared with. */
extern float DAT_08bdc1cc, DAT_08bdc1d0;

extern void *FUN_08a50fbc(void);
extern struct Thing_0880504c *FUN_08a52bb8(void *table, int *id);
extern void FUN_08811e14(struct Thing_0880504c *thing);

static inline int is_inside(float y)
{
  return y > DAT_08bdc1d0 && y <= DAT_08bdc1cc;
}

void FUN_08811f34(struct Thing_0880504c *thing)
{
  if (thing->target_id != -1) {
    struct Thing_0880504c *target = FUN_08a52bb8(FUN_08a50fbc(), &thing->target_id);
    if (target && target->kind == 35 && !is_inside(target->unk_30))
      FUN_08811e14(target);
  }
}
