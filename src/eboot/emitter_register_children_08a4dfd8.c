/* LBPMATCH module=EBOOT.BIN start=0x08a4dfd8 end=0x08a4e08c symbol=FUN_08a4dfd8 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-emitter, claude-sonnet-5-5); exact match verified; names and types await human review. */
struct Gadget;
struct GadgetVtable {
  void *slot[32];
  void (*slot32)(struct Gadget *, int);
};
struct Gadget {
  const struct GadgetVtable *vtable;
  int id;
  char unk8[0x44 - 8];
  int kind;
};
struct SlotNode {
  struct SlotNode *next;
  struct SlotNode *prev;
  int unk8, unkc;
  struct Gadget *gadget;
};
struct EmitterGadget {
  char unk0[0x360];
  struct SlotNode slots;
};
extern struct Gadget **FUN_0880f178(void *map, int *key);
void FUN_08a4dfd8(struct EmitterGadget *self, void *map)
{
  struct SlotNode *head = &self->slots;
  struct SlotNode *n;
  for (n = head->next; n != head; n = n->next) {
    struct Gadget *g = n->gadget;
    int key;
    g->vtable->slot32(g, 1);
    key = g->id;
    *FUN_0880f178(map, &key) = g;
    if (g->kind == 13)
      FUN_08a4dfd8((struct EmitterGadget *)g, map);
  }
}
