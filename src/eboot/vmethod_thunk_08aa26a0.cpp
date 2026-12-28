/* LBPMATCH module=EBOOT.BIN start=0x08aa26a0 end=0x08aa26b4 symbol=_ZThn12_N12Obj_08aa26ac2fnEv lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (Antigravity, Gemini 4 Neon): the this-adjusting thunk and inline virtual method of Obj_08aa26ac; exact match verified; names and types await human review. */
struct PA_08aa26a0 {
    virtual void key();
    char data[8];
};
struct PB_08aa26a0 {
    virtual int fn();
};
struct Obj_08aa26ac : PA_08aa26a0, PB_08aa26a0 {
    virtual void key();
    virtual int fn() { return m_24; }
    char unk_10[20];
    int m_24;
};
void Obj_08aa26ac::key()
{
}
