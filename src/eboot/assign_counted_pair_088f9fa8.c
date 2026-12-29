/* LBPMATCH module=EBOOT.BIN start=0x088f9fa8 end=0x088fa108 symbol=FUN_088f9fa8 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-timers-misc, Claude Code); exact match verified; names and types await human review. */
#include "lbp/dat_08bf7304.h"
#include "lbp/global_08a50fbc.h"
struct Counted;

struct CountedVtbl {
  void *slot0;
  void *slot1;
  void (*release)(struct Counted *self);   /* +8: called when the count reaches zero */
};

struct Counted {
  struct CountedVtbl *vtbl;
  int refs;                                /* +4 */
};

/* The object the function fills in: two counted members at +0xc and +0x10. */
struct Holder {
  struct Counted base;
  int unk_08;
  struct Counted *first;                   /* +0xc */
  struct Counted *second;                  /* +0x10 */
};


extern void FUN_08a2f740(struct Counted **out, void *key);

static inline void Release(struct Counted *p)
{
  if (p) {
    p->refs = p->refs - 1;
    if (p->refs == 0)
      p->vtbl->release(p);
  }
}

static inline void Assign(struct Counted **dst, struct Counted *src)
{
  struct Counted *old;
  if (src)
    src->refs = src->refs + 1;
  old = *dst;
  *dst = src;
  Release(old);
}

int FUN_088f9fa8(void *unused, struct Holder **holderp, struct Counted **a, struct Counted **b)
{
  struct Holder *holder;
  struct Counted *tmp;
  void *key;

  FUN_08a50fbc();
  key = DAT_08bf7304->unk_24c;
  if (*holderp == 0) {
    FUN_08a2f740(&tmp, key);
    Assign((struct Counted **)holderp, tmp);
    Release(tmp);
  }
  holder = *holderp;
  if (holder == 0)
    return 0;
  Assign(&holder->first, *a);
  holder = *holderp;
  Assign(&holder->second, *b);
  return 1;
}
