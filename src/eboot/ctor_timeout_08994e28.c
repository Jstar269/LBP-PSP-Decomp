/* LBPMATCH module=EBOOT.BIN start=0x08994e28 end=0x08994e68 symbol=FUN_08994e28 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Obj_08994e28 { void *vt; char unk_04[20]; int unk_18; int unk_1c; };
extern char DAT_08bbffd8[];
extern void FUN_08974824(struct Obj_08994e28 *, int, int);
void FUN_08994e28(struct Obj_08994e28 *self, int arg)
{
    FUN_08974824(self, arg, 0);
    self->unk_18 = 1000;
    self->vt = DAT_08bbffd8;
    self->unk_1c = 0;
}
