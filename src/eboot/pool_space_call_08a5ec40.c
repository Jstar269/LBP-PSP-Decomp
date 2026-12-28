/* LBPMATCH module=EBOOT.BIN start=0x08a5ec40 end=0x08a5ec8c symbol=FUN_08a5ec40 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane pilot-lbp12-sonnet, claude-sonnet-5-5); exact match verified; names and types await human review. */
struct Pool {
  int *begin;
  int *end;
  int capacity;
};
struct Sub_08a26bec {
  int words[18];
};
struct Obj_08a5ec40 {
  char head[392];
  struct Sub_08a26bec sub;
  int *arg_a;
  int *arg_b;
};
extern struct Pool *DAT_08bdc188;
void FUN_08a26bec(struct Sub_08a26bec *sub, int *a, int *b, int flag);

void FUN_08a5ec40(struct Obj_08a5ec40 *self)
{
  int cap = DAT_08bdc188->capacity;
  int used = 0;
  if (DAT_08bdc188->end != 0) {
    used = (char *)DAT_08bdc188->end - (char *)DAT_08bdc188->begin;
  }
  if (0x6000 < cap - used) {
    FUN_08a26bec(&self->sub, self->arg_a, self->arg_b, 0);
  }
}
