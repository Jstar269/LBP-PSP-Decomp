/* LBPMATCH module=EBOOT.BIN start=0x089fcc80 end=0x089fccc4 symbol=FUN_089fcc80 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct ShapeOwner;
struct Obj_089fcc80 { void *vt; char unk_04[181]; bool unk_b9; char unk_ba[62]; int unk_f8; int unk_fc; int unk_100; };
extern char DAT_08bc2de8[];
extern "C" void FUN_089fb0c8(struct Obj_089fcc80 *, struct ShapeOwner *owner, int unk_b0);
extern "C" void FUN_089fcc80(struct Obj_089fcc80 *self, struct ShapeOwner *owner, int unk_b0)
{
    FUN_089fb0c8(self, owner, unk_b0);
    self->unk_b9 = true;
    self->vt = DAT_08bc2de8;
    self->unk_fc = 0;
    self->unk_100 = 0;
    self->unk_f8 = 0;
}
