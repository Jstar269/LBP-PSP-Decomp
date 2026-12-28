/* LBPMATCH module=EBOOT.BIN start=0x08949c00 end=0x08949c8c symbol=FUN_08949c00 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s2, Sonnet 5.6); exact match verified; names and types await human review. */
extern "C" void FUN_088050b8(void *);
extern "C" void FUN_0894a260(void *);
extern "C" char DAT_08bb7710[];
extern "C" char DAT_08bb7730[];
struct Ref_08949c00 { void *p; ~Ref_08949c00() { if (p) FUN_088050b8(p); } };
struct Holder_08949c00 { Ref_08949c00 refs[3]; };
struct Obj_08949c00 { void *vtable; char unk_04[44]; Holder_08949c00 held; };
extern "C" void FUN_08949c00(Obj_08949c00 *self)
{
    self->vtable = DAT_08bb7710;
    self->held.~Holder_08949c00();
    self->vtable = DAT_08bb7730;
    FUN_0894a260(self);
}
