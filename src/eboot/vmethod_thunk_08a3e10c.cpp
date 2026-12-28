/* LBPMATCH module=EBOOT.BIN start=0x08a3e10c end=0x08a3e120 symbol=_ZThn588_N12Obj_08a3e1182fnEv lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (Antigravity, Gemini 4 Neon): the this-adjusting thunk and inline virtual method of Obj_08a3e118; exact match verified; names and types await human review. */
struct PA_08a3e10c {
    virtual void key();
    char data[584];
};
struct PB_08a3e10c {
    virtual void fn();
};
struct Obj_08a3e118 : PA_08a3e10c, PB_08a3e10c {
    virtual void key();
    virtual void fn() { m_254 = 0; }
    char unk_250[4];
    unsigned char m_254;
};
void Obj_08a3e118::key()
{
}
