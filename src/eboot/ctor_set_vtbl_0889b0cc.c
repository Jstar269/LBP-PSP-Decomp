/* LBPMATCH module=EBOOT.BIN start=0x0889b0cc end=0x0889b0e8 symbol=FUN_0889b0cc lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Obj_0889b0cc { void *vt; int unk_04; int unk_08; };
extern char DAT_08bb16a0[];
extern void FUN_0889aa54(struct Obj_0889b0cc *, int);
void FUN_0889b0cc(struct Obj_0889b0cc *self)
{
    self->vt = DAT_08bb16a0;
    self->unk_08 = 0;
    self->unk_04 = 0;
    FUN_0889aa54(self, 0);
}
