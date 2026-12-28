/* LBPMATCH module=EBOOT.BIN start=0x08a7748c end=0x08a77578 symbol=FUN_08a7748c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-sackboy-jump, Claude Code); exact match verified; names and types await human review. */
struct Triple { int a; int b; int c; };

struct Block;
struct Block {
  struct Block *value;      /* +0x00: set from FUN_08914e94 */
  int zero_04;
  int zero_08;
  int zero_0c;
  union { int zero; short mode; } m10;  /* +0x10: cleared as a word, then its low half set */
  int zero_14;
  int zero_18;
  int zero_1c;
  int zero_20;
  int zero_24;
  int kind;                 /* +0x28 */
  int zero_2c;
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
    block->value = 0;
    block->zero_04 = 0;
    block->zero_08 = 0;
    block->zero_0c = 0;
    block->m10.zero = 0;
    block->zero_14 = 0;
    block->zero_18 = 0;
    block->zero_1c = 0;
    block->zero_20 = 0;
    block->zero_24 = 0;
    block->zero_2c = 0;
    obj->block = block;
  }
  value = FUN_08914e94(FUN_08914a7c(), DAT_08bef414);
  obj->block->value = value;
  obj->block->m10.mode = 2;
  return obj;
}
// NEAR 11 words (gcc404xs-Os; 59 words each side; the typed union at +0x10 costs one reordered store, a plain int + short cast gives 10 but is not allowed).
// Everything matches except the position of `sw v0,492(s0)` (obj->block = block): retail stores it last, in the delay slot of the jal to FUN_08914a7c, ours after
// the first two zero stores. Findings: block->value must be a pointer to Block (struct Block *), otherwise the second obj->block load is merged;
// value must be computed into a local before `obj->block->value = value` or the address is loaded before the calls. About 21 compiles.
// near miss from lane lbp-sackboy-jump (unreviewed)
