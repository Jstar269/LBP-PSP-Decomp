/* LBPMATCH module=EBOOT.BIN start=0x089736ec end=0x08973714 symbol=FUN_089736ec lang=c++ cc=gcc402x-O1 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/near_08849fc8.cpp; exact match verified; names and types await human review. */
struct Obj_089736ec {
    virtual void d0();
    virtual void d1();
    virtual void v2();
    virtual void f();
};
struct Holder_089736ec {
    char pad[0x18];
    Obj_089736ec *o;
};

extern "C" void FUN_089736ec(Holder_089736ec *h)
{
    h->o->f();
}
