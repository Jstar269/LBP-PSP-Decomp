/* LBPMATCH module=EBOOT.BIN start=0x08a35650 end=0x08a3565c symbol=_ZThn588_N12Obj_08a3565cD1Ev lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (lane api-thunk-20261121, Claude Sonnet 5.5): the this-adjusting thunk (addiu a0,a0,-588; j next; nop) that precedes the function at Obj_08a3565c (modelled as the D1 thunk of a class with two polymorphic bases); exact match verified; names and types await human review. */
/* The range is the thunk alone: its target 0x08a3565c is the next word (a separate inventory range, modelled here as the D1 body). Obj_08a3565c derives from two polymorphic classes with inline destructors, so the second vptr sits at +588 and the vtable entries reached through it are thunks; GCC emits the thunk in .gnu.linkonce.t.D1 just before the D1 body, laid out at the thunk retail address by tools/lbpmatch.py. The key function is defined so that the vtable is emitted here. */
struct PA_08a35650 {
    virtual ~PA_08a35650() {}
    virtual void a1();
    char data[584];
};
struct PB_08a35650 {
    virtual ~PB_08a35650() {}
    virtual void b1();
};
struct Obj_08a3565c : PA_08a35650, PB_08a35650 {
    virtual void a1();
};
void Obj_08a3565c::a1()
{
}
