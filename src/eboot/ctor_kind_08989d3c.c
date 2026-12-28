/* LBPMATCH module=EBOOT.BIN start=0x08989d3c end=0x08989d80 symbol=FUN_08989d3c lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s2, Sonnet 5.6); exact match verified; names and types await human review. */
extern void FUN_08974824(void *, int, int);
extern char DAT_08bbf678[];
struct Obj_08989d3c { void *vtable; char unk_04[24]; int unk_1c; int unk_20; char unk_24; };
void FUN_08989d3c(struct Obj_08989d3c *self)
{
    FUN_08974824(self, 14, 0);
    self->unk_24 = 0;
    self->unk_1c = 0;
    self->unk_20 = 0;
    self->vtable = DAT_08bbf678;
}
