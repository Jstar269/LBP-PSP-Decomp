/* LBPMATCH module=EBOOT.BIN start=0x0899370c end=0x08993754 symbol=FUN_0899370c lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
extern void FUN_08974824(void *, int, int);
extern char DAT_08bbfec8[];
struct Obj_0899370c { void *vtable; char unk_04[20]; int unk_18; int unk_1c; int unk_20; int unk_24; };
void FUN_0899370c(struct Obj_0899370c *self, int a)
{
    FUN_08974824(self, a, 0);
    self->unk_18 = 1000;
    self->vtable = DAT_08bbfec8;
    self->unk_20 = 0;
    self->unk_24 = 0;
    self->unk_1c = 0;
}
