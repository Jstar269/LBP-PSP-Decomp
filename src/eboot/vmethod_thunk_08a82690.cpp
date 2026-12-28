/* LBPMATCH module=EBOOT.BIN start=0x08a82690 end=0x08a826a4 symbol=_ZThn152_N12Obj_08a8269c2fnEv lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (Antigravity, Gemini 4 Neon): the this-adjusting thunk and inline virtual method of Obj_08a8269c; exact match verified; names and types await human review. */
struct PA_08a82690 {
    virtual void key();
    char data[148];
};
struct PB_08a82690 {
    virtual void fn();
};
struct Obj_08a8269c : PA_08a82690, PB_08a82690 {
    virtual void key();
    virtual void fn() {  }
    
};
void Obj_08a8269c::key()
{
}
