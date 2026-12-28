/* LBPMATCH module=EBOOT.BIN start=0x0886b2c0 end=0x0886b2fc symbol=FUN_0886b2c0 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
extern void FUN_0885d290(void *, int, int, int);
extern char DAT_08bb00f0[];
struct Obj_0886b2c0 { void *vtable; };
void FUN_0886b2c0(struct Obj_0886b2c0 *self)
{
    FUN_0885d290(self, 4, 1, 5);
    self->vtable = DAT_08bb00f0;
}
