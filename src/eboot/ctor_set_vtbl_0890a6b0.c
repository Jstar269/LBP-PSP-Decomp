/* LBPMATCH module=EBOOT.BIN start=0x0890a6b0 end=0x0890a6e4 symbol=FUN_0890a6b0 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Obj_0890a6b0 { void *vt; char unk_04[52]; char unk_38; };
extern char DAT_08bb5f40[];
extern void FUN_08912a38(struct Obj_0890a6b0 *);
void FUN_0890a6b0(struct Obj_0890a6b0 *self)
{
    FUN_08912a38(self);
    self->vt = DAT_08bb5f40;
    self->unk_38 = 0;
}
