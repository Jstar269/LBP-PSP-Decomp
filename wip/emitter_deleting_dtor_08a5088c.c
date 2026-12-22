/* LBPMATCH module=EBOOT.BIN start=0x08a5088c end=0x08a50984 symbol=FUN_08a5088c lang=c99 cc=gcc404xs-O2 */
extern int DAT_08be84a0;
extern char DAT_08bc5d40[];
struct Owner {
  void *vtable;
  int id;
};
struct Node12 {
  struct Node12 *next;
  struct Node12 *prev;
};
struct SlotNode {
  struct SlotNode *next;
  struct SlotNode *prev;
};
struct Part {
  char data[160];
};
struct EmitterGadget {
  void *vtable;
  char unk4[0x2f4 - 4];
  int template_id;
  char unk2f8[0x30c - 0x2f8];
  struct Node12 list;
  int state;
  struct Owner *owner;
  char unk31c[0x360 - 0x31c];
  struct SlotNode slots;
  int unk368[2];
  struct Part part;
};
extern int FUN_08a50fbc(void);
extern void FUN_08a537dc(int, int);
extern void FUN_08a5037c(struct EmitterGadget *);
extern void FUN_08a9bff8(struct Part *);
extern void FUN_08a6ae78(struct EmitterGadget *);
extern void FUN_08a9e0cc(struct EmitterGadget *);
extern void FUN_08adbc24(int, void *, int);
static inline int owns_slots(struct EmitterGadget *self)
{
  if (self->state == -1) {
    if (self->owner != 0 && self->owner->id != -1)
      return 0;
  } else if (self->owner == 0 || self->owner->id != self->state)
    return 0;
  return 1;
}
void FUN_08a5088c(struct EmitterGadget *self)
{
  struct SlotNode *s;
  struct Node12 *n;
  self->vtable = DAT_08bc5d40;
  if (owns_slots(self))
    FUN_08a5037c(self);
  FUN_08a537dc(FUN_08a50fbc(), self->template_id);
  FUN_08a9bff8(&self->part);
  s = self->slots.next;
  struct SlotNode *head = &self->slots;
  while (s != head) {
    struct SlotNode *next = s->next;
    FUN_08adbc24(DAT_08be84a0, s, 0x60);
    s = next;
  }
  n = self->list.next;
  while (&self->list != n) {
    struct Node12 *next = n->next;
    FUN_08adbc24(DAT_08be84a0, n, 12);
    n = next;
  }
  FUN_08a6ae78(self);
  FUN_08a9e0cc(self);
}
// NEAR 1 word (gcc404xs-O2, 11 compiles): the same body as the EXACT 0x08a50984 (emitter_dtor_08a50984.c) plus the delete (FUN_08a9e0cc) after the base destructor FUN_08a6ae78; only the skip test of the second (12-byte node) list differs: ours `beq a1,s1` (first, head), retail `beq s1,a1` (head, first) while its loop-end test `bne s0,s1` (next, head) matches.
// Explanation: GCC orders a commutative compare by pseudo number. The deleting destructor is a second expansion (clone) of the complete destructor's body, so its pseudos are numbered differently from 0x08a50984, which is EXACT from the identical source. Retail needs the head pseudo before the first-node load at the skip test and a fresh one at the loop end; an explicit head local (before the load) fixes the skip test but then the loop end reuses it (1 word the other way); a front(&list) helper behaves the same. Only a steering form such as the (char *)self + 780 re-derivation of src/eboot/deldtor_list_0899e9b8.c was left untried (it would need MATCH-PENDING).
// A faithful source is probably one C++ destructor compiled to both variants; lbpmatch compares one function per source, so this lane did not try that.
// decomp-ace 20261210 lane lbp-emitter
// near miss from lane lbp-emitter (unreviewed)
