/* LBPMATCH module=EBOOT.BIN start=0x088e7990 end=0x088e79c0 symbol=FUN_088e7990 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
struct V_088e7990 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); };
struct Vec_088e7990 { V_088e7990 **first; V_088e7990 **last;
    bool empty() const { return first == last; }
    V_088e7990 *back() const { return last[-1]; } };
struct Obj_088e7990 { char unk_00[8]; Vec_088e7990 items; };
extern "C" void FUN_088e7990(Obj_088e7990 *self)
{
    if (!self->items.empty())
        self->items.back()->f9();
}
