/* LBPMATCH module=EBOOT.BIN start=0x0891927c end=0x08919328 symbol=FUN_0891927c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-timers-misc, Claude Sonnet); NEAR MISS 2 words, not exact; names and types await human review. MATCH-PENDING matching idiom: the key is stored before the search loop and again before the removal call. */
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
  unsigned char active;

  active = entry->active;
  entry->holder->entry = 0;
  if (active) {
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
// NEAR 2 words: retail loads entry->holder (lw v0,44(a1)) BEFORE entry->active (lbu v1,32(a1)); ours has the two loads swapped. Everything else identical.
// ruled out (about 20 compiles): reading holder first via a local, active first, no active local (6 words: the move s0,a1 lands in the beqz delay slot), != 0 test, gcc404xs-O2, gcc402x-Os, single store, key as plain local (store dropped), early-return layouts.
// found: a one-field struct local (or key[4]) keeps the pre-loop key store; the removal belongs after the loop through a 'victim' local (break out of the loop), not inside it.
// near miss from lane lbp-timers-misc (unreviewed)
