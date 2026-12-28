/* LBPMATCH module=EBOOT.BIN start=0x0895686c end=0x08956880 symbol=_ZThn4_N12Obj_089568782fnEv lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (Antigravity, Gemini 4 Neon): the this-adjusting thunk and inline virtual method of Obj_08956878; exact match verified; names and types await human review. */
extern "C" void FUN_0894fad8(void *);
struct PA_0895686c {
    virtual void key();
};
struct PB_0895686c {
    virtual void fn();
};
struct Obj_08956878 : PA_0895686c, PB_0895686c {
    virtual void key();
    virtual void fn() { FUN_0894fad8((PB_0895686c *)this); }
    
};
void Obj_08956878::key()
{
}
