/* LBPMATCH module=EBOOT.BIN start=0x08a03a94 end=0x08a03b0c symbol=FUN_08a03a94 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s09, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/pointer_list_erase.h"

struct Query_08a03a94 {
  int index;
};

struct Holder_08a03a94 {
  char unk_00[0x54];
  PayloadList items;   /* +0x54 */
};

extern "C" float FUN_089ece70(int index);
extern "C" float FUN_089ece58(int index);
extern "C" bool FUN_08a0380c(Query_08a03a94 *query, void *item);

extern "C" bool FUN_08a03a94(Query_08a03a94 *query, Holder_08a03a94 *holder)
{
  FUN_089ece70(query->index);
  FUN_089ece58(query->index);
  ListLink *last = &holder->items.head;
  for (ListLink *link = last->next; link != last; link = link->next) {
    if (!FUN_08a0380c(query, reinterpret_cast<ListNode *>(link)->data))
      return false;
  }
  return true;
}
