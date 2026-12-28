/* LBPMATCH module=EBOOT.BIN start=0x088f9fa8 end=0x088fa108 symbol=FUN_088f9fa8 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-timers-misc, Claude Code); exact match verified; names and types await human review. */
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

struct Globals {
  char pad_00[0x24c];
  int key;                                 /* +0x24c */
};

extern struct Globals *DAT_08bf7304;
extern void FUN_08a50fbc(void);
extern void FUN_08a2f740(struct Counted **out, int key);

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
  int key;

  FUN_08a50fbc();
  key = DAT_08bf7304->key;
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
