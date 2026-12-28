/* LBPMATCH module=EBOOT.BIN start=0x089d35c8 end=0x089d361c symbol=FUN_089d35c8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s2, Sonnet 5.6); exact match verified; names and types await human review. */
extern "C" void FUN_089d3558(void *, void *);
extern "C" void FUN_08970b6c(void *);
struct Counted_089d35c8 { short unk_00; short unk_02; short unk_04; short refs; };
struct Ref_089d35c8 {
    Counted_089d35c8 *p;
    Ref_089d35c8(const Ref_089d35c8 &o) : p(o.p) { if (p) p->refs++; }
    ~Ref_089d35c8() { if (p) FUN_08970b6c(p); }
};
struct Msg_089d35c8 { int id; Ref_089d35c8 ref; Msg_089d35c8(int i, const Ref_089d35c8 &r) : id(i), ref(r) {} };
struct Obj_089d35c8 { char unk_00[56]; char queue[4]; };
extern "C" void FUN_089d35c8(Obj_089d35c8 *self, int id, const Ref_089d35c8 &ref)
{
    Msg_089d35c8 msg(id, ref);
    FUN_089d3558(self->queue, &msg);
}
