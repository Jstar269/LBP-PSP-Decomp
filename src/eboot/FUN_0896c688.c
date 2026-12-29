/* LBPMATCH module=EBOOT.BIN start=0x0896c688 end=0x0896c774 symbol=FUN_0896c688 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-b-20261121, claude-sonnet-5-5); form worked out from the notes of its near miss; exact match verified; MATCH-PENDING matching idiom: the second place is a union, tested as one word; names and types await human review. */
#include "lbp/rd2a_list.h"
struct Cnt { int pad; unsigned short n; short pad1; _Bool flag; char pad2[3]; };
struct Self {
  int pad0;
  unsigned flags;
  int pad1;
  short x;
  short y;
  int pad2[2];
  struct ListNode g24;
  int unk_24[3];
  struct ListNode g48;
  int unk_3c[3];
  char pad3[28];
  union { struct { short x, y; } at; int any; } second;   /* +100: tested as one word, 0 when there is no second place */
};
struct Out {
  char pad[64];
  struct Cnt c64;
  struct Cnt c76;
  struct Cnt c88;
};
extern void FUN_089692b0(struct Out *o, short *p);
extern void FUN_0896c1b0(struct Out *o, short x, short y);
extern void FUN_0896c348(struct ListNode *head, struct Out *o);

static inline void drop(struct Cnt *c)
{
  c->flag = 1;
  c->n = c->n - 1;
}

void FUN_0896c688(struct Self *self, struct Out *o)
{
  int has;
  if ((self->flags & 0x400) != 0)
    FUN_089692b0(o, &self->x);
  FUN_0896c1b0(o, self->x, self->y);
  has = self->second.any != 0;
  if (has)
    FUN_0896c1b0(o, self->second.at.x, self->second.at.y);
  FUN_0896c348(&self->g24, o);
  if (has)
    drop(&o->c64);
  FUN_0896c348(&self->g48, o);
  drop(&o->c64);
  if ((self->flags & 0x400) != 0)
    drop(&o->c88);
}
// The flag of the counter is a _Bool, not an unsigned char: a char store conflicts with every load, a _Bool store does not,
// so the scheduler is free to place the flags load later. With it the inline drop() fits all three places.
