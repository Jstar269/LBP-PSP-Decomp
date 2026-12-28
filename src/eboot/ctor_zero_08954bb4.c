/* LBPMATCH module=EBOOT.BIN start=0x08954bb4 end=0x08954bec symbol=FUN_08954bb4 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Obj_08954bb4 { void *vt; char unk_04[8]; int unk_0c; int unk_10; };
extern char DAT_08bb7ce8[];
extern void FUN_089503ec(struct Obj_08954bb4 *);
void FUN_08954bb4(struct Obj_08954bb4 *self)
{
    FUN_089503ec(self);
    self->vt = DAT_08bb7ce8;
    self->unk_0c = 0;
    self->unk_10 = 0;
}
