/* LBPMATCH module=EBOOT.BIN start=0x088c8f48 end=0x088c9030 symbol=FUN_088c8f48 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp3a, Claude Sonnet 5.5); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/rd3b_list.h"
#include "lbp/ref_tree_088bcb3c.h"
struct Ref; struct Obj; struct Self;
struct Node { struct ListLink links; struct Ref *ref; };
struct VT { int pad[10]; void (*f28)(struct Obj *, int, int, void *, struct Self *, void *, void *); };
struct Obj { const struct VT *vt; };
struct Ref { char pad[0xa8]; struct Obj *obj; };
struct Self { char pad[0x58]; struct ListLink list; char pad2[0x90 - 0x60]; struct RefTree_088bcb3c tree; int unk_a8[2]; int fb0; };
extern int DAT_08be84a0;
extern void FUN_088050b8(struct Ref *);
extern void FUN_088c8e1c(struct Self *);
extern void FUN_08adbc24(int, void *, int);
extern void FUN_08b88fc8(struct ListLink *);
extern void FUN_088c6010(), FUN_088c69bc(), FUN_0894ebcc();
static inline struct Node *first(struct ListLink *h) { return (struct Node *)h->next; }
static inline void pop(struct ListLink *h) { struct Node *n = first(h); FUN_08b88fc8(&n->links); if (n->ref) FUN_088050b8(n->ref); FUN_08adbc24(DAT_08be84a0, n, 12); }
static inline int empty(const struct ListLink *h) { return h->next == h; }
void FUN_088c8f48(struct Self *self)
{
  struct ListLink *h = &self->list;
  FUN_088bcb3c(&self->tree);
  self->fb0 = 0;
  FUN_088c8e1c(self);
  if (!empty(&self->list)) {
    while (h->next != h) {
      struct Obj *o = first(h)->ref->obj;
      o->vt->f28(o, 0, 0, FUN_088c69bc, self, FUN_088c6010, FUN_0894ebcc);
      FUN_088bcb3c(&self->tree);
      pop(h);
    }
  }
}
// The list is emptied with if (!empty) { while (head.next != head) ... } on typed list nodes: the loop test then reloads the head, which gives the branch-likely with the reload in its slot.
