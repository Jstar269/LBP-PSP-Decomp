/* LBPMATCH module=EBOOT.BIN start=0x0887367c end=0x088736d8 symbol=FUN_0887367c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s2, Sonnet 5.6); exact match verified; names and types await human review. */
extern void FUN_0886e018(void *, int);
extern void *FUN_08a9e824(int);
extern char DAT_08bb0548[];
struct Obj_0887367c { void *vtable; char unk_04[44]; int unk_30; int unk_34; void *items; int unk_3c; int count; };
void FUN_0887367c(struct Obj_0887367c *self, int count)
{
    FUN_0886e018(self, 0);
    self->vtable = DAT_08bb0548;
    self->unk_30 = 0;
    self->unk_34 = 0;
    self->unk_3c = 0;
    self->items = FUN_08a9e824(count);
    self->count = count;
}
