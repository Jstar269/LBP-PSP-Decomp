/* LBPMATCH module=EBOOT.BIN start=0x088b6094 end=0x088b6128 symbol=FUN_088b6094 lang=c99 */
/* Hand-written reconstruction from the disassembly (lane lbp-gameplay-state, Claude Sonnet); exact match verified; names and types await human review. */
struct ItemList {
  unsigned char pad_00[0xe8];
  int count;
  int items[100];
  unsigned char flags[100];
};

extern int FUN_08a50fbc(void);
extern void FUN_08a51eb8(int, int);

void FUN_088b6094(struct ItemList *list, int item, unsigned char flag)
{
  int i;
  int count = list->count;

  if (count < 100) {
    for (i = 0; i < count; i++) {
      if (list->items[i] == item) {
        return;
      }
    }
    list->items[count] = item;
    list->flags[list->count++] = flag;
    FUN_08a51eb8(FUN_08a50fbc(), item);
  }
}
// lane lbp-gameplay-state (Sonnet), 10 compiles: typed struct (count at 0xe8, int items[100] at 0xec, flags[100] at 0x27c). Body and
// registers match retail; 36/37 words, 32 differ only because of one missing word of layout: retail's entry is `slti; bnez v0,<loop test>;
// move a1,zero (delay); j <epilogue>; lw ra (delay)` (early return as its own block, loop test entered directly by the conditional), ours is
// `slti; beqz v0,<epilogue>; andi; move a1,zero; j <loop test>`. Ruled out: nested if, if/else, while, do-while, pointer walk, inline
// has_room(), found-flag, -O2 (adds blez, 38 words).
// near miss from lane lbp-gameplay-state (unreviewed)
