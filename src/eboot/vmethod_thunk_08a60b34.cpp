/* LBPMATCH module=EBOOT.BIN start=0x08a60b34 end=0x08a60b48 symbol=_ZThn588_N12Obj_08a60b402fnEv lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (Antigravity, Gemini 4 Neon): the this-adjusting thunk and inline virtual method of Obj_08a60b40; exact match verified; names and types await human review. */
struct PA_08a60b34 {
    virtual void key();
    char data[584];
};
struct PB_08a60b34 {
    virtual void fn();
};
struct Obj_08a60b40 : PA_08a60b34, PB_08a60b34 {
    virtual void key();
    virtual void fn() { m_258 = 0; }
    char unk_250[8];
    unsigned char m_258;
};
void Obj_08a60b40::key()
{
}
