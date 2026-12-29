/* LBPMATCH module=EBOOT.BIN start=0x0891927c end=0x08919328 symbol=FUN_0891927c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-timers-misc, Claude Sonnet); form worked out from the notes of its near miss; exact match verified; MATCH-PENDING matching idiom: the key is stored before the search loop and again before the removal call (retail stores it twice); names and types await human review. */
#include "lbp/rd2a_list.h"

#include "lbp/held_entry_08919328.h"

void FUN_0891927c(struct ListNode *head, struct HeldEntry_08919328 *entry)
{
  struct ListNode *node;
  struct EntryKey_08919328 key;
  struct HeldEntry_08919328 *victim;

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
