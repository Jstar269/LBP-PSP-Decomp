/* LBPMATCH module=EBOOT.BIN start=0x089568f8 end=0x0895690c symbol=_ZThn4_N12Obj_089569042fnEv lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (Antigravity, Gemini 4 Neon): the this-adjusting thunk and inline virtual method of Obj_08956904; exact match verified; names and types await human review. */
extern "C" void FUN_0894fbf4(void *);
struct PA_089568f8 {
    virtual void key();
};
struct PB_089568f8 {
    virtual void fn();
};
struct Obj_08956904 : PA_089568f8, PB_089568f8 {
    virtual void key();
    virtual void fn() { FUN_0894fbf4((PB_089568f8 *)this); }
    
};
void Obj_08956904::key()
{
}
