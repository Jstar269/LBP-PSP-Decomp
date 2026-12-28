/* LBPMATCH module=EBOOT.BIN start=0x08a7748c end=0x08a77578 symbol=FUN_08a7748c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-sackboy-jump, Claude Code), in the form that fits the notes of wip/make_object_08a7748c.c; not compared with the retail code yet; names and types await human review. */
struct Triple { int a; int b; int c; };

struct Block;
union Word { int i; float f; short s; struct Block *p; };   /* one argument of the message */
struct Block {
  union Word arg[10];       /* +0x00: arg[0] is set from FUN_08914e94, the low half of arg[4] is set to 2 */
  int kind;                 /* +0x28 */
  int last;                 /* +0x2c */
};

struct Object {
  void *vtable;             /* +0x000 */
  char pad_004[0x1dc];
  struct Triple triple;     /* +0x1e0 */
  struct Block *block;      /* +0x1ec */
};

extern char DAT_08bc8178[];
extern int DAT_08bef414;
extern void *FUN_08a9e838(int size);
extern void FUN_08a38dac(struct Object *, int);
extern void FUN_08a9a114(struct Object *, const struct Object *, void *);
extern void *FUN_08914a7c(void);
extern struct Block *FUN_08914e94(void *, int);

struct Object *FUN_08a7748c(const struct Object *src, void *arg)
{
  struct Object *obj = FUN_08a9e838(0x1f0);
  struct Block *value;

  FUN_08a38dac(obj, 0x25);
  obj->vtable = DAT_08bc8178;
  FUN_08a9a114(obj, src, arg);
  obj->triple = src->triple;
  {
    struct Block *block = FUN_08a9e838(0x30);
    block->kind = 0x4f;
    block->arg[0].i = 0;
    block->arg[1].i = 0;
    block->arg[2].i = 0;
    block->arg[3].i = 0;
    block->arg[4].i = 0;
    block->arg[5].i = 0;
    block->arg[6].i = 0;
    block->arg[7].i = 0;
    block->arg[8].i = 0;
    block->arg[9].i = 0;
    block->last = 0;
    obj->block = block;
  }
  value = FUN_08914e94(FUN_08914a7c(), DAT_08bef414);
  obj->block->arg[0].p = value;
  obj->block->arg[4].s = 2;
  return obj;
}
// The words of the block are a union (int, float, short or pointer): a store to one of them may overlap a pointer, so the store of obj->block waits for all of them
// and lands in the delay slot of the next call. With plain int members it does not depend on them and moves up.
