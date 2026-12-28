/* LBPMATCH module=EBOOT.BIN start=0x08a3e120 end=0x08a3e138 symbol=_ZThn588_N12Obj_08a3e12c2fnEv lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (Antigravity, Gemini 4 Neon): the this-adjusting thunk and inline virtual method of Obj_08a3e12c; exact match verified; names and types await human review. */
struct PA_08a3e120 {
    virtual void key();
    char data[584];
};
struct PB_08a3e120 {
    virtual void fn();
};
struct Obj_08a3e12c : PA_08a3e120, PB_08a3e120 {
    virtual void key();
    virtual void fn() { m_254 = 1; }
    char unk_250[4];
    unsigned char m_254;
};
void Obj_08a3e12c::key()
{
}
