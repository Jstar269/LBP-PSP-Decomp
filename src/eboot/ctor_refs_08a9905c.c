/* LBPMATCH module=EBOOT.BIN start=0x08a9905c end=0x08a990a0 symbol=FUN_08a9905c lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s2, Sonnet 5.6); exact match verified; names and types await human review. */
extern void FUN_08a6b124(void *, int, int, unsigned char);
extern char DAT_08bca6b0[];
struct Obj_08a9905c { void *vtable; char unk_04[584]; int unk_24c; int unk_250; int unk_254; char unk_258; };
void FUN_08a9905c(struct Obj_08a9905c *self, int a, int b, unsigned char c)
{
    FUN_08a6b124(self, a, b, c);
    self->unk_258 = 0;
    self->unk_24c = 0;
    self->unk_250 = 0;
    self->unk_254 = 0;
    self->vtable = DAT_08bca6b0;
}
