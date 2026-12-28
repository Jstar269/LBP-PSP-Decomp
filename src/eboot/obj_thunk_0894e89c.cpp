/* LBPMATCH module=EBOOT.BIN start=0x0894e89c end=0x0894e8a8 symbol=_ZThn8_N12Obj_0894e8a8D1Ev lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (lane api-thunk-20261121, Claude Sonnet 5.5): the this-adjusting thunk (addiu a0,a0,-8; j next; nop) that precedes the function at Obj_0894e8a8 (modelled as the D1 thunk of a class with two polymorphic bases); exact match verified; names and types await human review. */
/* The range is the thunk alone: its target 0x0894e8a8 is the next word (a separate inventory range, modelled here as the D1 body). Obj_0894e8a8 derives from two polymorphic classes with inline destructors, so the second vptr sits at +8 and the vtable entries reached through it are thunks; GCC emits the thunk in .gnu.linkonce.t.D1 just before the D1 body, laid out at the thunk retail address by tools/lbpmatch.py. The key function is defined so that the vtable is emitted here. */
struct PA_0894e89c {
    virtual ~PA_0894e89c() {}
    virtual void a1();
    char data[4];
};
struct PB_0894e89c {
    virtual ~PB_0894e89c() {}
    virtual void b1();
};
struct Obj_0894e8a8 : PA_0894e89c, PB_0894e89c {
    virtual void a1();
};
void Obj_0894e8a8::a1()
{
}
