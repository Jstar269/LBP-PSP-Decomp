/* LBPMATCH module=EBOOT.BIN start=0x08956948 end=0x0895695c symbol=_ZThn4_N12Obj_089569542fnEv lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (Antigravity, Gemini 4 Neon): the this-adjusting thunk and inline virtual forwarder of Obj_08956954; exact match verified; names and types await human review. */
extern "C" void FUN_0894fb20(void *);
struct PA_08956948 {
    virtual void key();
};
struct PB_08956948 {
    virtual void fn();
};
struct Obj_08956954 : PA_08956948, PB_08956948 {
    virtual void key();
    virtual void fn() { FUN_0894fb20((PB_08956948 *)this); }
};
void Obj_08956954::key()
{
}
