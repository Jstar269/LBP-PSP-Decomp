/* LBPMATCH module=EBOOT.BIN start=0x0895690c end=0x08956920 symbol=_ZThn4_N12Obj_089569182fnEv lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (Antigravity, Gemini 4 Neon): the this-adjusting thunk and inline virtual method of Obj_08956918; exact match verified; names and types await human review. */
extern "C" void FUN_0894fca4(void *);
struct PA_0895690c {
    virtual void key();
};
struct PB_0895690c {
    virtual void fn();
};
struct Obj_08956918 : PA_0895690c, PB_0895690c {
    virtual void key();
    virtual void fn() { FUN_0894fca4((PB_0895690c *)this); }
    
};
void Obj_08956918::key()
{
}
