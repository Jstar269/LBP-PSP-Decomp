/* LBPMATCH module=EBOOT.BIN start=0x08aa26b4 end=0x08aa26c8 symbol=_ZThn12_N12Obj_08aa26c02fnEv lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (Antigravity, Gemini 4 Neon): the this-adjusting thunk and inline virtual method of Obj_08aa26c0; exact match verified; names and types await human review. */
struct PA_08aa26b4 {
    virtual void key();
    char data[8];
};
struct PB_08aa26b4 {
    virtual int fn();
};
struct Obj_08aa26c0 : PA_08aa26b4, PB_08aa26b4 {
    virtual void key();
    virtual int fn() { return m_24; }
    char unk_10[20];
    int m_24;
};
void Obj_08aa26c0::key()
{
}
