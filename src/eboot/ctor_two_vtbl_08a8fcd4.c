/* LBPMATCH module=EBOOT.BIN start=0x08a8fcd4 end=0x08a8fd14 symbol=FUN_08a8fcd4 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
extern void FUN_08a7089c(void *, int, int, unsigned char);
extern char DAT_08bc9dbc[];
extern char DAT_08bc9c98[];
struct Obj_08a8fcd4 { void *vtable; char unk_04[148]; void *vtable2; };
void FUN_08a8fcd4(struct Obj_08a8fcd4 *self, int a, int b, unsigned char c)
{
    FUN_08a7089c(self, a, b, c);
    self->vtable = DAT_08bc9c98;
    self->vtable2 = DAT_08bc9dbc;
}
