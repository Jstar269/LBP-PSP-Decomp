/* LBPMATCH module=EBOOT.BIN start=0x089569e8 end=0x089569fc symbol=_ZThn4_N12Obj_089569f42fnEv lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (Antigravity, Gemini 4 Neon): the this-adjusting thunk and inline virtual forwarder of Obj_089569f4; exact match verified; names and types await human review. */
extern "C" void FUN_0894fcac(void *);
struct PA_089569e8 {
    virtual void key();
};
struct PB_089569e8 {
    virtual void fn();
};
struct Obj_089569f4 : PA_089569e8, PB_089569e8 {
    virtual void key();
    virtual void fn() { FUN_0894fcac((PB_089569e8 *)this); }
};
void Obj_089569f4::key()
{
}
