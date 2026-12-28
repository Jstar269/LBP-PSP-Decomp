/* LBPMATCH module=EBOOT.BIN start=0x0888753c end=0x08887588 symbol=FUN_0888753c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
extern void FUN_08ad3088(void *);
extern void FUN_08ad2100(void *);
extern void FUN_08ad2810(void *);
struct Obj_0888753c { char unk_00[12]; char mutex[148]; char busy; };
void FUN_0888753c(struct Obj_0888753c *self)
{
    FUN_08ad3088(self->mutex);
    self->busy = 1;
    FUN_08ad2100(self);
    self->busy = 0;
    FUN_08ad2810(self->mutex);
}
