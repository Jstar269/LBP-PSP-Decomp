#ifndef LBP_HELD_ENTRY_08919328_H
#define LBP_HELD_ENTRY_08919328_H

/* An entry of the list that FUN_08919200 takes it from, and the object that holds it. */
struct HeldEntry_08919328;
struct EntryHolder_08919328 {
  char unk_00[0xb4];
  struct HeldEntry_08919328 *entry;
};
struct HeldEntry_08919328 {
  char unk_00[0x20];
  _Bool active;
  unsigned char flag;
  char unk_22[0xa];
  struct EntryHolder_08919328 *holder;
  char unk_30[8];
  int handle;               /* -1: none */
};
struct EntryKey_08919328 { struct HeldEntry_08919328 *ptr; };
extern void FUN_08916ffc(int handle);
extern void FUN_08919200(struct ListNode *head, struct HeldEntry_08919328 **key);
extern void FUN_0891bde0(struct HeldEntry_08919328 *);
extern void FUN_08a9e0cc(struct HeldEntry_08919328 *);

#endif
