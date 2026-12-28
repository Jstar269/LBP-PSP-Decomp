/* LBPMATCH module=EBOOT.BIN start=0x0897917c end=0x089791a4 symbol=FUN_0897917c lang=c++ cc=gcc402x-O1 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/near_08849fc8.cpp; exact match verified; names and types await human review. */
struct Obj_0897917c {
    virtual void d0();
    virtual void d1();
    virtual void v2();
    virtual void f();
};
struct Holder_0897917c {
    char pad[0x10];
    Obj_0897917c *o;
};

extern "C" void FUN_0897917c(Holder_0897917c *h)
{
    h->o->f();
}
