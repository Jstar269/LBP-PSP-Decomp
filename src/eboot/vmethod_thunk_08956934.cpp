/* LBPMATCH module=EBOOT.BIN start=0x08956934 end=0x08956948 symbol=_ZThn4_N12Obj_089569402fnEv lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (Antigravity, Gemini 4 Neon): the this-adjusting thunk and inline virtual forwarder of Obj_08956940; exact match verified; names and types await human review. */
extern "C" void FUN_0894fad8(void *);
struct PA_08956934 {
    virtual void key();
};
struct PB_08956934 {
    virtual void fn();
};
struct Obj_08956940 : PA_08956934, PB_08956934 {
    virtual void key();
    virtual void fn() { FUN_0894fad8((PB_08956934 *)this); }
};
void Obj_08956940::key()
{
}
