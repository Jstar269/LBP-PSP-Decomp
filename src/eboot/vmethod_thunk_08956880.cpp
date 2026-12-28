/* LBPMATCH module=EBOOT.BIN start=0x08956880 end=0x08956894 symbol=_ZThn4_N12Obj_0895688c2fnEv lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (Antigravity, Gemini 4 Neon): the this-adjusting thunk and inline virtual method of Obj_0895688c; exact match verified; names and types await human review. */
extern "C" void FUN_0894fb20(void *);
struct PA_08956880 {
    virtual void key();
};
struct PB_08956880 {
    virtual void fn();
};
struct Obj_0895688c : PA_08956880, PB_08956880 {
    virtual void key();
    virtual void fn() { FUN_0894fb20((PB_08956880 *)this); }
    
};
void Obj_0895688c::key()
{
}
