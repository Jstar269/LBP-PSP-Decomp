/* LBPMATCH module=EBOOT.BIN start=0x08a8e9d4 end=0x08a8ea1c symbol=FUN_08a8e9d4 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
extern void FUN_08a7089c(void *, int, int, unsigned char);
extern char DAT_08bc99e8[];
extern char DAT_08bc9b0c[];
struct Obj_08a8e9d4 { void *vtable; char unk_04[148]; void *vtable2; char unk_9c[48]; int unk_cc; };
void FUN_08a8e9d4(struct Obj_08a8e9d4 *self, int a, int b, unsigned char c)
{
    FUN_08a7089c(self, a, b, c);
    self->vtable = DAT_08bc99e8;
    self->vtable2 = DAT_08bc9b0c;
    self->unk_cc = 1;
}
