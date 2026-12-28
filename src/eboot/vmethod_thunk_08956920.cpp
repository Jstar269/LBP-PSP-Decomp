/* LBPMATCH module=EBOOT.BIN start=0x08956920 end=0x08956934 symbol=_ZThn4_N12Obj_0895692c2fnEv lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (Antigravity, Gemini 4 Neon): the this-adjusting thunk and inline virtual method of Obj_0895692c; exact match verified; names and types await human review. */
extern "C" void FUN_0894fcac(void *);
struct PA_08956920 {
    virtual void key();
};
struct PB_08956920 {
    virtual void fn();
};
struct Obj_0895692c : PA_08956920, PB_08956920 {
    virtual void key();
    virtual void fn() { FUN_0894fcac((PB_08956920 *)this); }
    
};
void Obj_0895692c::key()
{
}
