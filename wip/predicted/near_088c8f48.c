/* LBPMATCH module=EBOOT.BIN start=0x088c8f48 end=0x088c9030 symbol=FUN_088c8f48 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp3a, Claude Sonnet 5.5), in the form that fits the notes of wip/near_088c8f48.c; not compared with the retail code yet; names and types await human review. */
struct Ref; struct Obj; struct Self;
struct Node { struct Node *next; struct Node *prev; struct Ref *ref; };
struct VT { int pad[10]; void (*f28)(struct Obj *, int, int, void *, struct Self *, void *, void *); };
struct Obj { const struct VT *vt; };
struct Ref { char pad[0xa8]; struct Obj *obj; };
struct Self { char pad[0x58]; struct Node list; char pad2[0x90 - 0x64]; char lock[0x20]; int fb0; };
extern int DAT_08be84a0;
extern void FUN_088050b8(struct Ref *);
extern void FUN_088bcb3c(void *);
extern void FUN_088c8e1c(struct Self *);
extern void FUN_08adbc24(int, void *, int);
extern void FUN_08b88fc8(struct Node *);
extern void FUN_088c6010(), FUN_088c69bc(), FUN_0894ebcc();
static inline void pop(struct Node *h) { struct Node *n = h->next; FUN_08b88fc8(n); if (n->ref) FUN_088050b8(n->ref); FUN_08adbc24(DAT_08be84a0, n, 12); }
static inline int empty(const struct Node *h) { return h->next == h; }
static inline struct Ref *front(struct Node *h) { return h->next->ref; }
void FUN_088c8f48(struct Self *self)
{
  struct Node *h = &self->list;
  FUN_088bcb3c(self->lock);
  self->fb0 = 0;
  FUN_088c8e1c(self);
  if (!empty(&self->list)) {
    while (h->next != h) {
      struct Obj *o = h->next->ref->obj;
      o->vt->f28(o, 0, 0, FUN_088c69bc, self, FUN_088c6010, FUN_0894ebcc);
      FUN_088bcb3c(self->lock);
      pop(h);
    }
  }
}
// The list is emptied with if (!empty) { while (head.next != head) ... } on typed list nodes: the loop test then reloads the head, which gives the branch-likely with the reload in its slot.
