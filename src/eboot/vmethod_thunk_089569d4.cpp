/* LBPMATCH module=EBOOT.BIN start=0x089569d4 end=0x089569e8 symbol=_ZThn4_N12Obj_089569e02fnEv lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (Antigravity, Gemini 4 Neon): the this-adjusting thunk and inline virtual forwarder of Obj_089569e0; exact match verified; names and types await human review. */
extern "C" void FUN_0894fca4(void *);
struct PA_089569d4 {
    virtual void key();
};
struct PB_089569d4 {
    virtual void fn();
};
struct Obj_089569e0 : PA_089569d4, PB_089569d4 {
    virtual void key();
    virtual void fn() { FUN_0894fca4((PB_089569d4 *)this); }
};
void Obj_089569e0::key()
{
}
