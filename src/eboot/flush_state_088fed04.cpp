/* LBPMATCH module=EBOOT.BIN start=0x088fed04 end=0x088fedb0 symbol=FUN_088fed04 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
struct Counted_088fed04 { virtual void a(); virtual void b(); virtual void release(); int count; };
struct Ref_088fed04 {
    Counted_088fed04 *p;
    Ref_088fed04(const Ref_088fed04 &o) : p(o.p) { if (p) p->count++; }
    Ref_088fed04(Counted_088fed04 *q) : p(q) { if (p) p->count++; }
    ~Ref_088fed04() { if (p && --p->count == 0) p->release(); }
};
struct Obj_088fed04 { char unk_00[56]; Counted_088fed04 *held; char unk_3c[4]; int unk_40; int unk_44; int unk_48; int unk_4c; int unk_50; int unk_54; };
struct Root_088fed04 { char unk_00[588]; void *unk_24c; };
extern Root_088fed04 *DAT_08bf7304;
extern float DAT_08bab5d8;
extern "C" void FUN_0891074c(Obj_088fed04 *);
extern "C" void FUN_08a50fbc();
extern "C" void FUN_08a2f7f8(void *, Ref_088fed04, int, float);
extern "C" void FUN_088fed04(Obj_088fed04 *self)
{
    FUN_0891074c(self);
    FUN_08a50fbc();
    FUN_08a2f7f8(DAT_08bf7304->unk_24c, Ref_088fed04(self->held), 0, DAT_08bab5d8);
    self->unk_40 = 0;
    self->unk_44 = 0;
    self->unk_48 = 0;
    self->unk_4c = 0;
    self->unk_50 = 0;
    self->unk_54 = 0;
}
