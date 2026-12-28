/* LBPMATCH module=EBOOT.BIN start=0x08a99bd4 end=0x08a99c0c symbol=FUN_08a99bd4 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s2, Sonnet 5.6); exact match verified; names and types await human review. */
extern void FUN_08a6b124(void *, int, int, int, int);
extern char DAT_08bca908[];
struct Obj_08a99bd4 { void *vtable; };
void FUN_08a99bd4(struct Obj_08a99bd4 *self, int a, int b, int c)
{
    FUN_08a6b124(self, a, b, 1, c);
    self->vtable = DAT_08bca908;
}
