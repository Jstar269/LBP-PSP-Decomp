/* LBPMATCH module=EBOOT.BIN start=0x08a64d5c end=0x08a64d94 symbol=FUN_08a64d5c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Obj_08a64d5c { void *vt; };
extern char DAT_08bc7250[];
extern void FUN_08a6b124(struct Obj_08a64d5c *, int, int, int, int);
void FUN_08a64d5c(struct Obj_08a64d5c *self, int arg1, int arg2)
{
    FUN_08a6b124(self, arg1, arg2, 1, 27);
    self->vt = DAT_08bc7250;
}
