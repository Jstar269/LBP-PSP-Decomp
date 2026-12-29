/* LBPMATCH module=EBOOT.BIN start=0x0897bc8c end=0x0897bd8c symbol=FUN_0897bc8c lang=c99 rodata=0x08bbd980 */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-b-20261121, claude-sonnet-5-5); form worked out from the notes of its near miss; exact match verified; MATCH-PENDING matching idiom: the index is added to the item pointer in a statement of its own; names and types await human review. */
struct Item { void *p; int pad[5]; };
struct Self {
  int f0;
  int f4;
  struct Item items[4];
  unsigned char f104;
  int count;
  float timer;
  int idx;
  unsigned char f120;
};
extern int DAT_08bef40c;
extern void FUN_0896b048(void *p, int a);
extern void *FUN_08914a7c(void);
extern int FUN_08914e94(void *o, int v);
extern void FUN_08913dd8(void *o, int a, int b, int c, int d, int e, int f, int g);
extern void FUN_0897b884(struct Self *self);

void FUN_0897bc8c(float dt, struct Self *o)
{
  if (0.0f <= o->timer) {
    o->timer -= dt;
    return;
  }
  if (o->idx >= 0) {
    if (o->idx >= o->count) {
      o->idx = -2;
      o->f120 = 1;
      o->f104 = 0;
      FUN_0897b884(o);
    } else {
      struct Item *item = o->items;
      void *h1;
      void *h2;
      item += o->idx;
      if (item->p != 0)
        FUN_0896b048(item->p, 1);
      h1 = FUN_08914a7c();
      h2 = FUN_08914a7c();
      FUN_08913dd8(h1, 0, FUN_08914e94(h2, DAT_08bef40c), 9, 0, 0, 1024, 0);
    }
    o->idx++;
    o->timer = 1.2f;
  }
}
// The items start at +8 (4 x 24 bytes, up to f104) and the item is reached through a pointer to the element, which puts the base first in the addition; an index expression on the member load gives index + base.
