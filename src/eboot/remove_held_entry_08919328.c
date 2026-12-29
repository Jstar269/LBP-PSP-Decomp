/* LBPMATCH module=EBOOT.BIN start=0x08919328 end=0x089193dc symbol=FUN_08919328 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-timers-misc, Claude Code); exact match verified; names and types await human review. MATCH-PENDING matching idiom: the key is stored before the search loop and again before the removal call (retail stores it twice). */
#include "lbp/rd2a_list.h"

#include "lbp/held_entry_08919328.h"

void FUN_08919328(struct ListNode *head, struct EntryHolder_08919328 *holder)
{
  struct ListNode *node;
  struct HeldEntry_08919328 *entry = holder->entry;
  struct EntryKey_08919328 key;
  struct HeldEntry_08919328 *victim;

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
