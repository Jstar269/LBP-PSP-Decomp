/* LBPMATCH module=EBOOT.BIN start=0x08a77f20 end=0x08a77f7c symbol=FUN_08a77f20 lang=c99 cc=gcc404xs-O2 rodata=0x08babcbc */
/* Reconstruction by an AI agent from the disassembly (lane lbp-sackboy-jump, Claude Code); exact match verified; names and types await human review. */
struct Slot {
  int in_use;               /* +0: nonzero when the slot is occupied */
  float value;              /* +4 */
  char pad_08[0x28];
  unsigned char group_mask; /* +0x30: one bit per group */
  char pad_31[0x0f];
};

struct Host {
  char pad[0x6410];
  struct Slot slots[2];     /* +0x6410, stride 0x40 */
};

/* Smallest value among the occupied slots that belong to the group; FLT_MAX when none. */
float FUN_08a77f20(struct Host *self, unsigned int group)
{
  float best = 3.4028235e+38f;
  unsigned int bit = 1 << group;
  struct Slot *slot = self->slots;
  int i = 0;

  do {
    i++;
    if (slot->in_use != 0 && (bit & slot->group_mask) != 0 && slot->value < best) {
      best = slot->value;
    }
    slot++;
  } while (i != 2);
  return best;
}
