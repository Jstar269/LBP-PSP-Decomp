/* LBPMATCH module=EBOOT.BIN start=0x0896ec3c end=0x0896ed20 symbol=FUN_0896ec3c lang=c99 rodata=0x08bab59c */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-b-20261121, claude-sonnet-5-5); revised in ad1229-prd2/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/input_repeat_0896edb4.h"
#include "lbp/input_event.h"
extern unsigned DAT_08bf0398;
extern void FUN_0896e968(struct Obj_08962884 *a, unsigned *out, struct InputEvent_08974660 *p);

void FUN_0896ec3c(struct Obj_08962884 *a, struct InputEvent_08974660 *p)
{
  unsigned mask = 0;
  unsigned x;
  unsigned n;
  unsigned i;
  const struct ButtonMap_0896e5b8 *e = DAT_08bdb860 + 1;
  for (i = 1; i != 20; i++, e++) {
    if ((p->flags & (1 << e->bit)) != 0)
      mask |= 1 << i;
  }
  x = 0;
  FUN_0896e968(a, &x, p);
  n = mask | x;
  a->pressed = n & ~a->current;
  if (a->pressed != 0) {
    a->unk_14 = 0;
    a->repeat = 0;
    a->time = a->delay + 1.0f;
  }
  if (a->repeat != 0) {
    unsigned g = DAT_08bf0398;
    a->repeat = 0;
    a->pressed = a->pressed | (a->current & g);
  }
  a->current = n;
}
