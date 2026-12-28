/* LBPMATCH module=EBOOT.BIN start=0x089e0b1c end=0x089e0b44 symbol=FUN_089e0b1c lang=c++ cc=gcc402x-O1 */
/* Clone of src/eboot/virt_call_089736ec.cpp (lbpclone.py tag c23): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/near_08849fc8.cpp; exact match verified; names and types await human review. */
struct Obj_089e0b1c {
    virtual void d0();
    virtual void d1();
    virtual void v2();
    virtual void f();
};
struct Holder_089e0b1c {
    char pad[0x18];
    Obj_089e0b1c *o;
};

extern "C" void FUN_089e0b1c(Holder_089e0b1c *h)
{
    h->o->f();
}
