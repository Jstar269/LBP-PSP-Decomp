/* LBPMATCH module=EBOOT.BIN start=0x08a4a2dc end=0x08a4a358 symbol=FUN_08a4a2dc lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp11d, Claude Sonnet 5.5), in the form that fits the notes of wip/heap_check_08a4a2dc.c; not compared with the retail code yet; names and types await human review. */
struct Range { char *begin; char *end; int cap; };
struct Obj { char pad[472]; unsigned char flag; char pad2[3]; float val; };
extern struct Range *DAT_08bdc188;
extern void FUN_08a4149c(struct Obj *);
extern void FUN_08980cd8(struct Obj *, float);
static inline int used_(struct Range *r)
{
  if (r->end == 0) return 0;
  return r->end - r->begin;
}
void FUN_08a4a2dc(struct Obj *self)
{
  struct Range *r = DAT_08bdc188;
  if (r->cap - used_(r) > 0x6000) {
    FUN_08a4149c(self);
    if (self->flag == 1)
      FUN_08980cd8(self, self->val);
  }
}
// Begin and end are pointers. A test of a pointer against 0 is predicted differently from a test of an int; that changes the block frequency and with it
// the allocation order, so used gets a1 and cap a2 (same cure as src/eboot/pool_space_call_08a5ec40.c).
