/* LBPMATCH module=EBOOT.BIN start=0x088e79c0 end=0x088e79f0 symbol=FUN_088e79c0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
struct V_088e79c0 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
struct Vec_088e79c0 { V_088e79c0 **first; V_088e79c0 **last;
    bool empty() const { return first == last; }
    V_088e79c0 *back() const { return last[-1]; } };
struct Obj_088e79c0 { char unk_00[8]; Vec_088e79c0 items; };
extern "C" void FUN_088e79c0(Obj_088e79c0 *self)
{
    if (!self->items.empty())
        self->items.back()->f6();
}
