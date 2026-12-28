/* LBPMATCH module=EBOOT.BIN start=0x089569c0 end=0x089569d4 symbol=_ZThn4_N12Obj_089569cc2fnEv lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (Antigravity, Gemini 4 Neon): the this-adjusting thunk and inline virtual forwarder of Obj_089569cc; exact match verified; names and types await human review. */
extern "C" void FUN_0894fbf4(void *);
struct PA_089569c0 {
    virtual void key();
};
struct PB_089569c0 {
    virtual void fn();
};
struct Obj_089569cc : PA_089569c0, PB_089569c0 {
    virtual void key();
    virtual void fn() { FUN_0894fbf4((PB_089569c0 *)this); }
};
void Obj_089569cc::key()
{
}
