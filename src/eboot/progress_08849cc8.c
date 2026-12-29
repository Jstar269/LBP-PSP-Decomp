/* LBPMATCH module=EBOOT.BIN start=0x08849cc8 end=0x08849cec symbol=FUN_08849cc8 lang=c99 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: volatile step word (its address add stays separate); names and types await human review. */
struct Task_08849cc8 {
  char pad_00[4];
  volatile int step; /* +4 */
};

struct Owner_08849cc8 {
  char pad_00[12];
  struct Task_08849cc8 task; /* +12 */
};

static inline float progress(const struct Task_08849cc8 *task)
{
  return task->step >= 4 ? 1.0f : 0.0f;
}

float FUN_08849cc8(struct Owner_08849cc8 *owner)
{
  return progress(&owner->task);
}
