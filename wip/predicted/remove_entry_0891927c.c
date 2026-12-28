/* LBPMATCH module=EBOOT.BIN start=0x0891927c end=0x08919328 symbol=FUN_0891927c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-timers-misc, Claude Sonnet), in the form that fits the notes of wip/remove_entry_0891927c.c; not compared with the retail code yet; names and types await human review. */
#include "lbp/rd2a_list.h"

struct Entry;

struct Holder {
  char pad_00[0xb4];
  struct Entry *entry;   /* +0xb4 */
};

struct Entry {
  char pad_00[0x20];
  _Bool active;          /* +0x20 */
  unsigned char flag;    /* +0x21 */
  char pad_22[0xa];
  struct Holder *holder; /* +0x2c */
  char pad_30[8];
  int handle;            /* +0x38 */
};

struct KeyBox { struct Entry *ptr; };
extern void FUN_08916ffc(int);
extern void FUN_08919200(struct ListNode *, struct Entry **);
extern void FUN_0891bde0(struct Entry *);
extern void FUN_08a9e0cc(struct Entry *);

void FUN_0891927c(struct ListNode *head, struct Entry *entry)
{
  struct ListNode *node;
  struct KeyBox key;
  struct Entry *victim;

  entry->holder->entry = 0;
  if (entry->active) {
    FUN_08916ffc(entry->handle);
    entry->handle = -1;
    entry->active = 0;
    entry->flag = 0;
  }
  key.ptr = entry;
  victim = 0;
  node = head->next;
  while (node != head) {
    if (node->data == key.ptr) {
      key.ptr = entry;
      FUN_08919200(head, &key.ptr);
      victim = key.ptr;
      break;
    }
    node = node->next;
  }
  if (victim) {
    FUN_0891bde0(victim);
    FUN_08a9e0cc(victim);
  }
}
// Active is a _Bool, not an unsigned char, and is read after the store to holder->entry. A char load may alias that store, a _Bool load does not, so GCC
// can still schedule it in front of the store, behind the load of entry->holder.
