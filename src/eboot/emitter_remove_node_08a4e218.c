/* LBPMATCH module=EBOOT.BIN start=0x08a4e218 end=0x08a4e2a8 symbol=FUN_08a4e218 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-emitter, claude-sonnet-5-5); exact match verified; names and types await human review. */
extern int DAT_08be84a0;
struct ListNode {
  struct ListNode *next;
  struct ListNode *prev;
  int value;
};
struct EmitterGadget {
  char unk0[0x30c];
  struct ListNode list;
};
extern int FUN_08a50fbc(void);
extern int FUN_08a52bb8(int, int);
extern void FUN_08b88fc8(struct ListNode *);
extern void FUN_08adbc24(int, struct ListNode *, int);
void FUN_08a4e218(struct EmitterGadget *self, int arg)
{
  int key = FUN_08a52bb8(FUN_08a50fbc(), arg);
  struct ListNode *head = &self->list;
  struct ListNode *n;
  for (n = head->next; head != n; n = n->next) {
    if (n->value == key) {
      FUN_08b88fc8(n);
      FUN_08adbc24(DAT_08be84a0, n, 12);
      return;
    }
  }
}
