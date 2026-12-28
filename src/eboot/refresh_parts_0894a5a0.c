/* LBPMATCH module=EBOOT.BIN start=0x0894a5a0 end=0x0894a5d8 symbol=FUN_0894a5a0 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
extern void FUN_08ad0ee4(int, int);
extern void FUN_08ad1c74(void *);
extern void FUN_0894a4e4(void *);
struct Obj_0894a5a0 { int unk_00; int unk_04; char unk_08[420]; char unk_1ac; };
void FUN_0894a5a0(struct Obj_0894a5a0 *self)
{
    FUN_08ad0ee4(self->unk_04, 0);
    FUN_08ad1c74(self->unk_08);
    FUN_0894a4e4(&self->unk_1ac);
}
