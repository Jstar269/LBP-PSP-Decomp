/* LBPMATCH module=EBOOT.BIN start=0x08a374c0 end=0x08a374d4 symbol=_ZThn152_N12Obj_08a374cc2fnEv lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (Antigravity, Gemini 4 Neon): the this-adjusting thunk and inline virtual method of Obj_08a374cc; exact match verified; names and types await human review. */
struct PA_08a374c0 {
    virtual void key();
    char data[148];
};
struct PB_08a374c0 {
    virtual int fn();
};
struct Obj_08a374cc : PA_08a374c0, PB_08a374c0 {
    virtual void key();
    virtual int fn() { return m_b4; }
    char unk_9c[24];
    int m_b4;
};
void Obj_08a374cc::key()
{
}
