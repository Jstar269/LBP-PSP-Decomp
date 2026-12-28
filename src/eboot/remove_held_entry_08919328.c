/* LBPMATCH module=EBOOT.BIN start=0x08919328 end=0x089193dc symbol=FUN_08919328 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-timers-misc, Claude Code); exact match verified; names and types await human review. MATCH-PENDING matching idiom: the key is stored before the search loop and again before the removal call (retail stores it twice). */
#include "lbp/rd2a_list.h"

struct Entry;

struct Holder {
  char pad_00[0xb4];
  struct Entry *entry;   /* +0xb4 */
};

struct Entry {
  char pad_00[0x20];
  unsigned char active;  /* +0x20 */
  unsigned char flag;    /* +0x21 */
  char pad_22[0x16];
  int handle;            /* +0x38 */
};

struct KeyBox { struct Entry *ptr; };
extern void FUN_08916ffc(int);
extern void FUN_08919200(struct ListNode *, struct Entry **);
extern void FUN_0891bde0(struct Entry *);
extern void FUN_08a9e0cc(struct Entry *);

void FUN_08919328(struct ListNode *head, struct Holder *holder)
{
  struct ListNode *node;
  struct Entry *entry = holder->entry;
  struct KeyBox key;
  struct Entry *victim;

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
  holder->entry = 0;
}
