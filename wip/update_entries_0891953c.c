/* LBPMATCH module=EBOOT.BIN start=0x0891953c end=0x08919630 symbol=FUN_0891953c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-timers-misc, Claude Sonnet); NEAR MISS 12 words, not exact; names and types await human review. */
#include "lbp/rd2a_list.h"

struct Source {
  char pad_00[0x44];
  int kind;              /* +0x44: 0x20 selects the second counter */
};

struct Entry {
  struct Source *source; /* +0 */
  unsigned char flag4;   /* +4 */
  unsigned char flag5;   /* +5 */
  char pad_06[2];
  int handle;            /* +8 */
};

struct Owner {
  char pad_00[8];
  struct ListNode list;  /* +8: circular list header */
};

extern void FUN_08916ffc(int);
extern int FUN_08919500(struct Owner *, struct Entry *);
extern void FUN_089190cc(struct Owner *, struct Entry *, int, int);

void FUN_0891953c(struct Owner *owner)
{
  struct ListNode *head = &owner->list;
  struct ListNode *node;
  struct Entry *entry;
  int countOther = 0;
  int countKind20 = 0;

  node = head->next;
  while (node != head) {
    entry = node->data;
    if (entry) {
      if (entry->flag5) {
        if (entry->handle < 1 || !entry->flag4 || FUN_08919500(owner, entry) != 0)
          FUN_089190cc(owner, entry, countOther, countKind20);
        if (entry->source->kind == 0x20)
          countKind20++;
        else
          countOther++;
      } else if (entry->flag4) {
        FUN_08916ffc(entry->handle);
        entry->handle = -1;
        entry->flag4 = 0;
      }
    }
    node = node->next;
  }
}
// NEAR 12 words: only the register choice differs: retail keeps the owner in s1 and the list node in s2, ours the reverse (head in s5, counters s4/s3, entry s0 all agree).
// ruled out (14 compiles): for/while forms, declaration order, head before/after node, continue-style (40 words), counters swapped (16 words), gcc402x-Os (same 12), gcc410-Os (19), gcc404xs-O2 (67).
// near miss from lane lbp-timers-misc (unreviewed)
