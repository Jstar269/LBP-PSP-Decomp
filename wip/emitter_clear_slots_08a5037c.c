/* LBPMATCH module=EBOOT.BIN start=0x08a5037c end=0x08a50450 symbol=FUN_08a5037c lang=c99 cc=gcc404xs-O2 */
extern int DAT_08be84a0;
struct Handle {
  int word[6];
};
struct Gadget;
struct GadgetVtable {
  void *slot[7];
  void (*release)(struct Gadget *);
};
struct Gadget {
  const struct GadgetVtable *vtable;
  char unk4[0x3c - 4];
  int link;
};
struct SlotNode {
  struct SlotNode *next;
  struct SlotNode *prev;
  int unk8, unkc;
  struct Gadget *gadget;
  char unk14[0x60 - 0x14];
};
struct EmitterGadget {
  char unk0[0x360];
  struct SlotNode slots;
};
extern void FUN_08a9d390(struct Handle *, int);
extern void FUN_08a9bff8(struct Handle *);
extern void FUN_08adbc24(int, struct SlotNode *, int);
void FUN_08a5037c(struct EmitterGadget *self)
{
  struct SlotNode *head = &self->slots;
  struct SlotNode *n;
  for (n = head->next; n != head; n = n->next) {
    struct Handle b, a;
    struct Gadget *g = n->gadget;
    FUN_08a9d390(&a, -1);
    FUN_08a9bff8(&a);
    FUN_08a9d390(&b, -1);
    FUN_08a9bff8(&b);
    g->link = -1;
    if (g)
      g->vtable->release(g);
  }
  n = head->next;
  while (n != head) {
    struct SlotNode *next = n->next;
    FUN_08adbc24(DAT_08be84a0, n, 0x60);
    n = next;
  }
  head->prev = head;
  head->next = head;
}
// NEAR (gcc404xs-O2, 13 compiles): 33 words differ under the locked profile, 9 with the diagnostic flag -fno-delete-null-pointer-checks (not a profile match).
// Wall 1 (known, docs/LANE-NOTES.md 2026-11-21 0x089744cc, 2026-11-09 0x088c9840): retail keeps `beqz s0` before the virtual release call although `g->link = -1` dereferenced g just before; gcc404xs deletes that test (the store lands in the delay slot of the test in retail). Not expressible in source, C or C++ (a virtual member in C++ was also deleted).
// Wall 2 (9 words with the flag): after the first loop GCC substitutes the loop pointer n for head (n == head on exit): ours uses s1 as the list head in the second loop and for the final `sw s1,0(s1); sw s1,4(s1)` where retail keeps head in s2 (`lw a1,0(s2)`, `sw s2,4(s2); sw s2,0(s2)`). Ruled out: second loop on a fresh variable, while form, head != n, for(;;) form, prev/next store order.
// The temporaries: `struct Handle b, a;` (a constructed and destroyed first) gives retail's stack slots (a at sp+24).
// Per update/destroy: for each slot node: build and tear down two temp handles (0x08a9d390(h,-1) / 0x08a9bff8(h)), set gadget->+0x3c = -1, call gadget vtable slot 7 (offset 0x1c of 0x08bc5d40 for an emitter is 0x08a5088c, the deleting destructor: this is `if (g) delete g`); then free every 0x60-byte node to the pool (0x08adbc24) and reset the list head.
// decomp-ace 20261210 lane lbp-emitter
// near miss from lane lbp-emitter (unreviewed)
