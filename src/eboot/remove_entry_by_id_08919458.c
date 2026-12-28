/* LBPMATCH module=EBOOT.BIN start=0x08919458 end=0x089194dc symbol=FUN_08919458 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-timers-misc, Claude Code); exact match verified; names and types await human review. */
#include "lbp/rd2a_list.h"

struct Entry {
  int id;               /* +0: matched against the lookup id */
  unsigned char flag;            /* +4: nonzero -> release the handle first */
  char pad_05[3];
  int handle;           /* +8 */
};

struct Owner {
  char pad_00[8];
  struct ListNode list; /* +8: circular list header */
};

extern void FUN_08916ffc(int);
extern void FUN_089193dc(struct ListNode *, struct Entry **);
extern void FUN_08a9e0cc(struct Entry *);

void FUN_08919458(struct Owner *owner, int id)
{
  struct ListNode *head = &owner->list;
  struct ListNode *node = head->next;
  struct Entry *found = 0;
  while (node != head) {
    struct Entry *entry = node->data;
    if (entry->id == id) {
      if (entry->flag)
        FUN_08916ffc(entry->handle);
      found = entry;
      break;
    }
    node = node->next;
  }
  if (found) {
    FUN_089193dc(head, &found);
    FUN_08a9e0cc(found);
  }
}
