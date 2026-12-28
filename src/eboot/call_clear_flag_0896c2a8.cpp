/* LBPMATCH module=EBOOT.BIN start=0x0896c2a8 end=0x0896c2ec symbol=FUN_0896c2a8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Child_0896c2a8 {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4();
    virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9();
    virtual void detach();
    unsigned flags;
};
struct Obj_0896c2a8 { char unk_00[72]; Child_0896c2a8 *child; };
extern "C" void FUN_0896c2a8(Obj_0896c2a8 *self)
{
    Child_0896c2a8 *child = self->child;
    if (child) {
        child->detach();
        child->flags &= ~0x200u;
    }
}
