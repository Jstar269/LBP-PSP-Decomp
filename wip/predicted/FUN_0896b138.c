/* LBPMATCH module=EBOOT.BIN start=0x0896b138 end=0x0896b21c symbol=FUN_0896b138 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-b-20261121, claude-sonnet-5-5), in the form that fits the notes of wip/FUN_0896b138.c; not compared with the retail code yet; names and types await human review. */
struct Rect { short x; short y; short w; short h; };
struct Off { unsigned short x; unsigned short y; };
struct Node;
struct VT { int pad[5]; void (*f14)(struct Node *, struct Off *); };
struct Node { const struct VT *vt; int pad; struct Node *next; };
struct Self { char pad[8]; struct Node *first; struct Rect rect; };

struct Rect FUN_0896b138(struct Self *self, struct Node *stop)
{
  struct Off off;
  struct Rect r;
  struct Node *n;
  off.y = 0;
  off.x = 0;
  r = self->rect;
  n = self->first;
  if (n != 0) {
    for (; n != stop; n = n->next)
      n->vt->f14(n, &off);
  }
  r.x += off.x;
  r.y += off.y;
  return r;
}
// The rectangle is copied as one struct before the first node is read, and the offset is added to the copy: that gives the members the registers s1, s4, s6, s7 and the
// load order h, w, y, x. Four short locals give the same instructions with other registers.
