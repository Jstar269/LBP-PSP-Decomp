/* LBPMATCH module=EBOOT.BIN start=0x08a4e08c end=0x08a4e0ec symbol=FUN_08a4e08c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane pilot-lbp12-sonnet, claude-sonnet-5-5); exact match verified; names and types await human review. */
extern char DAT_08bc5d40[];
struct Base_08a31dc8 {
  void *vtable;
  char data[388];
};
struct ListHead {
  struct ListHead *next;
  struct ListHead *prev;
};
struct Part_08a5582c {
  char data[192];
};
struct Part_08a9c014 {
  char data[160];
};
struct Obj_08a4e08c {
  struct Base_08a31dc8 base;
  int field_188;
  char gap0[192];
  struct Part_08a5582c part_a;
  struct ListHead list_a;
  int list_a_state;
  char gap[72];
  struct ListHead list_b;
  char gap2[8];
  struct Part_08a9c014 part_b;
};
void FUN_08a31dc8(struct Base_08a31dc8 *self, int arg);
void FUN_08a5582c(struct Part_08a5582c *self);
void FUN_08a9c014(struct Part_08a9c014 *self);
static inline void ListHead_init(struct ListHead *head)
{
  head->next = head;
  head->prev = head;
}
void FUN_08a4e08c(struct Obj_08a4e08c *self, int arg)
{
  FUN_08a31dc8(&self->base, arg);
  self->base.vtable = DAT_08bc5d40;
  self->field_188 = 0;
  FUN_08a5582c(&self->part_a);
  ListHead_init(&self->list_a);
  self->list_a_state = -1;
  ListHead_init(&self->list_b);
  FUN_08a9c014(&self->part_b);
}
