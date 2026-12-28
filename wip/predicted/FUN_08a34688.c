/* LBPMATCH module=EBOOT.BIN start=0x08a34688 end=0x08a346e0 symbol=FUN_08a34688 lang=c99 cc=gcc404xs-O2 */
/* Ghidra pseudocode (lbpgen.py tag gen) corrected by an AI agent (lane lbp3b, Claude Sonnet 5.5): the form that fits the notes of wip/FUN_08a34688_08a34688.c; not compared with the retail code yet; names and types await human review. */
struct Obj;
struct ObjVtbl { void *slots[30]; _Bool (*slot30)(struct Obj *self); };
struct Obj { const struct ObjVtbl *vtbl; };
extern void *FUN_08a50fbc(void);
extern void FUN_08a51ca4(void *, struct Obj *);
int FUN_08a34688(struct Obj *self, _Bool now)
{
  FUN_08a51ca4(FUN_08a50fbc(), self);
  if (now)
    return self->vtbl->slot30(self);
  return 1;
}
// The virtual function at +0x78 returns bool and this function int: then GCC keeps an ordinary call (jalr, nop, epilogue) in place of the jump. Target inferred from the notes:
// 22 words, 15 words away from the old -O2 code and 14 from its -O1 code, as noted; open: whether the vtable pointer is in v1 (-O2, as here) or v0 (-Os).
