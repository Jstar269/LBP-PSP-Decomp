/* LBPMATCH module=EBOOT.BIN start=0x089634f4 end=0x08963644 symbol=FUN_089634f4 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22tb, GPT-6.3 Astra), after src/eboot/sp_release_call_08a20ac8.c; redraft by lbp22ta, Codex GPT-6, from supplied diff, unverified; names and types await human review. */
#include "lbp/sys_heap.h"
typedef struct Obj_089634f4 { void **vtable; char unk_04[224]; unsigned char enabled; } Obj_089634f4;
typedef struct Root_089634f4 { char unk_00[156]; Obj_089634f4 sub; } Root_089634f4;
typedef struct Pair_089634f4 { Obj_089634f4 *ptr; int *count; } Pair_089634f4;
struct State_089634f4 { char unk_00[80]; unsigned char active; };
extern struct State_089634f4 *FUN_0895a96c(void);
extern void FUN_0895b95c(struct State_089634f4 *, int, int);
extern void FUN_089757c0(int);
extern unsigned char DAT_08bec4a8;
extern void FUN_0880b3c0(Pair_089634f4 *);
extern char DAT_08bef8f4[];
extern struct SysHeap *DAT_08be84ac;
extern Root_089634f4 *FUN_089ecaa8(void);
extern void FUN_08ad3088(void *);
extern void FUN_08ad2810(void *);
extern void FUN_08adb8a4(void *);
extern void FUN_08adbc24(void *, void *, unsigned int);

void FUN_089634f4(void)
{
  if (FUN_0895a96c()->active)
    FUN_0895b95c(FUN_0895a96c(), 0, 0);
  FUN_089757c0(46);
  Pair_089634f4 p;
  Root_089634f4 *r = FUN_089ecaa8();
  int *cnt;
  int c;

  ((void (*)(Pair_089634f4 *, Obj_089634f4 *))r->sub.vtable[14])(&p, &r->sub);
  Pair_089634f4 copy = p;
  int *sharedCount = copy.count;
  if (sharedCount) {
    FUN_08ad3088(DAT_08bef8f4);
    ++*sharedCount;
    FUN_08ad2810(DAT_08bef8f4);
  }
  copy.ptr->enabled = 1;
  DAT_08bec4a8 = 0;
  FUN_0880b3c0(&copy);
  cnt = p.count;
  if (cnt != 0) {
    FUN_08ad3088(DAT_08bef8f4);
    c = --*cnt;
    FUN_08ad2810(DAT_08bef8f4);
    if (c == 0) {
      Obj_089634f4 *o = p.ptr;
      if (o != 0) {
        ((void (*)(Obj_089634f4 *))o->vtable[0])(o);
        FUN_08adb8a4(o);
      }
      {
        struct SysHeap *heap = DAT_08be84ac;
        int *cnt2 = p.count;
        FUN_08ad3088(heap->lock);
        FUN_08adbc24(heap, cnt2, 4);
        FUN_08ad2810(heap->lock);
      }
    }
  }
}
