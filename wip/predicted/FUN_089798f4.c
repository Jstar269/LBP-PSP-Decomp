/* LBPMATCH module=EBOOT.BIN start=0x089798f4 end=0x08979994 symbol=FUN_089798f4 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-b-20261121, claude-sonnet-5-5), in the form that fits the notes of wip/FUN_089798f4.c; not compared with the retail code yet; names and types await human review. */
struct Rc { const void *vt; short size; short rc; };   /* counted base */
struct Node {
  struct Rc base;
  int a;
  int b;
  struct Rc *r;
};
extern char DAT_08bbd920[];
extern void *DAT_08be84a0;
extern struct Node *FUN_08adbb84(void *pool, int size);

struct Node **FUN_089798f4(struct Node **out, int a, int *src)
{
  struct Node *n = FUN_08adbb84(DAT_08be84a0, 20);
  if (n != 0) {
    struct Rc *r;
    int b;
    n->a = a;
    b = src[0];
    r = (struct Rc *)src[1];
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
