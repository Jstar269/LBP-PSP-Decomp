/* LBPMATCH module=EBOOT.BIN start=0x088b6094 end=0x088b6128 symbol=FUN_088b6094 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-gameplay-state, Claude Sonnet); exact match verified; names and types await human review. */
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
