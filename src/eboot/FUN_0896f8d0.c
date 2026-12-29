/* LBPMATCH module=EBOOT.BIN start=0x0896f8d0 end=0x0896f964 symbol=FUN_0896f8d0 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-b-20261121, claude-sonnet-5-5); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/rd4b_dat08bf03b8.h"
struct Obj { char pad[140]; _Bool flag; };

static inline short count(const struct Stack_08bf03b8 *s)
{
  return s->last + 1;
}

/* the top of the stack, or 0 when it is empty */
static inline struct StackItem_08bf03b8 *top(const struct Stack_08bf03b8 *s)
{
  if (count(s) == 0)
    return 0;
  return s->items[s->last];
}

static inline struct Entry_08bf03b8 *current_item(const struct Dat08bf03b8 *w)
{
  if (w->current == -1)
    return 0;
  return w->entries[w->current];
}

void FUN_0896f8d0(struct Obj *o, _Bool v)
{
  struct Dat08bf03b8 *w = DAT_08bf03b8;
  if (top(w->stack)) {
    struct Entry_08bf03b8 *it = current_item(w);
    if (it) {
      switch (it->kind) {
      case 2:
      case 3:
      case 5:
      case 6:
      case 7:
      case 9:
      case 10:
      case 16:
      case 17:
      case 18:
        o->flag = v;
        return;
      }
    }
    o->flag = 0;
  }
}
// Two inline accessors that return 0 when there is nothing (top of the stack, current item): the element offset is then computed before the count test, o moves to a3, and all
// negative cases reach one zero store at 0x0896f958.
