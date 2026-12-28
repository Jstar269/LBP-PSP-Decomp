/* LBPMATCH module=EBOOT.BIN start=0x08991dc4 end=0x08991dfc symbol=FUN_08991dc4 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s2, Sonnet 5.6); exact match verified; names and types await human review. */
extern void FUN_08974824(void *, int, int);
extern char DAT_08bbfd48[];
struct Obj_08991dc4 { void *vtable; };
void FUN_08991dc4(struct Obj_08991dc4 *self)
{
    FUN_08974824(self, 11, 0);
    self->vtable = DAT_08bbfd48;
}
