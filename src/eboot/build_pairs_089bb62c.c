/* LBPMATCH module=EBOOT.BIN start=0x089bb62c end=0x089bb700 symbol=FUN_089bb62c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m05, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
#include "lbp/caption_slots.h"
extern void *memset(void *dst, int c, unsigned n);
struct PairNode_089bb62c {
  struct PairNode_089bb62c *next;
  struct PairNode_089bb62c *prev;
  struct TextPair pair;
};
struct Panel_089bb62c {
  char pad_00[0x78];
  struct GroupSlots_089bb62c {
    struct MenuGroup **data;
    short first;
  } groups;
};
struct Self_089bb62c {
  char pad_00[0x14];
  struct Panel_089bb62c *panel;
};

void FUN_089bb62c(struct Self_089bb62c *self, struct PairNode_089bb62c *head)
{
  struct MenuGroup *group = self->panel->groups.data[-self->panel->groups.first];
  int count = 0;
  struct PairNode_089bb62c *n;
  for (n = head->next; n != head; n = n->next)
    count++;
  const struct TextPair *arr[count];
  memset(arr, 0, count * sizeof(const struct TextPair *));
  count = 0;
  for (n = head->next; n != head; n = n->next)
    arr[count++] = &n->pair;
  FUN_089af2dc(arr, count, group);
}
