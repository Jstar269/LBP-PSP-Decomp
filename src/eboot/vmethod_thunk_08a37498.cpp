/* LBPMATCH module=EBOOT.BIN start=0x08a37498 end=0x08a374ac symbol=_ZThn152_N12Obj_08a374a42fnEv lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (Antigravity, Gemini 4 Neon): the this-adjusting thunk and inline virtual method of Obj_08a374a4; exact match verified; names and types await human review. */
struct PA_08a37498 {
    virtual void key();
    char data[148];
};
struct PB_08a37498 {
    virtual int fn();
};
struct Obj_08a374a4 : PA_08a37498, PB_08a37498 {
    virtual void key();
    virtual int fn() { return m_c4; }
    char unk_9c[40];
    int m_c4;
};
void Obj_08a374a4::key()
{
}
