/* LBPMATCH module=EBOOT.BIN start=0x08a3563c end=0x08a35650 symbol=_ZThn588_N12Obj_08a356482fnEv lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (Antigravity, Gemini 4 Neon): the this-adjusting thunk and inline virtual method of Obj_08a35648; exact match verified; names and types await human review. */
struct PA_08a3563c {
    virtual void key();
    char data[584];
};
struct PB_08a3563c {
    virtual int fn();
};
struct Obj_08a35648 : PA_08a3563c, PB_08a3563c {
    virtual void key();
    virtual int fn() { return m_2c4; }
    char unk_250[116];
    int m_2c4;
};
void Obj_08a35648::key()
{
}
