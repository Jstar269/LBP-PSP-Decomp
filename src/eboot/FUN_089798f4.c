/* LBPMATCH module=EBOOT.BIN start=0x089798f4 end=0x08979994 symbol=FUN_089798f4 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-b-20261121, claude-sonnet-5-5); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
struct Rc { const void *vt; short size; short rc; };   /* counted base */
struct Node {
  struct Rc base;
  int a;
  int b;
  struct Rc *r;
};
struct Source { int b; struct Rc *r; };
extern char DAT_08bbd920[];
extern void *DAT_08be84a0;
extern struct Node *FUN_08adbb84(void *pool, int size);

struct Node **FUN_089798f4(struct Node **out, int a, struct Source *src)
{
  struct Node *n = FUN_08adbb84(DAT_08be84a0, 20);
  if (n != 0) {
    struct Rc *r;
    int b;
    n->a = a;
    b = src->b;
    r = src->r;
    n->base.size = -1;
    n->base.rc = 1;
    n->base.vt = DAT_08bbd920;
    n->b = b;
    n->r = r;
    if (r != 0)
      r->rc = r->rc + 1;
    n->base.size = 20;
  }
  *out = n;
  return out;
}
// The new node and the object it holds share the counted base (vtable, size, count): then the count update of the held object conflicts
// only with the store of the node's own count, not with its size, and the count store is scheduled first.
