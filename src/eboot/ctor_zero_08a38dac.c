/* LBPMATCH module=EBOOT.BIN start=0x08a38dac end=0x08a38dec symbol=FUN_08a38dac lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Obj_08a38dac { void *vt; char unk_04[380]; int unk_180; int unk_184; int unk_188; int unk_18c; };
extern char DAT_08bc4e08[];
extern void FUN_08a31c30(struct Obj_08a38dac *);
void FUN_08a38dac(struct Obj_08a38dac *self)
{
    FUN_08a31c30(self);
    self->vt = DAT_08bc4e08;
    self->unk_180 = 0;
    self->unk_184 = 0;
    self->unk_188 = 0;
    self->unk_18c = 0;
}
