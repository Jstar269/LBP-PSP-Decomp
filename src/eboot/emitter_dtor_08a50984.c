/* LBPMATCH module=EBOOT.BIN start=0x08a50984 end=0x08a50a74 symbol=FUN_08a50984 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-emitter, claude-sonnet-5-5); exact match verified; names and types await human review. */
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
void FUN_08a50984(struct EmitterGadget *self)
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
  while (n != &self->list) {
    struct Node12 *next = n->next;
    FUN_08adbc24(DAT_08be84a0, n, 12);
    n = next;
  }
  FUN_08a6ae78(self);
}
